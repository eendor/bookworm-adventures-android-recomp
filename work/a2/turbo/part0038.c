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
u32 a2_f4a8310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883216u:goto L4a8310;
case 4883290u:goto L4a835a;
case 4883298u:goto L4a8362;
case 4883305u:goto L4a8369;
case 4883335u:goto L4a8387;
case 4883340u:goto L4a838c;
case 4883354u:goto L4a839a;
case 4883374u:goto L4a83ae;
case 4883377u:goto L4a83b1;
case 4883388u:goto L4a83bc;
case 4883392u:goto L4a83c0;
case 4883404u:goto L4a83cc;
case 4883415u:goto L4a83d7;
case 4883424u:goto L4a83e0;
case 4883436u:goto L4a83ec;
case 4883443u:goto L4a83f3;
case 4883473u:goto L4a8411;
case 4883478u:goto L4a8416;
case 4883495u:goto L4a8427;
case 4883523u:goto L4a8443;
case 4883554u:goto L4a8462;
case 4883559u:goto L4a8467;
case 4883577u:goto L4a8479;
case 4883581u:goto L4a847d;
case 4883588u:goto L4a8484;
case 4883618u:goto L4a84a2;
case 4883623u:goto L4a84a7;
case 4883640u:goto L4a84b8;
case 4883668u:goto L4a84d4;
case 4883699u:goto L4a84f3;
case 4883704u:goto L4a84f8;
case 4883726u:goto L4a850e;
case 4883734u:goto L4a8516;
case 4883741u:goto L4a851d;
case 4883771u:goto L4a853b;
case 4883776u:goto L4a8540;
case 4883793u:goto L4a8551;
case 4883821u:goto L4a856d;
case 4883842u:goto L4a8582;
case 4883853u:goto L4a858d;
case 4883863u:goto L4a8597;
case 4883871u:goto L4a859f;
case 4883893u:goto L4a85b5;
case 4883901u:goto L4a85bd;
case 4883908u:goto L4a85c4;
case 4883938u:goto L4a85e2;
case 4883943u:goto L4a85e7;
case 4883954u:goto L4a85f2;
case 4883959u:goto L4a85f7;
case 4883962u:goto L4a85fa;
case 4883984u:goto L4a8610;
case 4883993u:goto L4a8619;
case 4884006u:goto L4a8626;
case 4884030u:goto L4a863e;
case 4884034u:goto L4a8642;
case 4884059u:goto L4a865b;
case 4884066u:goto L4a8662;
case 4884076u:goto L4a866c;
case 4884079u:goto L4a866f;
case 4884095u:goto L4a867f;
case 4884113u:goto L4a8691;
case 4884123u:goto L4a869b;
case 4884126u:goto L4a869e;
case 4884147u:goto L4a86b3;
case 4884155u:goto L4a86bb;
case 4884160u:goto L4a86c0;
case 4884175u:goto L4a86cf;
case 4884179u:goto L4a86d3;
case 4884194u:goto L4a86e2;
case 4884222u:goto L4a86fe;
case 4884228u:goto L4a8704;
case 4884238u:goto L4a870e;
case 4884241u:goto L4a8711;
case 4884247u:goto L4a8717;
case 4884257u:goto L4a8721;
case 4884260u:goto L4a8724;
case 4884282u:goto L4a873a;
case 4884292u:goto L4a8744;
case 4884295u:goto L4a8747;
case 4884322u:goto L4a8762;
default:goto out_flags;}
L4a8310:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4883216u);r4=p;}
{u32 x=7099632u,p=r4-4;ST(u32,4,p,x,4883218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4883223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883229u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4883233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,4883240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4883244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4883245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4883247u);r4=p;}
r0=LD(u32,4,(7721152u),4883248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883255u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,4883260u);
r6=LD(u32,4,(140u+r4),4883266u);
ST(u32,4,(24u+r4),r1,4883273u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
ST(u32,4,(20u+r4),r5,4883281u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4883290u,4883285u);r4=p;pc=t;goto out;}
L4a835a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a8747;
L4a8362:steps+=3;
r0=LD(u32,4,(4u+r6),4883298u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8387;
L4a8369:steps+=11;
r1=LD(u32,4,(8u+r6),4883305u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4883315u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4883315u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4883329u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a838c;
L4a8387:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4883340u,4883335u);r4=p;pc=t;goto out;}
L4a838c:steps+=4;
r3=LD(u32,4,(4u+r6),4883340u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(92u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4883354u,4883349u);r4=p;pc=t;goto out;}
L4a839a:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(132u+r4),r3,4883356u);
r7=LD(u32,4,(112u+r4),4883363u);
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a83b1;
L4a83ae:steps+=1;
r0=(7u+r3);
L4a83b1:steps+=3;
{u32 x=LD(u32,4,(116u+r4),4883377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(96u+r4),4883382u);
if(!cf)goto L4a83c0;
L4a83bc:steps+=1;
r1=(96u+r4);
L4a83c0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883392u);r4=p;}
{u32 x=7355564u,p=r4-4;ST(u32,4,p,x,4883393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883398u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4883404u,4883399u);r4=p;pc=t;goto out;}
L4a83cc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8467;
L4a83d7:steps+=2;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8467;
L4a83e0:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8467;
L4a83ec:steps+=3;
r0=LD(u32,4,(4u+r6),4883436u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8411;
L4a83f3:steps+=11;
r1=LD(u32,4,(8u+r6),4883443u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4883453u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4883453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4883467u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8416;
L4a8411:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4883478u,4883473u);r4=p;pc=t;goto out;}
L4a8416:steps+=5;
r0=LD(u32,4,(4u+r6),4883478u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r0);
r7=(36u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4883495u,4883490u);r4=p;pc=t;goto out;}
L4a8427:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4883495u);r4=p;}
ST(u8,1,(136u+r4),1u,4883497u);
r1=LD(u32,4,(20u+r0),4883505u);
{u32 x=7355572u,p=r4-4;ST(u32,4,p,x,4883508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883513u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4883514u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4883523u,4883518u);r4=p;pc=t;goto out;}
L4a8443:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4883525u);
r1=LD(u32,4,(244u+r0),4883529u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(32u+r4),((r2>>0)&255u),4883538u);
r2=LD(u32,4,(0u+r1),4883542u);
r0=LD(u32,4,(32u+r4),4883544u);
r2=LD(u32,4,(92u+r2),4883548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883551u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883554u,4883552u);r4=p;pc=t;goto out;}
L4a8462:steps+=1;
goto L4a8582;
L4a8467:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4883559u);r4=p;}
{u32 x=7355580u,p=r4-4;ST(u32,4,p,x,4883561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4883566u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4883567u);r4=p;}
r1=(108u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4883577u,4883572u);r4=p;pc=t;goto out;}
L4a8479:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a84f8;
L4a847d:steps+=3;
r0=LD(u32,4,(4u+r6),4883581u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a84a2;
L4a8484:steps+=11;
r1=LD(u32,4,(8u+r6),4883588u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4883598u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4883598u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4883612u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a84a7;
L4a84a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4883623u,4883618u);r4=p;pc=t;goto out;}
L4a84a7:steps+=5;
r0=LD(u32,4,(4u+r6),4883623u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r0);
r7=(36u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4883640u,4883635u);r4=p;pc=t;goto out;}
L4a84b8:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4883640u);r4=p;}
ST(u8,1,(136u+r4),2u,4883642u);
r1=LD(u32,4,(20u+r0),4883650u);
{u32 x=7355572u,p=r4-4;ST(u32,4,p,x,4883653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883658u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4883659u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4883668u,4883663u);r4=p;pc=t;goto out;}
L4a84d4:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4883670u);
r1=LD(u32,4,(244u+r0),4883674u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(28u+r4),((r2>>0)&255u),4883683u);
r2=LD(u32,4,(0u+r1),4883687u);
r0=LD(u32,4,(28u+r4),4883689u);
r2=LD(u32,4,(96u+r2),4883693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883696u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883699u,4883697u);r4=p;pc=t;goto out;}
L4a84f3:steps+=1;
goto L4a8582;
L4a84f8:steps+=7;
r1=LD(u32,4,(112u+r4),4883704u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4883708u);r4=p;}
{u32 x=7355588u,p=r4-4;ST(u32,4,p,x,4883710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4883716u);r4=p;}
r1=(108u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4883726u,4883721u);r4=p;pc=t;goto out;}
L4a850e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a859f;
L4a8516:steps+=3;
r0=LD(u32,4,(4u+r6),4883734u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a853b;
L4a851d:steps+=11;
r1=LD(u32,4,(8u+r6),4883741u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4883751u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4883751u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4883765u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8540;
L4a853b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4883776u,4883771u);r4=p;pc=t;goto out;}
L4a8540:steps+=5;
r0=LD(u32,4,(4u+r6),4883776u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r0);
r7=(36u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4883793u,4883788u);r4=p;pc=t;goto out;}
L4a8551:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4883793u);r4=p;}
ST(u8,1,(136u+r4),3u,4883795u);
r2=LD(u32,4,(20u+r0),4883803u);
{u32 x=7355572u,p=r4-4;ST(u32,4,p,x,4883806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4883812u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4883821u,4883816u);r4=p;pc=t;goto out;}
L4a856d:steps+=5;
r1=LD(u32,4,(24u+r4),4883821u);
r2=LD(u32,4,(244u+r1),4883825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(315u+r2),((r0>>0)&255u),4883836u);
L4a8582:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4883842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a867f;
L4a858d:steps+=3;
r0=LD(u32,4,(40u+r4),4883853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4883863u,4883858u);r4=p;pc=t;goto out;}
L4a8597:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4a867f;
L4a859f:steps+=7;
r1=LD(u32,4,(112u+r4),4883871u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4883875u);r4=p;}
{u32 x=7355596u,p=r4-4;ST(u32,4,p,x,4883877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4883883u);r4=p;}
r1=(108u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4883893u,4883888u);r4=p;pc=t;goto out;}
L4a85b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a867f;
L4a85bd:steps+=3;
r0=LD(u32,4,(4u+r6),4883901u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a85e2;
L4a85c4:steps+=11;
r1=LD(u32,4,(8u+r6),4883908u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4883918u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4883918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4883932u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a85e7;
L4a85e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4883943u,4883938u);r4=p;pc=t;goto out;}
L4a85e7:steps+=4;
r0=LD(u32,4,(4u+r6),4883943u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4883948u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a85f7;
L4a85f2:steps+=2;
r2=LD(u32,4,(32u+r0),4883954u);
goto L4a85fa;
L4a85f7:steps+=1;
r2=(32u+r0);
L4a85fa:steps+=6;
r0=r2;
ST(u32,4,(88u+r4),15u,4883964u);
ST(u32,4,(84u+r4),r3,4883972u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4883976u);
r7=(1u+r0);

L4a8610:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4883984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4883984u;goto out_flags;}goto L4a8610;}
L4a8619:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883995u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883996u);r4=p;}
r1=(72u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4884006u,4884001u);r4=p;pc=t;goto out;}
L4a8626:steps+=6;
r7=LD(u32,4,(24u+r4),4884006u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4884014u);r4=p;}
r1=r7;
ST(u8,1,(136u+r4),4u,4884017u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4884030u,4884025u);r4=p;pc=t;goto out;}
L4a863e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a86c0;
L4a8642:steps+=7;
r1=LD(u32,4,(244u+r7),4884034u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4884040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4884042u);r4=p;}
r0=(72u+r4);
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884053u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4884059u,4884054u);r4=p;pc=t;goto out;}
L4a865b:steps+=2;
{u32 x=LD(u32,4,(88u+r4),4884059u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a866f;
L4a8662:steps+=3;
r1=LD(u32,4,(68u+r4),4884066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4884076u,4884071u);r4=p;pc=t;goto out;}
L4a866c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a866f:steps+=3;
ST(u32,4,(88u+r4),15u,4884079u);
ST(u32,4,(84u+r4),r3,4884087u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4884091u);
L4a867f:steps+=3;
ST(u32,4,(132u+r4),4294967295u,4884095u);
{u32 x=LD(u32,4,(116u+r4),4884106u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a869e;
L4a8691:steps+=3;
r2=LD(u32,4,(96u+r4),4884113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4884117u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4884123u,4884118u);r4=p;pc=t;goto out;}
L4a869b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a869e:steps+=6;
r7=LD(u32,4,(20u+r4),4884126u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
ST(u32,4,(20u+r4),r7,4884135u);
{u32 x=r5,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4884147u,4884142u);r4=p;pc=t;goto out;}
L4a86b3:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4883298u;goto out_flags;}goto L4a8362;}
L4a86bb:steps+=1;
goto L4a8747;
L4a86c0:steps+=4;
r0=LD(u32,4,(68u+r4),4884160u);
r7=16u;
{u32 x=LD(u32,4,(88u+r4),4884169u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a86d3;
L4a86cf:steps+=1;
r0=(68u+r4);
L4a86d3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884179u);r4=p;}
{u32 x=7355608u,p=r4-4;ST(u32,4,p,x,4884180u);r4=p;}
r6=(44u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4884194u,4884189u);r4=p;pc=t;goto out;}
L4a86e2:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(132u+r4),5u,4884197u);
r1=LD(u32,4,(7893224u),4884205u);
r2=LD(u32,4,(0u+r1),4884211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884213u);r4=p;}
r0=LD(u32,4,(128u+r2),4884214u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4884222u,4884220u);r4=p;pc=t;goto out;}
L4a86fe:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4884222u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8711;
L4a8704:steps+=3;
r1=LD(u32,4,(40u+r4),4884228u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884232u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4884238u,4884233u);r4=p;pc=t;goto out;}
L4a870e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8711:steps+=2;
{u32 x=LD(u32,4,(88u+r4),4884241u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8724;
L4a8717:steps+=3;
r2=LD(u32,4,(68u+r4),4884247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4884251u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4884257u,4884252u);r4=p;pc=t;goto out;}
L4a8721:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8724:steps+=5;
{u32 x=LD(u32,4,(116u+r4),4884260u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4884264u);
ST(u32,4,(84u+r4),r3,4884272u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4884276u);
if(cf)goto L4a8747;
L4a873a:steps+=3;
r0=LD(u32,4,(96u+r4),4884282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4884292u,4884287u);r4=p;pc=t;goto out;}
L4a8744:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8747:steps+=10;
r1=LD(u32,4,(124u+r4),4884295u);
ST(u32,4,(0u+X->fs),r1,4884299u);
{u32 x=LD(u32,4,r4,4884306u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4884307u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4884308u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4884309u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4884310u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),4884311u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4884322u,4884317u);r4=p;pc=t;goto out;}
L4a8762:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4884325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a8770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4884336u:goto L4a8770;
case 4884433u:goto L4a87d1;
case 4884441u:goto L4a87d9;
case 4884448u:goto L4a87e0;
case 4884450u:goto L4a87e2;
case 4884457u:goto L4a87e9;
case 4884485u:goto L4a8805;
case 4884490u:goto L4a880a;
case 4884506u:goto L4a881a;
case 4884522u:goto L4a882a;
case 4884527u:goto L4a882f;
case 4884538u:goto L4a883a;
case 4884542u:goto L4a883e;
case 4884554u:goto L4a884a;
case 4884563u:goto L4a8853;
case 4884568u:goto L4a8858;
case 4884580u:goto L4a8864;
case 4884587u:goto L4a886b;
case 4884615u:goto L4a8887;
case 4884620u:goto L4a888c;
case 4884633u:goto L4a8899;
case 4884643u:goto L4a88a3;
case 4884652u:goto L4a88ac;
case 4884662u:goto L4a88b6;
case 4884671u:goto L4a88bf;
case 4884689u:goto L4a88d1;
case 4884693u:goto L4a88d5;
case 4884700u:goto L4a88dc;
case 4884728u:goto L4a88f8;
case 4884733u:goto L4a88fd;
case 4884746u:goto L4a890a;
case 4884755u:goto L4a8913;
case 4884767u:goto L4a891f;
case 4884776u:goto L4a8928;
case 4884788u:goto L4a8934;
case 4884810u:goto L4a894a;
case 4884814u:goto L4a894e;
case 4884821u:goto L4a8955;
case 4884849u:goto L4a8971;
case 4884854u:goto L4a8976;
case 4884872u:goto L4a8988;
case 4884877u:goto L4a898d;
case 4884880u:goto L4a8990;
case 4884885u:goto L4a8995;
case 4884894u:goto L4a899e;
case 4884907u:goto L4a89ab;
case 4884921u:goto L4a89b9;
case 4884925u:goto L4a89bd;
case 4884936u:goto L4a89c8;
case 4884946u:goto L4a89d2;
case 4884949u:goto L4a89d5;
case 4884980u:goto L4a89f4;
case 4884988u:goto L4a89fc;
case 4885020u:goto L4a8a1c;
case 4885027u:goto L4a8a23;
case 4885037u:goto L4a8a2d;
case 4885040u:goto L4a8a30;
case 4885067u:goto L4a8a4b;
default:goto out_flags;}
L4a8770:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4884336u);r4=p;}
{u32 x=7099536u,p=r4-4;ST(u32,4,p,x,4884338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4884343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884349u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4884353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,4884360u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4884364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4884365u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4884366u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4884367u);r4=p;}
r0=LD(u32,4,(7721152u),4884368u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884375u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4884380u);
r6=LD(u32,4,(116u+r4),4884386u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r1,4884392u);
ST(u32,4,(28u+r4),r3,4884396u);
ST(u32,4,(24u+r4),r3,4884400u);
ST(u32,4,(92u+r4),15u,4884404u);
ST(u32,4,(88u+r4),r3,4884412u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4884416u);
r1=r6;
ST(u32,4,(108u+r4),r3,4884422u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4884433u,4884428u);r4=p;pc=t;goto out;}
L4a87d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a89fc;
L4a87d9:steps+=2;
ST(u32,4,(20u+r4),r3,4884441u);
goto L4a87e2;
L4a87e0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a87e2:steps+=3;
r0=LD(u32,4,(4u+r6),4884450u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8805;
L4a87e9:steps+=11;
r1=LD(u32,4,(8u+r6),4884457u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884467u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884467u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a880a;
L4a8805:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4884490u,4884485u);r4=p;pc=t;goto out;}
L4a880a:steps+=4;
r3=LD(u32,4,(4u+r6),4884490u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),4884493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(40u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4884506u,4884501u);r4=p;pc=t;goto out;}
L4a881a:steps+=5;
ST(u8,1,(108u+r4),1u,4884506u);
r7=LD(u32,4,(60u+r4),4884511u);
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a882f;
L4a882a:steps+=1;
r0=3u;
L4a882f:steps+=3;
{u32 x=LD(u32,4,(64u+r4),4884527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(44u+r4),4884532u);
if(!cf)goto L4a883e;
L4a883a:steps+=1;
r1=(44u+r4);
L4a883e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884542u);r4=p;}
{u32 x=7355676u,p=r4-4;ST(u32,4,p,x,4884543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884548u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4884554u,4884549u);r4=p;pc=t;goto out;}
L4a884a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a88bf;
L4a8853:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a88bf;
L4a8858:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a88bf;
L4a8864:steps+=3;
r0=LD(u32,4,(4u+r6),4884580u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8887;
L4a886b:steps+=11;
r1=LD(u32,4,(8u+r6),4884587u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884597u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a888c;
L4a8887:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4884620u,4884615u);r4=p;pc=t;goto out;}
L4a888c:steps+=4;
r0=LD(u32,4,(4u+r6),4884620u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4884623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4884627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a88ac;
L4a8899:steps+=3;
r0=LD(u32,4,(32u+r0),4884633u);
r1=r0;
{u32 t=4877216u,p=r4-4;ST(u32,4,p,4884643u,4884638u);r4=p;pc=t;goto out;}
L4a88a3:steps+=2;
ST(u32,4,(36u+r4),r0,4884643u);
goto L4a89bd;
L4a88ac:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 t=4877216u,p=r4-4;ST(u32,4,p,4884662u,4884657u);r4=p;pc=t;goto out;}
L4a88b6:steps+=2;
ST(u32,4,(36u+r4),r0,4884662u);
goto L4a89bd;
L4a88bf:steps+=6;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4884671u);r4=p;}
{u32 x=7355680u,p=r4-4;ST(u32,4,p,x,4884673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4884678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4884679u);r4=p;}
r1=(56u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4884689u,4884684u);r4=p;pc=t;goto out;}
L4a88d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8934;
L4a88d5:steps+=3;
r0=LD(u32,4,(4u+r6),4884693u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a88f8;
L4a88dc:steps+=11;
r1=LD(u32,4,(8u+r6),4884700u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884710u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a88fd;
L4a88f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4884733u,4884728u);r4=p;pc=t;goto out;}
L4a88fd:steps+=4;
r0=LD(u32,4,(4u+r6),4884733u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4884736u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4884740u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a891f;
L4a890a:steps+=3;
r0=LD(u32,4,(32u+r0),4884746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884749u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4884755u,4884750u);r4=p;pc=t;goto out;}
L4a8913:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4884758u);
goto L4a89bd;
L4a891f:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884770u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4884776u,4884771u);r4=p;pc=t;goto out;}
L4a8928:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4884779u);
goto L4a89bd;
L4a8934:steps+=7;
r0=LD(u32,4,(60u+r4),4884788u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4884792u);r4=p;}
{u32 x=7355688u,p=r4-4;ST(u32,4,p,x,4884794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4884800u);r4=p;}
r1=(56u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4884810u,4884805u);r4=p;pc=t;goto out;}
L4a894a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a89bd;
L4a894e:steps+=3;
r0=LD(u32,4,(4u+r6),4884814u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8971;
L4a8955:steps+=11;
r1=LD(u32,4,(8u+r6),4884821u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884831u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884831u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8976;
L4a8971:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4884854u,4884849u);r4=p;pc=t;goto out;}
L4a8976:steps+=5;
r1=LD(u32,4,(4u+r6),4884854u);
r2=LD(u32,4,(20u+r4),4884857u);
{u32 x=LD(u32,4,(52u+r1+(r2<<0)),4884861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r1+(r2<<0));
if(cf)goto L4a898d;
L4a8988:steps+=2;
r2=LD(u32,4,(4u+r0),4884872u);
goto L4a8990;
L4a898d:steps+=1;
r2=(4u+r0);
L4a8990:steps+=2;
r0=r2;
r7=(1u+r0);
L4a8995:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4884885u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4884885u;goto out_flags;}goto L4a8995;}
L4a899e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4884897u);r4=p;}
r1=(76u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4884907u,4884902u);r4=p;pc=t;goto out;}
L4a89ab:steps+=4;
r1=LD(u32,4,(32u+r4),4884907u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884915u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4884921u,4884916u);r4=p;pc=t;goto out;}
L4a89b9:steps+=1;
ST(u32,4,(24u+r4),r0,4884921u);
L4a89bd:steps+=3;
ST(u8,1,(108u+r4),((r3>>0)&255u),4884925u);
{u32 x=LD(u32,4,(64u+r4),4884929u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a89d5;
L4a89c8:steps+=3;
r1=LD(u32,4,(44u+r4),4884936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4884946u,4884941u);r4=p;pc=t;goto out;}
L4a89d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a89d5:steps+=7;
{u32 x=LD(u32,4,(20u+r4),4884949u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4884949u);}
r1=r6;
ST(u32,4,(64u+r4),15u,4884956u);
ST(u32,4,(60u+r4),r3,4884964u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4884968u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4884980u,4884975u);r4=p;pc=t;goto out;}
L4a89f4:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4884448u;goto out_flags;}goto L4a87e0;}
L4a89fc:steps+=11;
r2=LD(u32,4,(32u+r4),4884988u);
r1=LD(u32,4,(244u+r2),4884992u);
r2=LD(u32,4,(28u+r4),4884998u);
r0=LD(u32,4,(0u+r1),4885002u);
r0=LD(u32,4,(100u+r0),4885004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885007u);r4=p;}
r2=LD(u32,4,(40u+r4),4885008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885012u);r4=p;}
r2=LD(u32,4,(32u+r4),4885013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885017u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4885020u,4885018u);r4=p;pc=t;goto out;}
L4a8a1c:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4885020u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8a30;
L4a8a23:steps+=3;
r1=LD(u32,4,(72u+r4),4885027u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885031u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4885037u,4885032u);r4=p;pc=t;goto out;}
L4a8a2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8a30:steps+=10;
r1=LD(u32,4,(100u+r4),4885040u);
ST(u32,4,(0u+X->fs),r1,4885044u);
{u32 x=LD(u32,4,r4,4885051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4885052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4885053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4885054u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4885055u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),4885056u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4885067u,4885062u);r4=p;pc=t;goto out;}
L4a8a4b:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4885070u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a8a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4885088u:goto L4a8a60;
case 4885172u:goto L4a8ab4;
case 4885180u:goto L4a8abc;
case 4885184u:goto L4a8ac0;
case 4885191u:goto L4a8ac7;
case 4885219u:goto L4a8ae3;
case 4885224u:goto L4a8ae8;
case 4885240u:goto L4a8af8;
case 4885260u:goto L4a8b0c;
case 4885263u:goto L4a8b0f;
case 4885274u:goto L4a8b1a;
case 4885278u:goto L4a8b1e;
case 4885290u:goto L4a8b2a;
case 4885301u:goto L4a8b35;
case 4885310u:goto L4a8b3e;
case 4885326u:goto L4a8b4e;
case 4885333u:goto L4a8b55;
case 4885361u:goto L4a8b71;
case 4885366u:goto L4a8b76;
case 4885385u:goto L4a8b89;
case 4885413u:goto L4a8ba5;
case 4885429u:goto L4a8bb5;
case 4885439u:goto L4a8bbf;
case 4885442u:goto L4a8bc2;
case 4885444u:goto L4a8bc4;
case 4885462u:goto L4a8bd6;
case 4885472u:goto L4a8be0;
case 4885475u:goto L4a8be3;
case 4885506u:goto L4a8c02;
case 4885514u:goto L4a8c0a;
case 4885546u:goto L4a8c2a;
case 4885579u:goto L4a8c4b;
case 4885588u:goto L4a8c54;
case 4885606u:goto L4a8c66;
case 4885614u:goto L4a8c6e;
case 4885621u:goto L4a8c75;
case 4885649u:goto L4a8c91;
case 4885654u:goto L4a8c96;
case 4885667u:goto L4a8ca3;
case 4885672u:goto L4a8ca8;
case 4885675u:goto L4a8cab;
case 4885696u:goto L4a8cc0;
case 4885705u:goto L4a8cc9;
case 4885718u:goto L4a8cd6;
case 4885740u:goto L4a8cec;
case 4885751u:goto L4a8cf7;
case 4885761u:goto L4a8d01;
case 4885764u:goto L4a8d04;
case 4885785u:goto L4a8d19;
case 4885807u:goto L4a8d2f;
case 4885815u:goto L4a8d37;
case 4885822u:goto L4a8d3e;
case 4885850u:goto L4a8d5a;
case 4885855u:goto L4a8d5f;
case 4885868u:goto L4a8d6c;
case 4885873u:goto L4a8d71;
case 4885876u:goto L4a8d74;
case 4885906u:goto L4a8d92;
case 4885915u:goto L4a8d9b;
case 4885931u:goto L4a8dab;
case 4885953u:goto L4a8dc1;
case 4885967u:goto L4a8dcf;
case 4885980u:goto L4a8ddc;
case 4885983u:goto L4a8ddf;
default:goto out_flags;}
L4a8a60:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4885088u);r4=p;}
{u32 x=7075952u,p=r4-4;ST(u32,4,p,x,4885090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4885095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885101u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4885108u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,4885115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885122u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4885123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885125u);r4=p;}
r0=LD(u32,4,(7721152u),4885126u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885133u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,4885141u);
r6=LD(u32,4,(172u+r4),4885147u);
ST(u32,4,(24u+r4),r1,4885154u);
r1=r6;
ST(u8,1,(28u+r4),1u,4885160u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4885172u,4885167u);r4=p;pc=t;goto out;}
L4a8ab4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a8c0a;
L4a8abc:steps+=1;
ST(u32,4,(20u+r4),r5,4885180u);
L4a8ac0:steps+=3;
r0=LD(u32,4,(4u+r6),4885184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8ae3;
L4a8ac7:steps+=11;
r1=LD(u32,4,(8u+r6),4885191u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4885201u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4885201u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8ae8;
L4a8ae3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4885224u,4885219u);r4=p;pc=t;goto out;}
L4a8ae8:steps+=4;
r3=LD(u32,4,(4u+r6),4885224u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),4885227u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(68u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4885240u,4885235u);r4=p;pc=t;goto out;}
L4a8af8:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(164u+r4),r3,4885242u);
r7=LD(u32,4,(88u+r4),4885249u);
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a8b0f;
L4a8b0c:steps+=1;
r0=(5u+r3);
L4a8b0f:steps+=3;
{u32 x=LD(u32,4,(92u+r4),4885263u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r4),4885268u);
if(!cf)goto L4a8b1e;
L4a8b1a:steps+=1;
r1=(72u+r4);
L4a8b1e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885278u);r4=p;}
{u32 x=7355556u,p=r4-4;ST(u32,4,p,x,4885279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885284u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4885290u,4885285u);r4=p;pc=t;goto out;}
L4a8b2a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8c54;
L4a8b35:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8c54;
L4a8b3e:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8c54;
L4a8b4e:steps+=3;
r0=LD(u32,4,(4u+r6),4885326u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8b71;
L4a8b55:steps+=11;
r1=LD(u32,4,(8u+r6),4885333u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4885343u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4885343u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8b76;
L4a8b71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4885366u,4885361u);r4=p;pc=t;goto out;}
L4a8b76:steps+=5;
r0=LD(u32,4,(4u+r6),4885366u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4885369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(40u+r4);
r3=(28u+r0);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4885385u,4885380u);r4=p;pc=t;goto out;}
L4a8b89:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4885385u);r4=p;}
ST(u8,1,(168u+r4),1u,4885387u);
r1=LD(u32,4,(20u+r0),4885395u);
{u32 x=7355572u,p=r4-4;ST(u32,4,p,x,4885398u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885403u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4885404u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4885413u,4885408u);r4=p;pc=t;goto out;}
L4a8ba5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(64u+r4),4885418u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r2>>0)&255u),4885423u);
if(cf)goto L4a8bc2;
L4a8bb5:steps+=3;
r0=LD(u32,4,(44u+r4),4885429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885433u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4885439u,4885434u);r4=p;pc=t;goto out;}
L4a8bbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8bc2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a8bc4:steps+=3;
ST(u32,4,(164u+r4),4294967295u,4885444u);
{u32 x=LD(u32,4,(92u+r4),4885455u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8be3;
L4a8bd6:steps+=3;
r0=LD(u32,4,(72u+r4),4885462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4885472u,4885467u);r4=p;pc=t;goto out;}
L4a8be0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8be3:steps+=7;
{u32 x=LD(u32,4,(20u+r4),4885475u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4885475u);}
r1=r6;
ST(u32,4,(92u+r4),15u,4885482u);
ST(u32,4,(88u+r4),r3,4885490u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4885494u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4885506u,4885501u);r4=p;pc=t;goto out;}
L4a8c02:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4885184u;goto out_flags;}goto L4a8ac0;}
L4a8c0a:steps+=11;
r0=LD(u32,4,(28u+r4),4885514u);
r1=LD(u32,4,(24u+r4),4885518u);
r1=LD(u32,4,(244u+r1),4885522u);
r2=LD(u32,4,(0u+r1),4885528u);
r2=LD(u32,4,(104u+r2),4885530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885533u);r4=p;}
r0=LD(u32,4,(40u+r4),4885534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885538u);r4=p;}
r0=LD(u32,4,(40u+r4),4885539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885543u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4885546u,4885544u);r4=p;pc=t;goto out;}
L4a8c2a:steps+=10;
r1=LD(u32,4,(156u+r4),4885546u);
ST(u32,4,(0u+X->fs),r1,4885553u);
{u32 x=LD(u32,4,r4,4885560u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4885561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4885562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4885563u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4885564u);r4+=4;r3=x;}
r1=LD(u32,4,(132u+r4),4885565u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4885579u,4885574u);r4=p;pc=t;goto out;}
L4a8c4b:steps+=2;
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4885585u);r4+=8;goto out;}
L4a8c54:steps+=6;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4885588u);r4=p;}
{u32 x=7355692u,p=r4-4;ST(u32,4,p,x,4885590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885595u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885596u);r4=p;}
r1=(84u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4885606u,4885601u);r4=p;pc=t;goto out;}
L4a8c66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8d19;
L4a8c6e:steps+=3;
r0=LD(u32,4,(4u+r6),4885614u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8c91;
L4a8c75:steps+=11;
r1=LD(u32,4,(8u+r6),4885621u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4885631u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4885631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8c96;
L4a8c91:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4885654u,4885649u);r4=p;pc=t;goto out;}
L4a8c96:steps+=4;
r0=LD(u32,4,(4u+r6),4885654u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4885657u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4885661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8ca8;
L4a8ca3:steps+=2;
r1=LD(u32,4,(32u+r0),4885667u);
goto L4a8cab;
L4a8ca8:steps+=1;
r1=(32u+r0);
L4a8cab:steps+=5;
r0=r1;
ST(u32,4,(120u+r4),15u,4885677u);
ST(u32,4,(116u+r4),r3,4885685u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4885689u);
r7=(1u+r0);
L4a8cc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4885696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4885696u;goto out_flags;}goto L4a8cc0;}
L4a8cc9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885708u);r4=p;}
r1=(104u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4885718u,4885713u);r4=p;pc=t;goto out;}
L4a8cd6:steps+=5;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885722u);r4=p;}
r1=LD(u32,4,(28u+r4),4885723u);
ST(u8,1,(168u+r4),2u,4885727u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4885740u,4885735u);r4=p;pc=t;goto out;}
L4a8cec:steps+=3;
{u32 x=LD(u32,4,(120u+r4),4885740u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4885745u);
if(cf)goto L4a8d04;
L4a8cf7:steps+=3;
r2=LD(u32,4,(100u+r4),4885751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885755u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4885761u,4885756u);r4=p;pc=t;goto out;}
L4a8d01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8d04:steps+=4;
ST(u32,4,(120u+r4),15u,4885764u);
ST(u32,4,(116u+r4),r3,4885772u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4885776u);
{if(steps>=X->end){pc=4885444u;goto out_flags;}goto L4a8bc4;}
L4a8d19:steps+=7;
r0=LD(u32,4,(88u+r4),4885785u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4885789u);r4=p;}
{u32 x=7355700u,p=r4-4;ST(u32,4,p,x,4885791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885797u);r4=p;}
r1=(84u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4885807u,4885802u);r4=p;pc=t;goto out;}
L4a8d2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4885444u;goto out_flags;}goto L4a8bc4;}
L4a8d37:steps+=3;
r0=LD(u32,4,(4u+r6),4885815u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8d5a;
L4a8d3e:steps+=11;
r1=LD(u32,4,(8u+r6),4885822u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4885832u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4885832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8d5f;
L4a8d5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4885855u,4885850u);r4=p;pc=t;goto out;}
L4a8d5f:steps+=4;
r0=LD(u32,4,(4u+r6),4885855u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4885858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4885862u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8d71;
L4a8d6c:steps+=2;
r1=LD(u32,4,(32u+r0),4885868u);
goto L4a8d74;
L4a8d71:steps+=1;
r1=(32u+r0);
L4a8d74:steps+=5;
r0=r1;
ST(u32,4,(148u+r4),15u,4885878u);
ST(u32,4,(144u+r4),r3,4885889u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4885896u);
r7=(1u+r0);
L4a8d92:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4885906u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4885906u;goto out_flags;}goto L4a8d92;}
L4a8d9b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885918u);r4=p;}
r1=(132u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4885931u,4885926u);r4=p;pc=t;goto out;}
L4a8dab:steps+=5;
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885935u);r4=p;}
r1=LD(u32,4,(28u+r4),4885936u);
ST(u8,1,(168u+r4),3u,4885940u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4885953u,4885948u);r4=p;pc=t;goto out;}
L4a8dc1:steps+=3;
{u32 x=LD(u32,4,(148u+r4),4885953u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4885961u);
if(cf)goto L4a8ddf;
L4a8dcf:steps+=3;
r2=LD(u32,4,(128u+r4),4885967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4885980u,4885975u);r4=p;pc=t;goto out;}
L4a8ddc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8ddf:steps+=4;
ST(u32,4,(148u+r4),15u,4885983u);
ST(u32,4,(144u+r4),r3,4885994u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4886001u);
{if(steps>=X->end){pc=4885444u;goto out_flags;}goto L4a8bc4;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a8e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886016u:goto L4a8e00;
case 4886076u:goto L4a8e3c;
case 4886084u:goto L4a8e44;
case 4886091u:goto L4a8e4b;
case 4886121u:goto L4a8e69;
case 4886126u:goto L4a8e6e;
case 4886140u:goto L4a8e7c;
case 4886149u:goto L4a8e85;
case 4886156u:goto L4a8e8c;
case 4886161u:goto L4a8e91;
case 4886167u:goto L4a8e97;
case 4886172u:goto L4a8e9c;
case 4886175u:goto L4a8e9f;
case 4886187u:goto L4a8eab;
case 4886194u:goto L4a8eb2;
case 4886199u:goto L4a8eb7;
case 4886204u:goto L4a8ebc;
case 4886212u:goto L4a8ec4;
case 4886214u:goto L4a8ec6;
case 4886232u:goto L4a8ed8;
case 4886242u:goto L4a8ee2;
case 4886245u:goto L4a8ee5;
case 4886253u:goto L4a8eed;
case 4886260u:goto L4a8ef4;
case 4886290u:goto L4a8f12;
case 4886295u:goto L4a8f17;
case 4886309u:goto L4a8f25;
case 4886337u:goto L4a8f41;
case 4886357u:goto L4a8f55;
case 4886367u:goto L4a8f5f;
case 4886370u:goto L4a8f62;
case 4886378u:goto L4a8f6a;
case 4886385u:goto L4a8f71;
case 4886415u:goto L4a8f8f;
case 4886420u:goto L4a8f94;
case 4886434u:goto L4a8fa2;
case 4886462u:goto L4a8fbe;
case 4886482u:goto L4a8fd2;
case 4886492u:goto L4a8fdc;
case 4886495u:goto L4a8fdf;
case 4886522u:goto L4a8ffa;
case 4886541u:goto L4a900d;
case 4886549u:goto L4a9015;
case 4886569u:goto L4a9029;
case 4886584u:goto L4a9038;
case 4886606u:goto L4a904e;
case 4886618u:goto L4a905a;
case 4886620u:goto L4a905c;
case 4886632u:goto L4a9068;
case 4886634u:goto L4a906a;
case 4886644u:goto L4a9074;
default:goto out_flags;}
L4a8e00:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4886016u);r4=p;}
{u32 x=7135592u,p=r4-4;ST(u32,4,p,x,4886018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4886023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886029u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4886033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4886034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886036u);r4=p;}
r0=LD(u32,4,(7721152u),4886037u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886044u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4886049u);
ST(u32,4,(24u+r4),r1,4886055u);
r6=LD(u32,4,(100u+r4),4886059u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
ST(u32,4,(20u+r4),r5,4886067u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4886076u,4886071u);r4=p;pc=t;goto out;}
L4a8e3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a9015;
L4a8e44:steps+=3;
r0=LD(u32,4,(4u+r6),4886084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8e69;
L4a8e4b:steps+=11;
r1=LD(u32,4,(8u+r6),4886091u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886101u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4886115u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8e6e;
L4a8e69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4886126u,4886121u);r4=p;pc=t;goto out;}
L4a8e6e:steps+=4;
r3=LD(u32,4,(4u+r6),4886126u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(56u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4886140u,4886135u);r4=p;pc=t;goto out;}
L4a8e7c:steps+=4;
r7=LD(u32,4,(20u+r0),4886140u);
r1=r7;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a8e85;
L4a8e85:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L4a8e91;
L4a8e8c:steps+=1;
r1=4u;
L4a8e91:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4886161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8e9c;
L4a8e97:steps+=2;
r0=LD(u32,4,(4u+r0),4886167u);
goto L4a8e9f;
L4a8e9c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a8e9f:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886175u);r4=p;}
{u32 x=7355708u,p=r4-4;ST(u32,4,p,x,4886176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886181u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4886187u,4886182u);r4=p;pc=t;goto out;}
L4a8eab:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8ec6;
L4a8eb2:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a8ebc;
L4a8eb7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a8ec4;
L4a8ebc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L4a8ec4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4a8ec6:steps+=4;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4886217u);
{u32 x=LD(u32,4,(80u+r4),4886225u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8ee5;
L4a8ed8:steps+=3;
r0=LD(u32,4,(60u+r4),4886232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886236u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4886242u,4886237u);r4=p;pc=t;goto out;}
L4a8ee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8ee5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a904e;
L4a8eed:steps+=3;
r0=LD(u32,4,(4u+r6),4886253u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8f12;
L4a8ef4:steps+=11;
r1=LD(u32,4,(8u+r6),4886260u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886270u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4886284u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8f17;
L4a8f12:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4886295u,4886290u);r4=p;pc=t;goto out;}
L4a8f17:steps+=4;
r3=LD(u32,4,(4u+r6),4886295u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(56u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4886309u,4886304u);r4=p;pc=t;goto out;}
L4a8f25:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4886309u);r4=p;}
ST(u32,4,(96u+r4),1u,4886311u);
r1=LD(u32,4,(20u+r0),4886319u);
{u32 x=7355716u,p=r4-4;ST(u32,4,p,x,4886322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886328u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4886337u,4886332u);r4=p;pc=t;goto out;}
L4a8f41:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4886342u);
{u32 x=LD(u32,4,(80u+r4),4886350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8f62;
L4a8f55:steps+=3;
r2=LD(u32,4,(60u+r4),4886357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4886361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4886367u,4886362u);r4=p;pc=t;goto out;}
L4a8f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8f62:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a905c;
L4a8f6a:steps+=3;
r0=LD(u32,4,(4u+r6),4886378u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8f8f;
L4a8f71:steps+=11;
r1=LD(u32,4,(8u+r6),4886385u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886395u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4886409u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8f94;
L4a8f8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4886420u,4886415u);r4=p;pc=t;goto out;}
L4a8f94:steps+=4;
r3=LD(u32,4,(4u+r6),4886420u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(28u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4886434u,4886429u);r4=p;pc=t;goto out;}
L4a8fa2:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4886434u);r4=p;}
ST(u32,4,(96u+r4),2u,4886436u);
r1=LD(u32,4,(20u+r0),4886444u);
{u32 x=7355724u,p=r4-4;ST(u32,4,p,x,4886447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886452u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886453u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4886462u,4886457u);r4=p;pc=t;goto out;}
L4a8fbe:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4886467u);
{u32 x=LD(u32,4,(52u+r4),4886475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8fdf;
L4a8fd2:steps+=3;
r2=LD(u32,4,(32u+r4),4886482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4886486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4886492u,4886487u);r4=p;pc=t;goto out;}
L4a8fdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8fdf:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4886497u);
ST(u32,4,(48u+r4),0u,4886505u);
ST(u8,1,(32u+r4),0u,4886513u);
r1=r6;
if(!zf)goto L4a906a;
L4a8ffa:steps+=5;
r7=LD(u32,4,(20u+r4),4886522u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4886529u);
{u32 x=r5,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4886541u,4886536u);r4=p;pc=t;goto out;}
L4a900d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4886084u;goto out_flags;}goto L4a8e44;}
L4a9015:steps+=3;
r0=LD(u32,4,(24u+r4),4886549u);
r1=LD(u32,4,(244u+r0),4886553u);
ST(u32,4,(288u+r1),0u,4886559u);
L4a9029:steps+=3;
r2=LD(u32,4,(24u+r4),4886569u);
r1=LD(u32,4,(244u+r2),4886573u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4886584u,4886579u);r4=p;pc=t;goto out;}
L4a9038:steps+=9;
r1=LD(u32,4,(84u+r4),4886584u);
ST(u32,4,(0u+X->fs),r1,4886588u);
{u32 x=LD(u32,4,r4,4886595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4886596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4886597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4886598u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4886599u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4886603u);r4+=8;goto out;}
L4a904e:steps+=4;
r0=LD(u32,4,(24u+r4),4886606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886610u);r4=p;}
r1=r6;
{u32 t=4886656u,p=r4-4;ST(u32,4,p,4886618u,4886613u);r4=p;pc=t;goto out;}
L4a905a:steps+=1;
{if(steps>=X->end){pc=4886569u;goto out_flags;}goto L4a9029;}
L4a905c:steps+=4;
r1=LD(u32,4,(24u+r4),4886620u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886624u);r4=p;}
r1=r6;
{u32 t=4887696u,p=r4-4;ST(u32,4,p,4886632u,4886627u);r4=p;pc=t;goto out;}
L4a9068:steps+=1;
{if(steps>=X->end){pc=4886569u;goto out_flags;}goto L4a9029;}
L4a906a:steps+=3;
r2=LD(u32,4,(24u+r4),4886634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4886638u);r4=p;}
{u32 t=4888640u,p=r4-4;ST(u32,4,p,4886644u,4886639u);r4=p;pc=t;goto out;}
L4a9074:steps+=1;
{if(steps>=X->end){pc=4886569u;goto out_flags;}goto L4a9029;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a9080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886656u:goto L4a9080;
case 4886728u:goto L4a90c8;
case 4886763u:goto L4a90eb;
case 4886771u:goto L4a90f3;
case 4886784u:goto L4a9100;
case 4886786u:goto L4a9102;
case 4886793u:goto L4a9109;
case 4886821u:goto L4a9125;
case 4886826u:goto L4a912a;
case 4886842u:goto L4a913a;
case 4886858u:goto L4a914a;
case 4886863u:goto L4a914f;
case 4886878u:goto L4a915e;
case 4886882u:goto L4a9162;
case 4886894u:goto L4a916e;
case 4886901u:goto L4a9175;
case 4886906u:goto L4a917a;
case 4886916u:goto L4a9184;
case 4886923u:goto L4a918b;
case 4886951u:goto L4a91a7;
case 4886956u:goto L4a91ac;
case 4886968u:goto L4a91b8;
case 4886977u:goto L4a91c1;
case 4886989u:goto L4a91cd;
case 4886998u:goto L4a91d6;
case 4887010u:goto L4a91e2;
case 4887029u:goto L4a91f5;
case 4887033u:goto L4a91f9;
case 4887040u:goto L4a9200;
case 4887068u:goto L4a921c;
case 4887073u:goto L4a9221;
case 4887085u:goto L4a922d;
case 4887094u:goto L4a9236;
case 4887106u:goto L4a9242;
case 4887115u:goto L4a924b;
case 4887127u:goto L4a9257;
case 4887150u:goto L4a926e;
case 4887154u:goto L4a9272;
case 4887161u:goto L4a9279;
case 4887189u:goto L4a9295;
case 4887194u:goto L4a929a;
case 4887206u:goto L4a92a6;
case 4887215u:goto L4a92af;
case 4887227u:goto L4a92bb;
case 4887236u:goto L4a92c4;
case 4887248u:goto L4a92d0;
case 4887271u:goto L4a92e7;
case 4887275u:goto L4a92eb;
case 4887282u:goto L4a92f2;
case 4887310u:goto L4a930e;
case 4887315u:goto L4a9313;
case 4887327u:goto L4a931f;
case 4887336u:goto L4a9328;
case 4887348u:goto L4a9334;
case 4887357u:goto L4a933d;
case 4887369u:goto L4a9349;
case 4887392u:goto L4a9360;
case 4887396u:goto L4a9364;
case 4887403u:goto L4a936b;
case 4887411u:goto L4a9373;
case 4887416u:goto L4a9378;
case 4887419u:goto L4a937b;
case 4887432u:goto L4a9388;
case 4887441u:goto L4a9391;
case 4887450u:goto L4a939a;
case 4887473u:goto L4a93b1;
case 4887477u:goto L4a93b5;
case 4887484u:goto L4a93bc;
case 4887492u:goto L4a93c4;
case 4887497u:goto L4a93c9;
case 4887500u:goto L4a93cc;
case 4887510u:goto L4a93d6;
case 4887521u:goto L4a93e1;
case 4887531u:goto L4a93eb;
case 4887534u:goto L4a93ee;
case 4887570u:goto L4a9412;
case 4887578u:goto L4a941a;
case 4887637u:goto L4a9455;
case 4887644u:goto L4a945c;
case 4887654u:goto L4a9466;
case 4887657u:goto L4a9469;
case 4887684u:goto L4a9484;
default:goto out_flags;}
L4a9080:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4886656u);r4=p;}
{u32 x=7099472u,p=r4-4;ST(u32,4,p,x,4886658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4886663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886669u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4886673u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,4886680u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4886684u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4886685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886687u);r4=p;}
r0=LD(u32,4,(7721152u),4886688u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886695u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4886700u);
r0=LD(u32,4,(132u+r4),4886706u);
ST(u32,4,(32u+r4),r0,4886713u);
r0=(36u+r4);
r6=r1;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4886728u,4886723u);r4=p;pc=t;goto out;}
L4a90c8:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4886730u);
ST(u32,4,(104u+r4),15u,4886734u);
ST(u32,4,(100u+r4),r3,4886742u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4886746u);
r1=r6;
ST(u32,4,(124u+r4),r3,4886752u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4886763u,4886758u);r4=p;pc=t;goto out;}
L4a90eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a941a;
L4a90f3:steps+=2;
ST(u32,4,(24u+r4),r3,4886771u);
goto L4a9102;
L4a9100:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a9102:steps+=3;
r0=LD(u32,4,(4u+r6),4886786u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9125;
L4a9109:steps+=11;
r1=LD(u32,4,(8u+r6),4886793u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886803u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886803u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a912a;
L4a9125:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4886826u,4886821u);r4=p;pc=t;goto out;}
L4a912a:steps+=4;
r3=LD(u32,4,(4u+r6),4886826u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),4886829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(52u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4886842u,4886837u);r4=p;pc=t;goto out;}
L4a913a:steps+=5;
ST(u8,1,(124u+r4),1u,4886842u);
r7=LD(u32,4,(72u+r4),4886847u);
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a914f;
L4a914a:steps+=1;
r0=6u;
L4a914f:steps+=4;
r1=LD(u32,4,(56u+r4),4886863u);
r3=16u;
{u32 x=LD(u32,4,(76u+r4),4886872u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a9162;
L4a915e:steps+=1;
r1=(56u+r4);
L4a9162:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886882u);r4=p;}
{u32 x=7355732u,p=r4-4;ST(u32,4,p,x,4886883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886888u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4886894u,4886889u);r4=p;pc=t;goto out;}
L4a916e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a91e2;
L4a9175:steps+=2;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a91e2;
L4a917a:steps+=4;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a91e2;
L4a9184:steps+=3;
r0=LD(u32,4,(4u+r6),4886916u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a91a7;
L4a918b:steps+=11;
r1=LD(u32,4,(8u+r6),4886923u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886933u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886933u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a91ac;
L4a91a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4886956u,4886951u);r4=p;pc=t;goto out;}
L4a91ac:steps+=4;
r0=LD(u32,4,(4u+r6),4886956u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4886959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4886963u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a91cd;
L4a91b8:steps+=3;
r0=LD(u32,4,(32u+r0),4886968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886971u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4886977u,4886972u);r4=p;pc=t;goto out;}
L4a91c1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4886980u);
goto L4a93d6;
L4a91cd:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886992u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4886998u,4886993u);r4=p;pc=t;goto out;}
L4a91d6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4887001u);
goto L4a93d6;
L4a91e2:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4887010u);r4=p;}
{u32 x=7355740u,p=r4-4;ST(u32,4,p,x,4887012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887018u);r4=p;}
r1=(68u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4887029u,4887024u);r4=p;pc=t;goto out;}
L4a91f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9257;
L4a91f9:steps+=3;
r0=LD(u32,4,(4u+r6),4887033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a921c;
L4a9200:steps+=11;
r1=LD(u32,4,(8u+r6),4887040u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887050u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887050u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9221;
L4a921c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4887073u,4887068u);r4=p;pc=t;goto out;}
L4a9221:steps+=4;
r0=LD(u32,4,(4u+r6),4887073u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4887076u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4887080u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9242;
L4a922d:steps+=3;
r0=LD(u32,4,(32u+r0),4887085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887088u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4887094u,4887089u);r4=p;pc=t;goto out;}
L4a9236:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,4887097u);
goto L4a93d6;
L4a9242:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887109u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4887115u,4887110u);r4=p;pc=t;goto out;}
L4a924b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,4887118u);
goto L4a93d6;
L4a9257:steps+=7;
r1=LD(u32,4,(72u+r4),4887127u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4887131u);r4=p;}
{u32 x=7355748u,p=r4-4;ST(u32,4,p,x,4887133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887139u);r4=p;}
r1=(68u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4887150u,4887145u);r4=p;pc=t;goto out;}
L4a926e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a92d0;
L4a9272:steps+=3;
r0=LD(u32,4,(4u+r6),4887154u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9295;
L4a9279:steps+=11;
r1=LD(u32,4,(8u+r6),4887161u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887171u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887171u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a929a;
L4a9295:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4887194u,4887189u);r4=p;pc=t;goto out;}
L4a929a:steps+=4;
r0=LD(u32,4,(4u+r6),4887194u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4887197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4887201u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a92bb;
L4a92a6:steps+=3;
r0=LD(u32,4,(32u+r0),4887206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887209u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4887215u,4887210u);r4=p;pc=t;goto out;}
L4a92af:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,4887218u);
goto L4a93d6;
L4a92bb:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887230u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4887236u,4887231u);r4=p;pc=t;goto out;}
L4a92c4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,4887239u);
goto L4a93d6;
L4a92d0:steps+=7;
r2=LD(u32,4,(72u+r4),4887248u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4887252u);r4=p;}
{u32 x=7355756u,p=r4-4;ST(u32,4,p,x,4887254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4887259u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887260u);r4=p;}
r1=(68u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4887271u,4887266u);r4=p;pc=t;goto out;}
L4a92e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9349;
L4a92eb:steps+=3;
r0=LD(u32,4,(4u+r6),4887275u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a930e;
L4a92f2:steps+=11;
r1=LD(u32,4,(8u+r6),4887282u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887292u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887292u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9313;
L4a930e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4887315u,4887310u);r4=p;pc=t;goto out;}
L4a9313:steps+=4;
r0=LD(u32,4,(4u+r6),4887315u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4887318u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4887322u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9334;
L4a931f:steps+=3;
r0=LD(u32,4,(32u+r0),4887327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887330u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4887336u,4887331u);r4=p;pc=t;goto out;}
L4a9328:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4887339u);
goto L4a93d6;
L4a9334:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887351u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4887357u,4887352u);r4=p;pc=t;goto out;}
L4a933d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4887360u);
goto L4a93d6;
L4a9349:steps+=7;
r0=LD(u32,4,(72u+r4),4887369u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4887373u);r4=p;}
{u32 x=7355764u,p=r4-4;ST(u32,4,p,x,4887375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887381u);r4=p;}
r1=(68u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4887392u,4887387u);r4=p;pc=t;goto out;}
L4a9360:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a939a;
L4a9364:steps+=2;
r7=r5;
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4887403u,4887398u);r4=p;pc=t;goto out;}
L4a936b:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4887406u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9378;
L4a9373:steps+=2;
r0=LD(u32,4,(4u+r0),4887411u);
goto L4a937b;
L4a9378:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a937b:steps+=4;
r7=LD(u32,4,(32u+r4),4887419u);
r1=LD(u32,4,(276u+r7),4887423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887429u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4887432u,4887430u);r4=p;pc=t;goto out;}
L4a9388:steps+=3;
r2=LD(u32,4,(284u+r7),4887432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887438u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4887441u,4887439u);r4=p;pc=t;goto out;}
L4a9391:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4887444u);
goto L4a93d6;
L4a939a:steps+=7;
r0=LD(u32,4,(72u+r4),4887450u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4887454u);r4=p;}
{u32 x=7355708u,p=r4-4;ST(u32,4,p,x,4887456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887461u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887462u);r4=p;}
r1=(68u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4887473u,4887468u);r4=p;pc=t;goto out;}
L4a93b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a93d6;
L4a93b5:steps+=2;
r7=r5;
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4887484u,4887479u);r4=p;pc=t;goto out;}
L4a93bc:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4887487u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a93c9;
L4a93c4:steps+=2;
r0=LD(u32,4,(4u+r0),4887492u);
goto L4a93cc;
L4a93c9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a93cc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887500u);r4=p;}
r1=(84u+r4);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4887510u,4887505u);r4=p;pc=t;goto out;}
L4a93d6:steps+=3;
ST(u8,1,(124u+r4),0u,4887510u);
{u32 x=LD(u32,4,(76u+r4),4887515u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a93ee;
L4a93e1:steps+=3;
r1=LD(u32,4,(56u+r4),4887521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887525u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4887531u,4887526u);r4=p;pc=t;goto out;}
L4a93eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a93ee:steps+=7;
{u32 x=LD(u32,4,(24u+r4),4887534u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4887534u);}
r1=r6;
ST(u32,4,(76u+r4),15u,4887541u);
ST(u32,4,(72u+r4),0u,4887549u);
ST(u8,1,(56u+r4),0u,4887557u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4887570u,4887565u);r4=p;pc=t;goto out;}
L4a9412:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4886784u;goto out_flags;}goto L4a9100;}
L4a941a:steps+=19;
r0=LD(u32,4,(28u+r4),4887578u);
r6=LD(u32,4,(36u+r4),4887582u);
r2=LD(u32,4,(32u+r4),4887586u);
r1=LD(u32,4,(244u+r2),4887590u);
r2=LD(u32,4,(0u+r1),4887596u);
r2=LD(u32,4,(28u+r2),4887598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887601u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r6,4887607u);
r6=LD(u32,4,(60u+r4),4887609u);
ST(u32,4,(4u+r0),r6,4887613u);
r6=LD(u32,4,(64u+r4),4887616u);
ST(u32,4,(8u+r0),r6,4887620u);
r6=LD(u32,4,(68u+r4),4887623u);
ST(u32,4,(12u+r0),r6,4887627u);
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887634u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4887637u,4887635u);r4=p;pc=t;goto out;}
L4a9455:steps+=2;
{u32 x=LD(u32,4,(104u+r4),4887637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9469;
L4a945c:steps+=3;
r0=LD(u32,4,(84u+r4),4887644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887648u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4887654u,4887649u);r4=p;pc=t;goto out;}
L4a9466:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9469:steps+=10;
r1=LD(u32,4,(116u+r4),4887657u);
ST(u32,4,(0u+X->fs),r1,4887661u);
{u32 x=LD(u32,4,r4,4887668u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4887669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4887670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4887671u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4887672u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),4887673u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4887684u,4887679u);r4=p;pc=t;goto out;}
L4a9484:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4887687u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a9490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887696u:goto L4a9490;
case 4887809u:goto L4a9501;
case 4887817u:goto L4a9509;
case 4887824u:goto L4a9510;
case 4887831u:goto L4a9517;
case 4887859u:goto L4a9533;
case 4887864u:goto L4a9538;
case 4887880u:goto L4a9548;
case 4887899u:goto L4a955b;
case 4887904u:goto L4a9560;
case 4887919u:goto L4a956f;
case 4887923u:goto L4a9573;
case 4887935u:goto L4a957f;
case 4887946u:goto L4a958a;
case 4887955u:goto L4a9593;
case 4887969u:goto L4a95a1;
case 4887976u:goto L4a95a8;
case 4888004u:goto L4a95c4;
case 4888009u:goto L4a95c9;
case 4888026u:goto L4a95da;
case 4888031u:goto L4a95df;
case 4888034u:goto L4a95e2;
case 4888039u:goto L4a95e7;
case 4888048u:goto L4a95f0;
case 4888061u:goto L4a95fd;
case 4888071u:goto L4a9607;
case 4888075u:goto L4a960b;
case 4888088u:goto L4a9618;
case 4888097u:goto L4a9621;
case 4888109u:goto L4a962d;
case 4888128u:goto L4a9640;
case 4888132u:goto L4a9644;
case 4888139u:goto L4a964b;
case 4888167u:goto L4a9667;
case 4888172u:goto L4a966c;
case 4888184u:goto L4a9678;
case 4888193u:goto L4a9681;
case 4888202u:goto L4a968a;
case 4888211u:goto L4a9693;
case 4888220u:goto L4a969c;
case 4888243u:goto L4a96b3;
case 4888247u:goto L4a96b7;
case 4888254u:goto L4a96be;
case 4888282u:goto L4a96da;
case 4888287u:goto L4a96df;
case 4888299u:goto L4a96eb;
case 4888308u:goto L4a96f4;
case 4888314u:goto L4a96fa;
case 4888323u:goto L4a9703;
case 4888329u:goto L4a9709;
case 4888352u:goto L4a9720;
case 4888356u:goto L4a9724;
case 4888363u:goto L4a972b;
case 4888391u:goto L4a9747;
case 4888396u:goto L4a974c;
case 4888408u:goto L4a9758;
case 4888413u:goto L4a975d;
case 4888416u:goto L4a9760;
case 4888422u:goto L4a9766;
case 4888426u:goto L4a976a;
case 4888429u:goto L4a976d;
case 4888443u:goto L4a977b;
case 4888453u:goto L4a9785;
case 4888456u:goto L4a9788;
case 4888492u:goto L4a97ac;
case 4888502u:goto L4a97b6;
case 4888506u:goto L4a97ba;
case 4888514u:goto L4a97c2;
case 4888517u:goto L4a97c5;
case 4888525u:goto L4a97cd;
case 4888532u:goto L4a97d4;
case 4888539u:goto L4a97db;
case 4888587u:goto L4a980b;
case 4888594u:goto L4a9812;
case 4888599u:goto L4a9817;
case 4888604u:goto L4a981c;
case 4888607u:goto L4a981f;
case 4888634u:goto L4a983a;
default:goto out_flags;}
L4a9490:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4887696u);r4=p;}
{u32 x=7099408u,p=r4-4;ST(u32,4,p,x,4887698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4887703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887709u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4887713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,4887720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4887724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887727u);r4=p;}
r0=LD(u32,4,(7721152u),4887728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887735u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,4887740u);
r0=LD(u32,4,(140u+r4),4887746u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,4887757u);
r6=r1;
ST(u32,4,(36u+r4),r7,4887763u);
ST(u32,4,(112u+r4),15u,4887767u);
ST(u32,4,(108u+r4),r3,4887775u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4887779u);
ST(u32,4,(132u+r4),r3,4887783u);
ST(u32,4,(32u+r4),r3,4887790u);
ST(u32,4,(40u+r4),r3,4887794u);
ST(u32,4,(24u+r4),r3,4887798u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4887809u,4887804u);r4=p;pc=t;goto out;}
L4a9501:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a97ba;
L4a9509:steps+=2;
ST(u32,4,(20u+r4),r3,4887817u);
r1=(0u+r1);
L4a9510:steps+=3;
r0=LD(u32,4,(4u+r6),4887824u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9533;
L4a9517:steps+=11;
r1=LD(u32,4,(8u+r6),4887831u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887841u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887841u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9538;
L4a9533:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4887864u,4887859u);r4=p;pc=t;goto out;}
L4a9538:steps+=4;
r3=LD(u32,4,(4u+r6),4887864u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),4887867u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(60u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4887880u,4887875u);r4=p;pc=t;goto out;}
L4a9548:steps+=5;
ST(u8,1,(132u+r4),1u,4887880u);
r7=LD(u32,4,(80u+r4),4887888u);
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a9560;
L4a955b:steps+=1;
r0=5u;
L4a9560:steps+=4;
r1=LD(u32,4,(64u+r4),4887904u);
r3=16u;
{u32 x=LD(u32,4,(84u+r4),4887913u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a9573;
L4a956f:steps+=1;
r1=(64u+r4);
L4a9573:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887923u);r4=p;}
{u32 x=7355716u,p=r4-4;ST(u32,4,p,x,4887924u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887929u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4887935u,4887930u);r4=p;pc=t;goto out;}
L4a957f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a962d;
L4a958a:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a962d;
L4a9593:steps+=4;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a962d;
L4a95a1:steps+=3;
r0=LD(u32,4,(4u+r6),4887969u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a95c4;
L4a95a8:steps+=11;
r1=LD(u32,4,(8u+r6),4887976u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887986u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a95c9;
L4a95c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4888009u,4888004u);r4=p;pc=t;goto out;}
L4a95c9:steps+=5;
r1=LD(u32,4,(4u+r6),4888009u);
r2=LD(u32,4,(20u+r4),4888012u);
{u32 x=LD(u32,4,(52u+r2+(r1<<0)),4888016u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r2+(r1<<0));
if(cf)goto L4a95df;
L4a95da:steps+=2;
r2=LD(u32,4,(4u+r0),4888026u);
goto L4a95e2;
L4a95df:steps+=1;
r2=(4u+r0);
L4a95e2:steps+=2;
r0=r2;
r7=(1u+r0);
L4a95e7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4888039u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4888039u;goto out_flags;}goto L4a95e7;}
L4a95f0:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4888051u);r4=p;}
r1=(96u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4888061u,4888056u);r4=p;pc=t;goto out;}
L4a95fd:steps+=3;
{u32 x=LD(u32,4,(112u+r4),4888061u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),4888065u);
if(!cf)goto L4a960b;
L4a9607:steps+=1;
r0=(92u+r4);
L4a960b:steps+=4;
r7=LD(u32,4,(28u+r4),4888075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888079u);r4=p;}
r0=LD(u32,4,(276u+r7),4888080u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4888088u,4888086u);r4=p;pc=t;goto out;}
L4a9618:steps+=3;
r1=LD(u32,4,(280u+r7),4888088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888094u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4888097u,4888095u);r4=p;pc=t;goto out;}
L4a9621:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4888100u);
goto L4a976d;
L4a962d:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4888109u);r4=p;}
{u32 x=7355772u,p=r4-4;ST(u32,4,p,x,4888111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4888116u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4888117u);r4=p;}
r1=(76u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4888128u,4888123u);r4=p;pc=t;goto out;}
L4a9640:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a969c;
L4a9644:steps+=3;
r0=LD(u32,4,(4u+r6),4888132u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9667;
L4a964b:steps+=11;
r1=LD(u32,4,(8u+r6),4888139u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888149u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a966c;
L4a9667:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4888172u,4888167u);r4=p;pc=t;goto out;}
L4a966c:steps+=4;
r0=LD(u32,4,(4u+r6),4888172u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4888175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4888179u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a968a;
L4a9678:steps+=3;
r0=LD(u32,4,(32u+r0),4888184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888187u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4888193u,4888188u);r4=p;pc=t;goto out;}
L4a9681:steps+=2;
ST(u32,4,(36u+r4),r0,4888193u);
goto L4a976a;
L4a968a:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888205u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4888211u,4888206u);r4=p;pc=t;goto out;}
L4a9693:steps+=2;
ST(u32,4,(36u+r4),r0,4888211u);
goto L4a976a;
L4a969c:steps+=7;
r2=LD(u32,4,(80u+r4),4888220u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4888224u);r4=p;}
{u32 x=7355776u,p=r4-4;ST(u32,4,p,x,4888226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4888231u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4888232u);r4=p;}
r1=(76u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4888243u,4888238u);r4=p;pc=t;goto out;}
L4a96b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9709;
L4a96b7:steps+=3;
r0=LD(u32,4,(4u+r6),4888247u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a96da;
L4a96be:steps+=11;
r1=LD(u32,4,(8u+r6),4888254u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888264u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a96df;
L4a96da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4888287u,4888282u);r4=p;pc=t;goto out;}
L4a96df:steps+=4;
r0=LD(u32,4,(4u+r6),4888287u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4888290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4888294u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a96fa;
L4a96eb:steps+=3;
r0=LD(u32,4,(32u+r0),4888299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888302u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4888308u,4888303u);r4=p;pc=t;goto out;}
L4a96f4:steps+=2;
ST(u32,4,(44u+r4),r0,4888308u);
goto L4a976a;
L4a96fa:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888317u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4888323u,4888318u);r4=p;pc=t;goto out;}
L4a9703:steps+=2;
ST(u32,4,(44u+r4),r0,4888323u);
goto L4a976a;
L4a9709:steps+=7;
r0=LD(u32,4,(80u+r4),4888329u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4888333u);r4=p;}
{u32 x=7355784u,p=r4-4;ST(u32,4,p,x,4888335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888340u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4888341u);r4=p;}
r1=(76u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4888352u,4888347u);r4=p;pc=t;goto out;}
L4a9720:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a976d;
L4a9724:steps+=3;
r0=LD(u32,4,(4u+r6),4888356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9747;
L4a972b:steps+=11;
r1=LD(u32,4,(8u+r6),4888363u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888373u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888373u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a974c;
L4a9747:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4888396u,4888391u);r4=p;pc=t;goto out;}
L4a974c:steps+=4;
r0=LD(u32,4,(4u+r6),4888396u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4888399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4888403u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a975d;
L4a9758:steps+=2;
r0=LD(u32,4,(32u+r0),4888408u);
goto L4a9760;
L4a975d:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9760:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888416u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4888422u,4888417u);r4=p;pc=t;goto out;}
L4a9766:steps+=1;
ST(u32,4,(28u+r4),r0,4888422u);
L4a976a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a976d:steps+=3;
ST(u8,1,(132u+r4),0u,4888429u);
{u32 x=LD(u32,4,(84u+r4),4888437u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9788;
L4a977b:steps+=3;
r1=LD(u32,4,(64u+r4),4888443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4888447u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4888453u,4888448u);r4=p;pc=t;goto out;}
L4a9785:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9788:steps+=7;
{u32 x=LD(u32,4,(20u+r4),4888456u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4888456u);}
r1=r6;
ST(u32,4,(84u+r4),15u,4888463u);
ST(u32,4,(80u+r4),0u,4888471u);
ST(u8,1,(64u+r4),0u,4888479u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4888492u,4888487u);r4=p;pc=t;goto out;}
L4a97ac:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4887824u;goto out_flags;}goto L4a9510;}
L4a97b6:steps+=1;
r7=LD(u32,4,(36u+r4),4888502u);
L4a97ba:steps+=3;
r0=LD(u32,4,(48u+r7),4888506u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4a97c5;
L4a97c2:steps+=1;
r0=LD(u32,4,(44u+r7),4888514u);
L4a97c5:steps+=3;
r2=LD(u32,4,(32u+r4),4888517u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a97db;
L4a97cd:steps+=2;
{u32 x=LD(u32,4,(112u+r4),4888525u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a981f;
L4a97d4:steps+=3;
r2=LD(u32,4,(92u+r4),4888532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4888536u);r4=p;}
goto L4a9817;
L4a97db:steps+=15;
r0=LD(u32,4,(40u+r4),4888539u);
r1=LD(u32,4,(24u+r4),4888543u);
ST(u32,4,(52u+r4),r0,4888547u);
r0=LD(u32,4,(28u+r4),4888551u);
ST(u32,4,(56u+r4),r1,4888555u);
r1=LD(u32,4,(244u+r0),4888559u);
r6=(44u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4888569u);r4=p;}
ST(u32,4,(48u+r4),r3,4888570u);
ST(u32,4,(52u+r4),r3,4888574u);
r0=LD(u32,4,(0u+r1),4888578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4888580u);r4=p;}
r2=LD(u32,4,(40u+r0),4888581u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4888584u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4888587u,4888585u);r4=p;pc=t;goto out;}
L4a980b:steps+=2;
{u32 x=LD(u32,4,(112u+r4),4888587u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a981f;
L4a9812:steps+=2;
r0=LD(u32,4,(92u+r4),4888594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888598u);r4=p;}
L4a9817:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4888604u,4888599u);r4=p;pc=t;goto out;}
L4a981c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a981f:steps+=10;
r1=LD(u32,4,(124u+r4),4888607u);
ST(u32,4,(0u+X->fs),r1,4888611u);
{u32 x=LD(u32,4,r4,4888618u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4888619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4888620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4888621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4888622u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),4888623u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4888634u,4888629u);r4=p;pc=t;goto out;}
L4a983a:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4888637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a9840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888640u:goto L4a9840;
case 4888727u:goto L4a9897;
case 4888747u:goto L4a98ab;
case 4888753u:goto L4a98b1;
case 4888759u:goto L4a98b7;
case 4888763u:goto L4a98bb;
case 4888820u:goto L4a98f4;
case 4888877u:goto L4a992d;
case 4888885u:goto L4a9935;
case 4888887u:goto L4a9937;
case 4888889u:goto L4a9939;
case 4888896u:goto L4a9940;
case 4888926u:goto L4a995e;
case 4888931u:goto L4a9963;
case 4888971u:goto L4a998b;
case 4888996u:goto L4a99a4;
case 4889001u:goto L4a99a9;
case 4889018u:goto L4a99ba;
case 4889025u:goto L4a99c1;
case 4889037u:goto L4a99cd;
case 4889044u:goto L4a99d4;
case 4889049u:goto L4a99d9;
case 4889059u:goto L4a99e3;
case 4889070u:goto L4a99ee;
case 4889098u:goto L4a9a0a;
case 4889103u:goto L4a9a0f;
case 4889116u:goto L4a9a1c;
case 4889121u:goto L4a9a21;
case 4889124u:goto L4a9a24;
case 4889146u:goto L4a9a3a;
case 4889162u:goto L4a9a4a;
case 4889164u:goto L4a9a4c;
case 4889186u:goto L4a9a62;
case 4889194u:goto L4a9a6a;
case 4889201u:goto L4a9a71;
case 4889229u:goto L4a9a8d;
case 4889234u:goto L4a9a92;
case 4889247u:goto L4a9a9f;
case 4889252u:goto L4a9aa4;
case 4889255u:goto L4a9aa7;
case 4889270u:goto L4a9ab6;
case 4889282u:goto L4a9ac2;
case 4889296u:goto L4a9ad0;
case 4889301u:goto L4a9ad5;
case 4889318u:goto L4a9ae6;
case 4889325u:goto L4a9aed;
case 4889337u:goto L4a9af9;
case 4889344u:goto L4a9b00;
case 4889349u:goto L4a9b05;
case 4889359u:goto L4a9b0f;
case 4889366u:goto L4a9b16;
case 4889394u:goto L4a9b32;
case 4889399u:goto L4a9b37;
case 4889412u:goto L4a9b44;
case 4889421u:goto L4a9b4d;
case 4889433u:goto L4a9b59;
case 4889442u:goto L4a9b62;
case 4889454u:goto L4a9b6e;
case 4889476u:goto L4a9b84;
case 4889480u:goto L4a9b88;
case 4889487u:goto L4a9b8f;
case 4889515u:goto L4a9bab;
case 4889520u:goto L4a9bb0;
case 4889533u:goto L4a9bbd;
case 4889542u:goto L4a9bc6;
case 4889554u:goto L4a9bd2;
case 4889563u:goto L4a9bdb;
case 4889575u:goto L4a9be7;
case 4889604u:goto L4a9c04;
case 4889608u:goto L4a9c08;
case 4889615u:goto L4a9c0f;
case 4889643u:goto L4a9c2b;
case 4889648u:goto L4a9c30;
case 4889661u:goto L4a9c3d;
case 4889670u:goto L4a9c46;
case 4889682u:goto L4a9c52;
case 4889691u:goto L4a9c5b;
case 4889703u:goto L4a9c67;
case 4889732u:goto L4a9c84;
case 4889736u:goto L4a9c88;
case 4889743u:goto L4a9c8f;
case 4889771u:goto L4a9cab;
case 4889776u:goto L4a9cb0;
case 4889789u:goto L4a9cbd;
case 4889798u:goto L4a9cc6;
case 4889810u:goto L4a9cd2;
case 4889819u:goto L4a9cdb;
case 4889831u:goto L4a9ce7;
case 4889860u:goto L4a9d04;
case 4889864u:goto L4a9d08;
case 4889874u:goto L4a9d12;
case 4889903u:goto L4a9d2f;
case 4889907u:goto L4a9d33;
case 4889917u:goto L4a9d3d;
case 4889934u:goto L4a9d4e;
case 4889938u:goto L4a9d52;
case 4889951u:goto L4a9d5f;
case 4889960u:goto L4a9d68;
case 4889965u:goto L4a9d6d;
case 4889968u:goto L4a9d70;
case 4889977u:goto L4a9d79;
case 4889983u:goto L4a9d7f;
case 4889993u:goto L4a9d89;
case 4889995u:goto L4a9d8b;
case 4890012u:goto L4a9d9c;
case 4890020u:goto L4a9da4;
case 4890033u:goto L4a9db1;
case 4890050u:goto L4a9dc2;
case 4890070u:goto L4a9dd6;
case 4890079u:goto L4a9ddf;
case 4890084u:goto L4a9de4;
case 4890088u:goto L4a9de8;
case 4890109u:goto L4a9dfd;
case 4890122u:goto L4a9e0a;
case 4890125u:goto L4a9e0d;
case 4890173u:goto L4a9e3d;
case 4890181u:goto L4a9e45;
case 4890196u:goto L4a9e54;
case 4890206u:goto L4a9e5e;
case 4890223u:goto L4a9e6f;
case 4890227u:goto L4a9e73;
case 4890240u:goto L4a9e80;
case 4890254u:goto L4a9e8e;
case 4890274u:goto L4a9ea2;
case 4890288u:goto L4a9eb0;
case 4890305u:goto L4a9ec1;
case 4890309u:goto L4a9ec5;
case 4890322u:goto L4a9ed2;
case 4890331u:goto L4a9edb;
case 4890336u:goto L4a9ee0;
case 4890339u:goto L4a9ee3;
case 4890348u:goto L4a9eec;
case 4890354u:goto L4a9ef2;
case 4890364u:goto L4a9efc;
case 4890369u:goto L4a9f01;
case 4890386u:goto L4a9f12;
case 4890390u:goto L4a9f16;
case 4890403u:goto L4a9f23;
case 4890412u:goto L4a9f2c;
case 4890429u:goto L4a9f3d;
case 4890446u:goto L4a9f4e;
case 4890463u:goto L4a9f5f;
case 4890467u:goto L4a9f63;
case 4890480u:goto L4a9f70;
case 4890489u:goto L4a9f79;
case 4890506u:goto L4a9f8a;
case 4890523u:goto L4a9f9b;
case 4890540u:goto L4a9fac;
case 4890544u:goto L4a9fb0;
case 4890557u:goto L4a9fbd;
case 4890566u:goto L4a9fc6;
case 4890575u:goto L4a9fcf;
case 4890587u:goto L4a9fdb;
case 4890596u:goto L4a9fe4;
case 4890608u:goto L4a9ff0;
case 4890625u:goto L4aa001;
case 4890629u:goto L4aa005;
case 4890642u:goto L4aa012;
case 4890651u:goto L4aa01b;
case 4890660u:goto L4aa024;
case 4890672u:goto L4aa030;
case 4890681u:goto L4aa039;
case 4890693u:goto L4aa045;
case 4890710u:goto L4aa056;
case 4890714u:goto L4aa05a;
case 4890727u:goto L4aa067;
case 4890736u:goto L4aa070;
case 4890741u:goto L4aa075;
case 4890744u:goto L4aa078;
case 4890750u:goto L4aa07e;
case 4890768u:goto L4aa090;
case 4890785u:goto L4aa0a1;
case 4890789u:goto L4aa0a5;
case 4890802u:goto L4aa0b2;
case 4890811u:goto L4aa0bb;
case 4890820u:goto L4aa0c4;
case 4890832u:goto L4aa0d0;
case 4890841u:goto L4aa0d9;
case 4890853u:goto L4aa0e5;
case 4890870u:goto L4aa0f6;
case 4890874u:goto L4aa0fa;
case 4890887u:goto L4aa107;
case 4890896u:goto L4aa110;
case 4890905u:goto L4aa119;
case 4890917u:goto L4aa125;
case 4890926u:goto L4aa12e;
case 4890938u:goto L4aa13a;
case 4890955u:goto L4aa14b;
case 4890959u:goto L4aa14f;
case 4890977u:goto L4aa161;
case 4890986u:goto L4aa16a;
case 4890991u:goto L4aa16f;
case 4890994u:goto L4aa172;
case 4891000u:goto L4aa178;
case 4891026u:goto L4aa192;
case 4891043u:goto L4aa1a3;
case 4891047u:goto L4aa1a7;
case 4891060u:goto L4aa1b4;
case 4891069u:goto L4aa1bd;
case 4891078u:goto L4aa1c6;
case 4891090u:goto L4aa1d2;
case 4891099u:goto L4aa1db;
case 4891111u:goto L4aa1e7;
case 4891128u:goto L4aa1f8;
case 4891136u:goto L4aa200;
case 4891149u:goto L4aa20d;
case 4891158u:goto L4aa216;
case 4891167u:goto L4aa21f;
case 4891179u:goto L4aa22b;
case 4891188u:goto L4aa234;
case 4891200u:goto L4aa240;
case 4891207u:goto L4aa247;
case 4891212u:goto L4aa24c;
case 4891248u:goto L4aa270;
case 4891257u:goto L4aa279;
case 4891272u:goto L4aa288;
case 4891282u:goto L4aa292;
case 4891299u:goto L4aa2a3;
case 4891312u:goto L4aa2b0;
case 4891327u:goto L4aa2bf;
case 4891339u:goto L4aa2cb;
case 4891352u:goto L4aa2d8;
case 4891358u:goto L4aa2de;
case 4891360u:goto L4aa2e0;
case 4891368u:goto L4aa2e8;
case 4891376u:goto L4aa2f0;
case 4891389u:goto L4aa2fd;
case 4891396u:goto L4aa304;
case 4891425u:goto L4aa321;
case 4891435u:goto L4aa32b;
case 4891447u:goto L4aa337;
case 4891449u:goto L4aa339;
case 4891468u:goto L4aa34c;
case 4891478u:goto L4aa356;
case 4891488u:goto L4aa360;
case 4891490u:goto L4aa362;
case 4891520u:goto L4aa380;
case 4891522u:goto L4aa382;
case 4891534u:goto L4aa38e;
case 4891558u:goto L4aa3a6;
case 4891590u:goto L4aa3c6;
default:goto out_flags;}
L4a9840:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4888640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4888646u);r4=p;}
{u32 x=7117206u,p=r4-4;ST(u32,4,p,x,4888648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4888653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888659u);r4=p;}
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4888666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,4888673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4888680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4888681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4888682u);r4=p;}
r0=LD(u32,4,(7721152u),4888683u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888690u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,4888698u);
r0=LD(u32,4,(8u+r5),4888704u);
r6=r1;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,4888709u);r4=p;}
ST(u32,4,(56u+r4),r0,4888714u);
ST(u32,4,(20u+r4),r6,4888718u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4888727u,4888722u);r4=p;pc=t;goto out;}
L4a9897:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),r0,4888730u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r3,4888738u);
if(zf)goto L4a98b7;
L4a98ab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888747u);r4=p;}
{u32 t=4913184u,p=r4-4;ST(u32,4,p,4888753u,4888748u);r4=p;pc=t;goto out;}
L4a98b1:steps+=2;
ST(u32,4,(24u+r4),r0,4888753u);
goto L4a98bb;
L4a98b7:steps+=1;
ST(u32,4,(24u+r4),r3,4888759u);
L4a98bb:steps+=14;
r1=LD(u32,4,(24u+r4),4888763u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(216u+r4),r2,4888770u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4888777u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888779u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888779u;}LOAD_REGS;LOAD_FLAGS;
r0=(56u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4888787u;if(X->exec(X->cpu,20,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888787u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r3,4888791u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4888795u;if(X->exec(X->cpu,20,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888795u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r3,4888799u);
ST(u8,1,(112u+r4),((r3>>0)&255u),4888803u);
ST(u8,1,(113u+r4),((r3>>0)&255u),4888807u);
ST(u32,4,(88u+r4),r1,4888811u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4888820u,4888815u);r4=p;pc=t;goto out;}
L4a98f4:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888820u;if(X->exec(X->cpu,3,70171183111400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888826u;if(X->exec(X->cpu,20,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888826u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888832u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888832u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(30u+r4),((r3>>0)&255u),4888836u);
ST(u8,1,(31u+r4),((r3>>0)&255u),4888840u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4888844u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888844u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(29u+r4),((r3>>0)&255u),4888848u);
ST(u32,4,(72u+r4),r2,4888852u);
ST(u32,4,(76u+r4),r2,4888856u);
ST(u32,4,(44u+r4),r3,4888860u);
ST(u32,4,(80u+r4),r3,4888864u);
ST(u32,4,(20u+r4),r3,4888868u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4888877u,4888872u);r4=p;pc=t;goto out;}
L4a992d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4aa382;
L4a9935:steps+=1;
goto L4a9939;
L4a9937:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a9939:steps+=3;
r0=LD(u32,4,(4u+r6),4888889u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a995e;
L4a9940:steps+=11;
r1=LD(u32,4,(8u+r6),4888896u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4888906u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4888906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4888920u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9963;
L4a995e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4888931u,4888926u);r4=p;pc=t;goto out;}
L4a9963:steps+=11;
r1=LD(u32,4,(20u+r4),4888931u);
r3=LD(u32,4,(4u+r6),4888935u);
r0=(0u+(r1<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(172u+r4);
ST(u32,4,(32u+r4),r0,4888962u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4888971u,4888966u);r4=p;pc=t;goto out;}
L4a998b:steps+=5;
ST(u32,4,(216u+r4),1u,4888971u);
r7=LD(u32,4,(192u+r4),4888982u);
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a99a9;
L4a99a4:steps+=1;
r0=4u;
L4a99a9:steps+=3;
{u32 x=LD(u32,4,(196u+r4),4889001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(176u+r4),4889009u);
if(!cf)goto L4a99c1;
L4a99ba:steps+=1;
r1=(176u+r4);
L4a99c1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889025u);r4=p;}
{u32 x=7355724u,p=r4-4;ST(u32,4,p,x,4889026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4889031u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4889037u,4889032u);r4=p;pc=t;goto out;}
L4a99cd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9a4c;
L4a99d4:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9a4c;
L4a99d9:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9a4c;
L4a99e3:steps+=4;
r0=LD(u32,4,(4u+r6),4889059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),4889064u);
if(zf)goto L4a9a0a;
L4a99ee:steps+=11;
r1=LD(u32,4,(8u+r6),4889070u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889080u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889080u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9a0f;
L4a9a0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4889103u,4889098u);r4=p;pc=t;goto out;}
L4a9a0f:steps+=4;
r0=LD(u32,4,(4u+r6),4889103u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4889106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4889110u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9a21;
L4a9a1c:steps+=2;
r0=LD(u32,4,(32u+r0),4889116u);
goto L4a9a24;
L4a9a21:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9a24:steps+=7;
r2=LD(u32,4,(24u+r4),4889124u);
r7=LD(u32,4,(0u+r2),4889128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889130u);r4=p;}
r0=LD(u32,4,(56u+r4),4889131u);
r1=LD(u32,4,(276u+r0),4889135u);
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4889146u,4889144u);r4=p;pc=t;goto out;}
L4a9a3a:steps+=5;
r2=LD(u32,4,(56u+r4),4889146u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889153u);r4=p;}
r0=LD(u32,4,(280u+r2),4889154u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4889162u,4889160u);r4=p;pc=t;goto out;}
L4a9a4a:steps+=1;
goto L4a9ab6;
L4a9a4c:steps+=6;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4889164u);r4=p;}
{u32 x=7355792u,p=r4-4;ST(u32,4,p,x,4889166u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4889171u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4889172u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4889186u,4889181u);r4=p;pc=t;goto out;}
L4a9a62:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),4889188u);
if(!zf)goto L4a9ac2;
L4a9a6a:steps+=3;
r0=LD(u32,4,(4u+r6),4889194u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9a8d;
L4a9a71:steps+=11;
r1=LD(u32,4,(8u+r6),4889201u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889211u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889211u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9a92;
L4a9a8d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4889234u,4889229u);r4=p;pc=t;goto out;}
L4a9a92:steps+=4;
r0=LD(u32,4,(4u+r6),4889234u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4889237u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4889241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9aa4;
L4a9a9f:steps+=2;
r0=LD(u32,4,(32u+r0),4889247u);
goto L4a9aa7;
L4a9aa4:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9aa7:steps+=5;
r1=LD(u32,4,(24u+r4),4889255u);
r7=LD(u32,4,(0u+r1),4889259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889261u);r4=p;}
{u32 x=r7,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889270u,4889265u);r4=p;pc=t;goto out;}
L4a9ab6:steps+=5;
r1=LD(u32,4,(28u+r4),4889270u);
r2=LD(u32,4,(0u+r7),4889274u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889279u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4889282u,4889280u);r4=p;pc=t;goto out;}
L4a9ac2:steps+=4;
r7=LD(u32,4,(192u+r4),4889282u);
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a9ad5;
L4a9ad0:steps+=1;
r0=6u;
L4a9ad5:steps+=3;
{u32 x=LD(u32,4,(196u+r4),4889301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(176u+r4),4889309u);
if(!cf)goto L4a9aed;
L4a9ae6:steps+=1;
r1=(176u+r4);
L4a9aed:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889325u);r4=p;}
{u32 x=7355732u,p=r4-4;ST(u32,4,p,x,4889326u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4889331u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4889337u,4889332u);r4=p;pc=t;goto out;}
L4a9af9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9b6e;
L4a9b00:steps+=2;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9b6e;
L4a9b05:steps+=4;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9b6e;
L4a9b0f:steps+=3;
r0=LD(u32,4,(4u+r6),4889359u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9b32;
L4a9b16:steps+=11;
r1=LD(u32,4,(8u+r6),4889366u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889376u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889376u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9b37;
L4a9b32:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4889399u,4889394u);r4=p;pc=t;goto out;}
L4a9b37:steps+=4;
r0=LD(u32,4,(4u+r6),4889399u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4889402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4889406u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9b59;
L4a9b44:steps+=3;
r0=LD(u32,4,(32u+r0),4889412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889415u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889421u,4889416u);r4=p;pc=t;goto out;}
L4a9b4d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,4889424u);
goto L4a9de8;
L4a9b59:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889436u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889442u,4889437u);r4=p;pc=t;goto out;}
L4a9b62:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,4889445u);
goto L4a9de8;
L4a9b6e:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4889454u);r4=p;}
{u32 x=7355740u,p=r4-4;ST(u32,4,p,x,4889456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4889461u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4889462u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4889476u,4889471u);r4=p;pc=t;goto out;}
L4a9b84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9be7;
L4a9b88:steps+=3;
r0=LD(u32,4,(4u+r6),4889480u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9bab;
L4a9b8f:steps+=11;
r1=LD(u32,4,(8u+r6),4889487u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889497u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889497u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9bb0;
L4a9bab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4889520u,4889515u);r4=p;pc=t;goto out;}
L4a9bb0:steps+=4;
r0=LD(u32,4,(4u+r6),4889520u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4889523u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4889527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9bd2;
L4a9bbd:steps+=3;
r0=LD(u32,4,(32u+r0),4889533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889536u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889542u,4889537u);r4=p;pc=t;goto out;}
L4a9bc6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4889545u);
goto L4a9de8;
L4a9bd2:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889557u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889563u,4889558u);r4=p;pc=t;goto out;}
L4a9bdb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4889566u);
goto L4a9de8;
L4a9be7:steps+=7;
r0=LD(u32,4,(192u+r4),4889575u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4889582u);r4=p;}
{u32 x=7355748u,p=r4-4;ST(u32,4,p,x,4889584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889589u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4889590u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4889604u,4889599u);r4=p;pc=t;goto out;}
L4a9c04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9c67;
L4a9c08:steps+=3;
r0=LD(u32,4,(4u+r6),4889608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9c2b;
L4a9c0f:steps+=11;
r1=LD(u32,4,(8u+r6),4889615u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889625u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9c30;
L4a9c2b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4889648u,4889643u);r4=p;pc=t;goto out;}
L4a9c30:steps+=4;
r0=LD(u32,4,(4u+r6),4889648u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4889651u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4889655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9c52;
L4a9c3d:steps+=3;
r0=LD(u32,4,(32u+r0),4889661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889664u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889670u,4889665u);r4=p;pc=t;goto out;}
L4a9c46:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4889673u);
goto L4a9de8;
L4a9c52:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889685u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889691u,4889686u);r4=p;pc=t;goto out;}
L4a9c5b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4889694u);
goto L4a9de8;
L4a9c67:steps+=7;
r1=LD(u32,4,(192u+r4),4889703u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4889710u);r4=p;}
{u32 x=7355756u,p=r4-4;ST(u32,4,p,x,4889712u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4889717u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4889718u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4889732u,4889727u);r4=p;pc=t;goto out;}
L4a9c84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9ce7;
L4a9c88:steps+=3;
r0=LD(u32,4,(4u+r6),4889736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9cab;
L4a9c8f:steps+=11;
r1=LD(u32,4,(8u+r6),4889743u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889753u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9cb0;
L4a9cab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4889776u,4889771u);r4=p;pc=t;goto out;}
L4a9cb0:steps+=4;
r0=LD(u32,4,(4u+r6),4889776u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4889779u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4889783u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9cd2;
L4a9cbd:steps+=3;
r0=LD(u32,4,(32u+r0),4889789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889792u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889798u,4889793u);r4=p;pc=t;goto out;}
L4a9cc6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,4889801u);
goto L4a9de8;
L4a9cd2:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889813u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889819u,4889814u);r4=p;pc=t;goto out;}
L4a9cdb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,4889822u);
goto L4a9de8;
L4a9ce7:steps+=7;
r2=LD(u32,4,(192u+r4),4889831u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4889838u);r4=p;}
{u32 x=7355800u,p=r4-4;ST(u32,4,p,x,4889840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4889845u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4889846u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4889860u,4889855u);r4=p;pc=t;goto out;}
L4a9d04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9d12;
L4a9d08:steps+=2;
ST(u8,1,(30u+r4),1u,4889864u);
goto L4a9de8;
L4a9d12:steps+=7;
r0=LD(u32,4,(192u+r4),4889874u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4889881u);r4=p;}
{u32 x=7355812u,p=r4-4;ST(u32,4,p,x,4889883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4889889u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4889903u,4889898u);r4=p;pc=t;goto out;}
L4a9d2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9d3d;
L4a9d33:steps+=2;
ST(u8,1,(31u+r4),1u,4889907u);
goto L4a9de8;
L4a9d3d:steps+=3;
r6=7355676u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4889934u,4889929u);r4=p;pc=t;goto out;}
L4a9d4e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9d8b;
L4a9d52:steps+=3;
r7=LD(u32,4,(20u+r4),4889938u);
r6=LD(u32,4,(16u+r4),4889942u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4889951u,4889946u);r4=p;pc=t;goto out;}
L4a9d5f:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4889954u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9d6d;
L4a9d68:steps+=2;
r0=LD(u32,4,(4u+r0),4889960u);
goto L4a9d70;
L4a9d6d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9d70:steps+=3;
r6=LD(u32,4,(24u+r4),4889968u);
r7=LD(u32,4,(0u+r6),4889972u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a9d79:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889977u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4889983u,4889978u);r4=p;pc=t;goto out;}
L4a9d7f:steps+=5;
r2=LD(u32,4,(0u+r7),4889983u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889988u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4889993u,4889991u);r4=p;pc=t;goto out;}
L4a9d89:steps+=1;
goto L4a9de4;
L4a9d8b:steps+=3;
r6=7355824u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890012u,4890007u);r4=p;pc=t;goto out;}
L4a9d9c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9e5e;
L4a9da4:steps+=3;
r7=LD(u32,4,(20u+r4),4890020u);
r6=LD(u32,4,(16u+r4),4890024u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890033u,4890028u);r4=p;pc=t;goto out;}
L4a9db1:steps+=4;
r3=r0;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(144u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4890050u,4890045u);r4=p;pc=t;goto out;}
L4a9dc2:steps+=4;
r6=7355572u;
r1=r0;
ST(u8,1,(216u+r4),2u,4890057u);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890070u,4890065u);r4=p;pc=t;goto out;}
L4a9dd6:steps+=3;
r1=LD(u32,4,(24u+r4),4890070u);
ST(u8,1,(69u+r1),((r0>>0)&255u),4890074u);
r1=r7;
L4a9ddf:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4890084u,4890079u);r4=p;pc=t;goto out;}
L4a9de4:steps+=1;
r6=LD(u32,4,(16u+r4),4890084u);
L4a9de8:steps+=3;
ST(u32,4,(216u+r4),4294967295u,4890088u);
{u32 x=LD(u32,4,(196u+r4),4890099u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9e0d;
L4a9dfd:steps+=3;
r1=LD(u32,4,(176u+r4),4890109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4890116u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4890122u,4890117u);r4=p;pc=t;goto out;}
L4a9e0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9e0d:steps+=8;
r7=LD(u32,4,(20u+r4),4890125u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
ST(u32,4,(196u+r4),15u,4890134u);
ST(u32,4,(192u+r4),0u,4890145u);
ST(u8,1,(176u+r4),0u,4890156u);
ST(u32,4,(20u+r4),r7,4890164u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4890173u,4890168u);r4=p;pc=t;goto out;}
L4a9e3d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4888887u;goto out_flags;}goto L4a9937;}
L4a9e45:steps+=3;
{u32 x=LD(u8,1,(30u+r4),4890181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4890186u);
if(zf)goto L4aa240;
L4a9e54:steps+=3;
r2=LD(u32,4,(0u+r6),4890196u);
r2=LD(u32,4,(32u+r2),4890198u);
goto L4aa24c;
L4a9e5e:steps+=3;
r6=7355836u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890223u,4890218u);r4=p;pc=t;goto out;}
L4a9e6f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9eb0;
L4a9e73:steps+=3;
r7=LD(u32,4,(20u+r4),4890227u);
r6=LD(u32,4,(16u+r4),4890231u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890240u,4890235u);r4=p;pc=t;goto out;}
L4a9e80:steps+=4;
r3=r0;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(116u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4890254u,4890249u);r4=p;pc=t;goto out;}
L4a9e8e:steps+=4;
r6=7355572u;
r1=r0;
ST(u8,1,(216u+r4),3u,4890261u);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890274u,4890269u);r4=p;pc=t;goto out;}
L4a9ea2:steps+=4;
r2=LD(u32,4,(24u+r4),4890274u);
ST(u8,1,(71u+r2),((r0>>0)&255u),4890278u);
r1=r7;
{if(steps>=X->end){pc=4890079u;goto out_flags;}goto L4a9ddf;}
L4a9eb0:steps+=3;
r6=7355852u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890305u,4890300u);r4=p;pc=t;goto out;}
L4a9ec1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9f01;
L4a9ec5:steps+=3;
r7=LD(u32,4,(20u+r4),4890309u);
r6=LD(u32,4,(16u+r4),4890313u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890322u,4890317u);r4=p;pc=t;goto out;}
L4a9ed2:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9ee0;
L4a9edb:steps+=2;
r0=LD(u32,4,(4u+r0),4890331u);
goto L4a9ee3;
L4a9ee0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9ee3:steps+=3;
r6=LD(u32,4,(24u+r4),4890339u);
r7=LD(u32,4,(0u+r6),4890343u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a9eec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890348u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890354u,4890349u);r4=p;pc=t;goto out;}
L4a9ef2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890357u);r4=p;}
r0=LD(u32,4,(0u+r7),4890358u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4890364u,4890362u);r4=p;pc=t;goto out;}
L4a9efc:steps+=1;
{if(steps>=X->end){pc=4890084u;goto out_flags;}goto L4a9de4;}
L4a9f01:steps+=3;
r6=7355860u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890386u,4890381u);r4=p;pc=t;goto out;}
L4a9f12:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9f4e;
L4a9f16:steps+=3;
r7=LD(u32,4,(20u+r4),4890390u);
r6=LD(u32,4,(16u+r4),4890394u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890403u,4890398u);r4=p;pc=t;goto out;}
L4a9f23:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890406u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9f3d;
L4a9f2c:steps+=5;
r6=LD(u32,4,(24u+r4),4890412u);
r7=LD(u32,4,(0u+r6),4890416u);
r0=LD(u32,4,(4u+r0),4890418u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4889977u;goto out_flags;}goto L4a9d79;}
L4a9f3d:steps+=5;
r6=LD(u32,4,(24u+r4),4890429u);
r7=LD(u32,4,(0u+r6),4890433u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4889977u;goto out_flags;}goto L4a9d79;}
L4a9f4e:steps+=3;
r6=7355868u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890463u,4890458u);r4=p;pc=t;goto out;}
L4a9f5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9f9b;
L4a9f63:steps+=3;
r7=LD(u32,4,(20u+r4),4890467u);
r6=LD(u32,4,(16u+r4),4890471u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890480u,4890475u);r4=p;pc=t;goto out;}
L4a9f70:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890483u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9f8a;
L4a9f79:steps+=5;
r6=LD(u32,4,(24u+r4),4890489u);
r7=LD(u32,4,(0u+r6),4890493u);
r0=LD(u32,4,(4u+r0),4890495u);
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4890348u;goto out_flags;}goto L4a9eec;}
L4a9f8a:steps+=5;
r6=LD(u32,4,(24u+r4),4890506u);
r7=LD(u32,4,(0u+r6),4890510u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4890348u;goto out_flags;}goto L4a9eec;}
L4a9f9b:steps+=3;
r6=7355880u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890540u,4890535u);r4=p;pc=t;goto out;}
L4a9fac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9ff0;
L4a9fb0:steps+=3;
r7=LD(u32,4,(20u+r4),4890544u);
r6=LD(u32,4,(16u+r4),4890548u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890557u,4890552u);r4=p;pc=t;goto out;}
L4a9fbd:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890560u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9fdb;
L4a9fc6:steps+=3;
r0=LD(u32,4,(4u+r0),4890566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890569u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890575u,4890570u);r4=p;pc=t;goto out;}
L4a9fcf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,4890578u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4a9fdb:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890590u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890596u,4890591u);r4=p;pc=t;goto out;}
L4a9fe4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,4890599u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4a9ff0:steps+=3;
r6=7355892u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890625u,4890620u);r4=p;pc=t;goto out;}
L4aa001:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa045;
L4aa005:steps+=3;
r7=LD(u32,4,(20u+r4),4890629u);
r6=LD(u32,4,(16u+r4),4890633u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890642u,4890637u);r4=p;pc=t;goto out;}
L4aa012:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890645u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa030;
L4aa01b:steps+=3;
r0=LD(u32,4,(4u+r0),4890651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890654u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890660u,4890655u);r4=p;pc=t;goto out;}
L4aa024:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,4890663u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa030:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890675u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890681u,4890676u);r4=p;pc=t;goto out;}
L4aa039:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,4890684u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa045:steps+=3;
r6=7355900u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890710u,4890705u);r4=p;pc=t;goto out;}
L4aa056:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa090;
L4aa05a:steps+=3;
r7=LD(u32,4,(20u+r4),4890714u);
r6=LD(u32,4,(16u+r4),4890718u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890727u,4890722u);r4=p;pc=t;goto out;}
L4aa067:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890730u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa075;
L4aa070:steps+=2;
r0=LD(u32,4,(4u+r0),4890736u);
goto L4aa078;
L4aa075:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aa078:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890744u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4890750u,4890745u);r4=p;pc=t;goto out;}
L4aa07e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4890750u;if(X->exec(X->cpu,10,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4890750u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4890759u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4890759u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa090:steps+=3;
r6=7355912u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890785u,4890780u);r4=p;pc=t;goto out;}
L4aa0a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa0e5;
L4aa0a5:steps+=3;
r7=LD(u32,4,(20u+r4),4890789u);
r6=LD(u32,4,(16u+r4),4890793u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890802u,4890797u);r4=p;pc=t;goto out;}
L4aa0b2:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890805u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa0d0;
L4aa0bb:steps+=3;
r0=LD(u32,4,(4u+r0),4890811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890814u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890820u,4890815u);r4=p;pc=t;goto out;}
L4aa0c4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,4890823u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa0d0:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890835u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890841u,4890836u);r4=p;pc=t;goto out;}
L4aa0d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,4890844u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa0e5:steps+=3;
r6=7355924u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890870u,4890865u);r4=p;pc=t;goto out;}
L4aa0f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa13a;
L4aa0fa:steps+=3;
r7=LD(u32,4,(20u+r4),4890874u);
r6=LD(u32,4,(16u+r4),4890878u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890887u,4890882u);r4=p;pc=t;goto out;}
L4aa107:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa125;
L4aa110:steps+=3;
r0=LD(u32,4,(4u+r0),4890896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890899u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890905u,4890900u);r4=p;pc=t;goto out;}
L4aa119:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r0,4890908u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa125:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890920u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4890926u,4890921u);r4=p;pc=t;goto out;}
L4aa12e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r0,4890929u);
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa13a:steps+=3;
r6=7355936u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4890955u,4890950u);r4=p;pc=t;goto out;}
L4aa14b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa192;
L4aa14f:steps+=4;
r7=LD(u32,4,(20u+r4),4890959u);
r6=LD(u32,4,(16u+r4),4890963u);
ST(u8,1,(29u+r4),1u,4890967u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4890977u,4890972u);r4=p;pc=t;goto out;}
L4aa161:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4890980u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa16f;
L4aa16a:steps+=2;
r0=LD(u32,4,(4u+r0),4890986u);
goto L4aa172;
L4aa16f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aa172:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890994u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4891000u,4890995u);r4=p;pc=t;goto out;}
L4aa178:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891000u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891004u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891004u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4891011u;if(X->exec(X->cpu,17,70239902587736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891017u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891017u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa192:steps+=3;
r6=7355944u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4891043u,4891038u);r4=p;pc=t;goto out;}
L4aa1a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa1e7;
L4aa1a7:steps+=3;
r7=LD(u32,4,(20u+r4),4891047u);
r6=LD(u32,4,(16u+r4),4891051u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4891060u,4891055u);r4=p;pc=t;goto out;}
L4aa1b4:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4891063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa1d2;
L4aa1bd:steps+=3;
r0=LD(u32,4,(4u+r0),4891069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891072u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4891078u,4891073u);r4=p;pc=t;goto out;}
L4aa1c6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891078u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa1d2:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891093u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4891099u,4891094u);r4=p;pc=t;goto out;}
L4aa1db:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891099u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891099u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa1e7:steps+=3;
r6=7355952u;
r1=(172u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4891128u,4891123u);r4=p;pc=t;goto out;}
L4aa1f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4890084u;goto out_flags;}goto L4a9de4;}
L4aa200:steps+=3;
r7=LD(u32,4,(20u+r4),4891136u);
r6=LD(u32,4,(16u+r4),4891140u);
{u32 t=4490960u,p=r4-4;ST(u32,4,p,4891149u,4891144u);r4=p;pc=t;goto out;}
L4aa20d:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4891152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa22b;
L4aa216:steps+=3;
r0=LD(u32,4,(4u+r0),4891158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891161u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4891167u,4891162u);r4=p;pc=t;goto out;}
L4aa21f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891167u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891167u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa22b:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891182u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4891188u,4891183u);r4=p;pc=t;goto out;}
L4aa234:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891188u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891188u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4890088u;goto out_flags;}goto L4a9de8;}
L4aa240:steps+=2;
{u32 x=LD(u8,1,(31u+r4),4891200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa270;
L4aa247:steps+=2;
r2=LD(u32,4,(0u+r6),4891207u);
r2=LD(u32,4,(40u+r2),4891209u);
L4aa24c:steps+=12;
r1=LD(u32,4,(56u+r4),4891212u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4891221u);
r1=LD(u32,4,(76u+r4),4891223u);
ST(u32,4,(4u+r0),r1,4891227u);
r1=LD(u32,4,(80u+r4),4891230u);
ST(u32,4,(8u+r0),r1,4891234u);
r1=LD(u32,4,(84u+r4),4891237u);
ST(u32,4,(12u+r0),r1,4891241u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4891248u,4891246u);r4=p;pc=t;goto out;}
L4aa270:steps+=3;
r0=LD(u32,4,(76u+r4),4891248u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa292;
L4aa279:steps+=7;
r2=LD(u32,4,(0u+r6),4891257u);
r7=LD(u32,4,(72u+r4),4891259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891263u);r4=p;}
r0=LD(u32,4,(20u+r2),4891264u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4891267u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4891272u,4891270u);r4=p;pc=t;goto out;}
L4aa288:steps+=5;
r2=LD(u32,4,(0u+r6),4891272u);
r0=LD(u32,4,(84u+r2),4891274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4891277u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4891282u,4891280u);r4=p;pc=t;goto out;}
L4aa292:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891282u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891284u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891288u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891290u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891292u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891292u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa2de;
L4aa2a3:steps+=3;
ST(u8,1,(112u+r4),1u,4891299u);
r1=LD(u32,4,(112u+r6),4891304u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4891312u,4891307u);r4=p;pc=t;goto out;}
L4aa2b0:steps+=4;
ST(u32,4,(36u+r4),r0,4891312u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891316u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891320u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891320u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4891327u,4891322u);r4=p;pc=t;goto out;}
L4aa2bf:steps+=3;
ST(u32,4,(104u+r4),r0,4891327u);
r1=LD(u32,4,(112u+r6),4891331u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4891339u,4891334u);r4=p;pc=t;goto out;}
L4aa2cb:steps+=3;
ST(u32,4,(36u+r4),r0,4891339u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891343u;if(X->exec(X->cpu,42,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891343u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4891352u,4891347u);r4=p;pc=t;goto out;}
L4aa2d8:steps+=2;
ST(u32,4,(108u+r4),r0,4891352u);
goto L4aa2e0;
L4aa2de:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891358u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891358u;}LOAD_REGS;LOAD_FLAGS;
L4aa2e0:steps+=3;
r1=LD(u32,4,(80u+r4),4891360u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aa2fd;
L4aa2e8:steps+=3;
r0=LD(u32,4,(44u+r4),4891368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aa2fd;
L4aa2f0:steps+=3;
ST(u8,1,(112u+r4),1u,4891376u);
ST(u32,4,(104u+r4),r0,4891381u);
ST(u32,4,(108u+r4),r1,4891385u);
L4aa2fd:steps+=2;
{u32 x=LD(u8,1,(29u+r4),4891389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa380;
L4aa304:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891396u;if(X->exec(X->cpu,3,70171183111400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891402u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891404u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891408u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891410u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891412u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891412u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4891417u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891417u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L4aa337;
L4aa321:steps+=3;
r1=LD(u32,4,(112u+r6),4891425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891428u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891428u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4891435u,4891430u);r4=p;pc=t;goto out;}
L4aa32b:steps+=4;
ST(u32,4,(44u+r4),r0,4891435u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891439u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891439u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891443u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891443u;}LOAD_REGS;LOAD_FLAGS;
goto L4aa339;
L4aa337:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891447u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4891447u;}LOAD_REGS;LOAD_FLAGS;
L4aa339:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891449u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891453u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891457u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891459u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891461u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4aa360;
L4aa34c:steps+=3;
r1=LD(u32,4,(112u+r6),4891468u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891471u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891471u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4891478u,4891473u);r4=p;pc=t;goto out;}
L4aa356:steps+=3;
ST(u32,4,(48u+r4),r0,4891478u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891482u;if(X->exec(X->cpu,42,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891482u;}LOAD_REGS;LOAD_FLAGS;
goto L4aa362;
L4aa360:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891488u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891488u;}LOAD_REGS;LOAD_FLAGS;
L4aa362:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891490u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891490u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(113u+r4),1u,4891494u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891499u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891499u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(112u+r4),0u,4891503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891508u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891512u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891516u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891516u;}LOAD_REGS;LOAD_FLAGS;
L4aa380:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4aa382:steps+=5;
r1=LD(u32,4,(24u+r4),4891522u);
r2=LD(u32,4,(0u+r1),4891526u);
r0=LD(u32,4,(8u+r2),4891528u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4891531u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4891534u,4891532u);r4=p;pc=t;goto out;}
L4aa38e:steps+=8;
r1=LD(u32,4,(52u+r4),4891534u);
r1=LD(u32,4,(244u+r1),4891538u);
r2=LD(u32,4,(0u+r1),4891544u);
r2=LD(u32,4,(36u+r2),4891546u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4891549u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891555u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4891558u,4891556u);r4=p;pc=t;goto out;}
L4aa3a6:steps+=9;
r1=LD(u32,4,(208u+r4),4891558u);
ST(u32,4,(0u+X->fs),r1,4891565u);
{u32 x=LD(u32,4,r4,4891572u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4891573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4891574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4891575u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),4891576u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4891590u,4891585u);r4=p;pc=t;goto out;}
L4aa3c6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4891592u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4891593u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aa3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4891600u:goto L4aa3d0;
case 4891657u:goto L4aa409;
case 4891679u:goto L4aa41f;
case 4891693u:goto L4aa42d;
case 4891714u:goto L4aa442;
case 4891723u:goto L4aa44b;
case 4891730u:goto L4aa452;
case 4891739u:goto L4aa45b;
case 4891764u:goto L4aa474;
case 4891778u:goto L4aa482;
case 4891797u:goto L4aa495;
case 4891804u:goto L4aa49c;
case 4891815u:goto L4aa4a7;
case 4891834u:goto L4aa4ba;
case 4891842u:goto L4aa4c2;
case 4891855u:goto L4aa4cf;
case 4891865u:goto L4aa4d9;
case 4891870u:goto L4aa4de;
case 4891877u:goto L4aa4e5;
case 4891886u:goto L4aa4ee;
case 4891899u:goto L4aa4fb;
case 4891913u:goto L4aa509;
case 4891922u:goto L4aa512;
case 4891929u:goto L4aa519;
case 4891940u:goto L4aa524;
case 4891949u:goto L4aa52d;
case 4891962u:goto L4aa53a;
case 4891965u:goto L4aa53d;
case 4891973u:goto L4aa545;
case 4891979u:goto L4aa54b;
case 4891990u:goto L4aa556;
case 4892004u:goto L4aa564;
case 4892012u:goto L4aa56c;
case 4892033u:goto L4aa581;
case 4892040u:goto L4aa588;
case 4892049u:goto L4aa591;
case 4892073u:goto L4aa5a9;
case 4892087u:goto L4aa5b7;
case 4892107u:goto L4aa5cb;
case 4892114u:goto L4aa5d2;
case 4892125u:goto L4aa5dd;
case 4892145u:goto L4aa5f1;
case 4892160u:goto L4aa600;
case 4892181u:goto L4aa615;
case 4892201u:goto L4aa629;
case 4892217u:goto L4aa639;
case 4892233u:goto L4aa649;
case 4892254u:goto L4aa65e;
case 4892261u:goto L4aa665;
case 4892270u:goto L4aa66e;
case 4892295u:goto L4aa687;
case 4892309u:goto L4aa695;
case 4892325u:goto L4aa6a5;
case 4892332u:goto L4aa6ac;
case 4892343u:goto L4aa6b7;
case 4892359u:goto L4aa6c7;
case 4892374u:goto L4aa6d6;
case 4892399u:goto L4aa6ef;
case 4892415u:goto L4aa6ff;
case 4892431u:goto L4aa70f;
case 4892439u:goto L4aa717;
case 4892445u:goto L4aa71d;
case 4892448u:goto L4aa720;
case 4892458u:goto L4aa72a;
case 4892473u:goto L4aa739;
case 4892477u:goto L4aa73d;
case 4892492u:goto L4aa74c;
case 4892497u:goto L4aa751;
case 4892511u:goto L4aa75f;
case 4892516u:goto L4aa764;
case 4892525u:goto L4aa76d;
default:goto out_flags;}
L4aa3d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4891600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4891606u);r4=p;}
{u32 x=7135528u,p=r4-4;ST(u32,4,p,x,4891608u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4891613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891619u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4891623u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4891624u);r4=p;}
r0=LD(u32,4,(7721152u),4891625u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891632u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4891637u);
r6=r1;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891649u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4891657u,4891652u);r4=p;pc=t;goto out;}
L4aa409:steps+=4;
ST(u32,4,(128u+r4),0u,4891657u);
r0=LD(u32,4,(292u+r6),4891668u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa42d;
L4aa41f:steps+=3;
r1=LD(u32,4,(96u+r6),4891679u);
ST(u32,4,(304u+r6),r1,4891682u);
goto L4aa54b;
L4aa42d:steps+=4;
r2=LD(u32,4,(244u+r6),4891693u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(288u+r2),4891702u);
if(!zf)goto L4aa4d9;
L4aa442:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aa54b;
L4aa44b:steps+=1;
{pc=LD(u32,4,(4892544u+(r0<<2)),4891723u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4aa452:steps+=2;
{u32 x=LD(u8,1,(184u+r6),4891730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa474;
L4aa45b:steps+=6;
r1=LD(u32,4,(104u+r6),4891739u);
r0=LD(u32,4,(176u+r6),4891742u);
{u32 x=r1,y=(LD(u32,4,(96u+r6),4891748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(304u+r6),r1,4891753u);
goto L4aa54b;
L4aa474:steps+=3;
r0=LD(u32,4,(160u+r6),4891764u);
r1=LD(u32,4,(112u+r0),4891770u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4891778u,4891773u);r4=p;pc=t;goto out;}
L4aa482:steps+=5;
r1=LD(u32,4,(104u+r6),4891778u);
{u32 x=r1,y=(LD(u32,4,(96u+r6),4891781u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(304u+r6),r1,4891786u);
goto L4aa54b;
L4aa495:steps+=3;
r0=LD(u32,4,(120u+r6),4891797u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4aa4a7;
L4aa49c:steps+=2;
r1=LD(u32,4,(188u+r6),4891804u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4891815u,4891810u);r4=p;pc=t;goto out;}
L4aa4a7:steps+=5;
r2=LD(u32,4,(104u+r6),4891815u);
{u32 x=r2,y=(LD(u32,4,(96u+r6),4891818u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(304u+r6),r2,4891823u);
goto L4aa54b;
L4aa4ba:steps+=2;
r0=LD(u32,4,(96u+r6),4891834u);
goto L4aa545;
L4aa4c2:steps+=4;
r1=LD(u32,4,(240u+r6),4891842u);
r2=LD(u32,4,(0u+r1),4891848u);
r0=LD(u32,4,(124u+r2),4891850u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4891855u,4891853u);r4=p;pc=t;goto out;}
L4aa4cf:steps+=4;
r1=LD(u32,4,(96u+r6),4891855u);
{u32 x=r1,y=(LD(u32,4,(104u+r6),4891858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa545;
L4aa4d9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aa54b;
L4aa4de:steps+=1;
{pc=LD(u32,4,(4892560u+(r0<<2)),4891870u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4aa4e5:steps+=2;
{u32 x=LD(u8,1,(184u+r6),4891877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa4fb;
L4aa4ee:steps+=4;
r1=LD(u32,4,(176u+r6),4891886u);
r0=LD(u32,4,(104u+r6),4891892u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa53d;
L4aa4fb:steps+=3;
r0=LD(u32,4,(160u+r6),4891899u);
r1=LD(u32,4,(112u+r0),4891905u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4891913u,4891908u);r4=p;pc=t;goto out;}
L4aa509:steps+=4;
r1=r0;
r0=LD(u32,4,(104u+r6),4891915u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa53d;
L4aa512:steps+=3;
r0=LD(u32,4,(120u+r6),4891922u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4aa524;
L4aa519:steps+=2;
r1=LD(u32,4,(188u+r6),4891929u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4891940u,4891935u);r4=p;pc=t;goto out;}
L4aa524:steps+=4;
r1=r0;
r0=LD(u32,4,(104u+r6),4891942u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa53d;
L4aa52d:steps+=4;
r1=LD(u32,4,(240u+r6),4891949u);
r2=LD(u32,4,(0u+r1),4891955u);
r0=LD(u32,4,(124u+r2),4891957u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4891962u,4891960u);r4=p;pc=t;goto out;}
L4aa53a:steps+=1;
{u32 x=r0,y=(LD(u32,4,(104u+r6),4891962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aa53d:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r6),4891970u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aa545:steps+=1;
ST(u32,4,(304u+r6),r0,4891973u);
L4aa54b:steps+=3;
r0=LD(u32,4,(296u+r6),4891979u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa564;
L4aa556:steps+=3;
r1=LD(u32,4,(100u+r6),4891990u);
ST(u32,4,(308u+r6),r1,4891993u);
goto L4aa71d;
L4aa564:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa649;
L4aa56c:steps+=4;
r2=LD(u32,4,(244u+r6),4892012u);
r0=LD(u32,4,(288u+r2),4892018u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aa71d;
L4aa581:steps+=1;
{pc=LD(u32,4,(4892576u+(r0<<2)),4892033u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4aa588:steps+=2;
{u32 x=LD(u8,1,(184u+r6),4892040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa5a9;
L4aa591:steps+=8;
r1=LD(u32,4,(180u+r6),4892049u);
r0=LD(u32,4,(108u+r6),4892055u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),4892065u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa717;
L4aa5a9:steps+=3;
r0=LD(u32,4,(160u+r6),4892073u);
r1=LD(u32,4,(112u+r0),4892079u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4892087u,4892082u);r4=p;pc=t;goto out;}
L4aa5b7:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r6),4892089u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),4892099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa717;
L4aa5cb:steps+=3;
r0=LD(u32,4,(124u+r6),4892107u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4aa5dd;
L4aa5d2:steps+=2;
r1=LD(u32,4,(188u+r6),4892114u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4892125u,4892120u);r4=p;pc=t;goto out;}
L4aa5dd:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r6),4892127u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),4892137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa717;
L4aa5f1:steps+=3;
r1=LD(u32,4,(128u+r6),4892145u);
r0=(12u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4892160u,4892155u);r4=p;pc=t;goto out;}
L4aa600:steps+=8;
r2=LD(u32,4,(104u+r6),4892160u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4892163u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4892165u);r4=p;}
r1=(132u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892173u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892175u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4892181u,4892176u);r4=p;pc=t;goto out;}
L4aa615:steps+=8;
r1=LD(u32,4,(108u+r6),4892181u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),4892193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa717;
L4aa629:steps+=4;
r1=LD(u32,4,(240u+r6),4892201u);
r2=LD(u32,4,(0u+r1),4892207u);
r0=LD(u32,4,(128u+r2),4892209u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4892217u,4892215u);r4=p;pc=t;goto out;}
L4aa639:steps+=6;
{u32 x=r0,y=(LD(u32,4,(108u+r6),4892217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),4892225u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4aa717;
L4aa649:steps+=4;
r1=LD(u32,4,(244u+r6),4892233u);
r0=LD(u32,4,(288u+r1),4892239u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aa71d;
L4aa65e:steps+=1;
{pc=LD(u32,4,(4892592u+(r0<<2)),4892254u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4aa665:steps+=2;
{u32 x=LD(u8,1,(184u+r6),4892261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa687;
L4aa66e:steps+=6;
r1=LD(u32,4,(108u+r6),4892270u);
r0=LD(u32,4,(180u+r6),4892273u);
{u32 x=r1,y=(LD(u32,4,(100u+r6),4892279u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(308u+r6),r1,4892284u);
goto L4aa71d;
L4aa687:steps+=3;
r2=LD(u32,4,(160u+r6),4892295u);
r1=LD(u32,4,(112u+r2),4892301u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4892309u,4892304u);r4=p;pc=t;goto out;}
L4aa695:steps+=5;
r1=LD(u32,4,(108u+r6),4892309u);
{u32 x=r1,y=(LD(u32,4,(100u+r6),4892312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(308u+r6),r1,4892317u);
goto L4aa71d;
L4aa6a5:steps+=3;
r0=LD(u32,4,(124u+r6),4892325u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4aa6b7;
L4aa6ac:steps+=2;
r1=LD(u32,4,(188u+r6),4892332u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4892343u,4892338u);r4=p;pc=t;goto out;}
L4aa6b7:steps+=5;
r2=LD(u32,4,(108u+r6),4892343u);
{u32 x=r2,y=(LD(u32,4,(100u+r6),4892346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(308u+r6),r2,4892351u);
goto L4aa71d;
L4aa6c7:steps+=3;
r1=LD(u32,4,(128u+r6),4892359u);
r0=(12u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4892374u,4892369u);r4=p;pc=t;goto out;}
L4aa6d6:steps+=9;
r1=LD(u32,4,(104u+r6),4892374u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4892377u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4892379u);r4=p;}
r0=(132u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892388u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892393u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4892399u,4892394u);r4=p;pc=t;goto out;}
L4aa6ef:steps+=5;
r1=LD(u32,4,(108u+r6),4892399u);
{u32 x=r1,y=(LD(u32,4,(100u+r6),4892402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(308u+r6),r1,4892407u);
goto L4aa71d;
L4aa6ff:steps+=4;
r1=LD(u32,4,(240u+r6),4892415u);
r2=LD(u32,4,(0u+r1),4892421u);
r0=LD(u32,4,(128u+r2),4892423u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4892431u,4892429u);r4=p;pc=t;goto out;}
L4aa70f:steps+=3;
r1=LD(u32,4,(100u+r6),4892431u);
{u32 x=r1,y=(LD(u32,4,(108u+r6),4892434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aa717:steps+=1;
ST(u32,4,(308u+r6),r0,4892439u);
L4aa71d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L4aa720:steps+=3;
r1=LD(u32,4,(212u+r6),4892448u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa764;
L4aa72a:steps+=5;
r0=LD(u32,4,(216u+r6),4892458u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aa764;
L4aa739:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa74c;
L4aa73d:steps+=5;
r0=LD(u32,4,(216u+r6),4892477u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa751;
L4aa74c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4892497u,4892492u);r4=p;pc=t;goto out;}
L4aa751:steps+=3;
r2=LD(u32,4,(212u+r6),4892497u);
r1=LD(u32,4,(0u+r2+(r7<<2)),4892503u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4892511u,4892506u);r4=p;pc=t;goto out;}
L4aa75f:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4892448u;goto out_flags;}goto L4aa720;}
L4aa764:steps+=2;
r1=(12u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4892525u,4892520u);r4=p;pc=t;goto out;}
L4aa76d:steps+=8;
r1=LD(u32,4,(120u+r4),4892525u);
ST(u32,4,(0u+X->fs),r1,4892529u);
{u32 x=LD(u32,4,r4,4892536u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4892537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892538u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4892541u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4892542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aa7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4892608u:goto L4aa7c0;
case 4892634u:goto L4aa7da;
case 4892647u:goto L4aa7e7;
case 4892654u:goto L4aa7ee;
case 4892672u:goto L4aa800;
case 4892681u:goto L4aa809;
case 4892705u:goto L4aa821;
case 4892714u:goto L4aa82a;
case 4892735u:goto L4aa83f;
case 4892744u:goto L4aa848;
case 4892768u:goto L4aa860;
case 4892777u:goto L4aa869;
case 4892784u:goto L4aa870;
case 4892794u:goto L4aa87a;
case 4892807u:goto L4aa887;
case 4892816u:goto L4aa890;
case 4892825u:goto L4aa899;
case 4892842u:goto L4aa8aa;
case 4892855u:goto L4aa8b7;
case 4892864u:goto L4aa8c0;
case 4892881u:goto L4aa8d1;
case 4892894u:goto L4aa8de;
case 4892903u:goto L4aa8e7;
case 4892929u:goto L4aa901;
case 4892938u:goto L4aa90a;
case 4892964u:goto L4aa924;
default:goto out_flags;}
L4aa7c0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4892612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892613u);r4=p;}
r7=LD(u32,4,(32u+r4),4892614u);
r0=LD(u32,4,(0u+r7),4892618u);
r2=LD(u32,4,(112u+r0),4892620u);
r6=r1;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892629u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4892634u,4892632u);r4=p;pc=t;goto out;}
L4aa7da:steps+=3;
r0=LD(u32,4,(36u+r4),4892634u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aa924;
L4aa7e7:steps+=1;
{pc=LD(u32,4,(4892976u+(r0<<2)),4892647u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4aa7ee:steps+=7;
r1=LD(u32,4,(12u+r4),4892654u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),4892658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r6),4892662u);
r2=LD(u32,4,(64u+r0),4892664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892667u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4892672u,4892670u);r4=p;pc=t;goto out;}
L4aa800:steps+=5;
{u32 x=LD(u32,4,r4,4892672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892674u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892678u);r4+=16;goto out;}
L4aa809:steps+=9;
r1=LD(u32,4,(12u+r4),4892681u);
r2=LD(u32,4,(20u+r4),4892685u);
r0=LD(u32,4,(0u+r6),4892689u);
r0=LD(u32,4,(64u+r0),4892691u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),4892696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892702u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4892705u,4892703u);r4=p;pc=t;goto out;}
L4aa821:steps+=5;
{u32 x=LD(u32,4,r4,4892705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892707u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892711u);r4+=16;goto out;}
L4aa82a:steps+=8;
r0=LD(u32,4,(16u+r4),4892714u);
{u32 x=r0,y=(LD(u32,4,(108u+r6),4892718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4892721u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),4892723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r2),4892727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892730u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4892735u,4892733u);r4=p;pc=t;goto out;}
L4aa83f:steps+=5;
{u32 x=LD(u32,4,r4,4892735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892737u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892741u);r4+=16;goto out;}
L4aa848:steps+=9;
r1=LD(u32,4,(16u+r4),4892744u);
r2=LD(u32,4,(24u+r4),4892748u);
r0=LD(u32,4,(0u+r6),4892752u);
r0=LD(u32,4,(68u+r0),4892754u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),4892759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892765u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4892768u,4892766u);r4=p;pc=t;goto out;}
L4aa860:steps+=5;
{u32 x=LD(u32,4,r4,4892768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892770u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892774u);r4+=16;goto out;}
L4aa869:steps+=3;
r3=LD(u32,4,(40u+r4),4892777u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4892782u);r4=p;}
L4aa870:steps+=5;
r2=LD(u32,4,(0u+r6),4892784u);
r0=LD(u32,4,(100u+r2),4892786u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892789u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4892794u,4892792u);r4=p;pc=t;goto out;}
L4aa87a:steps+=7;
r2=LD(u32,4,(0u+r6),4892794u);
r0=LD(u32,4,(100u+r2),4892796u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892799u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4892800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892802u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4892807u,4892805u);r4=p;pc=t;goto out;}
L4aa887:steps+=5;
{u32 x=LD(u32,4,r4,4892807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892809u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892813u);r4+=16;goto out;}
L4aa890:steps+=4;
r3=LD(u32,4,(40u+r4),4892816u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892820u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4892821u);r4=p;}
{if(steps>=X->end){pc=4892784u;goto out_flags;}goto L4aa870;}
L4aa899:steps+=8;
r3=LD(u32,4,(40u+r4),4892825u);
r2=LD(u32,4,(0u+r6),4892829u);
r0=LD(u32,4,(100u+r2),4892831u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892834u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4892835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892837u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4892842u,4892840u);r4=p;pc=t;goto out;}
L4aa8aa:steps+=7;
r2=LD(u32,4,(0u+r6),4892842u);
r0=LD(u32,4,(100u+r2),4892844u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892847u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4892848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892850u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4892855u,4892853u);r4=p;pc=t;goto out;}
L4aa8b7:steps+=5;
{u32 x=LD(u32,4,r4,4892855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892857u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892861u);r4+=16;goto out;}
L4aa8c0:steps+=8;
r3=LD(u32,4,(40u+r4),4892864u);
r2=LD(u32,4,(0u+r6),4892868u);
r0=LD(u32,4,(100u+r2),4892870u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892873u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4892874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892876u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4892881u,4892879u);r4=p;pc=t;goto out;}
L4aa8d1:steps+=7;
r2=LD(u32,4,(0u+r6),4892881u);
r0=LD(u32,4,(100u+r2),4892883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892886u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4892887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892889u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4892894u,4892892u);r4=p;pc=t;goto out;}
L4aa8de:steps+=5;
{u32 x=LD(u32,4,r4,4892894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892896u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892900u);r4+=16;goto out;}
L4aa8e7:steps+=11;
r0=LD(u32,4,(20u+r4),4892903u);
{u32 x=r0,y=(LD(u32,4,(104u+r6),4892907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),4892910u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r7),4892915u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),4892920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892926u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4892929u,4892927u);r4=p;pc=t;goto out;}
L4aa901:steps+=5;
{u32 x=LD(u32,4,r4,4892929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892931u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892935u);r4+=16;goto out;}
L4aa90a:steps+=11;
r0=LD(u32,4,(24u+r4),4892938u);
{u32 x=r0,y=(LD(u32,4,(108u+r6),4892942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),4892945u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),4892952u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892958u);r4=p;}
r0=LD(u32,4,(68u+r7),4892959u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4892964u,4892962u);r4=p;pc=t;goto out;}
L4aa924:steps+=5;
{u32 x=LD(u32,4,r4,4892964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892966u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4892970u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aa960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893024u:goto L4aa960;
case 4893043u:goto L4aa973;
case 4893050u:goto L4aa97a;
case 4893066u:goto L4aa98a;
case 4893072u:goto L4aa990;
case 4893074u:goto L4aa992;
case 4893083u:goto L4aa99b;
case 4893097u:goto L4aa9a9;
case 4893105u:goto L4aa9b1;
case 4893107u:goto L4aa9b3;
case 4893116u:goto L4aa9bc;
case 4893127u:goto L4aa9c7;
case 4893139u:goto L4aa9d3;
case 4893161u:goto L4aa9e9;
case 4893168u:goto L4aa9f0;
case 4893175u:goto L4aa9f7;
case 4893191u:goto L4aaa07;
case 4893197u:goto L4aaa0d;
case 4893199u:goto L4aaa0f;
case 4893208u:goto L4aaa18;
case 4893222u:goto L4aaa26;
case 4893230u:goto L4aaa2e;
case 4893232u:goto L4aaa30;
case 4893244u:goto L4aaa3c;
case 4893255u:goto L4aaa47;
case 4893267u:goto L4aaa53;
case 4893289u:goto L4aaa69;
default:goto out_flags;}
L4aa960:steps+=9;
{u32 x=LD(u8,1,(12u+r4),4893024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893029u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4893030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893031u);r4=p;}
r6=LD(u32,4,(16u+r4),4893032u);
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4893038u);r4=p;}
r1=r6;
if(zf)goto L4aa9f0;
L4aa973:steps+=3;
r0=LD(u32,4,(0u+r6),4893043u);
r2=LD(u32,4,(116u+r0),4893045u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4893050u,4893048u);r4=p;pc=t;goto out;}
L4aa97a:steps+=6;
r5=LD(u32,4,(24u+r4),4893050u);
r7=r0;
r0=LD(u32,4,(0u+r5),4893056u);
r2=LD(u32,4,(116u+r0),4893059u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893066u,4893064u);r4=p;pc=t;goto out;}
L4aa98a:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if((sf^of))goto L4aa992;
L4aa990:steps+=1;
r7=r5;
L4aa992:steps+=4;
r0=LD(u32,4,(0u+r6),4893074u);
r2=LD(u32,4,(116u+r0),4893076u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893083u,4893081u);r4=p;pc=t;goto out;}
L4aa99b:steps+=5;
r2=LD(u32,4,(0u+r5),4893083u);
r2=LD(u32,4,(116u+r2),4893086u);
r1=r5;
ST(u32,4,(28u+r4),r0,4893091u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4893097u,4893095u);r4=p;pc=t;goto out;}
L4aa9a9:steps+=3;
r1=LD(u32,4,(28u+r4),4893097u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4aa9b3;
L4aa9b1:steps+=1;
r5=r6;
L4aa9b3:steps+=4;
r0=LD(u32,4,(0u+r7),4893107u);
r2=LD(u32,4,(124u+r0),4893109u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893116u,4893114u);r4=p;pc=t;goto out;}
L4aa9bc:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r7),4893118u);
r2=LD(u32,4,(116u+r0),4893120u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893127u,4893125u);r4=p;pc=t;goto out;}
L4aa9c7:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r5),4893129u);
r2=LD(u32,4,(116u+r0),4893132u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893139u,4893137u);r4=p;pc=t;goto out;}
L4aa9d3:steps+=11;
r7=LD(u32,4,(0u+r3),4893139u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(104u+r3),4893143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893155u);r4=p;}
r0=LD(u32,4,(64u+r7),4893156u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4893161u,4893159u);r4=p;pc=t;goto out;}
L4aa9e9:steps+=5;
{u32 x=LD(u32,4,r4,4893161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4893162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4893163u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4893164u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4893165u);r4+=16;goto out;}
L4aa9f0:steps+=3;
r2=LD(u32,4,(0u+r6),4893168u);
r0=LD(u32,4,(120u+r2),4893170u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4893175u,4893173u);r4=p;pc=t;goto out;}
L4aa9f7:steps+=6;
r5=LD(u32,4,(24u+r4),4893175u);
r2=LD(u32,4,(0u+r5),4893179u);
r7=r0;
r0=LD(u32,4,(120u+r2),4893184u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4893191u,4893189u);r4=p;pc=t;goto out;}
L4aaa07:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if((sf^of))goto L4aaa0f;
L4aaa0d:steps+=1;
r7=r5;
L4aaa0f:steps+=4;
r2=LD(u32,4,(0u+r6),4893199u);
r0=LD(u32,4,(120u+r2),4893201u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4893208u,4893206u);r4=p;pc=t;goto out;}
L4aaa18:steps+=5;
r2=LD(u32,4,(0u+r5),4893208u);
r2=LD(u32,4,(120u+r2),4893211u);
r1=r5;
ST(u32,4,(28u+r4),r0,4893216u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4893222u,4893220u);r4=p;pc=t;goto out;}
L4aaa26:steps+=3;
r1=LD(u32,4,(28u+r4),4893222u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4aaa30;
L4aaa2e:steps+=1;
r5=r6;
L4aaa30:steps+=4;
r0=LD(u32,4,(0u+r7),4893232u);
r2=LD(u32,4,(128u+r0),4893234u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893244u,4893242u);r4=p;pc=t;goto out;}
L4aaa3c:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r7),4893246u);
r2=LD(u32,4,(120u+r0),4893248u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893255u,4893253u);r4=p;pc=t;goto out;}
L4aaa47:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r5),4893257u);
r2=LD(u32,4,(120u+r0),4893260u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893267u,4893265u);r4=p;pc=t;goto out;}
L4aaa53:steps+=11;
r7=LD(u32,4,(0u+r3),4893267u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(108u+r3),4893271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893283u);r4=p;}
r0=LD(u32,4,(68u+r7),4893284u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4893289u,4893287u);r4=p;pc=t;goto out;}
L4aaa69:steps+=5;
{u32 x=LD(u32,4,r4,4893289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4893290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4893291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4893292u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4893293u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aaa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893296u:goto L4aaa70;
case 4893308u:goto L4aaa7c;
case 4893325u:goto L4aaa8d;
case 4893338u:goto L4aaa9a;
default:goto out_flags;}
L4aaa70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893296u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(288u+r6),4893299u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaa9a;
L4aaa7c:steps+=6;
r1=LD(u32,4,(160u+r6),4893308u);
r0=LD(u32,4,(0u+r1),4893314u);
r2=LD(u32,4,(28u+r1),4893316u);
r0=LD(u32,4,(84u+r0),4893319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893322u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4893325u,4893323u);r4=p;pc=t;goto out;}
L4aaa8d:steps+=2;
r1=LD(u32,4,(160u+r6),4893325u);
ST(u32,4,(56u+r1),0u,4893331u);
L4aaa9a:steps+=2;
{u32 x=LD(u32,4,r4,4893338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4893339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aaaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893344u:goto L4aaaa0;
case 4893356u:goto L4aaaac;
case 4893365u:goto L4aaab5;
case 4893380u:goto L4aaac4;
case 4893392u:goto L4aaad0;
case 4893402u:goto L4aaada;
case 4893417u:goto L4aaae9;
case 4893421u:goto L4aaaed;
case 4893436u:goto L4aaafc;
case 4893441u:goto L4aab01;
case 4893457u:goto L4aab11;
case 4893462u:goto L4aab16;
case 4893463u:goto L4aab17;
default:goto out_flags;}
L4aaaa0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893344u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(313u+r6),4893347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aab17;
L4aaaac:steps+=2;
{u32 x=LD(u32,4,(288u+r6),4893356u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaac4;
L4aaab5:steps+=5;
r1=LD(u32,4,(160u+r6),4893365u);
r0=LD(u32,4,(0u+r1),4893371u);
r2=LD(u32,4,(4u+r0),4893373u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4893376u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4893380u,4893378u);r4=p;pc=t;goto out;}
L4aaac4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4893380u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4aaad0;
L4aaad0:steps+=3;
r1=LD(u32,4,(212u+r6),4893392u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aab16;
L4aaada:steps+=5;
r0=LD(u32,4,(216u+r6),4893402u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aab16;
L4aaae9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aaafc;
L4aaaed:steps+=5;
r0=LD(u32,4,(216u+r6),4893421u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aab01;
L4aaafc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4893441u,4893436u);r4=p;pc=t;goto out;}
L4aab01:steps+=5;
r0=LD(u32,4,(212u+r6),4893441u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4893447u);
r2=LD(u32,4,(0u+r1),4893450u);
r0=LD(u32,4,(24u+r2),4893452u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4893457u,4893455u);r4=p;pc=t;goto out;}
L4aab11:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4893392u;goto out_flags;}goto L4aaad0;}
L4aab16:steps+=1;
{u32 x=LD(u32,4,r4,4893462u);r4+=4;r7=x;}
L4aab17:steps+=2;
{u32 x=LD(u32,4,r4,4893463u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4893464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893472u:goto L4aab20;
case 4893499u:goto L4aab3b;
case 4893511u:goto L4aab47;
case 4893519u:goto L4aab4f;
case 4893530u:goto L4aab5a;
case 4893535u:goto L4aab5f;
case 4893544u:goto L4aab68;
case 4893557u:goto L4aab75;
case 4893570u:goto L4aab82;
case 4893640u:goto L4aabc8;
case 4893642u:goto L4aabca;
case 4893648u:goto L4aabd0;
case 4893650u:goto L4aabd2;
case 4893677u:goto L4aabed;
case 4893680u:goto L4aabf0;
case 4893690u:goto L4aabfa;
case 4893705u:goto L4aac09;
case 4893709u:goto L4aac0d;
case 4893724u:goto L4aac1c;
case 4893729u:goto L4aac21;
case 4893746u:goto L4aac32;
case 4893751u:goto L4aac37;
default:goto out_flags;}
L4aab20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4893472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4893483u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(312u+r7),4893486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aac37;
L4aab3b:steps+=3;
{u32 x=LD(u8,1,(315u+r7),4893499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),4893506u);
if(zf)goto L4aab4f;
L4aab47:steps+=4;
r0=LD(u32,4,(0u+r7),4893511u);
r2=LD(u32,4,(12u+r0),4893513u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893516u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4893519u,4893517u);r4=p;pc=t;goto out;}
L4aab4f:steps+=3;
r0=LD(u32,4,(288u+r7),4893519u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4aabd2;
L4aab5a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4aabca;
L4aab5f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4aabed;
L4aab68:steps+=3;
r1=LD(u32,4,(128u+r7),4893544u);
r0=r3;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4893557u,4893552u);r4=p;pc=t;goto out;}
L4aab75:steps+=3;
r0=(192u+r7);
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4893570u,4893565u);r4=p;pc=t;goto out;}
L4aab82:steps+=21;
r1=LD(u32,4,(308u+r7),4893570u);
r0=LD(u32,4,(304u+r7),4893576u);
r2=LD(u32,4,(104u+r7),4893582u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4893585u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4893587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4893589u);r4=p;}
ST(u32,4,(32u+r4),r1,4893591u);
r1=LD(u32,4,(292u+r7),4893595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893601u);r4=p;}
ST(u32,4,(32u+r4),r0,4893602u);
r0=LD(u32,4,(108u+r7),4893606u);
ST(u32,4,(40u+r4),r2,4893609u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4893613u);r4=p;}
r2=(132u+r7);
ST(u32,4,(48u+r4),r0,4893621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893625u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893630u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4893640u,4893635u);r4=p;pc=t;goto out;}
L4aabc8:steps+=1;
goto L4aabed;
L4aabca:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893642u);r4=p;}
{u32 t=4893760u,p=r4-4;ST(u32,4,p,4893648u,4893643u);r4=p;pc=t;goto out;}
L4aabd0:steps+=1;
goto L4aabed;
L4aabd2:steps+=7;
r1=LD(u32,4,(308u+r7),4893650u);
r2=LD(u32,4,(304u+r7),4893656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893662u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893663u);r4=p;}
r0=(160u+r7);
r2=r3;
{u32 t=4877808u,p=r4-4;ST(u32,4,p,4893677u,4893672u);r4=p;pc=t;goto out;}
L4aabed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L4aabf0:steps+=3;
r1=LD(u32,4,(212u+r7),4893680u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aac37;
L4aabfa:steps+=5;
r0=LD(u32,4,(216u+r7),4893690u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aac37;
L4aac09:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aac1c;
L4aac0d:steps+=5;
r0=LD(u32,4,(216u+r7),4893709u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aac21;
L4aac1c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4893729u,4893724u);r4=p;pc=t;goto out;}
L4aac21:steps+=6;
r0=LD(u32,4,(212u+r7),4893729u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4893735u);
r2=LD(u32,4,(0u+r1),4893738u);
r0=LD(u32,4,(20u+r2),4893740u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893743u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4893746u,4893744u);r4=p;pc=t;goto out;}
L4aac32:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4893680u;goto out_flags;}goto L4aabf0;}
L4aac37:steps+=6;
{u32 x=LD(u32,4,r4,4893751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4893752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4893753u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4893756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4893757u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893760u:goto L4aac40;
case 4893773u:goto L4aac4d;
case 4893787u:goto L4aac5b;
case 4893791u:goto L4aac5f;
case 4893797u:goto L4aac65;
case 4893802u:goto L4aac6a;
case 4893810u:goto L4aac72;
case 4893812u:goto L4aac74;
case 4893825u:goto L4aac81;
case 4893874u:goto L4aacb2;
case 4893883u:goto L4aacbb;
case 4893919u:goto L4aacdf;
default:goto out_flags;}
L4aac40:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893763u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4893764u);r4=p;}
r5=LD(u32,4,(120u+r7),4893765u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893770u);r4=p;}
if(((sf^of)|zf))goto L4aacbb;
L4aac4d:steps+=4;
r3=LD(u32,4,(188u+r7),4893773u);
r0=LD(u32,4,(48u+r3),4893779u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aac5f;
L4aac5b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4aac65;
L4aac5f:steps+=1;
r1=LD(u32,4,(300u+r7),4893791u);
L4aac65:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aac72;
L4aac6a:steps+=2;
r0=LD(u32,4,(300u+r7),4893802u);
goto L4aac74;
L4aac72:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aac74:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893813u);r4=p;}
r6=(40u+r4);
r1=r3;
{u32 t=5149808u,p=r4-4;ST(u32,4,p,4893825u,4893820u);r4=p;pc=t;goto out;}
L4aac81:steps+=14;
r0=LD(u32,4,(304u+r7),4893825u);
r1=LD(u32,4,(308u+r7),4893831u);
r2=LD(u32,4,(124u+r7),4893837u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893840u);r4=p;}
ST(u32,4,(20u+r4),r0,4893841u);
r0=r6;
ST(u32,4,(24u+r4),r1,4893847u);
r1=LD(u32,4,(56u+r4),4893851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893856u);r4=p;}
r3=(28u+r4);
ST(u32,4,(36u+r4),r5,4893861u);
ST(u32,4,(40u+r4),r2,4893865u);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,4893874u,4893869u);r4=p;pc=t;goto out;}
L4aacb2:steps+=5;
{u32 x=LD(u32,4,r4,4893874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4893875u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4893876u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4893880u);r4+=8;goto out;}
L4aacbb:steps+=9;
r2=LD(u32,4,(308u+r7),4893883u);
r0=LD(u32,4,(304u+r7),4893889u);
r1=LD(u32,4,(52u+r4),4893895u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893900u);r4=p;}
r0=LD(u32,4,(300u+r7),4893901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893907u);r4=p;}
r1=LD(u32,4,(188u+r7),4893908u);
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4893919u,4893914u);r4=p;pc=t;goto out;}
L4aacdf:steps+=5;
{u32 x=LD(u32,4,r4,4893919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4893920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4893921u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4893925u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aacf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893936u:goto L4aacf0;
case 4893959u:goto L4aad07;
case 4893980u:goto L4aad1c;
case 4893987u:goto L4aad23;
case 4893996u:goto L4aad2c;
case 4894003u:goto L4aad33;
default:goto out_flags;}
L4aacf0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4893936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893945u);r4=p;}
r6=LD(u32,4,(8u+r5),4893946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4893949u);r4=p;}
r7=r1;
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4893959u,4893954u);r4=p;pc=t;goto out;}
L4aad07:steps+=5;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4893959u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(12u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4893980u,4893975u);r4=p;pc=t;goto out;}
L4aad1c:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4893987u,4893982u);r4=p;pc=t;goto out;}
L4aad23:steps+=3;
r0=(96u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893990u);r4=p;}
{u32 t=5138560u,p=r4-4;ST(u32,4,p,4893996u,4893991u);r4=p;pc=t;goto out;}
L4aad2c:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4894003u,4893998u);r4=p;pc=t;goto out;}
L4aad33:steps+=5;
{u32 x=LD(u32,4,r4,4894003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4894004u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4894007u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4894008u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aad40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4894016u:goto L4aad40;
case 4894027u:goto L4aad4b;
case 4894031u:goto L4aad4f;
case 4894039u:goto L4aad57;
case 4894043u:goto L4aad5b;
case 4894055u:goto L4aad67;
case 4894073u:goto L4aad79;
case 4894080u:goto L4aad80;
case 4894085u:goto L4aad85;
case 4894100u:goto L4aad94;
default:goto out_flags;}
L4aad40:steps+=5;
r1=LD(u32,4,(4u+r6),4894016u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4894024u);r4=p;}
if(!zf)goto L4aad4f;
L4aad4b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4aad57;
L4aad4f:steps+=3;
r2=LD(u32,4,(8u+r6),4894031u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4aad57:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aad79;
L4aad5b:steps+=5;
r0=LD(u32,4,(12u+r6),4894043u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aad79;
L4aad67:steps+=8;
r0=LD(u32,4,(8u+r6),4894055u);
r1=LD(u32,4,(0u+r3),4894058u);
ST(u32,4,(0u+r0),r1,4894060u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4894065u);
{u32 x=LD(u32,4,r4,4894068u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4894072u);r4+=4;goto out;}
L4aad79:steps+=3;
r7=LD(u32,4,(8u+r6),4894073u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4aad85;
L4aad80:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4894085u,4894080u);r4=p;pc=t;goto out;}
L4aad85:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4894085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894087u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4894092u);r4=p;}
r0=r6;
{u32 t=4894112u,p=r4-4;ST(u32,4,p,4894100u,4894095u);r4=p;pc=t;goto out;}
L4aad94:steps+=3;
{u32 x=LD(u32,4,r4,4894100u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4894104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4894112u:goto L4aada0;
case 4894130u:goto L4aadb2;
case 4894142u:goto L4aadbe;
case 4894146u:goto L4aadc2;
case 4894150u:goto L4aadc6;
case 4894155u:goto L4aadcb;
case 4894159u:goto L4aadcf;
case 4894163u:goto L4aadd3;
case 4894168u:goto L4aadd8;
case 4894177u:goto L4aade1;
case 4894194u:goto L4aadf2;
case 4894202u:goto L4aadfa;
case 4894207u:goto L4aadff;
case 4894219u:goto L4aae0b;
case 4894224u:goto L4aae10;
case 4894229u:goto L4aae15;
default:goto out_flags;}
L4aada0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4894112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894114u);r4=p;}
r5=LD(u32,4,(24u+r4),4894115u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894119u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4894122u);r4=p;}
r7=LD(u32,4,(4u+r6),4894123u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aadbe;
L4aadb2:steps+=5;
r0=LD(u32,4,(8u+r6),4894130u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4aadc2;
L4aadbe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4aade1;
L4aadc2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4aadcb;
L4aadc6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4894155u,4894150u);r4=p;pc=t;goto out;}
L4aadcb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aadd3;
L4aadcf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aadd8;
L4aadd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4894168u,4894163u);r4=p;pc=t;goto out;}
L4aadd8:steps+=3;
r3=LD(u32,4,(36u+r4),4894168u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4aade1:steps+=6;
r2=LD(u32,4,(36u+r4),4894177u);
r0=LD(u32,4,(28u+r4),4894181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4894185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894186u);r4=p;}
r1=r6;
{u32 t=4894256u,p=r4-4;ST(u32,4,p,4894194u,4894189u);r4=p;pc=t;goto out;}
L4aadf2:steps+=3;
r7=LD(u32,4,(4u+r6),4894194u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4894197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4aadff;
L4aadfa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4894207u,4894202u);r4=p;pc=t;goto out;}
L4aadff:steps+=4;
ST(u32,4,(36u+r4),r7,4894207u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4894214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aae10;
L4aae0b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4894219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aae15;
L4aae10:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4894229u,4894224u);r4=p;pc=t;goto out;}
L4aae15:steps+=9;
r0=LD(u32,4,(24u+r4),4894229u);
ST(u32,4,(4u+r0),r7,4894233u);
{u32 x=LD(u32,4,r4,4894236u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4894237u);
{u32 x=LD(u32,4,r4,4894239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4894240u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4894241u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4894242u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4894243u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aae30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4894256u:goto L4aae30;
case 4894278u:goto L4aae46;
case 4894282u:goto L4aae4a;
case 4894292u:goto L4aae54;
case 4894296u:goto L4aae58;
case 4894300u:goto L4aae5c;
case 4894308u:goto L4aae64;
case 4894320u:goto L4aae70;
case 4894325u:goto L4aae75;
case 4894329u:goto L4aae79;
case 4894333u:goto L4aae7d;
case 4894341u:goto L4aae85;
case 4894352u:goto L4aae90;
case 4894367u:goto L4aae9f;
case 4894381u:goto L4aaead;
case 4894387u:goto L4aaeb3;
case 4894391u:goto L4aaeb7;
case 4894395u:goto L4aaebb;
case 4894403u:goto L4aaec3;
case 4894410u:goto L4aaeca;
case 4894414u:goto L4aaece;
case 4894418u:goto L4aaed2;
case 4894426u:goto L4aaeda;
case 4894435u:goto L4aaee3;
case 4894439u:goto L4aaee7;
case 4894446u:goto L4aaeee;
case 4894457u:goto L4aaef9;
case 4894464u:goto L4aaf00;
case 4894470u:goto L4aaf06;
case 4894496u:goto L4aaf20;
case 4894505u:goto L4aaf29;
case 4894508u:goto L4aaf2c;
case 4894522u:goto L4aaf3a;
case 4894532u:goto L4aaf44;
case 4894545u:goto L4aaf51;
case 4894548u:goto L4aaf54;
case 4894555u:goto L4aaf5b;
case 4894559u:goto L4aaf5f;
case 4894567u:goto L4aaf67;
case 4894571u:goto L4aaf6b;
case 4894577u:goto L4aaf71;
case 4894580u:goto L4aaf74;
case 4894614u:goto L4aaf96;
case 4894635u:goto L4aafab;
case 4894645u:goto L4aafb5;
case 4894671u:goto L4aafcf;
case 4894687u:goto L4aafdf;
case 4894688u:goto L4aafe0;
case 4894701u:goto L4aafed;
case 4894711u:goto L4aaff7;
case 4894723u:goto L4ab003;
case 4894735u:goto L4ab00f;
case 4894753u:goto L4ab021;
case 4894756u:goto L4ab024;
case 4894763u:goto L4ab02b;
case 4894768u:goto L4ab030;
case 4894782u:goto L4ab03e;
default:goto out_flags;}
L4aae30:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894259u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4894262u);
r0=LD(u32,4,(4u+r3),4894264u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894270u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4894271u);r4=p;}
ST(u32,4,(20u+r4),r1,4894272u);
if(!zf)goto L4aae4a;
L4aae46:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4aae54;
L4aae4a:steps+=4;
r1=LD(u32,4,(12u+r3),4894282u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4aae54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aae5c;
L4aae58:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4aae64;
L4aae5c:steps+=3;
r1=LD(u32,4,(8u+r3),4894300u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4aae64:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aae75;
L4aae70:steps+=1;
{u32 t=4894800u,p=r4-4;ST(u32,4,p,4894325u,4894320u);r4=p;pc=t;goto out;}
L4aae75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aae7d;
L4aae79:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4aae85;
L4aae7d:steps+=3;
r1=LD(u32,4,(8u+r3),4894333u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4aae85:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aaf96;
L4aae90:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aaead;
L4aae9f:steps+=3;
ST(u32,4,(16u+r4),0u,4894367u);
r2=LD(u32,4,(16u+r4),4894375u);
goto L4aaeb3;
L4aaead:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4894383u);
L4aaeb3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaebb;
L4aaeb7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4aaec3;
L4aaebb:steps+=3;
r1=LD(u32,4,(8u+r3),4894395u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4aaec3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aaee3;
L4aaeca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaed2;
L4aaece:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4aaeda;
L4aaed2:steps+=3;
r1=LD(u32,4,(8u+r3),4894418u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4aaeda:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4894429u);
r2=r1;
L4aaee3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aaef9;
L4aaee7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4894439u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4894446u,4894441u);r4=p;pc=t;goto out;}
L4aaeee:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4894451u);
goto L4aaf06;
L4aaef9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4894464u,4894459u);r4=p;pc=t;goto out;}
L4aaf00:steps+=2;
ST(u32,4,(24u+r4),r0,4894464u);
r2=r0;
L4aaf06:steps+=8;
r5=LD(u32,4,(36u+r4),4894470u);
r1=LD(u32,4,(4u+r3),4894474u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4aaf2c;
L4aaf20:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4894497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4894499u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4894505u,4894500u);r4=p;pc=t;goto out;}
L4aaf29:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aaf2c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4894522u,4894517u);r4=p;pc=t;goto out;}
L4aaf3a:steps+=4;
r1=LD(u32,4,(8u+r3),4894522u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4aaf54;
L4aaf44:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4894536u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4894538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894539u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4894545u,4894540u);r4=p;pc=t;goto out;}
L4aaf51:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aaf54:steps+=3;
r0=LD(u32,4,(4u+r3),4894548u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaf5f;
L4aaf5b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4aaf67;
L4aaf5f:steps+=3;
r6=LD(u32,4,(8u+r3),4894559u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4aaf67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aaf74;
L4aaf6b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894571u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4894577u,4894572u);r4=p;pc=t;goto out;}
L4aaf71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aaf74:steps+=13;
r0=LD(u32,4,(24u+r4),4894580u);
r2=LD(u32,4,(16u+r4),4894584u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4894595u);
ST(u32,4,(8u+r3),r2,4894598u);
ST(u32,4,(4u+r3),r0,4894601u);
{u32 x=LD(u32,4,r4,4894604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4894605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4894606u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4894607u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4894611u);r4+=12;goto out;}
L4aaf96:steps+=8;
r6=LD(u32,4,(8u+r3),4894614u);
r5=LD(u32,4,(36u+r4),4894617u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L4aaff7;
L4aafab:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4894645u,4894640u);r4=p;pc=t;goto out;}
L4aafb5:steps+=8;
r7=LD(u32,4,(8u+r3),4894645u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4894671u,4894666u);r4=p;pc=t;goto out;}
L4aafcf:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4894671u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4894671u);}
r3=LD(u32,4,(8u+r3),4894675u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L4ab03e;
L4aafdf:steps+=1;

L4aafe0:steps+=5;
r2=LD(u32,4,(20u+r4),4894688u);
ST(u32,4,(0u+r0),r2,4894692u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4894688u;goto out_flags;}goto L4aafe0;}
L4aafed:steps+=6;
{u32 x=LD(u32,4,r4,4894701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4894702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4894703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4894704u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4894708u);r4+=12;goto out;}
L4aaff7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4894723u,4894718u);r4=p;pc=t;goto out;}
L4ab003:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4894730u);
if(((sf^of)|zf))goto L4ab024;
L4ab00f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894742u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894744u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894747u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4894753u,4894748u);r4=p;pc=t;goto out;}
L4ab021:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ab024:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab03e;
L4ab02b:steps+=1;
goto L4ab030;
L4ab030:steps+=5;
r1=LD(u32,4,(20u+r4),4894768u);
ST(u32,4,(0u+r5),r1,4894772u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4894768u;goto out_flags;}goto L4ab030;}
L4ab03e:steps+=6;
{u32 x=LD(u32,4,r4,4894782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4894783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4894784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4894785u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4894789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4894800u:goto L4ab050;
case 4894878u:goto L4ab09e;
case 4894900u:goto L4ab0b4;
case 4894923u:goto L4ab0cb;
default:goto out_flags;}
L4ab050:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4894806u);r4=p;}
{u32 x=7099352u,p=r4-4;ST(u32,4,p,x,4894808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4894813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894819u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4894823u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894830u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4894835u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4894841u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4894843u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4894852u);
ST(u32,4,(36u+r4),0u,4894860u);
ST(u8,1,(20u+r4),0u,4894868u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4894878u,4894873u);r4=p;pc=t;goto out;}
L4ab09e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894882u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4894887u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4894900u,4894895u);r4=p;pc=t;goto out;}
L4ab0b4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4894900u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4894909u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4894910u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4894923u,4894918u);r4=p;pc=t;goto out;}
L4ab0cb:steps+=1;
X->fpc=4894923u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4894928u:goto L4ab0d0;
case 4894992u:goto L4ab110;
case 4895000u:goto L4ab118;
case 4895004u:goto L4ab11c;
case 4895009u:goto L4ab121;
case 4895014u:goto L4ab126;
case 4895021u:goto L4ab12d;
case 4895176u:goto L4ab1c8;
case 4895178u:goto L4ab1ca;
default:goto out_flags;}
L4ab0d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4894928u);r4=p;}
{u32 x=7099312u,p=r4-4;ST(u32,4,p,x,4894930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4894935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894941u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4894948u);r4=p;}
r0=LD(u32,4,(7721152u),4894949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894956u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4894961u);
r7=LD(u32,4,(124u+r4),4894967u);
r6=r1;
r5=LD(u32,4,(8u+r6),4894973u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(124u+r4);
r0=(24u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4894992u,4894987u);r4=p;pc=t;goto out;}
L4ab110:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4894994u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab11c;
L4ab118:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab121;
L4ab11c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895009u,4895004u);r4=p;pc=t;goto out;}
L4ab121:steps+=2;
{u32 x=LD(u32,4,(4u+r3),4895009u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab12d;
L4ab126:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4ab1ca;
L4ab12d:steps+=32;
r5=LD(u32,4,(148u+r4),4895021u);
r0=LD(u32,4,(132u+r4),4895028u);
r1=LD(u32,4,(128u+r4),4895035u);
r2=LD(u32,4,(140u+r4),4895042u);
r3=LD(u32,4,(136u+r4),4895049u);
ST(u32,4,(64u+r4),r5,4895056u);
r5=LD(u32,4,(144u+r4),4895060u);
ST(u32,4,(36u+r4),7302824u,4895067u);
ST(u32,4,(40u+r4),r7,4895075u);
ST(u32,4,(48u+r4),r0,4895079u);
ST(u32,4,(44u+r4),r1,4895083u);
ST(u32,4,(56u+r4),r2,4895087u);
ST(u32,4,(52u+r4),r3,4895091u);
ST(u32,4,(60u+r4),r5,4895095u);
ST(u32,4,(116u+r4),0u,4895099u);
ST(u32,4,(84u+r4),r0,4895107u);
r0=LD(u32,4,(148u+r4),4895111u);
ST(u32,4,(68u+r4),r7,4895118u);
ST(u32,4,(72u+r4),7302824u,4895122u);
ST(u32,4,(76u+r4),r7,4895130u);
ST(u32,4,(80u+r4),r1,4895134u);
ST(u32,4,(92u+r4),r2,4895138u);
ST(u32,4,(88u+r4),r3,4895142u);
ST(u32,4,(100u+r4),r0,4895146u);
ST(u32,4,(96u+r4),r5,4895150u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4895158u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4895163u);r4=p;}
r3=r6;
ST(u8,1,(124u+r4),1u,4895166u);
{u32 t=4896048u,p=r4-4;ST(u32,4,p,4895176u,4895171u);r4=p;pc=t;goto out;}
L4ab1c8:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4ab1ca:steps+=9;
r1=LD(u32,4,(108u+r4),4895178u);
ST(u32,4,(0u+X->fs),r1,4895182u);
{u32 x=LD(u32,4,r4,4895189u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4895190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4895191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4895193u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4895197u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895200u:goto L4ab1e0;
case 4895230u:goto L4ab1fe;
case 4895241u:goto L4ab209;
case 4895245u:goto L4ab20d;
case 4895250u:goto L4ab212;
case 4895258u:goto L4ab21a;
case 4895267u:goto L4ab223;
case 4895275u:goto L4ab22b;
case 4895279u:goto L4ab22f;
case 4895284u:goto L4ab234;
case 4895289u:goto L4ab239;
case 4895294u:goto L4ab23e;
case 4895306u:goto L4ab24a;
case 4895312u:goto L4ab250;
case 4895320u:goto L4ab258;
default:goto out_flags;}
L4ab1e0:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4895203u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895205u);r4=p;}
r6=(4u+r7);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),2u,4895217u);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4895230u,4895225u);r4=p;pc=t;goto out;}
L4ab1fe:steps+=4;
r3=LD(u32,4,(16u+r4),4895230u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),4895236u);
if(zf)goto L4ab20d;
L4ab209:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab212;
L4ab20d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895250u,4895245u);r4=p;pc=t;goto out;}
L4ab212:steps+=3;
r6=LD(u32,4,(20u+r4),4895250u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab223;
L4ab21a:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4895260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895261u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4895262u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4895266u);r4+=4;goto out;}
L4ab223:steps+=4;
r0=LD(u32,4,(0u+r7),4895267u);
r2=LD(u32,4,(0u+r0),4895269u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4895275u,4895273u);r4=p;pc=t;goto out;}
L4ab22b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab234;
L4ab22f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895284u,4895279u);r4=p;pc=t;goto out;}
L4ab234:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4895284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab23e;
L4ab239:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895294u,4895289u);r4=p;pc=t;goto out;}
L4ab23e:steps+=4;
r0=(16u+r6);
ST(u32,4,(28u+r7),r0,4895297u);
{u32 x=LD(u32,4,(24u+r0),4895300u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab250;
L4ab24a:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4895306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab258;
L4ab250:steps+=3;
r1=LD(u32,4,(24u+r0),4895312u);
r0=LD(u32,4,(28u+r0),4895315u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4895320u,4895318u);r4=p;pc=t;goto out;}
L4ab258:steps+=6;
{u32 x=LD(u32,4,r4,4895320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895321u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4895324u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4895328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895344u:goto L4ab270;
case 4895374u:goto L4ab28e;
case 4895385u:goto L4ab299;
case 4895389u:goto L4ab29d;
case 4895394u:goto L4ab2a2;
case 4895404u:goto L4ab2ac;
case 4895430u:goto L4ab2c6;
case 4895441u:goto L4ab2d1;
case 4895445u:goto L4ab2d5;
case 4895450u:goto L4ab2da;
case 4895462u:goto L4ab2e6;
case 4895466u:goto L4ab2ea;
case 4895471u:goto L4ab2ef;
case 4895476u:goto L4ab2f4;
case 4895481u:goto L4ab2f9;
case 4895496u:goto L4ab308;
case 4895501u:goto L4ab30d;
case 4895506u:goto L4ab312;
case 4895511u:goto L4ab317;
case 4895523u:goto L4ab323;
case 4895528u:goto L4ab328;
case 4895533u:goto L4ab32d;
case 4895538u:goto L4ab332;
case 4895546u:goto L4ab33a;
case 4895551u:goto L4ab33f;
case 4895563u:goto L4ab34b;
case 4895568u:goto L4ab350;
case 4895575u:goto L4ab357;
case 4895582u:goto L4ab35e;
case 4895586u:goto L4ab362;
case 4895590u:goto L4ab366;
case 4895595u:goto L4ab36b;
case 4895601u:goto L4ab371;
case 4895612u:goto L4ab37c;
case 4895620u:goto L4ab384;
case 4895625u:goto L4ab389;
case 4895634u:goto L4ab392;
case 4895639u:goto L4ab397;
case 4895651u:goto L4ab3a3;
case 4895657u:goto L4ab3a9;
case 4895665u:goto L4ab3b1;
case 4895676u:goto L4ab3bc;
default:goto out_flags;}
L4ab270:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4895353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4895355u);r4=p;}
r7=LD(u32,4,(8u+r5),4895356u);
r6=(4u+r7);
r3=(12u+r5);
r0=(24u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4895374u,4895369u);r4=p;pc=t;goto out;}
L4ab28e:steps+=4;
r0=LD(u32,4,(24u+r4),4895374u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4895380u);
if(zf)goto L4ab29d;
L4ab299:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab2a2;
L4ab29d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895394u,4895389u);r4=p;pc=t;goto out;}
L4ab2a2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4895394u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab3bc;
L4ab2ac:steps+=7;
r0=LD(u32,4,(28u+r7),4895404u);
r1=LD(u32,4,(4u+r0),4895407u);
r6=(16u+r7);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),r1,4895421u);
{u32 t=4896496u,p=r4-4;ST(u32,4,p,4895430u,4895425u);r4=p;pc=t;goto out;}
L4ab2c6:steps+=4;
r7=LD(u32,4,(16u+r4),4895430u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4895436u);
if(zf)goto L4ab2d5;
L4ab2d1:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab2da;
L4ab2d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895450u,4895445u);r4=p;pc=t;goto out;}
L4ab2da:steps+=3;
r6=LD(u32,4,(20u+r4),4895450u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab3bc;
L4ab2e6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab2ef;
L4ab2ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895471u,4895466u);r4=p;pc=t;goto out;}
L4ab2ef:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4895471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab2f9;
L4ab2f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895481u,4895476u);r4=p;pc=t;goto out;}
L4ab2f9:steps+=5;
r0=LD(u32,4,(24u+r6),4895481u);
{u32 x=LD(u32,4,(20u+r6),4895484u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(16u+r6);
ST(u32,4,(16u+r4),r0,4895490u);
if((cf|zf))goto L4ab30d;
L4ab308:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895501u,4895496u);r4=p;pc=t;goto out;}
L4ab30d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4895501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab317;
L4ab312:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895511u,4895506u);r4=p;pc=t;goto out;}
L4ab317:steps+=4;
r0=LD(u32,4,(8u+r3),4895511u);
{u32 x=LD(u32,4,(4u+r3),4895514u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4895517u);
if((cf|zf))goto L4ab328;
L4ab323:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895528u,4895523u);r4=p;pc=t;goto out;}
L4ab328:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4895528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab332;
L4ab32d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895538u,4895533u);r4=p;pc=t;goto out;}
L4ab332:steps+=3;
r6=LD(u32,4,(4u+r3),4895538u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4895541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ab33f;
L4ab33a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895551u,4895546u);r4=p;pc=t;goto out;}
L4ab33f:steps+=4;
r0=LD(u32,4,(12u+r4),4895551u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,4895557u);
if(zf)goto L4ab35e;
L4ab34b:steps+=1;
goto L4ab350;
L4ab350:steps+=3;
r2=LD(u32,4,(12u+r5),4895568u);
{u32 x=LD(u32,4,(0u+r6),4895571u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab35e;
L4ab357:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4895568u;goto out_flags;}goto L4ab350;}
L4ab35e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab366;
L4ab362:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab36b;
L4ab366:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895595u,4895590u);r4=p;pc=t;goto out;}
L4ab36b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r4),4895595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab3bc;
L4ab371:steps+=5;
r6=LD(u32,4,(8u+r5),4895601u);
r0=LD(u32,4,(0u+r6),4895604u);
r2=LD(u32,4,(0u+r0),4895606u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4895612u,4895610u);r4=p;pc=t;goto out;}
L4ab37c:steps+=3;
r3=LD(u32,4,(24u+r4),4895612u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab389;
L4ab384:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895625u,4895620u);r4=p;pc=t;goto out;}
L4ab389:steps+=3;
r7=LD(u32,4,(28u+r4),4895625u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),4895629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab397;
L4ab392:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895639u,4895634u);r4=p;pc=t;goto out;}
L4ab397:steps+=4;
r0=(16u+r7);
ST(u32,4,(28u+r6),r0,4895642u);
{u32 x=LD(u32,4,(24u+r0),4895645u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab3a9;
L4ab3a3:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4895651u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab3b1;
L4ab3a9:steps+=3;
r1=LD(u32,4,(24u+r0),4895657u);
r0=LD(u32,4,(28u+r0),4895660u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4895665u,4895663u);r4=p;pc=t;goto out;}
L4ab3b1:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4895667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4895668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895669u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4895672u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4895673u);r4+=12;goto out;}
L4ab3bc:steps+=7;
{u32 x=LD(u32,4,r4,4895676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4895677u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4895680u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4895683u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4895684u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895696u:goto L4ab3d0;
case 4895756u:goto L4ab40c;
case 4895764u:goto L4ab414;
case 4895768u:goto L4ab418;
case 4895773u:goto L4ab41d;
case 4895782u:goto L4ab426;
case 4895798u:goto L4ab436;
case 4895806u:goto L4ab43e;
case 4895810u:goto L4ab442;
case 4895815u:goto L4ab447;
case 4895824u:goto L4ab450;
case 4895842u:goto L4ab462;
case 4895855u:goto L4ab46f;
case 4895859u:goto L4ab473;
case 4895864u:goto L4ab478;
case 4895870u:goto L4ab47e;
case 4895899u:goto L4ab49b;
case 4895918u:goto L4ab4ae;
case 4895940u:goto L4ab4c4;
case 4895948u:goto L4ab4cc;
case 4895954u:goto L4ab4d2;
case 4895957u:goto L4ab4d5;
case 4895965u:goto L4ab4dd;
case 4895971u:goto L4ab4e3;
case 4895978u:goto L4ab4ea;
case 4895982u:goto L4ab4ee;
case 4895987u:goto L4ab4f3;
case 4895996u:goto L4ab4fc;
case 4896001u:goto L4ab501;
case 4896017u:goto L4ab511;
case 4896021u:goto L4ab515;
case 4896023u:goto L4ab517;
default:goto out_flags;}
L4ab3d0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4895696u);r4=p;}
{u32 x=7128448u,p=r4-4;ST(u32,4,p,x,4895698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4895703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895709u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4895713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4895716u);r4=p;}
r0=LD(u32,4,(7721152u),4895717u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895724u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4895729u);
r7=r1;
r5=LD(u32,4,(8u+r7),4895737u);
r6=(4u+r7);
r3=(88u+r4);
r0=(24u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4895756u,4895751u);r4=p;pc=t;goto out;}
L4ab40c:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4895758u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab418;
L4ab414:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab41d;
L4ab418:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895773u,4895768u);r4=p;pc=t;goto out;}
L4ab41d:steps+=2;
{u32 x=LD(u32,4,(4u+r3),4895773u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab515;
L4ab426:steps+=4;
r5=LD(u32,4,(4u+r6),4895782u);
r3=(92u+r4);
r0=(24u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4895798u,4895793u);r4=p;pc=t;goto out;}
L4ab436:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4895800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab442;
L4ab43e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab447;
L4ab442:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895815u,4895810u);r4=p;pc=t;goto out;}
L4ab447:steps+=2;
{u32 x=LD(u32,4,(4u+r3),4895815u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab515;
L4ab450:steps+=5;
r5=(16u+r7);
r3=(88u+r4);
r0=(24u+r4);
r6=r5;
{u32 t=4896496u,p=r4-4;ST(u32,4,p,4895842u,4895837u);r4=p;pc=t;goto out;}
L4ab462:steps+=5;
r6=LD(u32,4,(24u+r4),4895842u);
r3=LD(u32,4,(4u+r5),4895846u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab473;
L4ab46f:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab478;
L4ab473:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895864u,4895859u);r4=p;pc=t;goto out;}
L4ab478:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4895864u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab4ea;
L4ab47e:steps+=7;
ST(u32,4,(40u+r4),r7,4895870u);
ST(u32,4,(44u+r4),r7,4895874u);
ST(u32,4,(48u+r4),r7,4895878u);
r3=(92u+r4);
r6=(36u+r4);
ST(u32,4,(80u+r4),r7,4895890u);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4895899u,4895894u);r4=p;pc=t;goto out;}
L4ab49b:steps+=5;
r0=LD(u32,4,(88u+r4),4895899u);
r3=r6;
r7=(56u+r4);
ST(u32,4,(52u+r4),r0,4895909u);
{u32 t=4406544u,p=r4-4;ST(u32,4,p,4895918u,4895913u);r4=p;pc=t;goto out;}
L4ab4ae:steps+=7;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4895922u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4895927u);r4=p;}
r3=r5;
ST(u8,1,(88u+r4),1u,4895930u);
{u32 t=4896272u,p=r4-4;ST(u32,4,p,4895940u,4895935u);r4=p;pc=t;goto out;}
L4ab4c4:steps+=3;
r0=LD(u32,4,(60u+r4),4895940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab4d5;
L4ab4cc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895948u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4895954u,4895949u);r4=p;pc=t;goto out;}
L4ab4d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ab4d5:steps+=3;
r0=LD(u32,4,(40u+r4),4895957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab511;
L4ab4dd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895965u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4895971u,4895966u);r4=p;pc=t;goto out;}
L4ab4e3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ab517;
L4ab4ea:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab4f3;
L4ab4ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4895987u,4895982u);r4=p;pc=t;goto out;}
L4ab4f3:steps+=3;
r0=LD(u32,4,(28u+r4),4895987u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4895991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab501;
L4ab4fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4896001u,4895996u);r4=p;pc=t;goto out;}
L4ab501:steps+=4;
r6=LD(u32,4,(28u+r4),4896001u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(92u+r4);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4896017u,4896012u);r4=p;pc=t;goto out;}
L4ab511:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ab517;
L4ab515:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4ab517:steps+=9;
r1=LD(u32,4,(72u+r4),4896023u);
ST(u32,4,(0u+X->fs),r1,4896027u);
{u32 x=LD(u32,4,r4,4896034u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4896035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896037u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4896038u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896042u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4896048u:goto L4ab530;
case 4896080u:goto L4ab550;
case 4896082u:goto L4ab552;
case 4896098u:goto L4ab562;
case 4896102u:goto L4ab566;
case 4896105u:goto L4ab569;
case 4896111u:goto L4ab56f;
case 4896125u:goto L4ab57d;
case 4896132u:goto L4ab584;
case 4896149u:goto L4ab595;
case 4896175u:goto L4ab5af;
case 4896184u:goto L4ab5b8;
case 4896192u:goto L4ab5c0;
case 4896199u:goto L4ab5c7;
case 4896219u:goto L4ab5db;
case 4896245u:goto L4ab5f5;
default:goto out_flags;}
L4ab530:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4896051u);r4=p;}
r5=LD(u32,4,(24u+r4),4896052u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896056u);r4=p;}
r6=LD(u32,4,(32u+r4),4896057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896061u);r4=p;}
r7=LD(u32,4,(4u+r3),4896062u);
r0=LD(u32,4,(4u+r7),4896065u);
{u32 x=LD(u8,1,(49u+r0),4896068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4896074u);
if(!zf)goto L4ab56f;
L4ab550:steps+=1;
r2=LD(u32,4,(0u+r6),4896080u);
L4ab552:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4896082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4896092u);
if(zf)goto L4ab566;
L4ab562:steps+=2;
r0=LD(u32,4,(0u+r0),4896098u);
goto L4ab569;
L4ab566:steps+=1;
r0=LD(u32,4,(8u+r0),4896102u);
L4ab569:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4896105u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4896082u;goto out_flags;}goto L4ab552;}
L4ab56f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4896115u);
ST(u32,4,(16u+r4),r3,4896119u);
if(zf)goto L4ab5c0;
L4ab57d:steps+=3;
r0=LD(u32,4,(4u+r3),4896125u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4896128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab5af;
L4ab584:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896132u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4896133u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4896139u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4896608u,p=r4-4;ST(u32,4,p,4896149u,4896144u);r4=p;pc=t;goto out;}
L4ab595:steps+=11;
r2=LD(u32,4,(0u+r0),4896149u);
r0=LD(u32,4,(4u+r0),4896151u);
ST(u32,4,(4u+r5),r0,4896154u);
ST(u32,4,(0u+r5),r2,4896157u);
ST(u8,1,(8u+r5),1u,4896160u);
r0=r5;
{u32 x=LD(u32,4,r4,4896166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896168u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896172u);r4+=12;goto out;}
L4ab5af:steps+=2;
r6=(16u+r4);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,4896184u,4896179u);r4=p;pc=t;goto out;}
L4ab5b8:steps+=2;
r0=LD(u32,4,(20u+r4),4896184u);
r6=LD(u32,4,(36u+r4),4896188u);
L4ab5c0:steps+=3;
r1=LD(u32,4,(12u+r0),4896192u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4896195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ab5f5;
L4ab5c7:steps+=8;
r2=LD(u32,4,(32u+r4),4896199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4896204u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896211u);r4=p;}
r7=r3;
{u32 t=4896608u,p=r4-4;ST(u32,4,p,4896219u,4896214u);r4=p;pc=t;goto out;}
L4ab5db:steps+=11;
r1=LD(u32,4,(0u+r0),4896219u);
r2=LD(u32,4,(4u+r0),4896221u);
ST(u32,4,(0u+r5),r1,4896224u);
ST(u32,4,(4u+r5),r2,4896227u);
ST(u8,1,(8u+r5),1u,4896230u);
r0=r5;
{u32 x=LD(u32,4,r4,4896236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896238u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896242u);r4+=12;goto out;}
L4ab5f5:steps+=10;
r1=LD(u32,4,(16u+r4),4896245u);
{u32 x=LD(u32,4,r4,4896249u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4896250u);
{u32 x=LD(u32,4,r4,4896253u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4896254u);
ST(u8,1,(8u+r5),0u,4896257u);
r0=r5;
{u32 x=LD(u32,4,r4,4896263u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896267u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4896272u:goto L4ab610;
case 4896304u:goto L4ab630;
case 4896306u:goto L4ab632;
case 4896322u:goto L4ab642;
case 4896326u:goto L4ab646;
case 4896329u:goto L4ab649;
case 4896335u:goto L4ab64f;
case 4896349u:goto L4ab65d;
case 4896356u:goto L4ab664;
case 4896373u:goto L4ab675;
case 4896399u:goto L4ab68f;
case 4896408u:goto L4ab698;
case 4896416u:goto L4ab6a0;
case 4896423u:goto L4ab6a7;
case 4896443u:goto L4ab6bb;
case 4896469u:goto L4ab6d5;
default:goto out_flags;}
L4ab610:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4896275u);r4=p;}
r5=LD(u32,4,(24u+r4),4896276u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896280u);r4=p;}
r6=LD(u32,4,(32u+r4),4896281u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896285u);r4=p;}
r7=LD(u32,4,(4u+r3),4896286u);
r0=LD(u32,4,(4u+r7),4896289u);
{u32 x=LD(u8,1,(33u+r0),4896292u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4896298u);
if(!zf)goto L4ab64f;
L4ab630:steps+=1;
r2=LD(u32,4,(0u+r6),4896304u);
L4ab632:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4896306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4896316u);
if(zf)goto L4ab646;
L4ab642:steps+=2;
r0=LD(u32,4,(0u+r0),4896322u);
goto L4ab649;
L4ab646:steps+=1;
r0=LD(u32,4,(8u+r0),4896326u);
L4ab649:steps+=2;
{u32 x=LD(u8,1,(33u+r0),4896329u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4896306u;goto out_flags;}goto L4ab632;}
L4ab64f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4896339u);
ST(u32,4,(16u+r4),r3,4896343u);
if(zf)goto L4ab6a0;
L4ab65d:steps+=3;
r0=LD(u32,4,(4u+r3),4896349u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4896352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab68f;
L4ab664:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896356u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4896357u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4896363u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4897104u,p=r4-4;ST(u32,4,p,4896373u,4896368u);r4=p;pc=t;goto out;}
L4ab675:steps+=11;
r2=LD(u32,4,(0u+r0),4896373u);
r0=LD(u32,4,(4u+r0),4896375u);
ST(u32,4,(4u+r5),r0,4896378u);
ST(u32,4,(0u+r5),r2,4896381u);
ST(u8,1,(8u+r5),1u,4896384u);
r0=r5;
{u32 x=LD(u32,4,r4,4896390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896392u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896396u);r4+=12;goto out;}
L4ab68f:steps+=2;
r6=(16u+r4);
{u32 t=5648064u,p=r4-4;ST(u32,4,p,4896408u,4896403u);r4=p;pc=t;goto out;}
L4ab698:steps+=2;
r0=LD(u32,4,(20u+r4),4896408u);
r6=LD(u32,4,(36u+r4),4896412u);
L4ab6a0:steps+=3;
r1=LD(u32,4,(12u+r0),4896416u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4896419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ab6d5;
L4ab6a7:steps+=8;
r2=LD(u32,4,(32u+r4),4896423u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4896428u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896435u);r4=p;}
r7=r3;
{u32 t=4897104u,p=r4-4;ST(u32,4,p,4896443u,4896438u);r4=p;pc=t;goto out;}
L4ab6bb:steps+=11;
r1=LD(u32,4,(0u+r0),4896443u);
r2=LD(u32,4,(4u+r0),4896445u);
ST(u32,4,(0u+r5),r1,4896448u);
ST(u32,4,(4u+r5),r2,4896451u);
ST(u8,1,(8u+r5),1u,4896454u);
r0=r5;
{u32 x=LD(u32,4,r4,4896460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896462u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896466u);r4+=12;goto out;}
L4ab6d5:steps+=10;
r1=LD(u32,4,(16u+r4),4896469u);
{u32 x=LD(u32,4,r4,4896473u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4896474u);
{u32 x=LD(u32,4,r4,4896477u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4896478u);
ST(u8,1,(8u+r5),0u,4896481u);
r0=r5;
{u32 x=LD(u32,4,r4,4896487u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896491u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4896496u:goto L4ab6f0;
case 4896512u:goto L4ab700;
case 4896514u:goto L4ab702;
case 4896519u:goto L4ab707;
case 4896524u:goto L4ab70c;
case 4896528u:goto L4ab710;
case 4896534u:goto L4ab716;
case 4896549u:goto L4ab725;
case 4896556u:goto L4ab72c;
case 4896575u:goto L4ab73f;
default:goto out_flags;}
L4ab6f0:steps+=6;
r2=LD(u32,4,(4u+r6),4896496u);
r1=LD(u32,4,(4u+r2),4896499u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r1),4896505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896509u);r4=p;}
if(!zf)goto L4ab716;
L4ab700:steps+=1;
r7=LD(u32,4,(0u+r3),4896512u);
L4ab702:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4896514u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ab70c;
L4ab707:steps+=2;
r1=LD(u32,4,(8u+r1),4896519u);
goto L4ab710;
L4ab70c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4896526u);
L4ab710:steps+=2;
{u32 x=LD(u8,1,(33u+r1),4896528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4896514u;goto out_flags;}goto L4ab702;}
L4ab716:steps+=5;
r1=LD(u32,4,(4u+r6),4896534u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4896539u);
ST(u32,4,(8u+r4),r6,4896543u);
if(zf)goto L4ab73f;
L4ab725:steps+=3;
r7=LD(u32,4,(0u+r3),4896549u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4896551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ab73f;
L4ab72c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4896560u);
r1=LD(u32,4,(4u+r1),4896562u);
ST(u32,4,(0u+r0),r2,4896565u);
ST(u32,4,(4u+r0),r1,4896567u);
{u32 x=LD(u32,4,r4,4896570u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896574u);r4+=4;goto out;}
L4ab73f:steps+=10;
ST(u32,4,(20u+r4),r1,4896575u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4896583u);
r2=LD(u32,4,(0u+r1),4896587u);
r1=LD(u32,4,(4u+r1),4896589u);
ST(u32,4,(0u+r0),r2,4896592u);
ST(u32,4,(4u+r0),r1,4896594u);
{u32 x=LD(u32,4,r4,4896597u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4896601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4896608u:goto L4ab760;
case 4896657u:goto L4ab791;
case 4896692u:goto L4ab7b4;
case 4896710u:goto L4ab7c6;
case 4896733u:goto L4ab7dd;
case 4896749u:goto L4ab7ed;
case 4896766u:goto L4ab7fe;
case 4896782u:goto L4ab80e;
case 4896789u:goto L4ab815;
case 4896798u:goto L4ab81e;
case 4896802u:goto L4ab822;
case 4896813u:goto L4ab82d;
case 4896816u:goto L4ab830;
case 4896834u:goto L4ab842;
case 4896843u:goto L4ab84b;
case 4896852u:goto L4ab854;
case 4896877u:goto L4ab86d;
case 4896882u:goto L4ab872;
case 4896890u:goto L4ab87a;
case 4896918u:goto L4ab896;
case 4896920u:goto L4ab898;
case 4896928u:goto L4ab8a0;
case 4896950u:goto L4ab8b6;
case 4896954u:goto L4ab8ba;
case 4896962u:goto L4ab8c2;
case 4897000u:goto L4ab8e8;
case 4897003u:goto L4ab8eb;
case 4897017u:goto L4ab8f9;
case 4897022u:goto L4ab8fe;
case 4897029u:goto L4ab905;
case 4897033u:goto L4ab909;
case 4897036u:goto L4ab90c;
case 4897041u:goto L4ab911;
case 4897057u:goto L4ab921;
default:goto out_flags;}
L4ab760:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4896608u);r4=p;}
{u32 x=7099256u,p=r4-4;ST(u32,4,p,x,4896610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4896615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896621u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4896625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4896626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896627u);r4=p;}
r0=LD(u32,4,(7721152u),4896628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896635u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4896640u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4896648u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ab7dd;
L4ab791:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4896657u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4896661u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4896670u);
ST(u32,4,(48u+r4),r6,4896678u);
ST(u8,1,(32u+r4),0u,4896682u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4896692u,4896687u);r4=p;pc=t;goto out;}
L4ab7b4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896696u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4896701u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4896710u,4896705u);r4=p;pc=t;goto out;}
L4ab7c6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4896710u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4896719u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4896720u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4896733u,4896728u);r4=p;pc=t;goto out;}
L4ab7dd:steps+=7;
r2=LD(u32,4,(116u+r4),4896733u);
r0=LD(u32,4,(4u+r7),4896737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4896740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896743u);r4=p;}
{u32 t=4897600u,p=r4-4;ST(u32,4,p,4896749u,4896744u);r4=p;pc=t;goto out;}
L4ab7ed:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4896751u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4896759u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4896759u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab80e;
L4ab7fe:steps+=6;
ST(u32,4,(4u+r0),r5,4896766u);
r0=LD(u32,4,(4u+r7),4896769u);
ST(u32,4,(0u+r0),r5,4896772u);
r1=LD(u32,4,(4u+r7),4896774u);
ST(u32,4,(8u+r1),r5,4896777u);
goto L4ab830;
L4ab80e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4896782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab822;
L4ab815:steps+=4;
ST(u32,4,(0u+r6),r5,4896789u);
r0=LD(u32,4,(4u+r7),4896791u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4896794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab830;
L4ab81e:steps+=2;
ST(u32,4,(0u+r0),r5,4896798u);
goto L4ab830;
L4ab822:steps+=4;
ST(u32,4,(8u+r6),r5,4896802u);
r0=LD(u32,4,(4u+r7),4896805u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4896808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab830;
L4ab82d:steps+=1;
ST(u32,4,(8u+r0),r5,4896813u);
L4ab830:steps+=5;
r2=LD(u32,4,(4u+r5),4896816u);
{u32 x=LD(u8,1,(48u+r2),4896819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4ab921;
L4ab842:steps+=4;
r1=LD(u32,4,(0u+r0),4896834u);
r2=LD(u32,4,(4u+r1),4896836u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4896839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab898;
L4ab84b:steps+=3;
r2=LD(u32,4,(8u+r2),4896843u);
{u32 x=LD(u8,1,(48u+r2),4896846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab86d;
L4ab854:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4896852u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4896855u);
r2=LD(u32,4,(0u+r0),4896858u);
r1=LD(u32,4,(4u+r2),4896860u);
ST(u8,1,(48u+r1),0u,4896863u);
r2=LD(u32,4,(0u+r0),4896867u);
r6=LD(u32,4,(4u+r2),4896869u);
goto L4ab911;
L4ab86d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4896877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab87a;
L4ab872:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896882u);r4=p;}
r6=r1;
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4896890u,4896885u);r4=p;pc=t;goto out;}
L4ab87a:steps+=9;
r0=LD(u32,4,(4u+r6),4896890u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4896893u);
r1=LD(u32,4,(4u+r6),4896896u);
r2=LD(u32,4,(4u+r1),4896899u);
ST(u8,1,(48u+r2),0u,4896902u);
r0=LD(u32,4,(4u+r6),4896906u);
r1=LD(u32,4,(4u+r0),4896909u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896912u);r4=p;}
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4896918u,4896913u);r4=p;pc=t;goto out;}
L4ab896:steps+=1;
goto L4ab911;
L4ab898:steps+=3;
r2=LD(u32,4,(0u+r2),4896920u);
{u32 x=LD(u8,1,(48u+r2),4896922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab8b6;
L4ab8a0:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4896928u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4896931u);
r2=LD(u32,4,(0u+r0),4896934u);
r1=LD(u32,4,(4u+r2),4896936u);
ST(u8,1,(48u+r1),0u,4896939u);
r2=LD(u32,4,(0u+r0),4896943u);
r6=LD(u32,4,(4u+r2),4896945u);
goto L4ab911;
L4ab8b6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4896950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab8c2;
L4ab8ba:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896954u);r4=p;}
r6=r1;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4896962u,4896957u);r4=p;pc=t;goto out;}
L4ab8c2:steps+=13;
r0=LD(u32,4,(4u+r6),4896962u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4896965u);
r1=LD(u32,4,(4u+r6),4896968u);
r2=LD(u32,4,(4u+r1),4896971u);
ST(u8,1,(48u+r2),0u,4896974u);
r0=LD(u32,4,(4u+r6),4896978u);
r0=LD(u32,4,(4u+r0),4896981u);
r1=LD(u32,4,(8u+r0),4896984u);
r2=LD(u32,4,(0u+r1),4896987u);
ST(u32,4,(8u+r0),r2,4896989u);
r2=LD(u32,4,(0u+r1),4896992u);
{u32 x=LD(u8,1,(49u+r2),4896994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab8eb;
L4ab8e8:steps+=1;
ST(u32,4,(4u+r2),r0,4897000u);
L4ab8eb:steps+=5;
r2=LD(u32,4,(4u+r0),4897003u);
ST(u32,4,(4u+r1),r2,4897006u);
r2=LD(u32,4,(4u+r7),4897009u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4897012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab8fe;
L4ab8f9:steps+=2;
ST(u32,4,(4u+r2),r1,4897017u);
goto L4ab90c;
L4ab8fe:steps+=3;
r2=LD(u32,4,(4u+r0),4897022u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4897025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab909;
L4ab905:steps+=2;
ST(u32,4,(0u+r2),r1,4897029u);
goto L4ab90c;
L4ab909:steps+=1;
ST(u32,4,(8u+r2),r1,4897033u);
L4ab90c:steps+=2;
ST(u32,4,(0u+r1),r0,4897036u);
ST(u32,4,(4u+r0),r1,4897038u);
L4ab911:steps+=4;
r1=LD(u32,4,(4u+r6),4897041u);
{u32 x=LD(u8,1,(48u+r1),4897044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4896834u;goto out_flags;}goto L4ab842;}
L4ab921:steps+=14;
r2=LD(u32,4,(4u+r7),4897057u);
r0=LD(u32,4,(4u+r2),4897060u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4897063u);
r0=LD(u32,4,(108u+r4),4897066u);
ST(u32,4,(4u+r0),r5,4897070u);
ST(u32,4,(0u+r0),r7,4897073u);
r1=LD(u32,4,(92u+r4),4897075u);
ST(u32,4,(0u+X->fs),r1,4897079u);
{u32 x=LD(u32,4,r4,4897086u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897088u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4897089u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4897093u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ab950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897104u:goto L4ab950;
case 4897153u:goto L4ab981;
case 4897188u:goto L4ab9a4;
case 4897206u:goto L4ab9b6;
case 4897229u:goto L4ab9cd;
case 4897244u:goto L4ab9dc;
case 4897261u:goto L4ab9ed;
case 4897274u:goto L4ab9fa;
case 4897281u:goto L4aba01;
case 4897290u:goto L4aba0a;
case 4897294u:goto L4aba0e;
case 4897305u:goto L4aba19;
case 4897308u:goto L4aba1c;
case 4897326u:goto L4aba2e;
case 4897328u:goto L4aba30;
case 4897337u:goto L4aba39;
case 4897346u:goto L4aba42;
case 4897371u:goto L4aba5b;
case 4897376u:goto L4aba60;
case 4897384u:goto L4aba68;
case 4897412u:goto L4aba84;
case 4897414u:goto L4aba86;
case 4897422u:goto L4aba8e;
case 4897444u:goto L4abaa4;
case 4897448u:goto L4abaa8;
case 4897456u:goto L4abab0;
case 4897494u:goto L4abad6;
case 4897497u:goto L4abad9;
case 4897511u:goto L4abae7;
case 4897516u:goto L4abaec;
case 4897523u:goto L4abaf3;
case 4897527u:goto L4abaf7;
case 4897530u:goto L4abafa;
case 4897535u:goto L4abaff;
case 4897551u:goto L4abb0f;
default:goto out_flags;}
L4ab950:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4897104u);r4=p;}
{u32 x=7128392u,p=r4-4;ST(u32,4,p,x,4897106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4897111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897117u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4897122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897123u);r4=p;}
r0=LD(u32,4,(7721152u),4897124u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897131u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4897136u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4897144u),y=(214748363u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ab9cd;
L4ab981:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4897153u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4897157u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4897166u);
ST(u32,4,(48u+r4),r6,4897174u);
ST(u8,1,(32u+r4),0u,4897178u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4897188u,4897183u);r4=p;pc=t;goto out;}
L4ab9a4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897192u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4897197u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4897206u,4897201u);r4=p;pc=t;goto out;}
L4ab9b6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4897206u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4897215u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4897216u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4897229u,4897224u);r4=p;pc=t;goto out;}
L4ab9cd:steps+=6;
r0=LD(u32,4,(4u+r7),4897229u);
r1=LD(u32,4,(116u+r4),4897232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897238u);r4=p;}
{u32 t=4897648u,p=r4-4;ST(u32,4,p,4897244u,4897239u);r4=p;pc=t;goto out;}
L4ab9dc:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4897246u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4897254u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4897254u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab9fa;
L4ab9ed:steps+=5;
ST(u32,4,(4u+r0),r5,4897261u);
r2=LD(u32,4,(4u+r7),4897264u);
ST(u32,4,(0u+r2),r5,4897267u);
r0=LD(u32,4,(4u+r7),4897269u);
goto L4aba19;
L4ab9fa:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4897274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aba0e;
L4aba01:steps+=4;
ST(u32,4,(0u+r6),r5,4897281u);
r0=LD(u32,4,(4u+r7),4897283u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4897286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aba1c;
L4aba0a:steps+=2;
ST(u32,4,(0u+r0),r5,4897290u);
goto L4aba1c;
L4aba0e:steps+=4;
ST(u32,4,(8u+r6),r5,4897294u);
r0=LD(u32,4,(4u+r7),4897297u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4897300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aba1c;
L4aba19:steps+=1;
ST(u32,4,(8u+r0),r5,4897305u);
L4aba1c:steps+=5;
r1=LD(u32,4,(4u+r5),4897308u);
{u32 x=LD(u8,1,(32u+r1),4897311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4abb0f;
L4aba2e:steps+=1;
r7=r7;
L4aba30:steps+=4;
r1=LD(u32,4,(0u+r0),4897328u);
r2=LD(u32,4,(4u+r1),4897330u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4897333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aba86;
L4aba39:steps+=3;
r2=LD(u32,4,(8u+r2),4897337u);
{u32 x=LD(u8,1,(32u+r2),4897340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aba5b;
L4aba42:steps+=8;
ST(u8,1,(32u+r1),((r3>>0)&255u),4897346u);
ST(u8,1,(32u+r2),((r3>>0)&255u),4897349u);
r2=LD(u32,4,(0u+r0),4897352u);
r1=LD(u32,4,(4u+r2),4897354u);
ST(u8,1,(32u+r1),0u,4897357u);
r2=LD(u32,4,(0u+r0),4897361u);
r6=LD(u32,4,(4u+r2),4897363u);
goto L4abaff;
L4aba5b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4897371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aba68;
L4aba60:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897376u);r4=p;}
r6=r1;
{u32 t=5241888u,p=r4-4;ST(u32,4,p,4897384u,4897379u);r4=p;pc=t;goto out;}
L4aba68:steps+=9;
r0=LD(u32,4,(4u+r6),4897384u);
ST(u8,1,(32u+r0),((r3>>0)&255u),4897387u);
r1=LD(u32,4,(4u+r6),4897390u);
r2=LD(u32,4,(4u+r1),4897393u);
ST(u8,1,(32u+r2),0u,4897396u);
r0=LD(u32,4,(4u+r6),4897400u);
r1=LD(u32,4,(4u+r0),4897403u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897406u);r4=p;}
{u32 t=4220064u,p=r4-4;ST(u32,4,p,4897412u,4897407u);r4=p;pc=t;goto out;}
L4aba84:steps+=1;
goto L4abaff;
L4aba86:steps+=3;
r2=LD(u32,4,(0u+r2),4897414u);
{u32 x=LD(u8,1,(32u+r2),4897416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abaa4;
L4aba8e:steps+=8;
ST(u8,1,(32u+r1),((r3>>0)&255u),4897422u);
ST(u8,1,(32u+r2),((r3>>0)&255u),4897425u);
r2=LD(u32,4,(0u+r0),4897428u);
r1=LD(u32,4,(4u+r2),4897430u);
ST(u8,1,(32u+r1),0u,4897433u);
r2=LD(u32,4,(0u+r0),4897437u);
r6=LD(u32,4,(4u+r2),4897439u);
goto L4abaff;
L4abaa4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4897444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abab0;
L4abaa8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897448u);r4=p;}
r6=r1;
{u32 t=4220064u,p=r4-4;ST(u32,4,p,4897456u,4897451u);r4=p;pc=t;goto out;}
L4abab0:steps+=13;
r0=LD(u32,4,(4u+r6),4897456u);
ST(u8,1,(32u+r0),((r3>>0)&255u),4897459u);
r1=LD(u32,4,(4u+r6),4897462u);
r2=LD(u32,4,(4u+r1),4897465u);
ST(u8,1,(32u+r2),0u,4897468u);
r0=LD(u32,4,(4u+r6),4897472u);
r0=LD(u32,4,(4u+r0),4897475u);
r1=LD(u32,4,(8u+r0),4897478u);
r2=LD(u32,4,(0u+r1),4897481u);
ST(u32,4,(8u+r0),r2,4897483u);
r2=LD(u32,4,(0u+r1),4897486u);
{u32 x=LD(u8,1,(33u+r2),4897488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abad9;
L4abad6:steps+=1;
ST(u32,4,(4u+r2),r0,4897494u);
L4abad9:steps+=5;
r2=LD(u32,4,(4u+r0),4897497u);
ST(u32,4,(4u+r1),r2,4897500u);
r2=LD(u32,4,(4u+r7),4897503u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4897506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abaec;
L4abae7:steps+=2;
ST(u32,4,(4u+r2),r1,4897511u);
goto L4abafa;
L4abaec:steps+=3;
r2=LD(u32,4,(4u+r0),4897516u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4897519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abaf7;
L4abaf3:steps+=2;
ST(u32,4,(0u+r2),r1,4897523u);
goto L4abafa;
L4abaf7:steps+=1;
ST(u32,4,(8u+r2),r1,4897527u);
L4abafa:steps+=2;
ST(u32,4,(0u+r1),r0,4897530u);
ST(u32,4,(4u+r0),r1,4897532u);
L4abaff:steps+=4;
r1=LD(u32,4,(4u+r6),4897535u);
{u32 x=LD(u8,1,(32u+r1),4897538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4897328u;goto out_flags;}goto L4aba30;}
L4abb0f:steps+=14;
r2=LD(u32,4,(4u+r7),4897551u);
r0=LD(u32,4,(4u+r2),4897554u);
ST(u8,1,(32u+r0),((r3>>0)&255u),4897557u);
r0=LD(u32,4,(108u+r4),4897560u);
ST(u32,4,(4u+r0),r5,4897564u);
ST(u32,4,(0u+r0),r7,4897567u);
r1=LD(u32,4,(92u+r4),4897569u);
ST(u32,4,(0u+X->fs),r1,4897573u);
{u32 x=LD(u32,4,r4,4897580u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897582u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4897583u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4897587u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897600u:goto L4abb40;
case 4897611u:goto L4abb4b;
case 4897617u:goto L4abb51;
case 4897642u:goto L4abb6a;
case 4897644u:goto L4abb6c;
default:goto out_flags;}
L4abb40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897600u);r4=p;}
r1=1u;
{u32 t=4949184u,p=r4-4;ST(u32,4,p,4897611u,4897606u);r4=p;pc=t;goto out;}
L4abb4b:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abb6c;
L4abb51:steps+=8;
r0=LD(u32,4,(16u+r4),4897617u);
r1=LD(u32,4,(12u+r4),4897621u);
r2=LD(u32,4,(8u+r4),4897625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4897630u);r4=p;}
r1=LD(u32,4,(28u+r4),4897631u);
r0=r6;
{u32 t=4897952u,p=r4-4;ST(u32,4,p,4897642u,4897637u);r4=p;pc=t;goto out;}
L4abb6a:steps+=1;
r0=r6;
L4abb6c:steps+=2;
{u32 x=LD(u32,4,r4,4897644u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4897645u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897648u:goto L4abb70;
case 4897703u:goto L4abba7;
case 4897729u:goto L4abbc1;
case 4897762u:goto L4abbe2;
case 4897770u:goto L4abbea;
case 4897792u:goto L4abc00;
case 4897801u:goto L4abc09;
case 4897813u:goto L4abc15;
default:goto out_flags;}
L4abb70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4897648u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4897651u);r4=p;}
{u32 x=7128353u,p=r4-4;ST(u32,4,p,x,4897653u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4897658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897664u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897670u);r4=p;}
r0=LD(u32,4,(7721152u),4897671u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897678u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4897682u);
ST(u32,4,(4294967280u+r5),r4,4897688u);
r7=r1;
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,4897703u,4897698u);r4=p;pc=t;goto out;}
L4abba7:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,4897705u);
ST(u32,4,(4294967276u+r5),r6,4897712u);
ST(u32,4,(4294967272u+r5),r6,4897715u);
ST(u32,4,(4294967268u+r5),r6,4897718u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4897723u);
if(zf)goto L4abbea;
L4abbc1:steps+=11;
r0=LD(u32,4,(8u+r5),4897729u);
r1=LD(u32,4,(12u+r5),4897732u);
r2=LD(u32,4,(16u+r5),4897735u);
ST(u32,4,(0u+r6),r0,4897738u);
ST(u32,4,(4u+r6),r1,4897740u);
ST(u32,4,(8u+r6),r2,4897743u);
r0=LD(u32,4,(0u+r7),4897746u);
r3=(4u+r7);
r7=(16u+r6);
ST(u32,4,(12u+r6),r0,4897754u);
{u32 t=4406544u,p=r4-4;ST(u32,4,p,4897762u,4897757u);r4=p;pc=t;goto out;}
L4abbe2:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r6),((r0>>0)&255u),4897764u);
ST(u8,1,(33u+r6),((r0>>0)&255u),4897767u);
L4abbea:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4897772u);
ST(u32,4,(0u+X->fs),r1,4897775u);
{u32 x=LD(u32,4,r4,4897782u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897785u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4897788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4897789u);r4+=16;goto out;}
L4abc00:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4897792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4897795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4897801u,4897796u);r4=p;pc=t;goto out;}
L4abc09:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4897804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4897806u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4897813u,4897808u);r4=p;pc=t;goto out;}
L4abc15:steps+=1;
X->fpc=4897813u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897824u:goto L4abc20;
case 4897829u:goto L4abc25;
case 4897834u:goto L4abc2a;
case 4897843u:goto L4abc33;
case 4897855u:goto L4abc3f;
case 4897860u:goto L4abc44;
case 4897868u:goto L4abc4c;
case 4897877u:goto L4abc55;
case 4897888u:goto L4abc60;
case 4897892u:goto L4abc64;
case 4897901u:goto L4abc6d;
case 4897904u:goto L4abc70;
case 4897911u:goto L4abc77;
case 4897925u:goto L4abc85;
case 4897934u:goto L4abc8e;
case 4897939u:goto L4abc93;
case 4897942u:goto L4abc96;
default:goto out_flags;}
L4abc20:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4897824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abc2a;
L4abc25:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4897834u,4897829u);r4=p;pc=t;goto out;}
L4abc2a:steps+=3;
r0=LD(u32,4,(4u+r6),4897834u);
{u32 x=LD(u8,1,(49u+r0),4897837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abc44;
L4abc33:steps+=4;
r0=LD(u32,4,(8u+r0),4897843u);
ST(u32,4,(4u+r6),r0,4897846u);
{u32 x=LD(u8,1,(49u+r0),4897849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abc96;
L4abc3f:steps+=1;
{pc=6897735u;goto out_flags;}
L4abc44:steps+=3;
r1=LD(u32,4,(0u+r0),4897860u);
{u32 x=LD(u8,1,(49u+r1),4897862u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abc64;
L4abc4c:steps+=3;
r0=LD(u32,4,(8u+r1),4897868u);
{u32 x=LD(u8,1,(49u+r0),4897871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abc60;
L4abc55:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4897879u);
{u32 x=LD(u8,1,(49u+r0),4897882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4897877u;goto out_flags;}goto L4abc55;}
L4abc60:steps+=2;
ST(u32,4,(4u+r6),r1,4897888u);
{pc=LD(u32,4,r4,4897891u);r4+=4;goto out;}
L4abc64:steps+=3;
r0=LD(u32,4,(4u+r0),4897892u);
{u32 x=LD(u8,1,(49u+r0),4897895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abc85;
L4abc6d:steps+=1;
r1=(0u+r1);
L4abc70:steps+=3;
r1=LD(u32,4,(4u+r6),4897904u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4897907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abc85;
L4abc77:steps+=5;
ST(u32,4,(4u+r6),r0,4897911u);
r2=r0;
r0=LD(u32,4,(4u+r2),4897916u);
{u32 x=LD(u8,1,(49u+r0),4897919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4897904u;goto out_flags;}goto L4abc70;}
L4abc85:steps+=3;
r1=LD(u32,4,(4u+r6),4897925u);
{u32 x=LD(u8,1,(49u+r1),4897928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abc93;
L4abc8e:steps+=1;
{pc=6897735u;goto out_flags;}
L4abc93:steps+=1;
ST(u32,4,(4u+r6),r0,4897939u);
L4abc96:steps+=1;
{pc=LD(u32,4,r4,4897942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897952u:goto L4abca0;
default:goto out_flags;}
L4abca0:steps+=34;
ST(u32,4,(0u+r0),r2,4897952u);
r2=LD(u32,4,(4u+r4),4897954u);
ST(u32,4,(4u+r0),r2,4897958u);
r2=LD(u32,4,(8u+r4),4897961u);
ST(u32,4,(8u+r0),r2,4897965u);
r2=LD(u32,4,(0u+r1),4897968u);
ST(u32,4,(12u+r0),r2,4897970u);
ST(u32,4,(16u+r0),7302824u,4897973u);
r2=LD(u32,4,(8u+r1),4897980u);
ST(u32,4,(20u+r0),r2,4897983u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r0),r2,4897988u);
ST(u32,4,(28u+r0),r2,4897991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897994u);r4=p;}
r6=LD(u32,4,(16u+r1),4897995u);
ST(u32,4,(28u+r0),r6,4897998u);
r6=LD(u32,4,(12u+r1),4898001u);
ST(u32,4,(24u+r0),r6,4898004u);
ST(u32,4,(32u+r0),r2,4898007u);
ST(u32,4,(36u+r0),r2,4898010u);
r6=LD(u32,4,(24u+r1),4898013u);
ST(u32,4,(36u+r0),r6,4898016u);
r6=LD(u32,4,(20u+r1),4898019u);
ST(u32,4,(32u+r0),r6,4898022u);
ST(u32,4,(40u+r0),r2,4898025u);
ST(u32,4,(44u+r0),r2,4898028u);
r6=LD(u32,4,(32u+r1),4898031u);
ST(u32,4,(44u+r0),r6,4898034u);
r1=LD(u32,4,(28u+r1),4898037u);
ST(u32,4,(40u+r0),r1,4898040u);
ST(u8,1,(48u+r0),((r2>>0)&255u),4898043u);
ST(u8,1,(49u+r0),((r2>>0)&255u),4898046u);
{u32 x=LD(u32,4,r4,4898049u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4898050u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898064u:goto L4abd10;
case 4898093u:goto L4abd2d;
case 4898099u:goto L4abd33;
case 4898115u:goto L4abd43;
case 4898138u:goto L4abd5a;
case 4898161u:goto L4abd71;
case 4898182u:goto L4abd86;
case 4898189u:goto L4abd8d;
case 4898211u:goto L4abda3;
default:goto out_flags;}
L4abd10:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4898070u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,4898077u);
{u32 x=LD(u32,4,(7893192u),4898084u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abd8d;
L4abd2d:steps+=1;
{u32 t=LD(u32,4,(7229572u),4898093u),p=r4-4;ST(u32,4,p,4898099u,4898093u);r4=p;pc=t;goto out;}
L4abd33:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898099u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,4898104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898109u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4898115u,4898110u);r4=p;pc=t;goto out;}
L4abd43:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898121u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4898122u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898124u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4898126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898128u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898130u);r4=p;}
{u32 t=LD(u32,4,(7229624u),4898132u),p=r4-4;ST(u32,4,p,4898138u,4898132u);r4=p;pc=t;goto out;}
L4abd5a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4898138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898142u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,4898144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898149u);r4=p;}
ST(u32,4,(7893192u),r0,4898150u);
{u32 t=LD(u32,4,(7229588u),4898155u),p=r4-4;ST(u32,4,p,4898161u,4898155u);r4=p;pc=t;goto out;}
L4abd71:steps+=5;
ST(u32,4,(7893196u),r0,4898161u);
r0=LD(u32,4,(0u+r0),4898166u);
r1=LD(u32,4,(256u+r4),4898168u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4898182u,4898177u);r4=p;pc=t;goto out;}
L4abd86:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4898188u);r4+=4;goto out;}
L4abd8d:steps+=5;
r1=LD(u32,4,(256u+r4),4898189u);
r2=LD(u32,4,(7893196u),4898196u);
r0=LD(u32,4,(0u+r2),4898202u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4898211u,4898206u);r4=p;pc=t;goto out;}
L4abda3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4898217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898224u:goto L4abdb0;
case 4898323u:goto L4abe13;
case 4898325u:goto L4abe15;
case 4898329u:goto L4abe19;
case 4898338u:goto L4abe22;
case 4898345u:goto L4abe29;
case 4898348u:goto L4abe2c;
case 4898358u:goto L4abe36;
case 4898371u:goto L4abe43;
case 4898387u:goto L4abe53;
case 4898406u:goto L4abe66;
case 4898426u:goto L4abe7a;
case 4898437u:goto L4abe85;
case 4898447u:goto L4abe8f;
case 4898450u:goto L4abe92;
case 4898482u:goto L4abeb2;
case 4898492u:goto L4abebc;
case 4898495u:goto L4abebf;
case 4898510u:goto L4abece;
case 4898533u:goto L4abee5;
case 4898545u:goto L4abef1;
case 4898555u:goto L4abefb;
case 4898558u:goto L4abefe;
case 4898573u:goto L4abf0d;
case 4898590u:goto L4abf1e;
case 4898609u:goto L4abf31;
case 4898629u:goto L4abf45;
case 4898640u:goto L4abf50;
case 4898650u:goto L4abf5a;
case 4898653u:goto L4abf5d;
case 4898685u:goto L4abf7d;
case 4898695u:goto L4abf87;
case 4898698u:goto L4abf8a;
case 4898701u:goto L4abf8d;
case 4898710u:goto L4abf96;
default:goto out_flags;}
L4abdb0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898224u);r4=p;}
{u32 x=7075889u,p=r4-4;ST(u32,4,p,x,4898226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4898231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898237u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4898241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4898242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4898243u);r4=p;}
r0=LD(u32,4,(7721152u),4898244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898251u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4898256u);
r0=LD(u32,4,(108u+r4),4898262u);
r5=LD(u32,4,(104u+r4),4898266u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,4898272u);
ST(u32,4,(24u+r7),15u,4898276u);
ST(u32,4,(20u+r7),r6,4898283u);
ST(u32,4,(84u+r4),r7,4898286u);
ST(u32,4,(16u+r4),r0,4898290u);
ST(u32,4,(20u+r4),r1,4898294u);
ST(u8,1,(4u+r7),0u,4898298u);
ST(u32,4,(96u+r4),r6,4898302u);
{u32 x=LD(u32,4,(20u+r5),4898306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,4898309u);
if((cf|zf))goto L4abf96;
L4abe13:steps+=1;
goto L4abe19;
L4abe15:steps+=1;
r0=LD(u32,4,(16u+r4),4898325u);
L4abe19:steps+=3;
{u32 x=LD(u32,4,(24u+r0),4898329u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),4898333u);
if(cf)goto L4abe29;
L4abe22:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4898341u);
goto L4abe2c;
L4abe29:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4abe2c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898349u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4898350u);r4=p;}
r0=r6;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4898358u,4898353u);r4=p;pc=t;goto out;}
L4abe36:steps+=4;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(zf)goto L4abf0d;
L4abe43:steps+=6;
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4898375u);r4=p;}
r6=(60u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4898387u,4898382u);r4=p;pc=t;goto out;}
L4abe53:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898388u);r4=p;}
r6=(36u+r4);
ST(u32,4,(104u+r4),1u,4898393u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4898406u,4898401u);r4=p;pc=t;goto out;}
L4abe66:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898409u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898413u);r4=p;}
r1=r7;
ST(u8,1,(108u+r4),2u,4898416u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4898426u,4898421u);r4=p;pc=t;goto out;}
L4abe7a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4898431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4abe92;
L4abe85:steps+=3;
r0=LD(u32,4,(32u+r4),4898437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898441u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4898447u,4898442u);r4=p;pc=t;goto out;}
L4abe8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4abe92:steps+=6;
ST(u8,1,(96u+r4),0u,4898450u);
{u32 x=LD(u32,4,(80u+r4),4898455u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4898459u);
ST(u32,4,(48u+r4),0u,4898467u);
ST(u8,1,(32u+r4),0u,4898475u);
if(cf)goto L4abebf;
L4abeb2:steps+=3;
r1=LD(u32,4,(60u+r4),4898482u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4898492u,4898487u);r4=p;pc=t;goto out;}
L4abebc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4abebf:steps+=5;
r2=LD(u32,4,(20u+r4),4898495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4898499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898500u);r4=p;}
r6=(64u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4898510u,4898505u);r4=p;pc=t;goto out;}
L4abece:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898513u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898517u);r4=p;}
r1=r7;
ST(u32,4,(108u+r4),3u,4898520u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4898533u,4898528u);r4=p;pc=t;goto out;}
L4abee5:steps+=3;
ST(u8,1,(96u+r4),0u,4898533u);
{u32 x=LD(u32,4,(80u+r4),4898538u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4abefe;
L4abef1:steps+=3;
r0=LD(u32,4,(60u+r4),4898545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898549u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4898555u,4898550u);r4=p;pc=t;goto out;}
L4abefb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4abefe:steps+=4;
r1=LD(u32,4,(16u+r4),4898558u);
r0=LD(u32,4,(20u+r1),4898562u);
r6=(0u+r0+(r3<<0));
goto L4abf8d;
L4abf0d:steps+=6;
r0=LD(u32,4,(20u+r5),4898573u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898578u);r4=p;}
r6=(60u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4898590u,4898585u);r4=p;pc=t;goto out;}
L4abf1e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898591u);r4=p;}
r6=(36u+r4);
ST(u32,4,(104u+r4),4u,4898596u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4898609u,4898604u);r4=p;pc=t;goto out;}
L4abf31:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898612u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898616u);r4=p;}
r1=r7;
ST(u8,1,(108u+r4),5u,4898619u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4898629u,4898624u);r4=p;pc=t;goto out;}
L4abf45:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4898634u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4abf5d;
L4abf50:steps+=3;
r2=LD(u32,4,(32u+r4),4898640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4898644u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4898650u,4898645u);r4=p;pc=t;goto out;}
L4abf5a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4abf5d:steps+=6;
ST(u8,1,(96u+r4),0u,4898653u);
{u32 x=LD(u32,4,(80u+r4),4898658u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4898662u);
ST(u32,4,(48u+r4),0u,4898670u);
ST(u8,1,(32u+r4),0u,4898678u);
if(cf)goto L4abf8a;
L4abf7d:steps+=3;
r0=LD(u32,4,(60u+r4),4898685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4898695u,4898690u);r4=p;pc=t;goto out;}
L4abf87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4abf8a:steps+=1;
r6=LD(u32,4,(20u+r5),4898698u);
L4abf8d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),4898701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4898325u;goto out_flags;}goto L4abe15;}
L4abf96:steps+=9;
r0=r7;
r1=LD(u32,4,(88u+r4),4898712u);
ST(u32,4,(0u+X->fs),r1,4898716u);
{u32 x=LD(u32,4,r4,4898723u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4898724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4898725u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4898726u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4898730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4abfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898736u:goto L4abfb0;
case 4898855u:goto L4ac027;
case 4898859u:goto L4ac02b;
case 4898864u:goto L4ac030;
case 4898870u:goto L4ac036;
case 4898875u:goto L4ac03b;
case 4898878u:goto L4ac03e;
case 4898888u:goto L4ac048;
case 4898899u:goto L4ac053;
case 4898922u:goto L4ac06a;
case 4898948u:goto L4ac084;
case 4898985u:goto L4ac0a9;
case 4899011u:goto L4ac0c3;
case 4899030u:goto L4ac0d6;
case 4899040u:goto L4ac0e0;
case 4899043u:goto L4ac0e3;
case 4899062u:goto L4ac0f6;
case 4899087u:goto L4ac10f;
case 4899093u:goto L4ac115;
case 4899103u:goto L4ac11f;
case 4899106u:goto L4ac122;
case 4899110u:goto L4ac126;
case 4899129u:goto L4ac139;
case 4899139u:goto L4ac143;
case 4899162u:goto L4ac15a;
case 4899188u:goto L4ac174;
case 4899225u:goto L4ac199;
case 4899251u:goto L4ac1b3;
case 4899270u:goto L4ac1c6;
case 4899280u:goto L4ac1d0;
case 4899283u:goto L4ac1d3;
case 4899302u:goto L4ac1e6;
case 4899327u:goto L4ac1ff;
case 4899333u:goto L4ac205;
case 4899343u:goto L4ac20f;
case 4899346u:goto L4ac212;
case 4899350u:goto L4ac216;
case 4899365u:goto L4ac225;
case 4899370u:goto L4ac22a;
case 4899375u:goto L4ac22f;
case 4899378u:goto L4ac232;
case 4899382u:goto L4ac236;
case 4899396u:goto L4ac244;
case 4899407u:goto L4ac24f;
case 4899422u:goto L4ac25e;
case 4899441u:goto L4ac271;
case 4899478u:goto L4ac296;
case 4899504u:goto L4ac2b0;
case 4899523u:goto L4ac2c3;
case 4899533u:goto L4ac2cd;
case 4899536u:goto L4ac2d0;
case 4899555u:goto L4ac2e3;
case 4899580u:goto L4ac2fc;
case 4899586u:goto L4ac302;
case 4899596u:goto L4ac30c;
case 4899601u:goto L4ac311;
case 4899606u:goto L4ac316;
case 4899620u:goto L4ac324;
case 4899630u:goto L4ac32e;
case 4899633u:goto L4ac331;
case 4899641u:goto L4ac339;
case 4899655u:goto L4ac347;
case 4899661u:goto L4ac34d;
case 4899671u:goto L4ac357;
case 4899674u:goto L4ac35a;
case 4899678u:goto L4ac35e;
case 4899685u:goto L4ac365;
case 4899695u:goto L4ac36f;
case 4899698u:goto L4ac372;
case 4899700u:goto L4ac374;
case 4899729u:goto L4ac391;
default:goto out_flags;}
L4abfb0:steps+=34;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4898736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898742u);r4=p;}
{u32 x=7117120u,p=r4-4;ST(u32,4,p,x,4898744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4898749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898755u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4898759u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,4898766u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4898770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4898771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898772u);r4=p;}
r0=LD(u32,4,(7721152u),4898773u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898780u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,4898788u);
r0=LD(u32,4,(8u+r5),4898794u);
r3=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r3,4898801u);
ST(u32,4,(64u+r4),r0,4898805u);
ST(u32,4,(68u+r4),r1,4898809u);
ST(u8,1,(23u+r4),0u,4898813u);
ST(u32,4,(124u+r4),15u,4898818u);
ST(u32,4,(120u+r4),r6,4898826u);
ST(u8,1,(104u+r4),0u,4898830u);
ST(u32,4,(144u+r4),r6,4898835u);
r0=LD(u32,4,(20u+r3),4898842u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ac24f;
L4ac027:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ac030;
L4ac02b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4898864u,4898859u);r4=p;pc=t;goto out;}
L4ac030:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4898864u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac03b;
L4ac036:steps+=2;
r0=LD(u32,4,(4u+r3),4898870u);
goto L4ac03e;
L4ac03b:steps+=1;
r0=(4u+r3);
L4ac03e:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),4898878u),y=(35u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac236;
L4ac048:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4898888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac143;
L4ac053:steps+=8;
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4898903u);r4=p;}
r1=r6;
r6=(76u+r4);
r2=r3;
ST(u8,1,(27u+r4),1u,4898912u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4898922u,4898917u);r4=p;pc=t;goto out;}
L4ac06a:steps+=5;
ST(u8,1,(144u+r4),1u,4898922u);
{u32 x=LD(u32,4,(92u+r4),4898930u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7);
ST(u32,4,(24u+r4),r0,4898938u);
if((cf|zf))goto L4ac126;
L4ac084:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898948u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898950u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898954u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4898959u);
ST(u32,4,(64u+r4),0u,4898967u);
ST(u8,1,(48u+r4),0u,4898975u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4898985u,4898980u);r4=p;pc=t;goto out;}
L4ac0a9:steps+=5;
ST(u8,1,(60u+r4),0u,4898985u);
r6=LD(u32,4,(64u+r4),4898990u);
r3=(32u+r4);
ST(u8,1,(144u+r4),2u,4898998u);
{u32 t=4901952u,p=r4-4;ST(u32,4,p,4899011u,4899006u);r4=p;pc=t;goto out;}
L4ac0c3:steps+=4;
r3=16u;
ST(u8,1,(144u+r4),1u,4899016u);
{u32 x=LD(u32,4,(56u+r4),4899024u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac0e3;
L4ac0d6:steps+=3;
r2=LD(u32,4,(36u+r4),4899030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899040u,4899035u);r4=p;pc=t;goto out;}
L4ac0e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac0e3:steps+=6;
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899047u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899052u);r4=p;}
r6=(40u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4899062u,4899057u);r4=p;pc=t;goto out;}
L4ac0f6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899065u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899069u);r4=p;}
r1=(112u+r4);
ST(u8,1,(156u+r4),3u,4899074u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4899087u,4899082u);r4=p;pc=t;goto out;}
L4ac10f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4899087u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac122;
L4ac115:steps+=3;
r2=LD(u32,4,(36u+r4),4899093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899103u,4899098u);r4=p;pc=t;goto out;}
L4ac11f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac122:steps+=1;
r3=LD(u32,4,(28u+r4),4899106u);
L4ac126:steps+=3;
ST(u8,1,(144u+r4),0u,4899110u);
{u32 x=LD(u32,4,(96u+r4),4899118u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac232;
L4ac139:steps+=3;
r0=LD(u32,4,(76u+r4),4899129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899133u);r4=p;}
goto L4ac22a;
L4ac143:steps+=8;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899143u);r4=p;}
r1=r6;
r6=(76u+r4);
r2=r3;
ST(u8,1,(27u+r4),0u,4899152u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4899162u,4899157u);r4=p;pc=t;goto out;}
L4ac15a:steps+=5;
ST(u8,1,(144u+r4),4u,4899162u);
{u32 x=LD(u32,4,(92u+r4),4899170u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r7);
ST(u32,4,(24u+r4),r2,4899178u);
if((cf|zf))goto L4ac216;
L4ac174:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899188u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899190u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899194u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4899199u);
ST(u32,4,(64u+r4),0u,4899207u);
ST(u8,1,(48u+r4),0u,4899215u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4899225u,4899220u);r4=p;pc=t;goto out;}
L4ac199:steps+=5;
ST(u8,1,(60u+r4),1u,4899225u);
r6=LD(u32,4,(64u+r4),4899230u);
r3=(32u+r4);
ST(u8,1,(144u+r4),5u,4899238u);
{u32 t=4901952u,p=r4-4;ST(u32,4,p,4899251u,4899246u);r4=p;pc=t;goto out;}
L4ac1b3:steps+=4;
r3=16u;
ST(u8,1,(144u+r4),4u,4899256u);
{u32 x=LD(u32,4,(56u+r4),4899264u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac1d3;
L4ac1c6:steps+=3;
r1=LD(u32,4,(36u+r4),4899270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899274u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899280u,4899275u);r4=p;pc=t;goto out;}
L4ac1d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac1d3:steps+=6;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899287u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899292u);r4=p;}
r6=(40u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4899302u,4899297u);r4=p;pc=t;goto out;}
L4ac1e6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899305u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899309u);r4=p;}
r1=(112u+r4);
ST(u8,1,(156u+r4),6u,4899314u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4899327u,4899322u);r4=p;pc=t;goto out;}
L4ac1ff:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4899327u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac212;
L4ac205:steps+=3;
r1=LD(u32,4,(36u+r4),4899333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899343u,4899338u);r4=p;pc=t;goto out;}
L4ac20f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac212:steps+=1;
r3=LD(u32,4,(28u+r4),4899346u);
L4ac216:steps+=3;
ST(u8,1,(144u+r4),0u,4899350u);
{u32 x=LD(u32,4,(96u+r4),4899358u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac232;
L4ac225:steps+=2;
r2=LD(u32,4,(76u+r4),4899365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899369u);r4=p;}
L4ac22a:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899375u,4899370u);r4=p;pc=t;goto out;}
L4ac22f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac232:steps+=1;
r6=LD(u32,4,(24u+r4),4899378u);
L4ac236:steps+=4;
r0=LD(u32,4,(20u+r3),4899382u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4898864u;goto out_flags;}goto L4ac030;}
L4ac244:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4899396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac35e;
L4ac24f:steps+=5;
r1=r6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899409u);r4=p;}
r6=(76u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4899422u,4899417u);r4=p;pc=t;goto out;}
L4ac25e:steps+=3;
ST(u8,1,(144u+r4),7u,4899422u);
{u32 x=LD(u32,4,(92u+r4),4899430u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ac311;
L4ac271:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899443u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899447u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4899452u);
ST(u32,4,(64u+r4),0u,4899460u);
ST(u8,1,(48u+r4),0u,4899468u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4899478u,4899473u);r4=p;pc=t;goto out;}
L4ac296:steps+=5;
ST(u8,1,(60u+r4),0u,4899478u);
r6=LD(u32,4,(64u+r4),4899483u);
r3=(32u+r4);
ST(u8,1,(144u+r4),8u,4899491u);
{u32 t=4901952u,p=r4-4;ST(u32,4,p,4899504u,4899499u);r4=p;pc=t;goto out;}
L4ac2b0:steps+=4;
r7=16u;
ST(u8,1,(144u+r4),7u,4899509u);
{u32 x=LD(u32,4,(56u+r4),4899517u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac2d0;
L4ac2c3:steps+=3;
r1=LD(u32,4,(36u+r4),4899523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899527u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899533u,4899528u);r4=p;pc=t;goto out;}
L4ac2cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac2d0:steps+=6;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899540u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899545u);r4=p;}
r6=(40u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4899555u,4899550u);r4=p;pc=t;goto out;}
L4ac2e3:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899562u);r4=p;}
r1=(112u+r4);
ST(u8,1,(156u+r4),9u,4899567u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4899580u,4899575u);r4=p;pc=t;goto out;}
L4ac2fc:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4899580u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac316;
L4ac302:steps+=3;
r1=LD(u32,4,(36u+r4),4899586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899596u,4899591u);r4=p;pc=t;goto out;}
L4ac30c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ac316;
L4ac311:steps+=1;
r7=16u;
L4ac316:steps+=3;
ST(u8,1,(144u+r4),0u,4899606u);
{u32 x=LD(u32,4,(96u+r4),4899614u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac331;
L4ac324:steps+=3;
r2=LD(u32,4,(76u+r4),4899620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899624u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899630u,4899625u);r4=p;pc=t;goto out;}
L4ac32e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac331:steps+=3;
r1=LD(u32,4,(68u+r4),4899633u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac347;
L4ac339:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899641u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899643u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899649u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4899655u,4899650u);r4=p;pc=t;goto out;}
L4ac347:steps+=2;
{u32 x=LD(u32,4,(124u+r4),4899655u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac35a;
L4ac34d:steps+=3;
r1=LD(u32,4,(104u+r4),4899661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899671u,4899666u);r4=p;pc=t;goto out;}
L4ac357:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac35a:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ac374;
L4ac35e:steps+=2;
{u32 x=LD(u32,4,(124u+r4),4899678u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac372;
L4ac365:steps+=3;
r2=LD(u32,4,(104u+r4),4899685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899695u,4899690u);r4=p;pc=t;goto out;}
L4ac36f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac372:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4ac374:steps+=9;
r1=LD(u32,4,(136u+r4),4899700u);
ST(u32,4,(0u+X->fs),r1,4899707u);
{u32 x=LD(u32,4,r4,4899714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4899715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4899716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4899717u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),4899718u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4899729u,4899724u);r4=p;pc=t;goto out;}
L4ac391:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4899731u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4899732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
