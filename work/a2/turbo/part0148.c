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
u32 a2_f6844e8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6833384u:goto L6844e8;
case 6833396u:goto L6844f4;
case 6833429u:goto L684515;
case 6833458u:goto L684532;
case 6833475u:goto L684543;
case 6833484u:goto L68454c;
case 6833487u:goto L68454f;
case 6833507u:goto L684563;
case 6833524u:goto L684574;
case 6833528u:goto L684578;
case 6833531u:goto L68457b;
case 6833539u:goto L684583;
case 6833545u:goto L684589;
case 6833553u:goto L684591;
case 6833559u:goto L684597;
case 6833561u:goto L684599;
case 6833566u:goto L68459e;
case 6833569u:goto L6845a1;
case 6833585u:goto L6845b1;
default:goto out_flags;}
L6844e8:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6833384u);r4=p;}
r0=7053015u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6833396u,6833391u);r4=p;pc=t;goto out;}
L6844f4:steps+=11;
r0=LD(u32,4,(8u+r5),6833396u);
r6=LD(u32,4,(36u+r5),6833399u);
r7=LD(u32,4,(40u+r5),6833402u);
r3=LD(u32,4,(44u+r5),6833405u);
{u32 x=LD(u32,4,(4294967240u+r5),6833408u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6833408u);}
ST(u32,4,(4294967232u+r5),r0,6833412u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,6833418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833421u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6833429u,6833424u);r4=p;pc=t;goto out;}
L684515:steps+=12;
r6=LD(u32,4,(16u+r6),6833429u);
{u32 x=LD(u32,4,(4294967292u+r5),6833432u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833432u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833437u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833441u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833445u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833449u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6833450u),p=r4-4;ST(u32,4,p,x,6833450u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6833458u,6833453u);r4=p;pc=t;goto out;}
L684532:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6833458u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833458u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6833475u,6833470u);r4=p;pc=t;goto out;}
L684543:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),6833475u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L68454f;
L68454c:steps+=1;
r0=(4294967248u+r5);
L68454f:steps+=8;
ST(u32,4,(4294967244u+r5),r0,6833487u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833494u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833498u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6833499u),p=r4-4;ST(u32,4,p,x,6833499u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6833507u,6833502u);r4=p;pc=t;goto out;}
L684563:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833515u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6833524u,6833519u);r4=p;pc=t;goto out;}
L684574:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68457b;
L684578:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6833528u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6833528u);}
L68457b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6833531u);
{u32 x=LD(u32,4,(4294967228u+r5),6833534u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68459e;
L684583:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6833539u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68459e;
L684589:steps+=2;
{u32 x=r6,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68459e;
L684591:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),6833553u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684599;
L684597:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L684599:steps+=2;
ST(u16,2,(0u+r3),((r6>>0)&65535u),6833561u);
goto L6845a1;
L68459e:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6833566u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6833566u);}
L6845a1:steps+=7;
r0=LD(u32,4,(4294967232u+r5),6833569u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833577u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833578u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833579u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833579u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6833585u,6833580u);r4=p;pc=t;goto out;}
L6845b1:steps+=1;
{pc=LD(u32,4,r4,6833585u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6845b4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6833588u:goto L6845b4;
case 6833600u:goto L6845c0;
case 6833633u:goto L6845e1;
case 6833662u:goto L6845fe;
case 6833679u:goto L68460f;
case 6833688u:goto L684618;
case 6833691u:goto L68461b;
case 6833711u:goto L68462f;
case 6833728u:goto L684640;
case 6833732u:goto L684644;
case 6833735u:goto L684647;
case 6833743u:goto L68464f;
case 6833749u:goto L684655;
case 6833754u:goto L68465a;
case 6833760u:goto L684660;
case 6833762u:goto L684662;
case 6833766u:goto L684666;
case 6833769u:goto L684669;
case 6833785u:goto L684679;
case 6833788u:goto L68467c;
case 6833800u:goto L684688;
case 6833833u:goto L6846a9;
case 6833866u:goto L6846ca;
case 6833883u:goto L6846db;
case 6833900u:goto L6846ec;
case 6833912u:goto L6846f8;
case 6833916u:goto L6846fc;
case 6833919u:goto L6846ff;
case 6833927u:goto L684707;
case 6833933u:goto L68470d;
case 6833937u:goto L684711;
case 6833940u:goto L684714;
case 6833956u:goto L684724;
case 6833959u:goto L684727;
case 6833971u:goto L684733;
case 6834004u:goto L684754;
case 6834037u:goto L684775;
case 6834054u:goto L684786;
case 6834071u:goto L684797;
case 6834083u:goto L6847a3;
case 6834087u:goto L6847a7;
case 6834090u:goto L6847aa;
case 6834098u:goto L6847b2;
case 6834104u:goto L6847b8;
case 6834108u:goto L6847bc;
case 6834111u:goto L6847bf;
case 6834127u:goto L6847cf;
case 6834130u:goto L6847d2;
case 6834142u:goto L6847de;
case 6834171u:goto L6847fb;
case 6834200u:goto L684818;
case 6834214u:goto L684826;
case 6834234u:goto L68483a;
case 6834246u:goto L684846;
case 6834250u:goto L68484a;
case 6834253u:goto L68484d;
case 6834261u:goto L684855;
case 6834271u:goto L68485f;
case 6834274u:goto L684862;
case 6834290u:goto L684872;
case 6834293u:goto L684875;
case 6834305u:goto L684881;
case 6834334u:goto L68489e;
case 6834363u:goto L6848bb;
case 6834377u:goto L6848c9;
case 6834397u:goto L6848dd;
case 6834409u:goto L6848e9;
case 6834413u:goto L6848ed;
case 6834416u:goto L6848f0;
case 6834424u:goto L6848f8;
case 6834434u:goto L684902;
case 6834437u:goto L684905;
case 6834453u:goto L684915;
default:goto out_flags;}
L6845b4:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6833588u);r4=p;}
r0=7053060u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6833600u,6833595u);r4=p;pc=t;goto out;}
L6845c0:steps+=11;
r0=LD(u32,4,(8u+r5),6833600u);
r6=LD(u32,4,(36u+r5),6833603u);
r7=LD(u32,4,(40u+r5),6833606u);
r3=LD(u32,4,(44u+r5),6833609u);
{u32 x=LD(u32,4,(4294967240u+r5),6833612u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6833612u);}
ST(u32,4,(4294967232u+r5),r0,6833616u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,6833622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833625u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6833633u,6833628u);r4=p;pc=t;goto out;}
L6845e1:steps+=12;
r6=LD(u32,4,(16u+r6),6833633u);
{u32 x=LD(u32,4,(4294967292u+r5),6833636u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833636u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833641u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833645u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833649u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833653u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6833654u),p=r4-4;ST(u32,4,p,x,6833654u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6833662u,6833657u);r4=p;pc=t;goto out;}
L6845fe:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6833662u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833662u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6833679u,6833674u);r4=p;pc=t;goto out;}
L68460f:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),6833679u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L68461b;
L684618:steps+=1;
r0=(4294967248u+r5);
L68461b:steps+=8;
ST(u32,4,(4294967244u+r5),r0,6833691u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833698u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833702u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6833703u),p=r4-4;ST(u32,4,p,x,6833703u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6833711u,6833706u);r4=p;pc=t;goto out;}
L68462f:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833719u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6833728u,6833723u);r4=p;pc=t;goto out;}
L684640:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684647;
L684644:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6833732u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6833732u);}
L684647:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6833735u);
{u32 x=LD(u32,4,(4294967228u+r5),6833738u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684666;
L68464f:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6833743u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684666;
L684655:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L684666;
L68465a:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),6833754u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684662;
L684660:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L684662:steps+=2;
ST(u32,4,(0u+r3),r6,6833762u);
goto L684669;
L684666:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6833766u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6833766u);}
L684669:steps+=7;
r0=LD(u32,4,(4294967232u+r5),6833769u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833777u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833778u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833779u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833779u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6833785u,6833780u);r4=p;pc=t;goto out;}
L684679:steps+=1;
{pc=LD(u32,4,r4,6833785u);r4+=44;goto out;}
L68467c:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6833788u);r4=p;}
r0=7053105u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6833800u,6833795u);r4=p;pc=t;goto out;}
L684688:steps+=11;
r0=LD(u32,4,(8u+r5),6833800u);
r6=LD(u32,4,(36u+r5),6833803u);
r7=LD(u32,4,(40u+r5),6833806u);
r3=LD(u32,4,(44u+r5),6833809u);
{u32 x=LD(u32,4,(4294967244u+r5),6833812u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6833812u);}
ST(u32,4,(4294967236u+r5),r0,6833816u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,6833822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833825u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6833833u,6833828u);r4=p;pc=t;goto out;}
L6846a9:steps+=14;
r6=LD(u32,4,(16u+r6),6833833u);
{u32 x=LD(u32,4,(4294967292u+r5),6833836u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833836u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833845u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833849u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833853u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833857u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6833858u),p=r4-4;ST(u32,4,p,x,6833858u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6833866u,6833861u);r4=p;pc=t;goto out;}
L6846ca:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833869u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833873u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833877u);r4=p;}
{u32 t=6895095u,p=r4-4;ST(u32,4,p,6833883u,6833878u);r4=p;pc=t;goto out;}
L6846db:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6833883u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833883u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6833900u,6833895u);r4=p;pc=t;goto out;}
L6846ec:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833903u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6833912u,6833907u);r4=p;pc=t;goto out;}
L6846f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6846ff;
L6846fc:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6833916u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6833916u);}
L6846ff:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),6833922u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684711;
L684707:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6833927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684711;
L68470d:steps+=2;
ST(u32,4,(0u+r3),r6,6833933u);
goto L684714;
L684711:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6833937u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6833937u);}
L684714:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6833940u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833948u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833949u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833950u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833950u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6833956u,6833951u);r4=p;pc=t;goto out;}
L684724:steps+=1;
{pc=LD(u32,4,r4,6833956u);r4+=44;goto out;}
L684727:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6833959u);r4=p;}
r0=7053150u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6833971u,6833966u);r4=p;pc=t;goto out;}
L684733:steps+=11;
r0=LD(u32,4,(8u+r5),6833971u);
r6=LD(u32,4,(36u+r5),6833974u);
r7=LD(u32,4,(40u+r5),6833977u);
r3=LD(u32,4,(44u+r5),6833980u);
{u32 x=LD(u32,4,(4294967244u+r5),6833983u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6833983u);}
ST(u32,4,(4294967236u+r5),r0,6833987u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,6833993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833996u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834004u,6833999u);r4=p;pc=t;goto out;}
L684754:steps+=14;
r6=LD(u32,4,(16u+r6),6834004u);
{u32 x=LD(u32,4,(4294967292u+r5),6834007u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834007u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6834016u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834020u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834024u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834028u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6834029u),p=r4-4;ST(u32,4,p,x,6834029u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6834037u,6834032u);r4=p;pc=t;goto out;}
L684775:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834040u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834044u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834048u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6834054u,6834049u);r4=p;pc=t;goto out;}
L684786:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6834054u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834054u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6834071u,6834066u);r4=p;pc=t;goto out;}
L684797:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834074u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6834083u,6834078u);r4=p;pc=t;goto out;}
L6847a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6847aa;
L6847a7:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6834087u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6834087u);}
L6847aa:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),6834093u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6847bc;
L6847b2:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6834098u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6847bc;
L6847b8:steps+=2;
ST(u32,4,(0u+r3),r6,6834104u);
goto L6847bf;
L6847bc:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6834108u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6834108u);}
L6847bf:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6834111u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834119u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834120u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834121u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834121u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6834127u,6834122u);r4=p;pc=t;goto out;}
L6847cf:steps+=1;
{pc=LD(u32,4,r4,6834127u);r4+=44;goto out;}
L6847d2:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6834130u);r4=p;}
r0=7053195u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6834142u,6834137u);r4=p;pc=t;goto out;}
L6847de:steps+=10;
r0=LD(u32,4,(8u+r5),6834142u);
r6=LD(u32,4,(36u+r5),6834145u);
r3=LD(u32,4,(40u+r5),6834148u);
r7=LD(u32,4,(44u+r5),6834151u);
ST(u32,4,(4294967240u+r5),r0,6834154u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,6834160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834163u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834171u,6834166u);r4=p;pc=t;goto out;}
L6847fb:steps+=12;
r6=LD(u32,4,(16u+r6),6834171u);
{u32 x=LD(u32,4,(4294967292u+r5),6834174u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834174u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6834179u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834183u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834187u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834191u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6834192u),p=r4-4;ST(u32,4,p,x,6834192u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6834200u,6834195u);r4=p;pc=t;goto out;}
L684818:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834200u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834204u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834208u);r4=p;}
{u32 t=6953228u,p=r4-4;ST(u32,4,p,6834214u,6834209u);r4=p;pc=t;goto out;}
L684826:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6834214u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834214u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,6834226u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6834234u,6834229u);r4=p;pc=t;goto out;}
L68483a:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834237u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6834246u,6834241u);r4=p;pc=t;goto out;}
L684846:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68484d;
L68484a:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6834250u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6834250u);}
L68484d:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6834256u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68485f;
L684855:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6834261u);
ST(u32,4,(0u+r7),r6,6834264u);
ST(u32,4,(4u+r7),r0,6834266u);
goto L684862;
L68485f:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6834271u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6834271u);}
L684862:steps+=7;
r0=LD(u32,4,(4294967240u+r5),6834274u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834282u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834283u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834284u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834284u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6834290u,6834285u);r4=p;pc=t;goto out;}
L684872:steps+=1;
{pc=LD(u32,4,r4,6834290u);r4+=44;goto out;}
L684875:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6834293u);r4=p;}
r0=7053240u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6834305u,6834300u);r4=p;pc=t;goto out;}
L684881:steps+=10;
r0=LD(u32,4,(8u+r5),6834305u);
r6=LD(u32,4,(36u+r5),6834308u);
r3=LD(u32,4,(40u+r5),6834311u);
r7=LD(u32,4,(44u+r5),6834314u);
ST(u32,4,(4294967240u+r5),r0,6834317u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,6834323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834326u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834334u,6834329u);r4=p;pc=t;goto out;}
L68489e:steps+=12;
r6=LD(u32,4,(16u+r6),6834334u);
{u32 x=LD(u32,4,(4294967292u+r5),6834337u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834337u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6834342u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834346u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834350u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834354u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6834355u),p=r4-4;ST(u32,4,p,x,6834355u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6834363u,6834358u);r4=p;pc=t;goto out;}
L6848bb:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834363u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834367u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834371u);r4=p;}
{u32 t=6953269u,p=r4-4;ST(u32,4,p,6834377u,6834372u);r4=p;pc=t;goto out;}
L6848c9:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6834377u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834377u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,6834389u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6834397u,6834392u);r4=p;pc=t;goto out;}
L6848dd:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834400u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6834409u,6834404u);r4=p;pc=t;goto out;}
L6848e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6848f0;
L6848ed:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6834413u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6834413u);}
L6848f0:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6834419u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684902;
L6848f8:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6834424u);
ST(u32,4,(0u+r7),r6,6834427u);
ST(u32,4,(4u+r7),r0,6834429u);
goto L684905;
L684902:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6834434u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6834434u);}
L684905:steps+=7;
r0=LD(u32,4,(4294967240u+r5),6834437u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834445u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834446u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834447u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834447u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6834453u,6834448u);r4=p;pc=t;goto out;}
L684915:steps+=1;
{pc=LD(u32,4,r4,6834453u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684918(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6834456u:goto L684918;
case 6834468u:goto L684924;
case 6834496u:goto L684940;
case 6834525u:goto L68495d;
case 6834542u:goto L68496e;
case 6834560u:goto L684980;
case 6834572u:goto L68498c;
case 6834576u:goto L684990;
case 6834579u:goto L684993;
case 6834587u:goto L68499b;
case 6834593u:goto L6849a1;
case 6834600u:goto L6849a8;
case 6834603u:goto L6849ab;
case 6834618u:goto L6849ba;
case 6834621u:goto L6849bd;
case 6834633u:goto L6849c9;
case 6834661u:goto L6849e5;
case 6834690u:goto L684a02;
case 6834707u:goto L684a13;
case 6834725u:goto L684a25;
case 6834737u:goto L684a31;
case 6834741u:goto L684a35;
case 6834744u:goto L684a38;
case 6834752u:goto L684a40;
case 6834758u:goto L684a46;
case 6834765u:goto L684a4d;
case 6834768u:goto L684a50;
case 6834783u:goto L684a5f;
case 6834786u:goto L684a62;
case 6834798u:goto L684a6e;
case 6834826u:goto L684a8a;
case 6834855u:goto L684aa7;
case 6834872u:goto L684ab8;
case 6834890u:goto L684aca;
case 6834902u:goto L684ad6;
case 6834906u:goto L684ada;
case 6834909u:goto L684add;
case 6834917u:goto L684ae5;
case 6834923u:goto L684aeb;
case 6834930u:goto L684af2;
case 6834933u:goto L684af5;
case 6834948u:goto L684b04;
default:goto out_flags;}
L684918:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6834456u);r4=p;}
r0=7053285u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6834468u,6834463u);r4=p;pc=t;goto out;}
L684924:steps+=9;
r3=LD(u32,4,(8u+r5),6834468u);
r6=LD(u32,4,(40u+r5),6834471u);
r7=LD(u32,4,(44u+r5),6834474u);
{u32 x=LD(u32,4,(4294967212u+r5),6834477u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6834477u);}
r0=(4294967208u+r5);
ST(u32,4,(4294967216u+r5),r1,6834484u);
r1=LD(u32,4,(36u+r5),6834487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834490u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834496u,6834491u);r4=p;pc=t;goto out;}
L684940:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6834496u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834496u);}
r1=(4294967212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834504u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834508u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834512u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834516u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6834517u),p=r4-4;ST(u32,4,p,x,6834517u);r4=p;}
{u32 t=6831871u,p=r4-4;ST(u32,4,p,6834525u,6834520u);r4=p;pc=t;goto out;}
L68495d:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834528u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834532u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834536u);r4=p;}
{u32 t=6895258u,p=r4-4;ST(u32,4,p,6834542u,6834537u);r4=p;pc=t;goto out;}
L68496e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834542u;if(X->exec(X->cpu,5,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834542u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6834545u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834545u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967208u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6834560u,6834555u);r4=p;pc=t;goto out;}
L684980:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834563u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6834572u,6834567u);r4=p;pc=t;goto out;}
L68498c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684993;
L684990:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6834576u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6834576u);}
L684993:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6834582u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6849a8;
L68499b:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6834587u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6849a8;
L6849a1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834593u;if(X->exec(X->cpu,3,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834596u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834596u;}LOAD_REGS;LOAD_FLAGS;
goto L6849ab;
L6849a8:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6834600u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6834600u);}
L6849ab:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834608u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834609u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834610u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834610u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6834618u,6834613u);r4=p;pc=t;goto out;}
L6849ba:steps+=1;
{pc=LD(u32,4,r4,6834618u);r4+=44;goto out;}
L6849bd:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6834621u);r4=p;}
r0=7053330u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6834633u,6834628u);r4=p;pc=t;goto out;}
L6849c9:steps+=9;
r3=LD(u32,4,(8u+r5),6834633u);
r6=LD(u32,4,(40u+r5),6834636u);
r7=LD(u32,4,(44u+r5),6834639u);
{u32 x=LD(u32,4,(4294967216u+r5),6834642u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6834642u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,6834649u);
r1=LD(u32,4,(36u+r5),6834652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834655u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834661u,6834656u);r4=p;pc=t;goto out;}
L6849e5:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6834661u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834661u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834669u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834673u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834677u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834681u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6834682u),p=r4-4;ST(u32,4,p,x,6834682u);r4=p;}
{u32 t=6831871u,p=r4-4;ST(u32,4,p,6834690u,6834685u);r4=p;pc=t;goto out;}
L684a02:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834693u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834697u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834701u);r4=p;}
{u32 t=6895290u,p=r4-4;ST(u32,4,p,6834707u,6834702u);r4=p;pc=t;goto out;}
L684a13:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834707u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834707u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6834710u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834710u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6834725u,6834720u);r4=p;pc=t;goto out;}
L684a25:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834728u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6834737u,6834732u);r4=p;pc=t;goto out;}
L684a31:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684a38;
L684a35:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6834741u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6834741u);}
L684a38:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),6834747u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684a4d;
L684a40:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6834752u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684a4d;
L684a46:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834758u;if(X->exec(X->cpu,3,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834761u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834761u;}LOAD_REGS;LOAD_FLAGS;
goto L684a50;
L684a4d:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6834765u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6834765u);}
L684a50:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834773u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834774u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834775u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834775u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6834783u,6834778u);r4=p;pc=t;goto out;}
L684a5f:steps+=1;
{pc=LD(u32,4,r4,6834783u);r4+=44;goto out;}
L684a62:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6834786u);r4=p;}
r0=7053375u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6834798u,6834793u);r4=p;pc=t;goto out;}
L684a6e:steps+=9;
r3=LD(u32,4,(8u+r5),6834798u);
r6=LD(u32,4,(40u+r5),6834801u);
r7=LD(u32,4,(44u+r5),6834804u);
{u32 x=LD(u32,4,(4294967216u+r5),6834807u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6834807u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,6834814u);
r1=LD(u32,4,(36u+r5),6834817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834820u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834826u,6834821u);r4=p;pc=t;goto out;}
L684a8a:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6834826u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834826u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834834u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834838u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834842u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834846u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6834847u),p=r4-4;ST(u32,4,p,x,6834847u);r4=p;}
{u32 t=6831871u,p=r4-4;ST(u32,4,p,6834855u,6834850u);r4=p;pc=t;goto out;}
L684aa7:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834858u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834862u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834866u);r4=p;}
{u32 t=6895393u,p=r4-4;ST(u32,4,p,6834872u,6834867u);r4=p;pc=t;goto out;}
L684ab8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834872u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834872u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6834875u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834875u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6834890u,6834885u);r4=p;pc=t;goto out;}
L684aca:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834893u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6834902u,6834897u);r4=p;pc=t;goto out;}
L684ad6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684add;
L684ada:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6834906u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6834906u);}
L684add:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),6834912u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684af2;
L684ae5:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6834917u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684af2;
L684aeb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834923u;if(X->exec(X->cpu,3,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834926u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6834926u;}LOAD_REGS;LOAD_FLAGS;
goto L684af5;
L684af2:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6834930u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6834930u);}
L684af5:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834938u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834939u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6834940u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6834940u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6834948u,6834943u);r4=p;pc=t;goto out;}
L684b04:steps+=1;
{pc=LD(u32,4,r4,6834948u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684b07(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6834951u:goto L684b07;
case 6834963u:goto L684b13;
case 6834994u:goto L684b32;
case 6835024u:goto L684b50;
case 6835042u:goto L684b62;
case 6835062u:goto L684b76;
case 6835084u:goto L684b8c;
case 6835088u:goto L684b90;
case 6835091u:goto L684b93;
case 6835099u:goto L684b9b;
case 6835105u:goto L684ba1;
case 6835112u:goto L684ba8;
case 6835115u:goto L684bab;
case 6835131u:goto L684bbb;
default:goto out_flags;}
L684b07:steps+=3;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6834951u);r4=p;}
r0=7053420u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6834963u,6834958u);r4=p;pc=t;goto out;}
L684b13:steps+=10;
r0=LD(u32,4,(8u+r5),6834963u);
r6=LD(u32,4,(40u+r5),6834966u);
r7=LD(u32,4,(44u+r5),6834969u);
{u32 x=LD(u32,4,(4294967236u+r5),6834972u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6834972u);}
ST(u32,4,(4294967228u+r5),r0,6834976u);
r0=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r1,6834982u);
r1=LD(u32,4,(36u+r5),6834985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834988u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6834994u,6834989u);r4=p;pc=t;goto out;}
L684b32:steps+=11;
{u32 x=LD(u32,4,(4294967292u+r5),6834994u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6834994u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834998u);r4=p;}
{u32 x=2048u,p=r4-4;ST(u32,4,p,x,6834999u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835007u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835011u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835015u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6835016u),p=r4-4;ST(u32,4,p,x,6835016u);r4=p;}
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6835024u,6835019u);r4=p;pc=t;goto out;}
L684b50:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6835024u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6835024u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r0,6835034u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6835042u,6835037u);r4=p;pc=t;goto out;}
L684b62:steps+=8;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835045u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6835046u),p=r4-4;ST(u32,4,p,x,6835046u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835052u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835056u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6835062u,6835057u);r4=p;pc=t;goto out;}
L684b76:steps+=7;
{u32 x=LD(u32,4,(4294967244u+r5),6835062u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6835062u);}
ST(u32,4,(4294967240u+r5),r0,6835066u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835075u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6835084u,6835079u);r4=p;pc=t;goto out;}
L684b8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684b93;
L684b90:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6835088u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6835088u);}
L684b93:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967224u+r5),6835094u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684ba8;
L684b9b:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),6835099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684ba8;
L684ba1:steps+=3;
r0=LD(u32,4,(4294967240u+r5),6835105u);
ST(u32,4,(0u+r7),r0,6835108u);
goto L684bab;
L684ba8:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6835112u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6835112u);}
L684bab:steps+=7;
r0=LD(u32,4,(4294967228u+r5),6835115u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6835123u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6835123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6835124u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6835124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6835125u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6835125u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6835131u,6835126u);r4=p;pc=t;goto out;}
L684bbb:steps+=1;
{pc=LD(u32,4,r4,6835131u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684bbe(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835134u:goto L684bbe;
case 6835143u:goto L684bc7;
case 6835148u:goto L684bcc;
case 6835166u:goto L684bde;
case 6835168u:goto L684be0;
case 6835185u:goto L684bf1;
case 6835192u:goto L684bf8;
case 6835197u:goto L684bfd;
case 6835202u:goto L684c02;
case 6835203u:goto L684c03;
case 6835213u:goto L684c0d;
default:goto out_flags;}
L684bbe:steps+=3;
r0=LD(u32,4,(7717060u),6835134u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684bcc;
L684bc7:steps+=1;
{pc=6953438u;goto out_flags;}
L684bcc:steps+=5;
r1=LD(u32,4,(4u+r4),6835148u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7717060u),r0,6835153u);
ST(u32,4,(7781984u+(r0<<2)),r1,6835158u);
{pc=LD(u32,4,r4,6835165u);r4+=4;goto out;}
L684bde:steps+=1;
goto L684bf8;
L684be0:steps+=5;
r1=LD(u32,4,(7781984u+(r0<<2)),6835168u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7717060u),r0,6835178u);
if(zf)goto L684bfd;
L684bf1:steps+=1;
{u32 t=LD(u32,4,(7781980u+(r0<<2)),6835185u),p=r4-4;ST(u32,4,p,6835192u,6835185u);r4=p;pc=t;goto out;}
L684bf8:steps+=1;
r0=LD(u32,4,(7717060u),6835192u);
L684bfd:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6835168u;goto out_flags;}goto L684be0;}
L684c02:steps+=1;
{pc=LD(u32,4,r4,6835202u);r4+=4;goto out;}
L684c03:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6835203u),p=r4-4;ST(u32,4,p,x,6835203u);r4=p;}
{u32 t=LD(u32,4,(7229620u),6835207u),p=r4-4;ST(u32,4,p,6835213u,6835207u);r4=p;pc=t;goto out;}
L684c0d:steps+=1;
{pc=LD(u32,4,r4,6835213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684c0e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835214u:goto L684c0e;
case 6835224u:goto L684c18;
default:goto out_flags;}
L684c0e:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6835214u),p=r4-4;ST(u32,4,p,x,6835214u);r4=p;}
{u32 t=LD(u32,4,(7229608u),6835218u),p=r4-4;ST(u32,4,p,6835224u,6835218u);r4=p;pc=t;goto out;}
L684c18:steps+=1;
{pc=LD(u32,4,r4,6835224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684c19(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835225u:goto L684c19;
case 6835235u:goto L684c23;
default:goto out_flags;}
L684c19:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6835225u),p=r4-4;ST(u32,4,p,x,6835225u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6835229u),p=r4-4;ST(u32,4,p,6835235u,6835229u);r4=p;pc=t;goto out;}
L684c23:steps+=1;
{pc=LD(u32,4,r4,6835235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684c24(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835236u:goto L684c24;
case 6835246u:goto L684c2e;
case 6835247u:goto L684c2f;
case 6835285u:goto L684c55;
case 6835296u:goto L684c60;
case 6835309u:goto L684c6d;
case 6835311u:goto L684c6f;
case 6835335u:goto L684c87;
case 6835344u:goto L684c90;
case 6835353u:goto L684c99;
case 6835359u:goto L684c9f;
case 6835363u:goto L684ca3;
case 6835370u:goto L684caa;
case 6835377u:goto L684cb1;
case 6835387u:goto L684cbb;
case 6835395u:goto L684cc3;
case 6835398u:goto L684cc6;
case 6835409u:goto L684cd1;
case 6835413u:goto L684cd5;
case 6835416u:goto L684cd8;
case 6835421u:goto L684cdd;
case 6835425u:goto L684ce1;
case 6835433u:goto L684ce9;
case 6835439u:goto L684cef;
case 6835441u:goto L684cf1;
case 6835446u:goto L684cf6;
case 6835452u:goto L684cfc;
case 6835453u:goto L684cfd;
case 6835457u:goto L684d01;
case 6835465u:goto L684d09;
case 6835474u:goto L684d12;
case 6835480u:goto L684d18;
case 6835490u:goto L684d22;
case 6835496u:goto L684d28;
case 6835504u:goto L684d30;
case 6835515u:goto L684d3b;
case 6835519u:goto L684d3f;
case 6835529u:goto L684d49;
case 6835538u:goto L684d52;
case 6835551u:goto L684d5f;
case 6835557u:goto L684d65;
case 6835562u:goto L684d6a;
case 6835569u:goto L684d71;
case 6835573u:goto L684d75;
case 6835575u:goto L684d77;
case 6835580u:goto L684d7c;
case 6835587u:goto L684d83;
case 6835592u:goto L684d88;
case 6835600u:goto L684d90;
case 6835602u:goto L684d92;
case 6835607u:goto L684d97;
case 6835614u:goto L684d9e;
case 6835621u:goto L684da5;
case 6835628u:goto L684dac;
case 6835633u:goto L684db1;
case 6835641u:goto L684db9;
case 6835652u:goto L684dc4;
case 6835663u:goto L684dcf;
case 6835669u:goto L684dd5;
case 6835695u:goto L684def;
case 6835699u:goto L684df3;
case 6835702u:goto L684df6;
case 6835708u:goto L684dfc;
case 6835714u:goto L684e02;
case 6835717u:goto L684e05;
case 6835722u:goto L684e0a;
case 6835736u:goto L684e18;
case 6835740u:goto L684e1c;
case 6835745u:goto L684e21;
case 6835759u:goto L684e2f;
case 6835773u:goto L684e3d;
case 6835777u:goto L684e41;
case 6835783u:goto L684e47;
case 6835789u:goto L684e4d;
case 6835801u:goto L684e59;
case 6835807u:goto L684e5f;
case 6835813u:goto L684e65;
case 6835831u:goto L684e77;
case 6835845u:goto L684e85;
case 6835853u:goto L684e8d;
case 6835863u:goto L684e97;
case 6835868u:goto L684e9c;
case 6835894u:goto L684eb6;
case 6835902u:goto L684ebe;
case 6835907u:goto L684ec3;
case 6835914u:goto L684eca;
case 6835916u:goto L684ecc;
case 6835929u:goto L684ed9;
case 6835940u:goto L684ee4;
case 6835975u:goto L684f07;
case 6835984u:goto L684f10;
case 6836006u:goto L684f26;
case 6836020u:goto L684f34;
case 6836040u:goto L684f48;
case 6836047u:goto L684f4f;
case 6836057u:goto L684f59;
case 6836080u:goto L684f70;
case 6836092u:goto L684f7c;
case 6836109u:goto L684f8d;
case 6836116u:goto L684f94;
case 6836122u:goto L684f9a;
case 6836126u:goto L684f9e;
case 6836138u:goto L684faa;
case 6836161u:goto L684fc1;
case 6836175u:goto L684fcf;
default:goto out_flags;}
L684c24:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6835236u),p=r4-4;ST(u32,4,p,x,6835236u);r4=p;}
{u32 t=LD(u32,4,(7229628u),6835240u),p=r4-4;ST(u32,4,p,6835246u,6835240u);r4=p;pc=t;goto out;}
L684c2e:steps+=1;
{pc=LD(u32,4,r4,6835246u);r4+=4;goto out;}
L684c2f:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835247u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6835253u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6835260u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6835263u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6835265u);r4=p;}
r0=(4294967261u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835270u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6835271u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6835273u),p=r4-4;ST(u32,4,p,x,6835273u);r4=p;}
ST(u8,1,(4294967260u+r5),46u,6835276u);
{u32 t=6954240u,p=r4-4;ST(u32,4,p,6835285u,6835280u);r4=p;pc=t;goto out;}
L684c55:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6835289u);r4=p;}
{u32 t=6935186u,p=r4-4;ST(u32,4,p,6835296u,6835291u);r4=p;pc=t;goto out;}
L684c60:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6835296u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6835309u,6835304u);r4=p;pc=t;goto out;}
L684c6d:steps+=2;
r4=r5;r5=LD(u32,4,r4,6835309u);r4+=4;
{pc=LD(u32,4,r4,6835310u);r4+=4;goto out;}
L684c6f:steps+=11;
r0=LD(u32,4,(4u+r4),6835311u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835315u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835318u);r4=p;}
{u32 x=62u,p=r4-4;ST(u32,4,p,x,6835319u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6835323u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6835324u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6835324u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(7782032u+(r2<<2));
L684c87:steps+=4;
r7=LD(u32,4,(0u+r5),6835335u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if(zf)goto L684c9f;
L684c90:steps+=3;
r0=LD(u32,4,(4u+r3),6835344u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6835347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684cdd;
L684c99:steps+=3;
r3=LD(u32,4,(0u+r3),6835353u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835344u;goto out_flags;}goto L684c90;}
L684c9f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684cc6;
L684ca3:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6835363u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6835370u,6835365u);r4=p;pc=t;goto out;}
L684caa:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835374u);r4+=4;r1=x;}
if(zf)goto L684cfd;
L684cb1:steps+=3;
r3=LD(u32,4,(20u+r4),6835377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835381u);r4=p;}
{u32 t=6835247u,p=r4-4;ST(u32,4,p,6835387u,6835382u);r4=p;pc=t;goto out;}
L684cbb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835389u);r4+=4;r1=x;}
ST(u32,4,(8u+r6),r0,6835390u);
if(zf)goto L684cf6;
L684cc3:steps+=1;
ST(u32,4,(4u+r6),r3,6835395u);
L684cc6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835399u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835400u);r4=p;}
ST(u32,4,(0u+r6),r7,6835401u);
{u32 t=LD(u32,4,(7229984u),6835403u),p=r4-4;ST(u32,4,p,6835409u,6835403u);r4=p;pc=t;goto out;}
L684cd1:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835335u;goto out_flags;}goto L684c87;}
L684cd5:steps+=1;
r0=LD(u32,4,(8u+r6),6835413u);
L684cd8:steps+=5;
{u32 x=LD(u32,4,r4,6835416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6835417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835418u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6835419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6835420u);r4+=4;goto out;}
L684cdd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684cf1;
L684ce1:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6835425u),p=r4-4;ST(u32,4,p,x,6835425u);r4=p;}
{u32 t=6932513u,p=r4-4;ST(u32,4,p,6835433u,6835428u);r4=p;pc=t;goto out;}
L684ce9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835433u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6835439u,6835434u);r4=p;pc=t;goto out;}
L684cef:steps+=2;
{u32 x=LD(u32,4,r4,6835439u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835440u);r4+=4;r1=x;}
L684cf1:steps+=2;
r0=LD(u32,4,(8u+r3),6835441u);
{if(steps>=X->end){pc=6835416u;goto out_flags;}goto L684cd8;}
L684cf6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835446u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6835452u,6835447u);r4=p;pc=t;goto out;}
L684cfc:steps+=1;
{u32 x=LD(u32,4,r4,6835452u);r4+=4;r1=x;}
L684cfd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6835416u;goto out_flags;}goto L684cd8;}
L684d01:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835459u);r4=p;}
r3=7782032u;
L684d09:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6835465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835467u);r4=p;}
{u32 t=LD(u32,4,(7229980u),6835468u),p=r4-4;ST(u32,4,p,6835474u,6835468u);r4=p;pc=t;goto out;}
L684d12:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684d30;
L684d18:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6835480u),p=r4-4;ST(u32,4,p,x,6835480u);r4=p;}
r7=LD(u32,4,(0u+r6),6835483u);
{u32 t=6932513u,p=r4-4;ST(u32,4,p,6835490u,6835485u);r4=p;pc=t;goto out;}
L684d22:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835490u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6835496u,6835491u);r4=p;pc=t;goto out;}
L684d28:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835498u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835499u);r4+=4;r1=x;}
r6=r7;
if(!zf){if(steps>=X->end){pc=6835480u;goto out_flags;}goto L684d18;}
L684d30:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7782280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6835465u;goto out_flags;}goto L684d09;}
L684d3b:steps+=4;
{u32 x=LD(u32,4,r4,6835515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6835516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835517u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6835518u);r4+=4;goto out;}
L684d3f:steps+=2;
{u32 x=6835457u,p=r4-4;ST(u32,4,p,x,6835519u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,6835529u,6835524u);r4=p;pc=t;goto out;}
L684d49:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6835533u);r4+=4;r1=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6835537u);r4+=4;goto out;}
L684d52:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835538u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835543u);r4=p;}
r7=LD(u32,4,(12u+r5),6835544u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684d75;
L684d5f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6835551u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684d75;
L684d65:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6835557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684d7c;
L684d6a:steps+=3;
r0=LD(u32,4,(8u+r5),6835562u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684d75;
L684d71:steps+=1;
{u32 x=LD(u16,2,(0u+r0),6835569u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,6835569u);}
L684d75:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L684d77:steps+=5;
{u32 x=LD(u32,4,r4,6835575u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6835576u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835577u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6835578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835579u);r4+=4;goto out;}
L684d7c:steps+=3;
r0=LD(u32,4,(24u+r5),6835580u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684d92;
L684d83:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6835592u,6835587u);r4=p;pc=t;goto out;}
L684d88:steps+=2;
r6=LD(u32,4,(8u+r0),6835592u);
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6835600u,6835595u);r4=p;pc=t;goto out;}
L684d90:steps+=1;
goto L684d97;
L684d92:steps+=2;
r6=LD(u32,4,(0u+r0),6835602u);
r0=LD(u32,4,(4u+r0),6835604u);
L684d97:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,6835609u);
if(!zf)goto L684db1;
L684d9e:steps+=3;
r0=LD(u32,4,(8u+r5),6835614u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684dac;
L684da5:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7),6835621u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6835625u);
L684dac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6835575u;goto out_flags;}goto L684d77;}
L684db1:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6835633u),p=r4-4;ST(u32,4,p,x,6835633u);r4=p;}
{u32 t=6835311u,p=r4-4;ST(u32,4,p,6835641u,6835636u);r4=p;pc=t;goto out;}
L684db9:steps+=5;
r6=LD(u32,4,(20u+r5),6835641u);
{u32 x=LD(u32,4,(0u+r6),6835644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835647u);r4+=4;r1=x;}
r3=r0;
if(zf)goto L684e18;
L684dc4:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6835652u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835654u);r4=p;}
ST(u8,1,(1u+r6),((r0>>0)&255u),6835655u);
{u32 t=6945507u,p=r4-4;ST(u32,4,p,6835663u,6835658u);r4=p;pc=t;goto out;}
L684dcf:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835666u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L684e02;
L684dd5:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6835671u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835677u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6835678u),p=r4-4;ST(u32,4,p,x,6835678u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6835681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835683u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6835684u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6835686u),p=r4-4;ST(u32,4,p,x,6835686u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6835689u),p=r4-4;ST(u32,4,p,6835695u,6835689u);r4=p;pc=t;goto out;}
L684def:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684e02;
L684df3:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6835699u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6835699u);}
L684df6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835702u);r4=p;}
{u32 t=6945507u,p=r4-4;ST(u32,4,p,6835708u,6835703u);r4=p;pc=t;goto out;}
L684dfc:steps+=2;
{u32 x=LD(u32,4,r4,6835708u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6835575u;goto out_flags;}goto L684d77;}
L684e02:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6835714u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6835714u);}
L684e05:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6835722u,6835717u);r4=p;pc=t;goto out;}
L684e0a:steps+=3;
ST(u32,4,(0u+r0),42u,6835722u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6835575u;goto out_flags;}goto L684d77;}
L684e18:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684e2f;
L684e1c:steps+=1;
{u32 t=6944508u,p=r4-4;ST(u32,4,p,6835745u,6835740u);r4=p;pc=t;goto out;}
L684e21:steps+=4;
r1=LD(u8,1,(0u+r7),6835745u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6835748u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L684e3d;
L684e2f:steps+=4;
r0=LD(u8,1,(0u+r7),6835759u);
r1=LD(u32,4,(4u+r3),6835762u);
r0=LD(u8,1,(29u+r1+(r0<<0)),6835765u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L684e3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684e9c;
L684e41:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835777u);r4=p;}
{u32 t=6945507u,p=r4-4;ST(u32,4,p,6835783u,6835778u);r4=p;pc=t;goto out;}
L684e47:steps+=3;
{u32 x=LD(u32,4,(16u+r5),6835783u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835786u);r4+=4;r1=x;}
if(!cf)goto L684e59;
L684e4d:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6835789u)))<<0)&255u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6835791u);r4=p;}
ST(u8,1,(0u+r6),((r0>>0)&255u),6835793u);
{u32 x=LD(u32,4,r4,6835795u);r4+=4;r0=x;}
{if(steps>=X->end){pc=6835575u;goto out_flags;}goto L684d77;}
L684e59:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835801u);r4=p;}
{u32 t=6945507u,p=r4-4;ST(u32,4,p,6835807u,6835802u);r4=p;pc=t;goto out;}
L684e5f:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6835810u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L684e8d;
L684e65:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6835815u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835821u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6835822u),p=r4-4;ST(u32,4,p,x,6835822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835825u);r4=p;}
{u32 t=6945507u,p=r4-4;ST(u32,4,p,6835831u,6835826u);r4=p;pc=t;goto out;}
L684e77:steps+=6;
{u32 x=LD(u32,4,r4,6835831u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835833u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6835834u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6835836u),p=r4-4;ST(u32,4,p,x,6835836u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6835839u),p=r4-4;ST(u32,4,p,6835845u,6835839u);r4=p;pc=t;goto out;}
L684e85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835702u;goto out_flags;}goto L684df6;}
L684e8d:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6835853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835702u;goto out_flags;}goto L684df6;}
L684e97:steps+=1;
{if(steps>=X->end){pc=6835714u;goto out_flags;}goto L684e02;}
L684e9c:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6835870u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835876u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6835877u),p=r4-4;ST(u32,4,p,x,6835877u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6835880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835882u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6835883u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6835885u),p=r4-4;ST(u32,4,p,x,6835885u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6835888u),p=r4-4;ST(u32,4,p,6835894u,6835888u);r4=p;pc=t;goto out;}
L684eb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835628u;goto out_flags;}goto L684dac;}
L684ebe:steps+=1;
{if(steps>=X->end){pc=6835717u;goto out_flags;}goto L684e05;}
L684ec3:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6835907u),p=r4-4;ST(u32,4,p,x,6835907u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6835914u,6835909u);r4=p;pc=t;goto out;}
L684eca:steps+=2;
{u32 x=LD(u32,4,r4,6835914u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6835915u);r4+=4;goto out;}
L684ecc:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835916u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835919u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6835920u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6835920u);}
{u32 t=6928853u,p=r4-4;ST(u32,4,p,6835929u,6835924u);r4=p;pc=t;goto out;}
L684ed9:steps+=5;
r1=LD(u32,4,(8u+r5),6835929u);
ST(u32,4,(0u+r1),r0,6835932u);
r0=r1;
r4=r5;r5=LD(u32,4,r4,6835936u);r4+=4;
{pc=LD(u32,4,r4,6835937u);r4+=8;goto out;}
L684ee4:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835940u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835944u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6835945u),p=r4-4;ST(u32,4,p,x,6835945u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6835948u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6835948u);}
{u32 x=LD(u32,4,(4294967288u+r5),6835952u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6835952u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835959u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6835960u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835965u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835969u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6835975u,6835970u);r4=p;pc=t;goto out;}
L684f07:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),6835975u)))<<0)&65535u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,6835982u);r4+=4;
{pc=LD(u32,4,r4,6835983u);r4+=4;goto out;}
L684f10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835984u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835992u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6835993u),p=r4-4;ST(u32,4,p,x,6835993u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967284u+r5),r7,6835998u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6836006u,6836001u);r4=p;pc=t;goto out;}
L684f26:steps+=7;
r6=r0;
r0=LD(u32,4,(8u+r5),6836008u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6836012u);r4+=4;r1=x;}
r3=r6;
ST(u32,4,(4294967288u+r5),r0,6836015u);
if(zf)goto L684f59;
L684f34:steps+=8;
{u32 x=LD(u32,4,(16u+r5),6836020u),p=r4-4;ST(u32,4,p,x,6836020u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836027u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6836028u),p=r4-4;ST(u32,4,p,x,6836028u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836034u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6836040u,6836035u);r4=p;pc=t;goto out;}
L684f48:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L684f59;
L684f4f:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),6836047u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6836047u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6836020u;goto out_flags;}goto L684f34;}
L684f59:steps+=11;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6836060u);r4=p;}
{u32 x=LD(u32,4,r4,6836062u);r4+=4;r2=x;}
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6836065u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6836065u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836074u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6836080u,6836075u);r4=p;pc=t;goto out;}
L684f70:steps+=5;
{u32 x=LD(u32,4,(4294967280u+r5),6836080u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6836080u);}
r3=r0;
{u32 x=LD(u32,4,r4,6836086u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r3,6836087u);
goto L684f9a;
L684f7c:steps+=7;
{u32 x=LD(u32,4,(16u+r5),6836092u),p=r4-4;ST(u32,4,p,x,6836092u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836099u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6836100u),p=r4-4;ST(u32,4,p,x,6836100u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836103u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6836109u,6836104u);r4=p;pc=t;goto out;}
L684f8d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L684f9e;
L684f94:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6836116u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6836116u);}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L684f9a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6836092u;goto out_flags;}goto L684f7c;}
L684f9e:steps+=7;
{u32 x=LD(u16,2,(0u+r3),6836126u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r3),z,6836126u);}
r0=LD(u32,4,(4294967288u+r5),6836130u);
{u32 x=LD(u32,4,r4,6836133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6836134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6836135u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6836136u);r4+=4;
{pc=LD(u32,4,r4,6836137u);r4+=4;goto out;}
L684faa:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836138u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836144u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836146u);r4=p;}
r0=(4294967280u+r5);
r3=r1;
r1=LD(u32,4,(8u+r5),6836152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836155u);r4=p;}
{u32 t=5358192u,p=r4-4;ST(u32,4,p,6836161u,6836156u);r4=p;pc=t;goto out;}
L684fc1:steps+=7;
r6=r0;
r7=(8u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=6836166u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6836166u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6836167u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6836167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6836168u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6836168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6836169u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6836169u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6836175u,6836170u);r4=p;pc=t;goto out;}
L684fcf:steps+=7;
{u32 x=LD(u32,4,r4,6836175u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6836176u);r4+=4;r6=x;}
ST(u32,4,(24u+r3),r0,6836177u);
ST(u32,4,(28u+r3),r2,6836180u);
{u32 x=LD(u32,4,r4,6836183u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6836184u);r4+=4;
{pc=LD(u32,4,r4,6836185u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f684fdc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836188u:goto L684fdc;
case 6836195u:goto L684fe3;
case 6836206u:goto L684fee;
case 6836214u:goto L684ff6;
case 6836222u:goto L684ffe;
case 6836227u:goto L685003;
case 6836238u:goto L68500e;
case 6836246u:goto L685016;
case 6836250u:goto L68501a;
case 6836261u:goto L685025;
case 6836279u:goto L685037;
case 6836295u:goto L685047;
default:goto out_flags;}
L684fdc:steps+=2;
ST(u32,4,(0u+r1),7231196u,6836188u);
{pc=LD(u32,4,r4,6836194u);r4+=4;goto out;}
L684fe3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836195u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),6836198u),p=r4-4;ST(u32,4,p,x,6836198u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6836206u,6836201u);r4=p;pc=t;goto out;}
L684fee:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6836206u),p=r4-4;ST(u32,4,p,x,6836206u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6836214u,6836209u);r4=p;pc=t;goto out;}
L684ff6:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6836214u),p=r4-4;ST(u32,4,p,x,6836214u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6836222u,6836217u);r4=p;pc=t;goto out;}
L684ffe:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6836225u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6836226u);r4+=4;goto out;}
L685003:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836227u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),6836230u),p=r4-4;ST(u32,4,p,x,6836230u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6836238u,6836233u);r4=p;pc=t;goto out;}
L68500e:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6836238u),p=r4-4;ST(u32,4,p,x,6836238u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6836246u,6836241u);r4=p;pc=t;goto out;}
L685016:steps+=4;
{u32 x=LD(u32,4,r4,6836246u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836247u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836248u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6836249u);r4+=4;goto out;}
L68501a:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836250u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836253u);r4=p;}
r6=r1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6836261u,6836256u);r4=p;pc=t;goto out;}
L685025:steps+=6;
r1=LD(u32,4,(8u+r5),6836261u);
ST(u32,4,(12u+r6),r0,6836264u);
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836270u);r4=p;}
ST(u32,4,(16u+r6),r2,6836271u);
{u32 t=6835916u,p=r4-4;ST(u32,4,p,6836279u,6836274u);r4=p;pc=t;goto out;}
L685037:steps+=5;
r1=LD(u32,4,(0u+r0),6836279u);
ST(u32,4,(8u+r6),r1,6836281u);
{u32 x=LD(u32,4,(0u+r0),6836284u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6836284u);}
{u32 x=LD(u32,4,(8u+r5),6836287u),p=r4-4;ST(u32,4,p,x,6836287u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6836295u,6836290u);r4=p;pc=t;goto out;}
L685047:steps+=4;
{u32 x=LD(u32,4,r4,6836295u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6836297u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6836298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68504d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836301u:goto L68504d;
case 6836322u:goto L685062;
case 6836334u:goto L68506e;
case 6836361u:goto L685089;
case 6836366u:goto L68508e;
case 6836390u:goto L6850a6;
case 6836398u:goto L6850ae;
case 6836403u:goto L6850b3;
case 6836407u:goto L6850b7;
case 6836413u:goto L6850bd;
case 6836419u:goto L6850c3;
case 6836421u:goto L6850c5;
case 6836426u:goto L6850ca;
case 6836428u:goto L6850cc;
case 6836436u:goto L6850d4;
default:goto out_flags;}
L68504d:steps+=6;
r0=LD(u32,4,(8u+r4),6836301u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836305u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6836308u);
ST(u32,4,(0u+r6),7231880u,6836311u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6836322u,6836317u);r4=p;pc=t;goto out;}
L685062:steps+=5;
ST(u32,4,(8u+r6),r0,6836322u);
ST(u32,4,(12u+r6),r2,6836325u);
r0=r6;
{u32 x=LD(u32,4,r4,6836330u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6836331u);r4+=12;goto out;}
L68506e:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836334u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836337u);r4=p;}
r0=LD(u32,4,(8u+r5),6836338u);
r0=LD(u32,4,(0u+r0),6836341u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836344u);r4=p;}
r6=LD(u32,4,(12u+r5),6836345u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),6836350u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836353u);r4=p;}
r7=r1;
ST(u32,4,(4294967292u+r5),r0,6836356u);
if((cf|zf))goto L6850d4;
L685089:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),6836361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6850d4;
L68508e:steps+=11;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836369u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836373u);r4=p;}
r0=LD(u32,4,(16u+r5),6836374u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836379u);r4=p;}
r0=(8u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836384u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6836390u,6836385u);r4=p;pc=t;goto out;}
L6850a6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6850d4;
L6850ae:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6850d4;
L6850b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6850c5;
L6850b7:steps+=2;
{u32 x=LD(u16,2,(8u+r5),6836407u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6850cc;
L6850bd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836413u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6836419u,6836414u);r4=p;pc=t;goto out;}
L6850c3:steps+=2;
{u32 x=LD(u32,4,r4,6836419u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6850c5:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6850cc;
L6850ca:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6850cc:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r5),6836431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6836361u;goto out_flags;}goto L685089;}
L6850d4:steps+=6;
{u32 x=LD(u32,4,r4,6836436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6836437u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6836440u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6836441u);r4+=4;
{pc=LD(u32,4,r4,6836442u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6850dd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836445u:goto L6850dd;
case 6836448u:goto L6850e0;
case 6836464u:goto L6850f0;
case 6836470u:goto L6850f6;
case 6836471u:goto L6850f7;
default:goto out_flags;}
L6850dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6836447u);r4+=4;goto out;}
L6850e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6836448u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836453u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231196u,6836456u);
if(zf)goto L6850f7;
L6850f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836464u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6836470u,6836465u);r4=p;pc=t;goto out;}
L6850f6:steps+=1;
{u32 x=LD(u32,4,r4,6836470u);r4+=4;r1=x;}
L6850f7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6836473u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6836474u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6850fd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836477u:goto L6850fd;
case 6836498u:goto L685112;
case 6836510u:goto L68511e;
case 6836555u:goto L68514b;
case 6836562u:goto L685152;
case 6836586u:goto L68516a;
case 6836594u:goto L685172;
case 6836599u:goto L685177;
case 6836603u:goto L68517b;
case 6836610u:goto L685182;
case 6836617u:goto L685189;
case 6836619u:goto L68518b;
case 6836624u:goto L685190;
case 6836626u:goto L685192;
case 6836639u:goto L68519f;
case 6836641u:goto L6851a1;
case 6836646u:goto L6851a6;
case 6836648u:goto L6851a8;
case 6836651u:goto L6851ab;
case 6836658u:goto L6851b2;
case 6836730u:goto L6851fa;
case 6836732u:goto L6851fc;
case 6836735u:goto L6851ff;
case 6836746u:goto L68520a;
case 6836761u:goto L685219;
case 6836773u:goto L685225;
case 6836780u:goto L68522c;
case 6836787u:goto L685233;
case 6836807u:goto L685247;
case 6836816u:goto L685250;
case 6836827u:goto L68525b;
case 6836839u:goto L685267;
case 6836850u:goto L685272;
case 6836865u:goto L685281;
case 6836867u:goto L685283;
case 6836872u:goto L685288;
case 6836880u:goto L685290;
case 6836883u:goto L685293;
case 6836896u:goto L6852a0;
case 6836900u:goto L6852a4;
case 6836963u:goto L6852e3;
case 6836972u:goto L6852ec;
case 6836981u:goto L6852f5;
case 6836993u:goto L685301;
case 6837007u:goto L68530f;
case 6837011u:goto L685313;
case 6837023u:goto L68531f;
case 6837028u:goto L685324;
case 6837044u:goto L685334;
default:goto out_flags;}
L6850fd:steps+=6;
r0=LD(u32,4,(8u+r4),6836477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836481u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6836484u);
ST(u32,4,(0u+r6),7231916u,6836487u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6836498u,6836493u);r4=p;pc=t;goto out;}
L685112:steps+=5;
ST(u32,4,(8u+r6),r0,6836498u);
ST(u32,4,(12u+r6),r2,6836501u);
r0=r6;
{u32 x=LD(u32,4,r4,6836506u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6836507u);r4+=12;goto out;}
L68511e:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836510u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836513u);r4=p;}
r0=LD(u32,4,(12u+r5),6836514u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836517u);r4=p;}
r3=LD(u32,4,(16u+r5),6836518u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836521u);r4=p;}
r6=LD(u32,4,(20u+r5),6836522u);
ST(u32,4,(0u+r6),r0,6836525u);
r0=LD(u32,4,(24u+r5),6836527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836530u);r4=p;}
r7=LD(u32,4,(32u+r5),6836531u);
ST(u32,4,(4294967292u+r5),r1,6836534u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r0,6836539u);
r0=LD(u32,4,(0u+r6),6836541u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r1,6836550u);
if(zf)goto L6851a8;
L68514b:steps+=3;
r1=LD(u32,4,(0u+r7),6836555u);
{u32 x=r1,y=(LD(u32,4,(28u+r5),6836557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6851a8;
L685152:steps+=11;
r2=LD(u32,4,(4294967292u+r5),6836562u);
r0=LD(u32,4,(0u+r6),6836565u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836570u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6836571u),p=r4-4;ST(u32,4,p,x,6836571u);r4=p;}
r2=r3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836580u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6836586u,6836581u);r4=p;pc=t;goto out;}
L68516a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6851a6;
L685172:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6851a1;
L685177:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68518b;
L68517b:steps+=3;
r1=LD(u32,4,(0u+r7),6836603u);
{u32 x=LD(u16,2,(0u+r1),6836605u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685192;
L685182:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6836610u),p=r4-4;ST(u32,4,p,x,6836610u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6836617u,6836612u);r4=p;pc=t;goto out;}
L685189:steps+=2;
{u32 x=LD(u32,4,r4,6836617u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68518b:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685192;
L685190:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L685192:steps+=5;
{u32 x=LD(u32,4,(0u+r6),6836626u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6836626u);}
{u32 x=LD(u32,4,(0u+r7),6836628u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6836628u);}
{u32 x=LD(u32,4,(20u+r5),6836631u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,6836631u);}
{u32 x=LD(u32,4,(0u+r6),6836635u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6836555u;goto out_flags;}goto L68514b;}
L68519f:steps+=1;
goto L6851a8;
L6851a1:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6836641u);r4=p;}
{u32 x=LD(u32,4,r4,6836643u);r4+=4;r0=x;}
goto L6851ab;
L6851a6:steps+=1;
ST(u32,4,(0u+r6),r3,6836646u);
L6851a8:steps+=1;
r0=LD(u32,4,(20u+r5),6836648u);
L6851ab:steps+=5;
{u32 x=LD(u32,4,r4,6836651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6836652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6836653u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6836654u);r4+=4;
{pc=LD(u32,4,r4,6836655u);r4+=32;goto out;}
L6851b2:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836658u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6836664u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6836671u);
r0=LD(u32,4,(28u+r5),6836674u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836677u);r4=p;}
r3=LD(u32,4,(8u+r5),6836678u);
ST(u32,4,(4294967276u+r5),r0,6836681u);
r0=LD(u32,4,(12u+r5),6836684u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836687u);r4=p;}
r6=LD(u32,4,(20u+r5),6836688u);
ST(u32,4,(0u+r6),r0,6836691u);
r0=LD(u32,4,(24u+r5),6836693u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836696u);r4=p;}
r7=LD(u32,4,(32u+r5),6836697u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,6836702u);
r0=LD(u32,4,(0u+r6),6836704u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6836706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,6836709u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6836715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r3,6836718u);
ST(u32,4,(4294967280u+r5),r2,6836721u);
if(zf)goto L685290;
L6851fa:steps+=1;
goto L6851ff;
L6851fc:steps+=1;
r1=LD(u32,4,(4294967264u+r5),6836732u);
L6851ff:steps+=3;
r0=LD(u32,4,(0u+r7),6836735u);
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),6836737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685290;
L68520a:steps+=7;
r2=LD(u32,4,(4294967276u+r5),6836746u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836758u);r4=p;}
if((sf^of))goto L685233;
L685219:steps+=5;
r1=LD(u32,4,(0u+r6),6836761u);
r1=LD(u16,2,(0u+r1),6836763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836767u);r4=p;}
{u32 t=6829017u,p=r4-4;ST(u32,4,p,6836773u,6836768u);r4=p;pc=t;goto out;}
L685225:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L685283;
L68522c:steps+=3;
{u32 x=LD(u32,4,(0u+r6),6836780u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6836780u);}
{u32 x=LD(u32,4,(0u+r7),6836783u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6836783u);}
goto L685272;
L685233:steps+=8;
r0=LD(u32,4,(0u+r3),6836787u);
ST(u32,4,(4294967268u+r5),r0,6836789u);
r0=LD(u32,4,(0u+r6),6836792u);
r0=LD(u16,2,(0u+r0),6836794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836797u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836801u);r4=p;}
{u32 t=6829017u,p=r4-4;ST(u32,4,p,6836807u,6836802u);r4=p;pc=t;goto out;}
L685247:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L685283;
L685250:steps+=5;
r0=LD(u32,4,(0u+r7),6836816u);
r1=LD(u32,4,(4294967276u+r5),6836818u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L685288;
L68525b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836827u);r4=p;}
r2=(4294967284u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836833u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,6836839u,6836834u);r4=p;pc=t;goto out;}
L685267:steps+=4;
{u32 x=LD(u32,4,(0u+r6),6836839u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6836839u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6836845u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6836845u);}
r3=LD(u32,4,(4294967272u+r5),6836847u);
L685272:steps+=4;
r0=LD(u32,4,(16u+r5),6836850u);
{u32 x=LD(u32,4,(4294967280u+r5),6836853u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6836853u);}
{u32 x=LD(u32,4,(0u+r6),6836857u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6836732u;goto out_flags;}goto L6851fc;}
L685281:steps+=1;
goto L685290;
L685283:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6836867u);r4=p;}
{u32 x=LD(u32,4,r4,6836869u);r4+=4;r0=x;}
goto L685293;
L685288:steps+=3;
r0=LD(u32,4,(4294967268u+r5),6836872u);
r1=LD(u32,4,(4294967272u+r5),6836875u);
ST(u32,4,(0u+r1),r0,6836878u);
L685290:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6836880u);
L685293:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6836883u);
{u32 x=LD(u32,4,r4,6836886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6836887u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6836890u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6836896u,6836891u);r4=p;pc=t;goto out;}
L6852a0:steps+=2;
r4=r5;r5=LD(u32,4,r4,6836896u);r4+=4;
{pc=LD(u32,4,r4,6836897u);r4+=32;goto out;}
L6852a4:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836900u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6836906u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6836913u);
{u32 x=LD(u32,4,(4294967280u+r5),6836916u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6836916u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836921u);r4=p;}
r6=LD(u32,4,(20u+r5),6836922u);
r0=r1;
r1=LD(u32,4,(16u+r5),6836927u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836930u);r4=p;}
r7=LD(u32,4,(8u+r5),6836931u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836937u);r4=p;}
ST(u32,4,(4294967276u+r5),r1,6836938u);
r1=LD(u32,4,(12u+r5),6836941u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836944u);r4=p;}
ST(u32,4,(0u+r6),r1,6836945u);
r1=LD(u32,4,(0u+r7),6836947u);
r0=(4294967284u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6836952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836954u);r4=p;}
ST(u32,4,(4294967272u+r5),r1,6836955u);
{u32 t=6829017u,p=r4-4;ST(u32,4,p,6836963u,6836958u);r4=p;pc=t;goto out;}
L6852e3:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6852f5;
L6852ec:steps+=2;
ST(u32,4,(4294967280u+r5),2u,6836972u);
goto L685324;
L6852f5:steps+=6;
r0=LD(u32,4,(0u+r6),6836981u);
r1=LD(u32,4,(4294967276u+r5),6836983u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68530f;
L685301:steps+=4;
r0=LD(u32,4,(4294967272u+r5),6836993u);
ST(u32,4,(0u+r7),r0,6836996u);
ST(u32,4,(4294967280u+r5),1u,6836998u);
goto L685324;
L68530f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L685324;
L685313:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6837011u);r4=p;}
r2=(4294967284u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837017u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,6837023u,6837018u);r4=p;pc=t;goto out;}
L68531f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6837026u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6837026u);}
L685324:steps+=7;
r1=LD(u32,4,(4294967292u+r5),6837028u);
r0=LD(u32,4,(4294967280u+r5),6837031u);
{u32 x=LD(u32,4,r4,6837034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6837035u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6837038u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6837044u,6837039u);r4=p;pc=t;goto out;}
L685334:steps+=2;
r4=r5;r5=LD(u32,4,r4,6837044u);r4+=4;
{pc=LD(u32,4,r4,6837045u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685338(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837048u:goto L685338;
default:goto out_flags;}
L685338:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6837048u);r4=p;}
{u32 x=LD(u32,4,r4,6837050u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,6837051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68533c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837052u:goto L68533c;
case 6837077u:goto L685355;
default:goto out_flags;}
L68533c:steps+=7;
r0=LD(u32,4,(8u+r4),6837052u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837056u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6837057u),p=r4-4;ST(u32,4,p,x,6837057u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6837063u);
ST(u32,4,(0u+r6),7231956u,6837066u);
{u32 t=6836138u,p=r4-4;ST(u32,4,p,6837077u,6837072u);r4=p;pc=t;goto out;}
L685355:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837079u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837080u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68535b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837083u:goto L68535b;
case 6837098u:goto L68536a;
case 6837106u:goto L685372;
case 6837107u:goto L685373;
case 6837115u:goto L68537b;
case 6837128u:goto L685388;
case 6837145u:goto L685399;
case 6837158u:goto L6853a6;
case 6837163u:goto L6853ab;
case 6837174u:goto L6853b6;
case 6837178u:goto L6853ba;
case 6837188u:goto L6853c4;
case 6837201u:goto L6853d1;
case 6837202u:goto L6853d2;
case 6837208u:goto L6853d8;
case 6837240u:goto L6853f8;
case 6837252u:goto L685404;
case 6837256u:goto L685408;
case 6837260u:goto L68540c;
case 6837265u:goto L685411;
case 6837285u:goto L685425;
case 6837290u:goto L68542a;
case 6837295u:goto L68542f;
case 6837299u:goto L685433;
case 6837310u:goto L68543e;
case 6837321u:goto L685449;
case 6837322u:goto L68544a;
case 6837330u:goto L685452;
case 6837372u:goto L68547c;
case 6837383u:goto L685487;
case 6837386u:goto L68548a;
case 6837396u:goto L685494;
case 6837400u:goto L685498;
case 6837405u:goto L68549d;
case 6837434u:goto L6854ba;
case 6837438u:goto L6854be;
case 6837460u:goto L6854d4;
case 6837465u:goto L6854d9;
case 6837470u:goto L6854de;
case 6837474u:goto L6854e2;
case 6837488u:goto L6854f0;
case 6837498u:goto L6854fa;
case 6837499u:goto L6854fb;
default:goto out_flags;}
L68535b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837083u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6837086u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231956u,6837090u);
if(zf)goto L685373;
L68536a:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6837098u),p=r4-4;ST(u32,4,p,x,6837098u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6837106u,6837101u);r4=p;pc=t;goto out;}
L685372:steps+=1;
{u32 x=LD(u32,4,r4,6837106u);r4+=4;r1=x;}
L685373:steps+=3;
ST(u32,4,(0u+r6),7231196u,6837107u);
{u32 x=LD(u32,4,r4,6837113u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837114u);r4+=4;goto out;}
L68537b:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837118u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6837119u),p=r4-4;ST(u32,4,p,x,6837119u);r4=p;}
{u32 t=6895636u,p=r4-4;ST(u32,4,p,6837128u,6837123u);r4=p;pc=t;goto out;}
L685388:steps+=7;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(12u+r4),6837128u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,r4,6837133u);r4+=4;r1=x;}
{u32 y=((r0>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,r4,6837137u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6837142u);r4+=12;goto out;}
L685399:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837148u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6837149u),p=r4-4;ST(u32,4,p,x,6837149u);r4=p;}
{u32 t=6895724u,p=r4-4;ST(u32,4,p,6837158u,6837153u);r4=p;pc=t;goto out;}
L6853a6:steps+=3;
{u32 x=LD(u32,4,r4,6837158u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837159u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6837160u);r4+=8;goto out;}
L6853ab:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837163u);r4=p;}
r6=LD(u32,4,(8u+r4),6837164u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),6837168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6853d2;
L6853b6:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837174u);r4=p;}
r7=(8u+r1);
L6853ba:steps+=4;
r0=LD(u16,2,(0u+r6),6837178u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837182u);r4=p;}
{u32 t=6895824u,p=r4-4;ST(u32,4,p,6837188u,6837183u);r4=p;pc=t;goto out;}
L6853c4:steps+=7;
ST(u16,2,(0u+r6),((r0>>0)&65535u),6837188u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),6837193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6837197u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837198u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6837178u;goto out_flags;}goto L6853ba;}
L6853d1:steps+=1;
{u32 x=LD(u32,4,r4,6837201u);r4+=4;r7=x;}
L6853d2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837204u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837205u);r4+=12;goto out;}
L6853d8:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837208u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837212u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6837213u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6837213u);}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837220u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837224u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6837225u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837230u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837234u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6837240u,6837235u);r4=p;pc=t;goto out;}
L6853f8:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=65535u;
if((sf^of))goto L685408;
L685404:steps+=1;
r0=LD(u16,2,(4294967292u+r5),6837252u);
L685408:steps+=2;
r4=r5;r5=LD(u32,4,r4,6837256u);r4+=4;
{pc=LD(u32,4,r4,6837257u);r4+=8;goto out;}
L68540c:steps+=1;
{if(steps>=X->end){pc=6837208u;goto out_flags;}goto L6853d8;}
L685411:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837265u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),6837268u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6837271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837272u);r4=p;}
r6=LD(u32,4,(8u+r5),6837273u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),6837278u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L68542a;
L685425:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6837290u,6837285u);r4=p;pc=t;goto out;}
L68542a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),6837290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68544a;
L68542f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837295u);r4=p;}
r7=LD(u32,4,(16u+r5),6837296u);
L685433:steps+=4;
r0=LD(u8,1,(0u+r6),6837299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837302u);r4=p;}
r1=r3;
{u32 t=6837208u,p=r4-4;ST(u32,4,p,6837310u,6837305u);r4=p;pc=t;goto out;}
L68543e:steps+=6;
ST(u16,2,(0u+r7),((r0>>0)&65535u),6837310u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),6837316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837299u;goto out_flags;}goto L685433;}
L685449:steps+=1;
{u32 x=LD(u32,4,r4,6837321u);r4+=4;r7=x;}
L68544a:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6837324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837325u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6837326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837327u);r4+=20;goto out;}
L685452:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837330u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6837336u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6837343u);
{u32 x=LD(u32,4,(4294967280u+r5),6837346u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6837346u);}
r0=r1;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837355u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837359u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6837360u),p=r4-4;ST(u32,4,p,x,6837360u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837366u);r4=p;}
{u32 t=6829017u,p=r4-4;ST(u32,4,p,6837372u,6837367u);r4=p;pc=t;goto out;}
L68547c:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6837378u)))<<0)&255u);
if(!zf)goto L68548a;
L685487:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967284u+r5),6837383u)))<<0)&255u);
L68548a:steps+=3;
r1=LD(u32,4,(4294967292u+r5),6837386u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6837396u,6837391u);r4=p;pc=t;goto out;}
L685494:steps+=2;
r4=r5;r5=LD(u32,4,r4,6837396u);r4+=4;
{pc=LD(u32,4,r4,6837397u);r4+=12;goto out;}
L685498:steps+=1;
{if(steps>=X->end){pc=6837330u;goto out_flags;}goto L685452;}
L68549d:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837405u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),6837408u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),6837411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),6837414u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837418u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6837419u),p=r4-4;ST(u32,4,p,x,6837419u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6837422u),p=r4-4;ST(u32,4,p,x,6837422u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6837425u),p=r4-4;ST(u32,4,p,x,6837425u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6837428u),p=r4-4;ST(u32,4,p,x,6837428u);r4=p;}
{u32 t=LD(u32,4,(56u+r0),6837431u),p=r4-4;ST(u32,4,p,6837434u,6837431u);r4=p;pc=t;goto out;}
L6854ba:steps+=2;
{u32 x=LD(u32,4,r4,6837434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837435u);r4+=20;goto out;}
L6854be:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837438u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),6837441u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6837444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837445u);r4=p;}
r6=LD(u32,4,(8u+r5),6837446u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r5),6837453u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L6854d9;
L6854d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6837465u,6837460u);r4=p;pc=t;goto out;}
L6854d9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),6837465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6854fb;
L6854de:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837470u);r4=p;}
r7=LD(u32,4,(20u+r5),6837471u);
L6854e2:steps+=5;
r0=LD(u16,2,(0u+r6),6837474u);
{u32 x=LD(u32,4,(16u+r5),6837477u),p=r4-4;ST(u32,4,p,x,6837477u);r4=p;}
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837482u);r4=p;}
{u32 t=6837330u,p=r4-4;ST(u32,4,p,6837488u,6837483u);r4=p;pc=t;goto out;}
L6854f0:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),6837490u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),6837493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837474u;goto out_flags;}goto L6854e2;}
L6854fa:steps+=1;
{u32 x=LD(u32,4,r4,6837498u);r4+=4;r7=x;}
L6854fb:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6837501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837502u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6837503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837504u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685503(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837507u:goto L685503;
case 6837515u:goto L68550b;
case 6837522u:goto L685512;
case 6837528u:goto L685518;
case 6837529u:goto L685519;
default:goto out_flags;}
L685503:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837507u);r4=p;}
r6=r1;
{u32 t=6837083u,p=r4-4;ST(u32,4,p,6837515u,6837510u);r4=p;pc=t;goto out;}
L68550b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6837515u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685519;
L685512:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837522u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6837528u,6837523u);r4=p;pc=t;goto out;}
L685518:steps+=1;
{u32 x=LD(u32,4,r4,6837528u);r4+=4;r1=x;}
L685519:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837531u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837532u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68551f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837535u:goto L68551f;
case 6837560u:goto L685538;
default:goto out_flags;}
L68551f:steps+=7;
r0=LD(u32,4,(8u+r4),6837535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837539u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6837540u),p=r4-4;ST(u32,4,p,x,6837540u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6837546u);
ST(u32,4,(0u+r6),7232020u,6837549u);
{u32 t=6836138u,p=r4-4;ST(u32,4,p,6837560u,6837555u);r4=p;pc=t;goto out;}
L685538:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837562u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837563u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68553e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837566u:goto L68553e;
case 6837581u:goto L68554d;
case 6837589u:goto L685555;
case 6837590u:goto L685556;
case 6837598u:goto L68555e;
case 6837619u:goto L685573;
case 6837625u:goto L685579;
case 6837635u:goto L685583;
case 6837650u:goto L685592;
case 6837654u:goto L685596;
case 6837656u:goto L685598;
case 6837662u:goto L68559e;
case 6837669u:goto L6855a5;
case 6837679u:goto L6855af;
case 6837694u:goto L6855be;
case 6837698u:goto L6855c2;
case 6837700u:goto L6855c4;
case 6837706u:goto L6855ca;
case 6837713u:goto L6855d1;
case 6837724u:goto L6855dc;
case 6837728u:goto L6855e0;
case 6837738u:goto L6855ea;
case 6837751u:goto L6855f7;
case 6837752u:goto L6855f8;
case 6837758u:goto L6855fe;
case 6837771u:goto L68560b;
case 6837776u:goto L685610;
case 6837800u:goto L685628;
default:goto out_flags;}
L68553e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837566u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6837569u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7232020u,6837573u);
if(zf)goto L685556;
L68554d:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6837581u),p=r4-4;ST(u32,4,p,x,6837581u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6837589u,6837584u);r4=p;pc=t;goto out;}
L685555:steps+=1;
{u32 x=LD(u32,4,r4,6837589u);r4+=4;r1=x;}
L685556:steps+=3;
ST(u32,4,(0u+r6),7231196u,6837590u);
{u32 x=LD(u32,4,r4,6837596u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837597u);r4+=4;goto out;}
L68555e:steps+=6;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837601u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6837602u),p=r4-4;ST(u32,4,p,x,6837602u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6837606u),p=r4-4;ST(u32,4,p,x,6837606u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6837610u),p=r4-4;ST(u32,4,p,x,6837610u);r4=p;}
{u32 t=6895681u,p=r4-4;ST(u32,4,p,6837619u,6837614u);r4=p;pc=t;goto out;}
L685573:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6837622u);r4+=16;goto out;}
L685579:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837625u);r4=p;}
r6=LD(u32,4,(12u+r4),6837626u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837630u);r4=p;}
r7=r1;
goto L685598;
L685583:steps+=6;
r0=LD(u16,2,(0u+r6),6837635u);
r2=LD(u32,4,(0u+r7),6837638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837640u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6837641u),p=r4-4;ST(u32,4,p,x,6837641u);r4=p;}
r1=r7;
{u32 t=LD(u32,4,(8u+r2),6837647u),p=r4-4;ST(u32,4,p,6837650u,6837647u);r4=p;pc=t;goto out;}
L685592:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68559e;
L685596:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L685598:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),6837656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837635u;goto out_flags;}goto L685583;}
L68559e:steps+=4;
{u32 x=LD(u32,4,r4,6837662u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6837665u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837666u);r4+=16;goto out;}
L6855a5:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837669u);r4=p;}
r6=LD(u32,4,(12u+r4),6837670u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837674u);r4=p;}
r7=r1;
goto L6855c4;
L6855af:steps+=6;
r0=LD(u16,2,(0u+r6),6837679u);
r2=LD(u32,4,(0u+r7),6837682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837684u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6837685u),p=r4-4;ST(u32,4,p,x,6837685u);r4=p;}
r1=r7;
{u32 t=LD(u32,4,(8u+r2),6837691u),p=r4-4;ST(u32,4,p,6837694u,6837691u);r4=p;pc=t;goto out;}
L6855be:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6855ca;
L6855c2:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6855c4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),6837700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837679u;goto out_flags;}goto L6855af;}
L6855ca:steps+=4;
{u32 x=LD(u32,4,r4,6837706u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6837709u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837710u);r4+=16;goto out;}
L6855d1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837713u);r4=p;}
r6=LD(u32,4,(8u+r4),6837714u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),6837718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6855f8;
L6855dc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837724u);r4=p;}
r7=(8u+r1);
L6855e0:steps+=4;
r0=LD(u16,2,(0u+r6),6837728u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837732u);r4=p;}
{u32 t=6895724u,p=r4-4;ST(u32,4,p,6837738u,6837733u);r4=p;pc=t;goto out;}
L6855ea:steps+=7;
ST(u16,2,(0u+r6),((r0>>0)&65535u),6837738u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),6837743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6837747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837748u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6837728u;goto out_flags;}goto L6855e0;}
L6855f7:steps+=1;
{u32 x=LD(u32,4,r4,6837751u);r4+=4;r7=x;}
L6855f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837755u);r4+=12;goto out;}
L6855fe:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837761u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6837762u),p=r4-4;ST(u32,4,p,x,6837762u);r4=p;}
{u32 t=6895824u,p=r4-4;ST(u32,4,p,6837771u,6837766u);r4=p;pc=t;goto out;}
L68560b:steps+=3;
{u32 x=LD(u32,4,r4,6837771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837772u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6837773u);r4+=8;goto out;}
L685610:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837776u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),6837779u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),6837782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),6837785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837787u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6837788u),p=r4-4;ST(u32,4,p,x,6837788u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6837791u),p=r4-4;ST(u32,4,p,x,6837791u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6837794u),p=r4-4;ST(u32,4,p,x,6837794u);r4=p;}
{u32 t=LD(u32,4,(44u+r0),6837797u),p=r4-4;ST(u32,4,p,6837800u,6837797u);r4=p;pc=t;goto out;}
L685628:steps+=2;
{u32 x=LD(u32,4,r4,6837800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837801u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68562c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837804u:goto L68562c;
case 6837812u:goto L685634;
case 6837819u:goto L68563b;
case 6837825u:goto L685641;
case 6837826u:goto L685642;
default:goto out_flags;}
L68562c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837804u);r4=p;}
r6=r1;
{u32 t=6837566u,p=r4-4;ST(u32,4,p,6837812u,6837807u);r4=p;pc=t;goto out;}
L685634:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6837812u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685642;
L68563b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837819u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6837825u,6837820u);r4=p;pc=t;goto out;}
L685641:steps+=1;
{u32 x=LD(u32,4,r4,6837825u);r4+=4;r1=x;}
L685642:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837828u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837829u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685648(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837832u:goto L685648;
case 6837861u:goto L685665;
case 6837867u:goto L68566b;
case 6837884u:goto L68567c;
default:goto out_flags;}
L685648:steps+=8;
r0=LD(u32,4,(8u+r4),6837832u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837836u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6837837u),p=r4-4;ST(u32,4,p,x,6837837u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6837843u);
ST(u32,4,(0u+r6),7232084u,6837846u);
{u32 x=LD(u32,4,(8u+r6),6837852u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6837852u);}
{u32 t=6836250u,p=r4-4;ST(u32,4,p,6837861u,6837856u);r4=p;pc=t;goto out;}
L685665:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837863u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837864u);r4+=12;goto out;}
L68566b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837867u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),6837870u),p=r4-4;ST(u32,4,p,x,6837870u);r4=p;}
ST(u32,4,(0u+r6),7232084u,6837873u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6837884u,6837879u);r4=p;pc=t;goto out;}
L68567c:steps+=4;
{u32 x=LD(u32,4,r4,6837884u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),7231196u,6837885u);
{u32 x=LD(u32,4,r4,6837891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685685(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837893u:goto L685685;
case 6837901u:goto L68568d;
case 6837908u:goto L685694;
case 6837914u:goto L68569a;
case 6837915u:goto L68569b;
default:goto out_flags;}
L685685:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837893u);r4=p;}
r6=r1;
{u32 t=6837867u,p=r4-4;ST(u32,4,p,6837901u,6837896u);r4=p;pc=t;goto out;}
L68568d:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6837901u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68569b;
L685694:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837908u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6837914u,6837909u);r4=p;pc=t;goto out;}
L68569a:steps+=1;
{u32 x=LD(u32,4,r4,6837914u);r4+=4;r1=x;}
L68569b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6837917u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837918u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6856a1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837921u:goto L6856a1;
case 6837942u:goto L6856b6;
case 6837954u:goto L6856c2;
case 6837986u:goto L6856e2;
default:goto out_flags;}
L6856a1:steps+=6;
r0=LD(u32,4,(8u+r4),6837921u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837925u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6837928u);
ST(u32,4,(0u+r6),7232096u,6837931u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6837942u,6837937u);r4=p;pc=t;goto out;}
L6856b6:steps+=5;
ST(u32,4,(8u+r6),r0,6837942u);
ST(u32,4,(12u+r6),r2,6837945u);
r0=r6;
{u32 x=LD(u32,4,r4,6837950u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6837951u);r4+=12;goto out;}
L6856c2:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837954u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837958u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6837959u),p=r4-4;ST(u32,4,p,x,6837959u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6837962u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6837962u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837969u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6837970u),p=r4-4;ST(u32,4,p,x,6837970u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837976u);r4=p;}
ST(u8,1,(4294967295u+r5),0u,6837977u);
{u32 t=6829017u,p=r4-4;ST(u32,4,p,6837986u,6837981u);r4=p;pc=t;goto out;}
L6856e2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),6837986u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,6837992u);r4+=4;
{pc=LD(u32,4,r4,6837993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6856ea(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837994u:goto L6856ea;
case 6838015u:goto L6856ff;
default:goto out_flags;}
L6856ea:steps+=6;
r0=LD(u32,4,(8u+r4),6837994u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837998u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838001u);
ST(u32,4,(0u+r6),7232148u,6838004u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6838015u,6838010u);r4=p;pc=t;goto out;}
L6856ff:steps+=5;
ST(u32,4,(8u+r6),r0,6838015u);
ST(u32,4,(12u+r6),r2,6838018u);
r0=r6;
{u32 x=LD(u32,4,r4,6838023u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68570b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838027u:goto L68570b;
case 6838048u:goto L685720;
default:goto out_flags;}
L68570b:steps+=6;
r0=LD(u32,4,(8u+r4),6838027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838031u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838034u);
ST(u32,4,(0u+r6),7232188u,6838037u);
{u32 t=6895543u,p=r4-4;ST(u32,4,p,6838048u,6838043u);r4=p;pc=t;goto out;}
L685720:steps+=5;
ST(u32,4,(8u+r6),r0,6838048u);
ST(u32,4,(12u+r6),r2,6838051u);
r0=r6;
{u32 x=LD(u32,4,r4,6838056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838057u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68572c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838060u:goto L68572c;
case 6838085u:goto L685745;
case 6838091u:goto L68574b;
case 6838099u:goto L685753;
case 6838109u:goto L68575d;
case 6838115u:goto L685763;
case 6838118u:goto L685766;
default:goto out_flags;}
L68572c:steps+=7;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838063u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838064u),p=r4-4;ST(u32,4,p,x,6838064u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838068u),p=r4-4;ST(u32,4,p,x,6838068u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838072u),p=r4-4;ST(u32,4,p,x,6838072u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838076u),p=r4-4;ST(u32,4,p,x,6838076u);r4=p;}
{u32 t=6895923u,p=r4-4;ST(u32,4,p,6838085u,6838080u);r4=p;pc=t;goto out;}
L685745:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6838088u);r4+=20;goto out;}
L68574b:steps+=3;
r1=LD(u32,4,(4u+r4),6838091u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68575d;
L685753:steps+=5;
r2=LD(u16,2,(0u+r1),6838099u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6838102u;if(X->exec(X->cpu,34,73014444032ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 6838102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68575d:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r4),6838109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838099u;goto out_flags;}goto L685753;}
L685763:steps+=1;
{pc=LD(u32,4,r4,6838115u);r4+=12;goto out;}
L685766:steps+=1;
{pc=LD(u32,4,r4,6838118u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685769(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838121u:goto L685769;
case 6838142u:goto L68577e;
default:goto out_flags;}
L685769:steps+=6;
r0=LD(u32,4,(8u+r4),6838121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838125u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838128u);
ST(u32,4,(0u+r6),7232228u,6838131u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6838142u,6838137u);r4=p;pc=t;goto out;}
L68577e:steps+=5;
ST(u32,4,(8u+r6),r0,6838142u);
ST(u32,4,(12u+r6),r2,6838145u);
r0=r6;
{u32 x=LD(u32,4,r4,6838150u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838151u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68578a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838154u:goto L68578a;
case 6838175u:goto L68579f;
default:goto out_flags;}
L68578a:steps+=6;
r0=LD(u32,4,(8u+r4),6838154u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838158u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838161u);
ST(u32,4,(0u+r6),7232244u,6838164u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6838175u,6838170u);r4=p;pc=t;goto out;}
L68579f:steps+=5;
ST(u32,4,(8u+r6),r0,6838175u);
ST(u32,4,(12u+r6),r2,6838178u);
r0=r6;
{u32 x=LD(u32,4,r4,6838183u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838184u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6857ab(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838187u:goto L6857ab;
case 6838201u:goto L6857b9;
case 6838209u:goto L6857c1;
case 6838214u:goto L6857c6;
case 6838226u:goto L6857d2;
default:goto out_flags;}
L6857ab:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838187u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232260u,6838190u);
{u32 t=6883667u,p=r4-4;ST(u32,4,p,6838201u,6838196u);r4=p;pc=t;goto out;}
L6857b9:steps+=3;
ST(u32,4,(0u+r6),7231196u,6838201u);
{u32 x=LD(u32,4,r4,6838207u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838208u);r4+=4;goto out;}
L6857c1:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(14u+r1),6838209u)))<<0)&65535u);
{pc=LD(u32,4,r4,6838213u);r4+=4;goto out;}
L6857c6:steps+=4;
r1=LD(u32,4,(32u+r1),6838214u);
r0=LD(u32,4,(4u+r4),6838217u);
ST(u32,4,(0u+r0),r1,6838221u);
{pc=LD(u32,4,r4,6838223u);r4+=8;goto out;}
L6857d2:steps+=4;
r1=LD(u32,4,(36u+r1),6838226u);
r0=LD(u32,4,(4u+r4),6838229u);
ST(u32,4,(0u+r0),r1,6838233u);
{pc=LD(u32,4,r4,6838235u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6857de(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838238u:goto L6857de;
case 6838259u:goto L6857f3;
default:goto out_flags;}
L6857de:steps+=6;
r0=LD(u32,4,(8u+r4),6838238u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838242u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838245u);
ST(u32,4,(0u+r6),7232304u,6838248u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6838259u,6838254u);r4=p;pc=t;goto out;}
L6857f3:steps+=5;
ST(u32,4,(8u+r6),r0,6838259u);
ST(u32,4,(12u+r6),r2,6838262u);
r0=r6;
{u32 x=LD(u32,4,r4,6838267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838268u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6857ff(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838271u:goto L6857ff;
case 6838291u:goto L685813;
case 6838299u:goto L68581b;
case 6838312u:goto L685828;
case 6838314u:goto L68582a;
case 6838323u:goto L685833;
case 6838326u:goto L685836;
case 6838338u:goto L685842;
case 6838354u:goto L685852;
case 6838375u:goto L685867;
case 6838376u:goto L685868;
case 6838384u:goto L685870;
case 6838391u:goto L685877;
case 6838393u:goto L685879;
case 6838397u:goto L68587d;
case 6838403u:goto L685883;
case 6838408u:goto L685888;
default:goto out_flags;}
L6857ff:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838271u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),6838274u),p=r4-4;ST(u32,4,p,x,6838274u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6838277u),p=r4-4;ST(u32,4,p,x,6838277u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6838280u),p=r4-4;ST(u32,4,p,x,6838280u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6838283u),p=r4-4;ST(u32,4,p,x,6838283u);r4=p;}
{u32 t=4982096u,p=r4-4;ST(u32,4,p,6838291u,6838286u);r4=p;pc=t;goto out;}
L685813:steps+=4;
r0=LD(u32,4,(8u+r5),6838291u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6838297u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838298u);r4+=4;goto out;}
L68581b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838299u);r4=p;}
r5=r4;
r1=LD(u32,4,(8u+r5),6838302u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L685836;
L685828:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68582a:steps+=3;
r0=(0u+r1+(r1<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838317u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6838323u,6838318u);r4=p;pc=t;goto out;}
L685833:steps+=3;
{u32 x=LD(u32,4,r4,6838323u);r4+=4;r1=x;}
r4=r5;r5=LD(u32,4,r4,6838324u);r4+=4;
{pc=LD(u32,4,r4,6838325u);r4+=4;goto out;}
L685836:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6838331u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6838331u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6838314u;goto out_flags;}goto L68582a;}
L685842:steps+=5;
{u32 x=LD(u32,4,(8u+r5),6838338u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6838338u);}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838345u);r4=p;}
r1=(4294967284u+r5);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6838354u,6838349u);r4=p;pc=t;goto out;}
L685852:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6838354u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838362u);r4=p;}
ST(u32,4,(4294967284u+r5),7231108u,6838363u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6838375u,6838370u);r4=p;pc=t;goto out;}
L685867:steps+=1;
X->fpc=6838375u;X->fault=2;goto fault;
L685868:steps+=3;
r0=LD(u32,4,(32u+r1),6838376u);
{u32 x=LD(u32,4,(0u+r0),6838379u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685877;
L685870:steps+=3;
r2=LD(u32,4,(48u+r1),6838384u);
r2=LD(u32,4,(0u+r2),6838387u);
goto L685879;
L685877:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L685879:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L685883;
L68587d:steps+=3;
r0=LD(u32,4,(0u+r0),6838397u);
r0=LD(u16,2,(0u+r0),6838399u);
{pc=LD(u32,4,r4,6838402u);r4+=4;goto out;}
L685883:steps+=2;
r0=LD(u32,4,(0u+r1),6838403u);
{u32 t=LD(u32,4,(16u+r0),6838405u),p=r4-4;ST(u32,4,p,6838408u,6838405u);r4=p;pc=t;goto out;}
L685888:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,6838411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68588c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838412u:goto L68588c;
case 6838433u:goto L6858a1;
default:goto out_flags;}
L68588c:steps+=6;
r0=LD(u32,4,(8u+r4),6838412u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838416u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838419u);
ST(u32,4,(0u+r6),7232356u,6838422u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6838433u,6838428u);r4=p;pc=t;goto out;}
L6858a1:steps+=5;
ST(u32,4,(8u+r6),r0,6838433u);
ST(u32,4,(12u+r6),r2,6838436u);
r0=r6;
{u32 x=LD(u32,4,r4,6838441u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838442u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6858ad(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838445u:goto L6858ad;
case 6838465u:goto L6858c1;
case 6838473u:goto L6858c9;
case 6838492u:goto L6858dc;
case 6838496u:goto L6858e0;
case 6838501u:goto L6858e5;
case 6838505u:goto L6858e9;
case 6838522u:goto L6858fa;
case 6838525u:goto L6858fd;
case 6838540u:goto L68590c;
case 6838544u:goto L685910;
case 6838557u:goto L68591d;
case 6838564u:goto L685924;
case 6838583u:goto L685937;
case 6838587u:goto L68593b;
case 6838592u:goto L685940;
case 6838596u:goto L685944;
case 6838610u:goto L685952;
case 6838614u:goto L685956;
case 6838625u:goto L685961;
case 6838642u:goto L685972;
case 6838646u:goto L685976;
case 6838654u:goto L68597e;
case 6838659u:goto L685983;
case 6838670u:goto L68598e;
default:goto out_flags;}
L6858ad:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838445u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),6838448u),p=r4-4;ST(u32,4,p,x,6838448u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6838451u),p=r4-4;ST(u32,4,p,x,6838451u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6838454u),p=r4-4;ST(u32,4,p,x,6838454u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6838457u),p=r4-4;ST(u32,4,p,x,6838457u);r4=p;}
{u32 t=4982128u,p=r4-4;ST(u32,4,p,6838465u,6838460u);r4=p;pc=t;goto out;}
L6858c1:steps+=4;
r0=LD(u32,4,(8u+r5),6838465u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6838471u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838472u);r4+=4;goto out;}
L6858c9:steps+=6;
r0=LD(u32,4,(8u+r4),6838473u);
r2=LD(u32,4,(16u+r4),6838477u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,6838484u);
r1=(1u+r0);
if(zf)goto L6858e0;
L6858dc:steps+=2;
ST(u8,1,(0u+r1),43u,6838492u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6858e0:steps+=2;
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6858e9;
L6858e5:steps+=2;
ST(u8,1,(0u+r1),35u,6838501u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6858e9:steps+=8;
ST(u8,1,(0u+r1),46u,6838505u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6838509u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6838510u)))<<0)&255u);
ST(u8,1,(0u+r1),42u,6838514u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6858fd;
L6858fa:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6838522u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6858fd:steps+=4;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6838537u);r4+=4;r3=x;}
if(!zf)goto L685910;
L68590c:steps+=2;
r2=(r2&4294967040u)|((((u32)(102u))<<0)&255u);
goto L68591d;
L685910:steps+=3;
{u32 x=r2,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(101u+r2+(r2<<0));
L68591d:steps+=3;
ST(u8,1,(0u+r1),((r2>>0)&255u),6838557u);
ST(u8,1,(1u+r1),0u,6838559u);
{pc=LD(u32,4,r4,6838563u);r4+=4;goto out;}
L685924:steps+=6;
r0=LD(u32,4,(8u+r4),6838564u);
r2=LD(u32,4,(16u+r4),6838568u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,6838575u);
r1=(1u+r0);
if(zf)goto L68593b;
L685937:steps+=2;
ST(u8,1,(0u+r1),43u,6838583u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68593b:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685944;
L685940:steps+=2;
ST(u8,1,(0u+r1),35u,6838592u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L685944:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6838596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6838598u);r4=p;}
r7=LD(u32,4,(24u+r4),6838599u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6838603u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685956;
L685952:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6838610u);
goto L685961;
L685956:steps+=5;
ST(u8,1,(0u+r1),73u,6838614u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),54u,6838618u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),52u,6838622u);
L685961:steps+=5;
r6=r2;
{u32 x=r6,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685976;
L685972:steps+=2;
r2=(r2&4294967040u)|((((u32)(111u))<<0)&255u);
goto L68598e;
L685976:steps+=2;
{u32 x=r6,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685983;
L68597e:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6838654u)))<<0)&255u);
goto L68598e;
L685983:steps+=4;
{u32 k=(3u)&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L68598e:steps+=6;
{u32 x=LD(u32,4,r4,6838670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6838671u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6838672u);
ST(u8,1,(1u+r1),0u,6838674u);
{u32 x=LD(u32,4,r4,6838678u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6838679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685998(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838680u:goto L685998;
case 6838701u:goto L6859ad;
case 6838713u:goto L6859b9;
case 6838723u:goto L6859c3;
case 6838727u:goto L6859c7;
case 6838732u:goto L6859cc;
case 6838740u:goto L6859d4;
case 6838745u:goto L6859d9;
case 6838748u:goto L6859dc;
case 6838759u:goto L6859e7;
case 6838764u:goto L6859ec;
case 6838769u:goto L6859f1;
case 6838789u:goto L685a05;
case 6838793u:goto L685a09;
case 6838804u:goto L685a14;
case 6838808u:goto L685a18;
case 6838810u:goto L685a1a;
case 6838814u:goto L685a1e;
case 6838819u:goto L685a23;
case 6838821u:goto L685a25;
case 6838831u:goto L685a2f;
case 6838836u:goto L685a34;
case 6838849u:goto L685a41;
case 6838861u:goto L685a4d;
case 6838866u:goto L685a52;
case 6838877u:goto L685a5d;
case 6838879u:goto L685a5f;
case 6838883u:goto L685a63;
case 6838888u:goto L685a68;
case 6838893u:goto L685a6d;
case 6838901u:goto L685a75;
case 6838904u:goto L685a78;
case 6838909u:goto L685a7d;
case 6838914u:goto L685a82;
case 6838938u:goto L685a9a;
case 6838956u:goto L685aac;
case 6838959u:goto L685aaf;
default:goto out_flags;}
L685998:steps+=6;
r0=LD(u32,4,(8u+r4),6838680u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838684u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6838687u);
ST(u32,4,(0u+r6),7232396u,6838690u);
{u32 t=6895543u,p=r4-4;ST(u32,4,p,6838701u,6838696u);r4=p;pc=t;goto out;}
L6859ad:steps+=5;
ST(u32,4,(8u+r6),r0,6838701u);
ST(u32,4,(12u+r6),r2,6838704u);
r0=r6;
{u32 x=LD(u32,4,r4,6838709u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838710u);r4+=12;goto out;}
L6859b9:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838713u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),6838716u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6859ec;
L6859c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6859cc;
L6859c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6838732u,6838727u);r4=p;pc=t;goto out;}
L6859cc:steps+=3;
r0=LD(u32,4,(0u+r6),6838732u);
{u32 x=LD(u32,4,(24u+r0),6838734u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6859d9;
L6859d4:steps+=2;
r1=LD(u32,4,(4u+r0),6838740u);
goto L6859dc;
L6859d9:steps+=1;
r1=(4u+r0);
L6859dc:steps+=4;
r0=LD(u32,4,(20u+r0),6838748u);
r0=(0u+r1+(r0<<1));
{u32 x=LD(u32,4,(4u+r6),6838754u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6859ec;
L6859e7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6838764u,6838759u);r4=p;pc=t;goto out;}
L6859ec:steps+=3;
r0=LD(u32,4,(4u+r6),6838764u);
{u32 x=LD(u32,4,r4,6838767u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6838768u);r4+=4;goto out;}
L6859f1:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6838769u);r4=p;}
r3=LD(u32,4,(8u+r4),6838770u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838774u);r4=p;}
r6=LD(u32,4,(16u+r4),6838775u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6838779u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(0u+r7),6838782u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6838782u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685a2f;
L685a05:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685a2f;
L685a09:steps+=4;
r2=LD(u32,4,(24u+r6),6838793u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L685a18;
L685a14:steps+=2;
r1=LD(u32,4,(0u+r0),6838804u);
goto L685a1a;
L685a18:steps+=1;
r1=r0;
L685a1a:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L685a2f;
L685a1e:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685a25;
L685a23:steps+=1;
r0=LD(u32,4,(0u+r0),6838819u);
L685a25:steps+=4;
r1=LD(u32,4,(20u+r6),6838821u);
r0=(0u+r0+(r1<<1));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L685a34;
L685a2f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6838836u,6838831u);r4=p;pc=t;goto out;}
L685a34:steps+=7;
ST(u32,4,(0u+r7),r6,6838836u);
ST(u32,4,(4u+r7),r3,6838838u);
r0=r7;
{u32 x=LD(u32,4,r4,6838843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6838844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838845u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6838846u);r4+=12;goto out;}
L685a41:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838849u);r4=p;}
r5=r4;
r2=LD(u32,4,(8u+r5),6838852u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838855u);r4=p;}
r6=LD(u32,4,(16u+r5),6838856u);
goto L685a63;
L685a4d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6838861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685a6d;
L685a52:steps+=4;
r0=LD(u16,2,(0u+r2),6838866u);
r1=LD(u16,2,(0u+r6),6838869u);
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L685a78;
L685a5d:steps+=1;
if(cf)goto L685a7d;
L685a5f:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L685a63:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r5),6838883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838861u;goto out_flags;}goto L685a4d;}
L685a68:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6838888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685a78;
L685a6d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r5),6838895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L685a75:steps+=3;
{u32 x=LD(u32,4,r4,6838901u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838903u);r4+=4;goto out;}
L685a78:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6838901u;goto out_flags;}goto L685a75;}
L685a7d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6838901u;goto out_flags;}goto L685a75;}
L685a82:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838914u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),6838917u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),6838920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838923u);r4=p;}
r6=LD(u32,4,(20u+r5),6838924u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),6838927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L685aaf;
L685a9a:steps+=7;
r1=(0u+r6+(r6<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838941u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6838942u),p=r4-4;ST(u32,4,p,x,6838942u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838947u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6838948u),p=r4-4;ST(u32,4,p,x,6838948u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,6838956u,6838951u);r4=p;pc=t;goto out;}
L685aac:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685aaf:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,6838961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838962u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685ab4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838964u:goto L685ab4;
case 6838989u:goto L685acd;
default:goto out_flags;}
L685ab4:steps+=7;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838967u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838968u),p=r4-4;ST(u32,4,p,x,6838968u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838972u),p=r4-4;ST(u32,4,p,x,6838972u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838976u),p=r4-4;ST(u32,4,p,x,6838976u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6838980u),p=r4-4;ST(u32,4,p,x,6838980u);r4=p;}
{u32 t=6838849u,p=r4-4;ST(u32,4,p,6838989u,6838984u);r4=p;pc=t;goto out;}
L685acd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6838992u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685ad3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838995u:goto L685ad3;
default:goto out_flags;}
L685ad3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6838998u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685ad9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839001u:goto L685ad9;
case 6839022u:goto L685aee;
case 6839034u:goto L685afa;
case 6839044u:goto L685b04;
case 6839048u:goto L685b08;
case 6839053u:goto L685b0d;
case 6839061u:goto L685b15;
case 6839066u:goto L685b1a;
case 6839069u:goto L685b1d;
case 6839080u:goto L685b28;
case 6839085u:goto L685b2d;
case 6839093u:goto L685b35;
case 6839108u:goto L685b44;
case 6839112u:goto L685b48;
case 6839116u:goto L685b4c;
case 6839121u:goto L685b51;
default:goto out_flags;}
L685ad9:steps+=6;
r0=LD(u32,4,(8u+r4),6839001u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839005u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6839008u);
ST(u32,4,(0u+r6),7232436u,6839011u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839022u,6839017u);r4=p;pc=t;goto out;}
L685aee:steps+=5;
ST(u32,4,(8u+r6),r0,6839022u);
ST(u32,4,(12u+r6),r2,6839025u);
r0=r6;
{u32 x=LD(u32,4,r4,6839030u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839031u);r4+=12;goto out;}
L685afa:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839034u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),6839037u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685b2d;
L685b04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685b0d;
L685b08:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6839053u,6839048u);r4=p;pc=t;goto out;}
L685b0d:steps+=3;
r0=LD(u32,4,(0u+r6),6839053u);
{u32 x=LD(u32,4,(24u+r0),6839055u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685b1a;
L685b15:steps+=2;
r1=LD(u32,4,(4u+r0),6839061u);
goto L685b1d;
L685b1a:steps+=1;
r1=(4u+r0);
L685b1d:steps+=4;
r0=LD(u32,4,(20u+r0),6839069u);
r0=(0u+r1+(r0<<1));
{u32 x=LD(u32,4,(4u+r6),6839075u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685b2d;
L685b28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6839085u,6839080u);r4=p;pc=t;goto out;}
L685b2d:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6839085u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6839085u);}
r0=r6;
{u32 x=LD(u32,4,r4,6839091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839092u);r4+=4;goto out;}
L685b35:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839093u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),6839096u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6839101u);r4=p;}
r7=LD(u32,4,(12u+r4),6839102u);
if(zf)goto L685b51;
L685b44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685b4c;
L685b48:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6839112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685b51;
L685b4c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6839121u,6839116u);r4=p;pc=t;goto out;}
L685b51:steps+=8;
r0=LD(u32,4,(4u+r6),6839121u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6839124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6839127u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6839133u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839134u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685b61(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839137u:goto L685b61;
case 6839158u:goto L685b76;
case 6839170u:goto L685b82;
case 6839182u:goto L685b8e;
case 6839186u:goto L685b92;
case 6839188u:goto L685b94;
case 6839194u:goto L685b9a;
case 6839199u:goto L685b9f;
case 6839201u:goto L685ba1;
case 6839213u:goto L685bad;
case 6839217u:goto L685bb1;
case 6839219u:goto L685bb3;
case 6839223u:goto L685bb7;
case 6839238u:goto L685bc6;
case 6839242u:goto L685bca;
case 6839247u:goto L685bcf;
case 6839255u:goto L685bd7;
case 6839260u:goto L685bdc;
case 6839263u:goto L685bdf;
case 6839281u:goto L685bf1;
case 6839287u:goto L685bf7;
case 6839292u:goto L685bfc;
case 6839295u:goto L685bff;
case 6839299u:goto L685c03;
case 6839304u:goto L685c08;
default:goto out_flags;}
L685b61:steps+=6;
r0=LD(u32,4,(8u+r4),6839137u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839141u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6839144u);
ST(u32,4,(0u+r6),7232452u,6839147u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839158u,6839153u);r4=p;pc=t;goto out;}
L685b76:steps+=5;
ST(u32,4,(8u+r6),r0,6839158u);
ST(u32,4,(12u+r6),r2,6839161u);
r0=r6;
{u32 x=LD(u32,4,r4,6839166u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839167u);r4+=12;goto out;}
L685b82:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839170u);r4=p;}
r6=LD(u32,4,(24u+r1),6839171u);
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r1);
if(cf)goto L685b92;
L685b8e:steps+=2;
r2=LD(u32,4,(0u+r0),6839182u);
goto L685b94;
L685b92:steps+=1;
r2=r0;
L685b94:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6839188u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685bb1;
L685b9a:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685ba1;
L685b9f:steps+=1;
r0=LD(u32,4,(0u+r0),6839199u);
L685ba1:steps+=4;
r1=LD(u32,4,(20u+r1),6839201u);
r0=(0u+r0+(r1<<1));
{u32 x=r0,y=(LD(u32,4,(8u+r4),6839207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L685bb1;
L685bad:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L685bb3;
L685bb1:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L685bb3:steps+=2;
{u32 x=LD(u32,4,r4,6839219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839220u);r4+=8;goto out;}
L685bb7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839223u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),6839226u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6839231u);r4=p;}
r7=LD(u32,4,(12u+r4),6839232u);
if(zf)goto L685c08;
L685bc6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685bcf;
L685bca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6839247u,6839242u);r4=p;pc=t;goto out;}
L685bcf:steps+=3;
r0=LD(u32,4,(0u+r6),6839247u);
{u32 x=LD(u32,4,(24u+r0),6839249u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685bdc;
L685bd7:steps+=2;
r1=LD(u32,4,(4u+r0),6839255u);
goto L685bdf;
L685bdc:steps+=1;
r1=(4u+r0);
L685bdf:steps+=8;
r2=LD(u32,4,(4u+r6),6839263u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839266u);r4=p;}
r3=LD(u32,4,(20u+r0),6839267u);
r1=(0u+r1+(r3<<1));
r2=(0u+r2+(r7<<1));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6839278u);r4+=4;r3=x;}
if(!(cf|zf))goto L685c03;
L685bf1:steps+=2;
{u32 x=LD(u32,4,(24u+r0),6839281u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685bfc;
L685bf7:steps+=2;
r0=LD(u32,4,(4u+r0),6839287u);
goto L685bff;
L685bfc:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L685bff:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L685c08;
L685c03:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6839304u,6839299u);r4=p;pc=t;goto out;}
L685c08:steps+=6;
r0=(0u+r7+(r7<<0));
{u32 x=LD(u32,4,(4u+r6),6839307u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6839307u);}
{u32 x=LD(u32,4,r4,6839310u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6839313u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839314u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685c15(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839317u:goto L685c15;
case 6839331u:goto L685c23;
default:goto out_flags;}
L685c15:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839317u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232468u,6839320u);
{u32 t=6883667u,p=r4-4;ST(u32,4,p,6839331u,6839326u);r4=p;pc=t;goto out;}
L685c23:steps+=3;
ST(u32,4,(0u+r6),7231196u,6839331u);
{u32 x=LD(u32,4,r4,6839337u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685c2b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839339u:goto L685c2b;
default:goto out_flags;}
L685c2b:steps+=2;
r0=LD(u32,4,(28u+r1),6839339u);
{pc=LD(u32,4,r4,6839342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685c2f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839343u:goto L685c2f;
case 6839372u:goto L685c4c;
case 6839378u:goto L685c52;
case 6839395u:goto L685c63;
default:goto out_flags;}
L685c2f:steps+=8;
r0=LD(u32,4,(8u+r4),6839343u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839347u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6839348u),p=r4-4;ST(u32,4,p,x,6839348u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6839354u);
ST(u32,4,(0u+r6),7232512u,6839357u);
{u32 x=LD(u32,4,(8u+r6),6839363u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6839363u);}
{u32 t=6836250u,p=r4-4;ST(u32,4,p,6839372u,6839367u);r4=p;pc=t;goto out;}
L685c4c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6839374u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839375u);r4+=12;goto out;}
L685c52:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839378u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),6839381u),p=r4-4;ST(u32,4,p,x,6839381u);r4=p;}
ST(u32,4,(0u+r6),7232512u,6839384u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6839395u,6839390u);r4=p;pc=t;goto out;}
L685c63:steps+=4;
{u32 x=LD(u32,4,r4,6839395u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),7231196u,6839396u);
{u32 x=LD(u32,4,r4,6839402u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685c6c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839404u:goto L685c6c;
case 6839412u:goto L685c74;
case 6839419u:goto L685c7b;
case 6839425u:goto L685c81;
case 6839426u:goto L685c82;
default:goto out_flags;}
L685c6c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839404u);r4=p;}
r6=r1;
{u32 t=6839378u,p=r4-4;ST(u32,4,p,6839412u,6839407u);r4=p;pc=t;goto out;}
L685c74:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6839412u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685c82;
L685c7b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6839425u,6839420u);r4=p;pc=t;goto out;}
L685c81:steps+=1;
{u32 x=LD(u32,4,r4,6839425u);r4+=4;r1=x;}
L685c82:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6839428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839429u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685c88(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839432u:goto L685c88;
case 6839440u:goto L685c90;
case 6839447u:goto L685c97;
case 6839453u:goto L685c9d;
case 6839454u:goto L685c9e;
default:goto out_flags;}
L685c88:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839432u);r4=p;}
r6=r1;
{u32 t=6838187u,p=r4-4;ST(u32,4,p,6839440u,6839435u);r4=p;pc=t;goto out;}
L685c90:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6839440u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685c9e;
L685c97:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839447u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6839453u,6839448u);r4=p;pc=t;goto out;}
L685c9d:steps+=1;
{u32 x=LD(u32,4,r4,6839453u);r4+=4;r1=x;}
L685c9e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6839456u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839457u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f685ca4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839460u:goto L685ca4;
case 6839468u:goto L685cac;
case 6839475u:goto L685cb3;
case 6839481u:goto L685cb9;
case 6839482u:goto L685cba;
case 6839488u:goto L685cc0;
case 6839496u:goto L685cc8;
case 6839503u:goto L685ccf;
case 6839505u:goto L685cd1;
case 6839509u:goto L685cd5;
case 6839528u:goto L685ce8;
case 6839533u:goto L685ced;
case 6839537u:goto L685cf1;
case 6839545u:goto L685cf9;
case 6839552u:goto L685d00;
case 6839554u:goto L685d02;
case 6839558u:goto L685d06;
case 6839582u:goto L685d1e;
case 6839591u:goto L685d27;
case 6839597u:goto L685d2d;
case 6839607u:goto L685d37;
case 6839616u:goto L685d40;
case 6839622u:goto L685d46;
case 6839626u:goto L685d4a;
case 6839632u:goto L685d50;
case 6839644u:goto L685d5c;
case 6839654u:goto L685d66;
case 6839675u:goto L685d7b;
case 6839688u:goto L685d88;
case 6839699u:goto L685d93;
case 6839720u:goto L685da8;
case 6839731u:goto L685db3;
case 6839752u:goto L685dc8;
case 6839763u:goto L685dd3;
case 6839785u:goto L685de9;
case 6839794u:goto L685df2;
case 6839817u:goto L685e09;
case 6839829u:goto L685e15;
case 6839832u:goto L685e18;
case 6839840u:goto L685e20;
case 6839849u:goto L685e29;
case 6839850u:goto L685e2a;
case 6839862u:goto L685e36;
case 6839872u:goto L685e40;
case 6839893u:goto L685e55;
case 6839906u:goto L685e62;
case 6839917u:goto L685e6d;
case 6839938u:goto L685e82;
case 6839949u:goto L685e8d;
case 6839970u:goto L685ea2;
case 6839981u:goto L685ead;
case 6840003u:goto L685ec3;
case 6840012u:goto L685ecc;
case 6840035u:goto L685ee3;
case 6840047u:goto L685eef;
case 6840050u:goto L685ef2;
case 6840058u:goto L685efa;
case 6840067u:goto L685f03;
case 6840068u:goto L685f04;
case 6840081u:goto L685f11;
case 6840086u:goto L685f16;
case 6840092u:goto L685f1c;
case 6840097u:goto L685f21;
case 6840100u:goto L685f24;
case 6840108u:goto L685f2c;
case 6840117u:goto L685f35;
case 6840128u:goto L685f40;
case 6840133u:goto L685f45;
case 6840150u:goto L685f56;
case 6840162u:goto L685f62;
case 6840172u:goto L685f6c;
case 6840185u:goto L685f79;
case 6840214u:goto L685f96;
case 6840226u:goto L685fa2;
case 6840231u:goto L685fa7;
case 6840234u:goto L685faa;
case 6840243u:goto L685fb3;
case 6840260u:goto L685fc4;
case 6840263u:goto L685fc7;
case 6840272u:goto L685fd0;
case 6840289u:goto L685fe1;
case 6840292u:goto L685fe4;
case 6840301u:goto L685fed;
case 6840322u:goto L686002;
case 6840341u:goto L686015;
case 6840354u:goto L686022;
case 6840359u:goto L686027;
case 6840362u:goto L68602a;
case 6840372u:goto L686034;
case 6840377u:goto L686039;
case 6840381u:goto L68603d;
case 6840407u:goto L686057;
case 6840433u:goto L686071;
case 6840438u:goto L686076;
case 6840441u:goto L686079;
case 6840449u:goto L686081;
case 6840458u:goto L68608a;
case 6840459u:goto L68608b;
case 6840470u:goto L686096;
case 6840479u:goto L68609f;
case 6840491u:goto L6860ab;
case 6840503u:goto L6860b7;
case 6840513u:goto L6860c1;
case 6840528u:goto L6860d0;
case 6840533u:goto L6860d5;
case 6840541u:goto L6860dd;
case 6840553u:goto L6860e9;
case 6840564u:goto L6860f4;
case 6840570u:goto L6860fa;
case 6840587u:goto L68610b;
case 6840596u:goto L686114;
case 6840602u:goto L68611a;
case 6840607u:goto L68611f;
case 6840610u:goto L686122;
case 6840623u:goto L68612f;
case 6840629u:goto L686135;
case 6840634u:goto L68613a;
case 6840637u:goto L68613d;
case 6840655u:goto L68614f;
case 6840658u:goto L686152;
case 6840662u:goto L686156;
case 6840675u:goto L686163;
case 6840680u:goto L686168;
case 6840683u:goto L68616b;
case 6840691u:goto L686173;
case 6840703u:goto L68617f;
case 6840713u:goto L686189;
case 6840726u:goto L686196;
case 6840755u:goto L6861b3;
case 6840767u:goto L6861bf;
case 6840772u:goto L6861c4;
case 6840775u:goto L6861c7;
case 6840784u:goto L6861d0;
case 6840801u:goto L6861e1;
case 6840804u:goto L6861e4;
case 6840813u:goto L6861ed;
case 6840830u:goto L6861fe;
case 6840833u:goto L686201;
case 6840842u:goto L68620a;
case 6840863u:goto L68621f;
case 6840882u:goto L686232;
case 6840895u:goto L68623f;
case 6840900u:goto L686244;
case 6840903u:goto L686247;
case 6840913u:goto L686251;
case 6840918u:goto L686256;
case 6840922u:goto L68625a;
case 6840948u:goto L686274;
case 6840974u:goto L68628e;
case 6840979u:goto L686293;
case 6840982u:goto L686296;
case 6840990u:goto L68629e;
case 6840999u:goto L6862a7;
case 6841000u:goto L6862a8;
case 6841010u:goto L6862b2;
case 6841015u:goto L6862b7;
case 6841021u:goto L6862bd;
case 6841027u:goto L6862c3;
case 6841037u:goto L6862cd;
case 6841047u:goto L6862d7;
case 6841052u:goto L6862dc;
case 6841061u:goto L6862e5;
case 6841067u:goto L6862eb;
case 6841071u:goto L6862ef;
case 6841081u:goto L6862f9;
case 6841091u:goto L686303;
case 6841096u:goto L686308;
case 6841106u:goto L686312;
case 6841113u:goto L686319;
case 6841120u:goto L686320;
case 6841125u:goto L686325;
case 6841129u:goto L686329;
case 6841135u:goto L68632f;
case 6841140u:goto L686334;
case 6841142u:goto L686336;
default:goto out_flags;}
L685ca4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839460u);r4=p;}
r6=r1;
{u32 t=6839317u,p=r4-4;ST(u32,4,p,6839468u,6839463u);r4=p;pc=t;goto out;}
L685cac:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6839468u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685cba;
L685cb3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839475u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6839481u,6839476u);r4=p;pc=t;goto out;}
L685cb9:steps+=1;
{u32 x=LD(u32,4,r4,6839481u);r4+=4;r1=x;}
L685cba:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6839484u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839485u);r4+=8;goto out;}
L685cc0:steps+=3;
r0=LD(u32,4,(32u+r1),6839488u);
{u32 x=LD(u32,4,(0u+r0),6839491u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685ccf;
L685cc8:steps+=3;
r0=LD(u32,4,(48u+r1),6839496u);
r0=LD(u32,4,(0u+r0),6839499u);
goto L685cd1;
L685ccf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L685cd1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L685ce8;
L685cd5:steps+=8;
r0=LD(u32,4,(48u+r1),6839509u);
{u32 x=LD(u32,4,(0u+r0),6839512u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6839512u);}
r1=LD(u32,4,(32u+r1),6839514u);
r0=LD(u32,4,(0u+r1),6839517u);
r2=(2u+r0);
ST(u32,4,(0u+r1),r2,6839522u);
r0=LD(u16,2,(0u+r0),6839524u);
{pc=LD(u32,4,r4,6839527u);r4+=4;goto out;}
L685ce8:steps+=2;
r0=LD(u32,4,(0u+r1),6839528u);
{u32 t=LD(u32,4,(20u+r0),6839530u),p=r4-4;ST(u32,4,p,6839533u,6839530u);r4=p;pc=t;goto out;}
L685ced:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,6839536u);r4+=4;goto out;}
L685cf1:steps+=3;
r0=LD(u32,4,(36u+r1),6839537u);
{u32 x=LD(u32,4,(0u+r0),6839540u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685d00;
L685cf9:steps+=3;
r0=LD(u32,4,(52u+r1),6839545u);
r0=LD(u32,4,(0u+r0),6839548u);
goto L685d02;
L685d00:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L685d02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L685d1e;
L685d06:steps+=9;
r0=LD(u32,4,(52u+r1),6839558u);
{u32 x=LD(u32,4,(0u+r0),6839561u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6839561u);}
r0=LD(u32,4,(36u+r1),6839563u);
r1=LD(u32,4,(0u+r0),6839566u);
r2=(2u+r1);
ST(u32,4,(0u+r0),r2,6839571u);
r0=LD(u32,4,(4u+r4),6839573u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6839577u);
goto L685d27;
L685d1e:steps+=3;
{u32 x=LD(u32,4,(4u+r4),6839582u),p=r4-4;ST(u32,4,p,x,6839582u);r4=p;}
r0=LD(u32,4,(0u+r1),6839586u);
{u32 t=LD(u32,4,(4u+r0),6839588u),p=r4-4;ST(u32,4,p,6839591u,6839588u);r4=p;pc=t;goto out;}
L685d27:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,6839594u);r4+=8;goto out;}
L685d2d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839597u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),6839600u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L685d46;
L685d37:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6839607u),p=r4-4;ST(u32,4,p,x,6839607u);r4=p;}
{u32 t=6839537u,p=r4-4;ST(u32,4,p,6839616u,6839611u);r4=p;pc=t;goto out;}
L685d40:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685d4a;
L685d46:steps+=1;
ST(u8,1,(4u+r6),1u,6839622u);
L685d4a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6839628u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6839629u);r4+=8;goto out;}
L685d50:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6839632u);r4=p;}
r0=7053457u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6839644u,6839639u);r4=p;pc=t;goto out;}
L685d5c:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6839646u);
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6839654u,6839649u);r4=p;pc=t;goto out;}
L685d66:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
ST(u32,4,(8u+r6),r3,6839658u);
ST(u32,4,(16u+r6),r3,6839661u);
ST(u32,4,(20u+r6),r3,6839664u);
ST(u32,4,(4294967292u+r5),r3,6839667u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839675u,6839670u);r4=p;pc=t;goto out;}
L685d7b:steps+=5;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839679u);r4=p;}
{u32 x=LD(u32,4,(8u+r7),6839680u),p=r4-4;ST(u32,4,p,x,6839680u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6839688u,6839683u);r4=p;pc=t;goto out;}
L685d88:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6839691u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839699u,6839694u);r4=p;pc=t;goto out;}
L685d93:steps+=7;
ST(u32,4,(4294967264u+r5),r0,6839699u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839705u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839706u);r4=p;}
{u32 x=7370656u,p=r4-4;ST(u32,4,p,x,6839707u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,6839712u);
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6839720u,6839715u);r4=p;pc=t;goto out;}
L685da8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6839723u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839731u,6839726u);r4=p;pc=t;goto out;}
L685db3:steps+=7;
ST(u32,4,(4294967264u+r5),r0,6839731u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839738u);r4=p;}
{u32 x=7370664u,p=r4-4;ST(u32,4,p,x,6839739u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,6839744u);
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6839752u,6839747u);r4=p;pc=t;goto out;}
L685dc8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6839755u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839763u,6839758u);r4=p;pc=t;goto out;}
L685dd3:steps+=9;
ST(u32,4,(4294967264u+r5),r0,6839763u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839769u);r4=p;}
r0=LD(u32,4,(0u+r7),6839770u);
ST(u32,4,(4294967268u+r5),r2,6839772u);
r0=LD(u8,1,(0u+r0),6839775u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839779u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6839785u,6839780u);r4=p;pc=t;goto out;}
L685de9:steps+=2;
ST(u16,2,(12u+r6),((r0>>0)&65535u),6839785u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839794u,6839789u);r4=p;pc=t;goto out;}
L685df2:steps+=9;
ST(u32,4,(4294967272u+r5),r0,6839794u);
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839800u);r4=p;}
r0=LD(u32,4,(4u+r7),6839801u);
ST(u32,4,(4294967276u+r5),r2,6839804u);
r0=LD(u8,1,(0u+r0),6839807u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839811u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6839817u,6839812u);r4=p;pc=t;goto out;}
L685e09:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),6839820u);
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6839829u,6839824u);r4=p;pc=t;goto out;}
L685e15:steps+=1;
{pc=LD(u32,4,r4,6839829u);r4+=8;goto out;}
L685e18:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6839832u);
{u32 t=6836195u,p=r4-4;ST(u32,4,p,6839840u,6839835u);r4=p;pc=t;goto out;}
L685e20:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839843u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6839849u,6839844u);r4=p;pc=t;goto out;}
L685e29:steps+=1;
X->fpc=6839849u;X->fault=2;goto fault;
L685e2a:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6839850u);r4=p;}
r0=7053484u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6839862u,6839857u);r4=p;pc=t;goto out;}
L685e36:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6839864u);
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6839872u,6839867u);r4=p;pc=t;goto out;}
L685e40:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
ST(u32,4,(8u+r6),r3,6839876u);
ST(u32,4,(16u+r6),r3,6839879u);
ST(u32,4,(20u+r6),r3,6839882u);
ST(u32,4,(4294967292u+r5),r3,6839885u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839893u,6839888u);r4=p;pc=t;goto out;}
L685e55:steps+=5;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839897u);r4=p;}
{u32 x=LD(u32,4,(8u+r7),6839898u),p=r4-4;ST(u32,4,p,x,6839898u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6839906u,6839901u);r4=p;pc=t;goto out;}
L685e62:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6839909u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839917u,6839912u);r4=p;pc=t;goto out;}
L685e6d:steps+=7;
ST(u32,4,(4294967264u+r5),r0,6839917u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839924u);r4=p;}
{u32 x=7370656u,p=r4-4;ST(u32,4,p,x,6839925u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,6839930u);
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6839938u,6839933u);r4=p;pc=t;goto out;}
L685e82:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6839941u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839949u,6839944u);r4=p;pc=t;goto out;}
L685e8d:steps+=7;
ST(u32,4,(4294967264u+r5),r0,6839949u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839956u);r4=p;}
{u32 x=7370664u,p=r4-4;ST(u32,4,p,x,6839957u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,6839962u);
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6839970u,6839965u);r4=p;pc=t;goto out;}
L685ea2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6839973u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6839981u,6839976u);r4=p;pc=t;goto out;}
L685ead:steps+=9;
ST(u32,4,(4294967264u+r5),r0,6839981u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839987u);r4=p;}
r0=LD(u32,4,(0u+r7),6839988u);
ST(u32,4,(4294967268u+r5),r2,6839990u);
r0=LD(u8,1,(0u+r0),6839993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839997u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840003u,6839998u);r4=p;pc=t;goto out;}
L685ec3:steps+=2;
ST(u16,2,(12u+r6),((r0>>0)&65535u),6840003u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6840012u,6840007u);r4=p;pc=t;goto out;}
L685ecc:steps+=9;
ST(u32,4,(4294967272u+r5),r0,6840012u);
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840018u);r4=p;}
r0=LD(u32,4,(4u+r7),6840019u);
ST(u32,4,(4294967276u+r5),r2,6840022u);
r0=LD(u8,1,(0u+r0),6840025u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840029u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840035u,6840030u);r4=p;pc=t;goto out;}
L685ee3:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),6840038u);
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6840047u,6840042u);r4=p;pc=t;goto out;}
L685eef:steps+=1;
{pc=LD(u32,4,r4,6840047u);r4+=8;goto out;}
L685ef2:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6840050u);
{u32 t=6836195u,p=r4-4;ST(u32,4,p,6840058u,6840053u);r4=p;pc=t;goto out;}
L685efa:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840060u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840061u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6840067u,6840062u);r4=p;pc=t;goto out;}
L685f03:steps+=1;
X->fpc=6840067u;X->fault=2;goto fault;
L685f04:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6840068u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6840069u);r4=p;}
r7=LD(u32,4,(12u+r4),6840070u);
r6=r1;
{u32 x=r7,y=(LD(u32,4,(20u+r6),6840076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L685f16;
L685f11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6840086u,6840081u);r4=p;pc=t;goto out;}
L685f16:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6840086u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685f21;
L685f1c:steps+=2;
r6=LD(u32,4,(4u+r6),6840092u);
goto L685f24;
L685f21:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L685f24:steps+=4;
r0=(0u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,6840103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6840104u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6840105u);r4+=8;goto out;}
L685f2c:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840108u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(28u+r5),6840111u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L685f45;
L685f35:steps+=3;
{u32 x=LD(u32,4,(24u+r5),6840117u),p=r4-4;ST(u32,4,p,x,6840117u);r4=p;}
r1=(12u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6840128u,6840123u);r4=p;pc=t;goto out;}
L685f40:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6840128u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,6840128u);}
if(!zf){if(steps>=X->end){pc=6840117u;goto out_flags;}goto L685f35;}
L685f45:steps+=12;
r0=LD(u32,4,(8u+r5),6840133u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6840136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6840137u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840143u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840144u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840145u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840145u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6840146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6840147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6840148u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840149u);r4+=4;goto out;}
L685f56:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6840150u);r4=p;}
r0=7053511u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6840162u,6840157u);r4=p;pc=t;goto out;}
L685f62:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6840164u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6840172u,6840167u);r4=p;pc=t;goto out;}
L685f6c:steps+=4;
r3=(44u+r6);
ST(u32,4,(0u+r3),r0,6840175u);
ST(u32,4,(4u+r3),r2,6840177u);
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6840185u,6840180u);r4=p;pc=t;goto out;}
L685f79:steps+=11;
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840190u);r4=p;}
ST(u32,4,(8u+r6),r0,6840191u);
ST(u32,4,(16u+r6),r0,6840194u);
ST(u32,4,(20u+r6),r0,6840197u);
ST(u32,4,(24u+r6),r0,6840200u);
{u32 x=LD(u32,4,(28u+r7),6840203u),p=r4-4;ST(u32,4,p,x,6840203u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,6840206u);
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6840214u,6840209u);r4=p;pc=t;goto out;}
L685f96:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),6840217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6840221u);
if(zf)goto L685fa7;
L685fa2:steps+=2;
r0=LD(u32,4,(12u+r7),6840226u);
goto L685faa;
L685fa7:steps+=1;
r0=LD(u32,4,(16u+r7),6840231u);
L685faa:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840234u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840237u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6840243u,6840238u);r4=p;pc=t;goto out;}
L685fb3:steps+=5;
ST(u32,4,(16u+r6),r0,6840243u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(46u+r7),6840249u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7301825u;
if(!(cf|zf))goto L685fc7;
L685fc4:steps+=1;
r0=LD(u32,4,(32u+r7),6840260u);
L685fc7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840263u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840266u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6840272u,6840267u);r4=p;pc=t;goto out;}
L685fd0:steps+=5;
ST(u32,4,(20u+r6),r0,6840272u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(47u+r7),6840278u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7362696u;
if(!(cf|zf))goto L685fe4;
L685fe1:steps+=1;
r0=LD(u32,4,(36u+r7),6840289u);
L685fe4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840292u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840295u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6840301u,6840296u);r4=p;pc=t;goto out;}
L685fed:steps+=8;
ST(u32,4,(24u+r6),r0,6840301u);
r0=LD(u32,4,(20u+r7),6840304u);
r0=LD(u8,1,(0u+r0),6840307u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840313u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840316u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840322u,6840317u);r4=p;pc=t;goto out;}
L686002:steps+=7;
ST(u16,2,(12u+r6),((r0>>0)&65535u),6840322u);
r0=LD(u32,4,(24u+r7),6840326u);
r0=LD(u8,1,(0u+r0),6840329u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840332u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840335u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840341u,6840336u);r4=p;pc=t;goto out;}
L686015:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),6840344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(14u+r6),((r0>>0)&65535u),6840348u);
if(zf)goto L686027;
L686022:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),6840354u)))<<0)&255u);
goto L68602a;
L686027:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(41u+r7),6840359u)))<<0)&255u);
L68602a:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,6840367u);
if((sf^of))goto L686039;
L686034:steps+=2;
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68603d;
L686039:steps+=1;
{u32 x=LD(u32,4,(28u+r6),6840377u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6840377u);}
L68603d:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(46u+r7),6840381u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840385u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(42u+r7),6840386u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840390u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(43u+r7),6840391u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840395u);r4=p;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840399u);r4=p;}
r1=r6;
{u32 t=6883707u,p=r4-4;ST(u32,4,p,6840407u,6840402u);r4=p;pc=t;goto out;}
L686057:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(47u+r7),6840407u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840411u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r7),6840412u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840416u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(45u+r7),6840417u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840421u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840425u);r4=p;}
r1=r6;
{u32 t=6883707u,p=r4-4;ST(u32,4,p,6840433u,6840428u);r4=p;pc=t;goto out;}
L686071:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6840438u,6840433u);r4=p;pc=t;goto out;}
L686076:steps+=1;
{pc=LD(u32,4,r4,6840438u);r4+=8;goto out;}
L686079:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6840441u);
{u32 t=6883667u,p=r4-4;ST(u32,4,p,6840449u,6840444u);r4=p;pc=t;goto out;}
L686081:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840449u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840451u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6840458u,6840453u);r4=p;pc=t;goto out;}
L68608a:steps+=1;
X->fpc=6840458u;X->fault=2;goto fault;
L68608b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840459u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),6840462u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6840466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6840467u);r4=p;}
if((cf|zf))goto L6860c1;
L686096:steps+=3;
r7=LD(u32,4,(8u+r5),6840470u);
r6=LD(u32,4,(28u+r5),6840473u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L68609f:steps+=5;
r0=LD(u8,1,(0u+r6),6840479u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6840482u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840485u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840491u,6840486u);r4=p;pc=t;goto out;}
L6860ab:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840497u);r4=p;}
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6840503u,6840498u);r4=p;pc=t;goto out;}
L6860b7:steps+=4;
{u32 x=LD(u32,4,(32u+r5),6840503u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6840503u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r5),6840507u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6840479u;goto out_flags;}goto L68609f;}
L6860c1:steps+=10;
r0=LD(u32,4,(12u+r5),6840513u);
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840521u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840522u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840523u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840523u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6840524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6840525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6840526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840527u);r4+=4;goto out;}
L6860d0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840528u);r4=p;}
r5=r4;
goto L6860f4;
L6860d5:steps+=2;
r1=(24u+r5);
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6840541u,6840536u);r4=p;pc=t;goto out;}
L6860dd:steps+=4;
r0=LD(u16,2,(0u+r0),6840541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840544u);r4=p;}
r1=(12u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6840553u,6840548u);r4=p;pc=t;goto out;}
L6860e9:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6840553u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6840553u);}
r1=(24u+r5);
{u32 t=6839034u,p=r4-4;ST(u32,4,p,6840564u,6840559u);r4=p;pc=t;goto out;}
L6860f4:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6840564u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6840533u;goto out_flags;}goto L6860d5;}
L6860fa:steps+=12;
r0=LD(u32,4,(8u+r5),6840570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6840573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6840574u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840580u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840581u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6840582u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6840582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6840583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6840584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6840585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840586u);r4+=4;goto out;}
L68610b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840587u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r5),6840590u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68612f;
L686114:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6840596u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68611f;
L68611a:steps+=2;
r1=LD(u32,4,(4u+r1),6840602u);
goto L686122;
L68611f:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L686122:steps+=4;
r0=LD(u32,4,(8u+r5),6840610u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(16u+r5),6840613u)))<<0)&65535u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),6840617u);
goto L686152;
L68612f:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6840623u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68613a;
L686135:steps+=2;
r1=LD(u32,4,(4u+r1),6840629u);
goto L68613d;
L68613a:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68613d:steps+=6;
{u32 x=LD(u32,4,(12u+r5),6840637u),p=r4-4;ST(u32,4,p,x,6840637u);r4=p;}
r0=LD(u32,4,(8u+r5),6840640u);
{u32 x=LD(u32,4,(16u+r5),6840643u),p=r4-4;ST(u32,4,p,x,6840643u);r4=p;}
r0=(0u+r1+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840649u);r4=p;}
{u32 t=5387744u,p=r4-4;ST(u32,4,p,6840655u,6840650u);r4=p;pc=t;goto out;}
L68614f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686152:steps+=2;
{u32 x=LD(u32,4,r4,6840658u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840659u);r4+=16;goto out;}
L686156:steps+=4;
{u32 x=LD(u32,4,(24u+r1),6840662u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6840666u);
ST(u32,4,(20u+r1),r0,6840670u);
if(cf)goto L686168;
L686163:steps+=2;
r1=LD(u32,4,(4u+r1),6840675u);
goto L68616b;
L686168:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68616b:steps+=2;
{u32 x=LD(u16,2,(0u+r1+(r0<<1)),6840683u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r1+(r0<<1)),z,6840683u);}
{pc=LD(u32,4,r4,6840688u);r4+=8;goto out;}
L686173:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6840691u);r4=p;}
r0=7053538u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6840703u,6840698u);r4=p;pc=t;goto out;}
L68617f:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6840705u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6840713u,6840708u);r4=p;pc=t;goto out;}
L686189:steps+=4;
r3=(44u+r6);
ST(u32,4,(0u+r3),r0,6840716u);
ST(u32,4,(4u+r3),r2,6840718u);
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6840726u,6840721u);r4=p;pc=t;goto out;}
L686196:steps+=11;
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840731u);r4=p;}
ST(u32,4,(8u+r6),r0,6840732u);
ST(u32,4,(16u+r6),r0,6840735u);
ST(u32,4,(20u+r6),r0,6840738u);
ST(u32,4,(24u+r6),r0,6840741u);
{u32 x=LD(u32,4,(28u+r7),6840744u),p=r4-4;ST(u32,4,p,x,6840744u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,6840747u);
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6840755u,6840750u);r4=p;pc=t;goto out;}
L6861b3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),6840758u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6840762u);
if(zf)goto L6861c4;
L6861bf:steps+=2;
r0=LD(u32,4,(12u+r7),6840767u);
goto L6861c7;
L6861c4:steps+=1;
r0=LD(u32,4,(16u+r7),6840772u);
L6861c7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840775u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840778u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6840784u,6840779u);r4=p;pc=t;goto out;}
L6861d0:steps+=5;
ST(u32,4,(16u+r6),r0,6840784u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(46u+r7),6840790u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7301825u;
if(!(cf|zf))goto L6861e4;
L6861e1:steps+=1;
r0=LD(u32,4,(32u+r7),6840801u);
L6861e4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840807u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6840813u,6840808u);r4=p;pc=t;goto out;}
L6861ed:steps+=5;
ST(u32,4,(20u+r6),r0,6840813u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(47u+r7),6840819u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7362696u;
if(!(cf|zf))goto L686201;
L6861fe:steps+=1;
r0=LD(u32,4,(36u+r7),6840830u);
L686201:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840833u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840836u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6840842u,6840837u);r4=p;pc=t;goto out;}
L68620a:steps+=8;
ST(u32,4,(24u+r6),r0,6840842u);
r0=LD(u32,4,(20u+r7),6840845u);
r0=LD(u8,1,(0u+r0),6840848u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840857u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840863u,6840858u);r4=p;pc=t;goto out;}
L68621f:steps+=7;
ST(u16,2,(12u+r6),((r0>>0)&65535u),6840863u);
r0=LD(u32,4,(24u+r7),6840867u);
r0=LD(u8,1,(0u+r0),6840870u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840873u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840876u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6840882u,6840877u);r4=p;pc=t;goto out;}
L686232:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),6840885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(14u+r6),((r0>>0)&65535u),6840889u);
if(zf)goto L686244;
L68623f:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),6840895u)))<<0)&255u);
goto L686247;
L686244:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(41u+r7),6840900u)))<<0)&255u);
L686247:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,6840908u);
if((sf^of))goto L686256;
L686251:steps+=2;
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68625a;
L686256:steps+=1;
{u32 x=LD(u32,4,(28u+r6),6840918u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6840918u);}
L68625a:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(46u+r7),6840922u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840926u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(42u+r7),6840927u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840931u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(43u+r7),6840932u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840936u);r4=p;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840940u);r4=p;}
r1=r6;
{u32 t=6883707u,p=r4-4;ST(u32,4,p,6840948u,6840943u);r4=p;pc=t;goto out;}
L686274:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(47u+r7),6840948u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840952u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r7),6840953u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840957u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(45u+r7),6840958u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840962u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840966u);r4=p;}
r1=r6;
{u32 t=6883707u,p=r4-4;ST(u32,4,p,6840974u,6840969u);r4=p;pc=t;goto out;}
L68628e:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6840979u,6840974u);r4=p;pc=t;goto out;}
L686293:steps+=1;
{pc=LD(u32,4,r4,6840979u);r4+=8;goto out;}
L686296:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6840982u);
{u32 t=6883667u,p=r4-4;ST(u32,4,p,6840990u,6840985u);r4=p;pc=t;goto out;}
L68629e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840990u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6840992u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6840999u,6840994u);r4=p;pc=t;goto out;}
L6862a7:steps+=1;
X->fpc=6840999u;X->fault=2;goto fault;
L6862a8:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841000u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),6841003u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6862c3;
L6862b2:steps+=1;
{u32 t=6839488u,p=r4-4;ST(u32,4,p,6841015u,6841010u);r4=p;pc=t;goto out;}
L6862b7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6862c3;
L6862bd:steps+=3;
ST(u8,1,(8u+r6),0u,6841021u);
{u32 x=LD(u32,4,r4,6841025u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841026u);r4+=4;goto out;}
L6862c3:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6841027u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6841027u);}
ST(u8,1,(8u+r6),1u,6841031u);
{u32 x=LD(u32,4,r4,6841035u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841036u);r4+=4;goto out;}
L6862cd:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841037u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),6841040u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6862eb;
L6862d7:steps+=1;
{u32 t=6838376u,p=r4-4;ST(u32,4,p,6841052u,6841047u);r4=p;pc=t;goto out;}
L6862dc:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6862eb;
L6862e5:steps+=2;
ST(u16,2,(10u+r6),((r0>>0)&65535u),6841061u);
goto L6862ef;
L6862eb:steps+=1;
{u32 x=LD(u32,4,(4u+r6),6841067u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6841067u);}
L6862ef:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(10u+r6),6841071u)))<<0)&65535u);
ST(u8,1,(8u+r6),1u,6841075u);
{u32 x=LD(u32,4,r4,6841079u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841080u);r4+=4;goto out;}
L6862f9:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841081u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),6841084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841088u);r4=p;}
if(!zf)goto L686308;
L686303:steps+=1;
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6841096u,6841091u);r4=p;pc=t;goto out;}
L686308:steps+=3;
r7=LD(u32,4,(12u+r4),6841096u);
{u32 x=LD(u8,1,(8u+r7),6841100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686319;
L686312:steps+=2;
r1=r7;
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6841113u,6841108u);r4=p;pc=t;goto out;}
L686319:steps+=3;
r6=LD(u32,4,(4u+r6),6841113u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686329;
L686320:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6841120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68632f;
L686325:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686334;
L686329:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6841129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686334;
L68632f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L686336;
L686334:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L686336:steps+=3;
{u32 x=LD(u32,4,r4,6841142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6841143u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841144u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68633b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841147u:goto L68633b;
case 6841159u:goto L686347;
case 6841185u:goto L686361;
case 6841188u:goto L686364;
case 6841195u:goto L68636b;
default:goto out_flags;}
L68633b:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6841147u);r4=p;}
r0=7053573u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6841159u,6841154u);r4=p;pc=t;goto out;}
L686347:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6841161u);
r0=LD(u32,4,(12u+r5),6841164u);
ST(u32,4,(4u+r6),r0,6841167u);
{u32 x=LD(u32,4,(8u+r5),6841170u),p=r4-4;ST(u32,4,p,x,6841170u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6841173u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6841173u);}
ST(u32,4,(0u+r6),7232524u,6841177u);
{u32 t=6839632u,p=r4-4;ST(u32,4,p,6841188u,6841183u);r4=p;pc=t;goto out;}
L686361:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841185u;if(X->exec(X->cpu,95,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6841185u;}LOAD_REGS;LOAD_FLAGS;
{pc=6841186u;goto out_flags;}
L686364:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6841195u,6841190u);r4=p;pc=t;goto out;}
L68636b:steps+=1;
{pc=LD(u32,4,r4,6841195u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68636e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841198u:goto L68636e;
case 6841204u:goto L686374;
case 6841206u:goto L686376;
case 6841212u:goto L68637c;
default:goto out_flags;}
L68636e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841198u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232524u,6841201u);
{u32 t=6836195u,p=r4-4;ST(u32,4,p,6841212u,6841207u);r4=p;pc=t;goto out;}
L686374:steps+=2;
{u32 x=LD(u32,4,r4,6841204u);r4+=4;r4=x;}
X->fpc=6841205u;X->fault=2;goto fault;
L686376:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6841208u;X->fault=2;goto fault;
L68637c:steps+=3;
ST(u32,4,(0u+r6),7231196u,6841212u);
{u32 x=LD(u32,4,r4,6841218u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686384(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841220u:goto L686384;
case 6841228u:goto L68638c;
case 6841235u:goto L686393;
case 6841241u:goto L686399;
case 6841242u:goto L68639a;
default:goto out_flags;}
L686384:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841220u);r4=p;}
r6=r1;
{u32 t=6841198u,p=r4-4;ST(u32,4,p,6841228u,6841223u);r4=p;pc=t;goto out;}
L68638c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6841228u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68639a;
L686393:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6841241u,6841236u);r4=p;pc=t;goto out;}
L686399:steps+=1;
{u32 x=LD(u32,4,r4,6841241u);r4+=4;r1=x;}
L68639a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6841244u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6863a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841248u:goto L6863a0;
case 6841260u:goto L6863ac;
case 6841289u:goto L6863c9;
case 6841296u:goto L6863d0;
case 6841299u:goto L6863d3;
default:goto out_flags;}
L6863a0:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6841248u);r4=p;}
r0=7053608u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6841260u,6841255u);r4=p;pc=t;goto out;}
L6863ac:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6841262u);
r0=LD(u32,4,(12u+r5),6841265u);
ST(u32,4,(4u+r6),r0,6841268u);
{u32 x=LD(u32,4,(8u+r5),6841271u),p=r4-4;ST(u32,4,p,x,6841271u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6841274u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6841274u);}
ST(u32,4,(0u+r6),7232552u,6841278u);
{u32 t=6839850u,p=r4-4;ST(u32,4,p,6841289u,6841284u);r4=p;pc=t;goto out;}
L6863c9:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6841296u,6841291u);r4=p;pc=t;goto out;}
L6863d0:steps+=1;
{pc=LD(u32,4,r4,6841296u);r4+=12;goto out;}
L6863d3:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r1),6841299u)))<<0)&65535u);
{pc=LD(u32,4,r4,6841303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6863d8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841304u:goto L6863d8;
case 6841318u:goto L6863e6;
default:goto out_flags;}
L6863d8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841304u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232552u,6841307u);
{u32 t=6836195u,p=r4-4;ST(u32,4,p,6841318u,6841313u);r4=p;pc=t;goto out;}
L6863e6:steps+=3;
ST(u32,4,(0u+r6),7231196u,6841318u);
{u32 x=LD(u32,4,r4,6841324u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6863ee(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841326u:goto L6863ee;
case 6841334u:goto L6863f6;
case 6841341u:goto L6863fd;
case 6841347u:goto L686403;
case 6841348u:goto L686404;
case 6841354u:goto L68640a;
case 6841365u:goto L686415;
case 6841368u:goto L686418;
case 6841380u:goto L686424;
case 6841391u:goto L68642f;
case 6841406u:goto L68643e;
case 6841415u:goto L686447;
case 6841426u:goto L686452;
case 6841431u:goto L686457;
default:goto out_flags;}
L6863ee:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841326u);r4=p;}
r6=r1;
{u32 t=6841304u,p=r4-4;ST(u32,4,p,6841334u,6841329u);r4=p;pc=t;goto out;}
L6863f6:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6841334u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686404;
L6863fd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841341u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6841347u,6841342u);r4=p;pc=t;goto out;}
L686403:steps+=1;
{u32 x=LD(u32,4,r4,6841347u);r4+=4;r1=x;}
L686404:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6841350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841351u);r4+=8;goto out;}
L68640a:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6841354u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),6841357u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841362u);r4=p;}
if((cf|zf))goto L68642f;
L686415:steps+=1;
r6=LD(u32,4,(28u+r5),6841365u);
L686418:steps+=4;
r0=LD(u16,2,(0u+r6),6841368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841371u);r4=p;}
r1=(16u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6841380u,6841375u);r4=p;pc=t;goto out;}
L686424:steps+=5;
{u32 x=LD(u32,4,(32u+r5),6841380u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6841380u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r5),6841385u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6841368u;goto out_flags;}goto L686418;}
L68642f:steps+=10;
r0=LD(u32,4,(12u+r5),6841391u);
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841399u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841400u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841401u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6841402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6841403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6841404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6841405u);r4+=4;goto out;}
L68643e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6841406u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),6841409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686457;
L686447:steps+=3;
{u32 x=LD(u32,4,(28u+r5),6841415u),p=r4-4;ST(u32,4,p,x,6841415u);r4=p;}
r1=(16u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6841426u,6841421u);r4=p;pc=t;goto out;}
L686452:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6841426u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6841426u);}
if(!zf){if(steps>=X->end){pc=6841415u;goto out_flags;}goto L686447;}
L686457:steps+=12;
r0=LD(u32,4,(12u+r5),6841431u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841435u);r4=p;}
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841441u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841442u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841443u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841443u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6841444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6841445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6841446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6841447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686468(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841448u:goto L686468;
case 6841460u:goto L686474;
case 6841495u:goto L686497;
case 6841502u:goto L68649e;
case 6841505u:goto L6864a1;
case 6841511u:goto L6864a7;
case 6841516u:goto L6864ac;
case 6841519u:goto L6864af;
case 6841530u:goto L6864ba;
default:goto out_flags;}
L686468:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6841448u);r4=p;}
r0=7053643u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6841460u,6841455u);r4=p;pc=t;goto out;}
L686474:steps+=10;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6841462u);
r0=LD(u32,4,(12u+r5),6841465u);
ST(u32,4,(4u+r6),r0,6841468u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),6841471u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),6841474u),p=r4-4;ST(u32,4,p,x,6841474u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6841477u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6841477u);}
ST(u32,4,(0u+r6),7232260u,6841481u);
ST(u8,1,(40u+r6),((r0>>0)&255u),6841487u);
{u32 t=6840150u,p=r4-4;ST(u32,4,p,6841495u,6841490u);r4=p;pc=t;goto out;}
L686497:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6841502u,6841497u);r4=p;pc=t;goto out;}
L68649e:steps+=1;
{pc=LD(u32,4,r4,6841502u);r4+=16;goto out;}
L6864a1:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6841505u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6864ac;
L6864a7:steps+=2;
r0=LD(u32,4,(4u+r1),6841511u);
goto L6864af;
L6864ac:steps+=1;
r0=(4u+r1);
L6864af:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841519u);r4=p;}
r1=LD(u32,4,(8u+r4),6841520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841524u);r4=p;}
{u32 t=6838769u,p=r4-4;ST(u32,4,p,6841530u,6841525u);r4=p;pc=t;goto out;}
L6864ba:steps+=2;
r0=LD(u32,4,(4u+r4),6841530u);
{pc=LD(u32,4,r4,6841534u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6864c1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841537u:goto L6864c1;
case 6841549u:goto L6864cd;
case 6841584u:goto L6864f0;
case 6841591u:goto L6864f7;
case 6841594u:goto L6864fa;
case 6841603u:goto L686503;
case 6841608u:goto L686508;
case 6841614u:goto L68650e;
case 6841623u:goto L686517;
case 6841637u:goto L686525;
case 6841644u:goto L68652c;
case 6841649u:goto L686531;
case 6841676u:goto L68654c;
case 6841695u:goto L68655f;
case 6841702u:goto L686566;
case 6841729u:goto L686581;
case 6841740u:goto L68658c;
case 6841748u:goto L686594;
case 6841763u:goto L6865a3;
case 6841779u:goto L6865b3;
case 6841784u:goto L6865b8;
case 6841794u:goto L6865c2;
case 6841797u:goto L6865c5;
case 6841803u:goto L6865cb;
case 6841815u:goto L6865d7;
case 6841822u:goto L6865de;
case 6841825u:goto L6865e1;
case 6841830u:goto L6865e6;
case 6841832u:goto L6865e8;
case 6841866u:goto L68660a;
case 6841882u:goto L68661a;
case 6841883u:goto L68661b;
case 6841891u:goto L686623;
case 6841897u:goto L686629;
case 6841902u:goto L68662e;
case 6841905u:goto L686631;
case 6841922u:goto L686642;
case 6841929u:goto L686649;
case 6841939u:goto L686653;
case 6841945u:goto L686659;
case 6841958u:goto L686666;
case 6841971u:goto L686673;
case 6841974u:goto L686676;
case 6841980u:goto L68667c;
case 6841982u:goto L68667e;
case 6842000u:goto L686690;
default:goto out_flags;}
L6864c1:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6841537u);r4=p;}
r0=7053678u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6841549u,6841544u);r4=p;pc=t;goto out;}
L6864cd:steps+=10;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6841551u);
r0=LD(u32,4,(12u+r5),6841554u);
ST(u32,4,(4u+r6),r0,6841557u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),6841560u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),6841563u),p=r4-4;ST(u32,4,p,x,6841563u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6841566u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6841566u);}
ST(u32,4,(0u+r6),7232468u,6841570u);
ST(u8,1,(40u+r6),((r0>>0)&255u),6841576u);
{u32 t=6840691u,p=r4-4;ST(u32,4,p,6841584u,6841579u);r4=p;pc=t;goto out;}
L6864f0:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6841591u,6841586u);r4=p;pc=t;goto out;}
L6864f7:steps+=1;
{pc=LD(u32,4,r4,6841591u);r4+=16;goto out;}
L6864fa:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841594u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),6841597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686508;
L686503:steps+=1;
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6841608u,6841603u);r4=p;pc=t;goto out;}
L686508:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(10u+r6),6841608u)))<<0)&65535u);
{u32 x=LD(u32,4,r4,6841612u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6841613u);r4+=4;goto out;}
L68650e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6841614u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841622u);r4=p;}
L686517:steps+=5;
r3=LD(u32,4,(32u+r5),6841623u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841626u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6841627u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6841629u),p=r4-4;ST(u32,4,p,x,6841629u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6841637u,6841632u);r4=p;pc=t;goto out;}
L686525:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686531;
L68652c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r5),6841644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L686531:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841649u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6841650u),p=r4-4;ST(u32,4,p,x,6841650u);r4=p;}
r6=(16u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841661u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841661u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967284u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6841665u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841665u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841666u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6841667u),p=r4-4;ST(u32,4,p,x,6841667u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6841670u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841670u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6841676u,6841671u);r4=p;pc=t;goto out;}
L68654c:steps+=9;
{u32 x=LD(u32,4,(28u+r5),6841676u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,6841676u);}
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6841684u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841685u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841685u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r5),6841689u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6841689u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6841692u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841692u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L686594;
L68655f:steps+=2;
{u32 x=LD(u16,2,(36u+r5),6841695u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68658c;
L686566:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6841702u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6841704u),p=r4-4;ST(u32,4,p,x,6841704u);r4=p;}
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841714u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841714u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6841718u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841718u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841719u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6841720u),p=r4-4;ST(u32,4,p,x,6841720u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6841723u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841723u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6841729u,6841724u);r4=p;pc=t;goto out;}
L686581:steps+=6;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6841734u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841735u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6841739u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841739u;}LOAD_REGS;LOAD_FLAGS;
L68658c:steps+=3;
{u32 x=LD(u32,4,(28u+r5),6841740u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,6841740u);}
{u32 x=LD(u32,4,(32u+r5),6841743u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6841743u);}
{if(steps>=X->end){pc=6841623u;goto out_flags;}goto L686517;}
L686594:steps+=11;
r6=r0;
r0=LD(u32,4,(12u+r5),6841750u);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841755u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841756u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841756u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6841757u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6841757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6841758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6841759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6841760u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6841761u);r4+=4;
{pc=LD(u32,4,r4,6841762u);r4+=4;goto out;}
L6865a3:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6841763u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841768u);r4=p;}
r7=LD(u32,4,(8u+r5),6841769u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6841774u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6865b8;
L6865b3:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,6841784u,6841779u);r4=p;pc=t;goto out;}
L6865b8:steps+=4;
r0=LD(u32,4,(20u+r6),6841784u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),6841789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6865c5;
L6865c2:steps+=1;
ST(u32,4,(12u+r5),r0,6841794u);
L6865c5:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6841797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68661b;
L6865cb:steps+=5;
r1=LD(u32,4,(24u+r6),6841803u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841809u);r4=p;}
r2=(4u+r6);
if(cf)goto L6865de;
L6865d7:steps+=3;
r3=LD(u32,4,(0u+r2),6841815u);
ST(u32,4,(8u+r5),r3,6841817u);
goto L6865e1;
L6865de:steps+=1;
ST(u32,4,(8u+r5),r2,6841822u);
L6865e1:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6865e8;
L6865e6:steps+=1;
r2=LD(u32,4,(0u+r2),6841830u);
L6865e8:steps+=14;
r3=LD(u32,4,(12u+r5),6841832u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841837u);r4=p;}
ST(u32,4,(4294967292u+r5),r2,6841838u);
r2=LD(u32,4,(8u+r5),6841841u);
r0=(0u+r7+(r3<<0));
r0=(0u+r2+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841850u);r4=p;}
r0=LD(u32,4,(4294967292u+r5),6841851u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841856u);r4=p;}
r0=(0u+r0+(r7<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841860u);r4=p;}
{u32 t=6838445u,p=r4-4;ST(u32,4,p,6841866u,6841861u);r4=p;pc=t;goto out;}
L68660a:steps+=6;
r0=LD(u32,4,(20u+r6),6841866u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841874u);r4=p;}
r1=r6;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6841882u,6841877u);r4=p;pc=t;goto out;}
L68661a:steps+=1;
{u32 x=LD(u32,4,r4,6841882u);r4+=4;r3=x;}
L68661b:steps+=5;
{u32 x=LD(u32,4,r4,6841883u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6841886u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6841887u);r4+=4;
{pc=LD(u32,4,r4,6841888u);r4+=12;goto out;}
L686623:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6841891u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68662e;
L686629:steps+=2;
r0=LD(u32,4,(4u+r1),6841897u);
goto L686631;
L68662e:steps+=1;
r0=(4u+r1);
L686631:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841905u);r4=p;}
r1=LD(u32,4,(20u+r1),6841906u);
r0=(0u+r0+(r1<<1));
r1=LD(u32,4,(8u+r4),6841912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841916u);r4=p;}
{u32 t=6838769u,p=r4-4;ST(u32,4,p,6841922u,6841917u);r4=p;pc=t;goto out;}
L686642:steps+=2;
r0=LD(u32,4,(4u+r4),6841922u);
{pc=LD(u32,4,r4,6841926u);r4+=8;goto out;}
L686649:steps+=4;
{u32 x=LD(u8,1,(4u+r4),6841929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841934u);r4=p;}
r6=r1;
if(zf)goto L68667e;
L686653:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6841939u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68667e;
L686659:steps+=5;
{u32 x=LD(u32,4,(12u+r4),6841945u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841953u);r4=p;}
r7=LD(u32,4,(0u+r0),6841954u);
if((cf|zf))goto L686676;
L686666:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6841958u),p=r4-4;ST(u32,4,p,x,6841958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841962u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6841963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841965u);r4=p;}
{u32 t=6838271u,p=r4-4;ST(u32,4,p,6841971u,6841966u);r4=p;pc=t;goto out;}
L686673:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686676:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6841980u,6841975u);r4=p;pc=t;goto out;}
L68667c:steps+=2;
{u32 x=LD(u32,4,r4,6841980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6841981u);r4+=4;r7=x;}
L68667e:steps+=4;
{u32 x=LD(u32,4,(12u+r4),6841982u),p=r4-4;ST(u32,4,p,x,6841982u);r4=p;}
r1=r6;
ST(u32,4,(24u+r6),7u,6841988u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6842000u,6841995u);r4=p;pc=t;goto out;}
L686690:steps+=2;
{u32 x=LD(u32,4,r4,6842000u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842001u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686694(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842004u:goto L686694;
case 6842034u:goto L6866b2;
default:goto out_flags;}
L686694:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842004u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842008u);r4=p;}
r0=LD(u32,4,(0u+r1),6842009u);
ST(u32,4,(4294967288u+r5),r0,6842011u);
r0=LD(u32,4,(4u+r1),6842014u);
ST(u32,4,(4294967292u+r5),r0,6842017u);
r0=LD(u32,4,(12u+r5),6842020u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842025u);r4=p;}
r1=(4294967288u+r5);
{u32 t=5535248u,p=r4-4;ST(u32,4,p,6842034u,6842029u);r4=p;pc=t;goto out;}
L6866b2:steps+=7;
r1=LD(u32,4,(4294967288u+r5),6842034u);
r0=LD(u32,4,(8u+r5),6842037u);
ST(u32,4,(0u+r0),r1,6842040u);
r1=LD(u32,4,(4294967292u+r5),6842042u);
ST(u32,4,(4u+r0),r1,6842045u);
r4=r5;r5=LD(u32,4,r4,6842048u);r4+=4;
{pc=LD(u32,4,r4,6842049u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6866c4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842052u:goto L6866c4;
case 6842079u:goto L6866df;
default:goto out_flags;}
L6866c4:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842052u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842056u);r4=p;}
r0=LD(u32,4,(0u+r1),6842057u);
{u32 x=LD(u32,4,(12u+r5),6842059u),p=r4-4;ST(u32,4,p,x,6842059u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,6842062u);
r0=LD(u32,4,(4u+r1),6842065u);
r1=(4294967288u+r5);
ST(u32,4,(4294967292u+r5),r0,6842071u);
{u32 t=6839223u,p=r4-4;ST(u32,4,p,6842079u,6842074u);r4=p;pc=t;goto out;}
L6866df:steps+=7;
r1=LD(u32,4,(4294967288u+r5),6842079u);
r0=LD(u32,4,(8u+r5),6842082u);
ST(u32,4,(0u+r0),r1,6842085u);
r1=LD(u32,4,(4294967292u+r5),6842087u);
ST(u32,4,(4u+r0),r1,6842090u);
r4=r5;r5=LD(u32,4,r4,6842093u);r4+=4;
{pc=LD(u32,4,r4,6842094u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6866f1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842097u:goto L6866f1;
case 6842127u:goto L68670f;
case 6842145u:goto L686721;
case 6842157u:goto L68672d;
case 6842176u:goto L686740;
case 6842181u:goto L686745;
case 6842206u:goto L68675e;
case 6842217u:goto L686769;
case 6842220u:goto L68676c;
case 6842235u:goto L68677b;
case 6842241u:goto L686781;
case 6842263u:goto L686797;
case 6842283u:goto L6867ab;
case 6842289u:goto L6867b1;
case 6842295u:goto L6867b7;
case 6842300u:goto L6867bc;
case 6842303u:goto L6867bf;
case 6842317u:goto L6867cd;
case 6842320u:goto L6867d0;
case 6842331u:goto L6867db;
case 6842347u:goto L6867eb;
case 6842352u:goto L6867f0;
case 6842355u:goto L6867f3;
case 6842368u:goto L686800;
case 6842375u:goto L686807;
default:goto out_flags;}
L6866f1:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842097u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842101u);r4=p;}
r0=LD(u32,4,(0u+r1),6842102u);
ST(u32,4,(4294967288u+r5),r0,6842104u);
r0=LD(u32,4,(4u+r1),6842107u);
ST(u32,4,(4294967292u+r5),r0,6842110u);
r0=LD(u32,4,(12u+r5),6842113u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842118u);r4=p;}
r1=(4294967288u+r5);
{u32 t=6839223u,p=r4-4;ST(u32,4,p,6842127u,6842122u);r4=p;pc=t;goto out;}
L68670f:steps+=7;
r1=LD(u32,4,(4294967288u+r5),6842127u);
r0=LD(u32,4,(8u+r5),6842130u);
ST(u32,4,(0u+r0),r1,6842133u);
r1=LD(u32,4,(4294967292u+r5),6842135u);
ST(u32,4,(4u+r0),r1,6842138u);
r4=r5;r5=LD(u32,4,r4,6842141u);r4+=4;
{pc=LD(u32,4,r4,6842142u);r4+=12;goto out;}
L686721:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6842145u);r4=p;}
r0=7053705u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6842157u,6842152u);r4=p;pc=t;goto out;}
L68672d:steps+=6;
r7=r1;
ST(u32,4,(4294967272u+r5),r7,6842159u);
r6=LD(u32,4,(8u+r5),6842162u);
{u32 x=r6,y=(7u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686745;
L686740:steps+=2;
r6=LD(u32,4,(8u+r5),6842176u);
goto L68676c;
L686745:steps+=11;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6842183u);r4=p;}
r0=r6;
{u32 x=LD(u32,4,r4,6842187u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6842188u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6842188u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r7),6842190u);
ST(u32,4,(4294967276u+r5),r1,6842193u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967276u+r5),6842196u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6842196u);}}
r2=LD(u32,4,(4294967276u+r5),6842199u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68676c;
L68675e:steps+=4;
r0=2147483646u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68676c;
L686769:steps+=1;
r6=(0u+r2+(r1<<0));
L68676c:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6842220u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6842220u);}
r0=(1u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842229u);r4=p;}
{u32 t=6838299u,p=r4-4;ST(u32,4,p,6842235u,6842230u);r4=p;pc=t;goto out;}
L68677b:steps+=4;
{u32 x=LD(u32,4,r4,6842235u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6842236u);r4+=4;r1=x;}
r3=r0;
goto L6867ab;
L686781:steps+=8;
r0=LD(u32,4,(8u+r5),6842241u);
ST(u32,4,(4294967280u+r5),r4,6842244u);
ST(u32,4,(8u+r5),r0,6842247u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842253u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,6842254u);
{u32 t=6838299u,p=r4-4;ST(u32,4,p,6842263u,6842258u);r4=p;pc=t;goto out;}
L686797:steps+=5;
{u32 x=LD(u32,4,r4,6842263u);r4+=4;r1=x;}
ST(u32,4,(4294967276u+r5),r0,6842264u);
{u32 x=LD(u32,4,r4,6842267u);r4+=4;r1=x;}
r0=6842274u;
{pc=LD(u32,4,r4,6842273u);r4+=4;goto out;}
L6867ab:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6842283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6867d0;
L6867b1:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6842289u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6867bc;
L6867b7:steps+=2;
r0=LD(u32,4,(4u+r7),6842295u);
goto L6867bf;
L6867bc:steps+=1;
r0=(4u+r7);
L6867bf:steps+=6;
{u32 x=LD(u32,4,(12u+r5),6842303u),p=r4-4;ST(u32,4,p,x,6842303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842306u);r4=p;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6842311u);r4=p;}
{u32 t=6838271u,p=r4-4;ST(u32,4,p,6842317u,6842312u);r4=p;pc=t;goto out;}
L6867cd:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6867d0:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842320u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6842322u);r4=p;}
r1=r7;
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6842331u,6842326u);r4=p;pc=t;goto out;}
L6867db:steps+=5;
{u32 x=LD(u32,4,(12u+r5),6842331u),p=r4-4;ST(u32,4,p,x,6842331u);r4=p;}
r1=r7;
ST(u32,4,(4u+r7),r3,6842336u);
ST(u32,4,(24u+r7),r6,6842339u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6842347u,6842342u);r4=p;pc=t;goto out;}
L6867eb:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6842352u,6842347u);r4=p;pc=t;goto out;}
L6867f0:steps+=1;
{pc=LD(u32,4,r4,6842352u);r4+=12;goto out;}
L6867f3:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6842355u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842360u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6842361u);r4=p;}
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6842368u,6842363u);r4=p;pc=t;goto out;}
L686800:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842369u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6842375u,6842370u);r4=p;pc=t;goto out;}
L686807:steps+=1;
X->fpc=6842375u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686808(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842376u:goto L686808;
case 6842394u:goto L68681a;
default:goto out_flags;}
L686808:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842376u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842377u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6842379u),p=r4-4;ST(u32,4,p,x,6842379u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),6842385u),p=r4-4;ST(u32,4,p,x,6842385u);r4=p;}
{u32 t=6841448u,p=r4-4;ST(u32,4,p,6842394u,6842389u);r4=p;pc=t;goto out;}
L68681a:steps+=4;
ST(u32,4,(0u+r6),7232580u,6842394u);
r0=r6;
{u32 x=LD(u32,4,r4,6842402u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842403u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686826(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842406u:goto L686826;
case 6842420u:goto L686834;
case 6842427u:goto L68683b;
case 6842433u:goto L686841;
case 6842434u:goto L686842;
default:goto out_flags;}
L686826:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842406u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232580u,6842409u);
{u32 t=6838187u,p=r4-4;ST(u32,4,p,6842420u,6842415u);r4=p;pc=t;goto out;}
L686834:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6842420u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686842;
L68683b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842427u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6842433u,6842428u);r4=p;pc=t;goto out;}
L686841:steps+=1;
{u32 x=LD(u32,4,r4,6842433u);r4+=4;r1=x;}
L686842:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6842436u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686848(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842440u:goto L686848;
case 6842458u:goto L68685a;
case 6842467u:goto L686863;
default:goto out_flags;}
L686848:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842440u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6842441u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6842443u),p=r4-4;ST(u32,4,p,x,6842443u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),6842449u),p=r4-4;ST(u32,4,p,x,6842449u);r4=p;}
{u32 t=6841448u,p=r4-4;ST(u32,4,p,6842458u,6842453u);r4=p;pc=t;goto out;}
L68685a:steps+=3;
ST(u32,4,(0u+r6),7232624u,6842458u);
r0=r6;
{u32 x=LD(u32,4,r4,6842466u);r4+=4;r6=x;}
L686863:steps+=1;
{pc=LD(u32,4,r4,6842467u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686866(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842470u:goto L686866;
case 6842484u:goto L686874;
case 6842491u:goto L68687b;
case 6842497u:goto L686881;
case 6842498u:goto L686882;
default:goto out_flags;}
L686866:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842470u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232624u,6842473u);
{u32 t=6838187u,p=r4-4;ST(u32,4,p,6842484u,6842479u);r4=p;pc=t;goto out;}
L686874:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6842484u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686882;
L68687b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842491u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6842497u,6842492u);r4=p;pc=t;goto out;}
L686881:steps+=1;
{u32 x=LD(u32,4,r4,6842497u);r4+=4;r1=x;}
L686882:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6842500u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842501u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686888(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842504u:goto L686888;
case 6842522u:goto L68689a;
default:goto out_flags;}
L686888:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842505u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6842507u),p=r4-4;ST(u32,4,p,x,6842507u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),6842513u),p=r4-4;ST(u32,4,p,x,6842513u);r4=p;}
{u32 t=6841537u,p=r4-4;ST(u32,4,p,6842522u,6842517u);r4=p;pc=t;goto out;}
L68689a:steps+=4;
ST(u32,4,(0u+r6),7232668u,6842522u);
r0=r6;
{u32 x=LD(u32,4,r4,6842530u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842531u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6868a6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842534u:goto L6868a6;
case 6842548u:goto L6868b4;
case 6842555u:goto L6868bb;
case 6842561u:goto L6868c1;
case 6842562u:goto L6868c2;
default:goto out_flags;}
L6868a6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842534u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232668u,6842537u);
{u32 t=6839317u,p=r4-4;ST(u32,4,p,6842548u,6842543u);r4=p;pc=t;goto out;}
L6868b4:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6842548u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6868c2;
L6868bb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842555u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6842561u,6842556u);r4=p;pc=t;goto out;}
L6868c1:steps+=1;
{u32 x=LD(u32,4,r4,6842561u);r4+=4;r1=x;}
L6868c2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6842564u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6868c8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842568u:goto L6868c8;
case 6842586u:goto L6868da;
default:goto out_flags;}
L6868c8:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842568u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6842569u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6842571u),p=r4-4;ST(u32,4,p,x,6842571u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),6842577u),p=r4-4;ST(u32,4,p,x,6842577u);r4=p;}
{u32 t=6841537u,p=r4-4;ST(u32,4,p,6842586u,6842581u);r4=p;pc=t;goto out;}
L6868da:steps+=4;
ST(u32,4,(0u+r6),7232712u,6842586u);
r0=r6;
{u32 x=LD(u32,4,r4,6842594u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842595u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6868e6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842598u:goto L6868e6;
case 6842612u:goto L6868f4;
case 6842619u:goto L6868fb;
case 6842625u:goto L686901;
case 6842626u:goto L686902;
case 6842632u:goto L686908;
case 6842649u:goto L686919;
case 6842653u:goto L68691d;
case 6842662u:goto L686926;
case 6842663u:goto L686927;
case 6842679u:goto L686937;
case 6842686u:goto L68693e;
case 6842702u:goto L68694e;
case 6842707u:goto L686953;
case 6842712u:goto L686958;
case 6842723u:goto L686963;
case 6842725u:goto L686965;
case 6842732u:goto L68696c;
case 6842737u:goto L686971;
case 6842744u:goto L686978;
case 6842746u:goto L68697a;
case 6842756u:goto L686984;
case 6842758u:goto L686986;
case 6842762u:goto L68698a;
case 6842770u:goto L686992;
case 6842783u:goto L68699f;
case 6842799u:goto L6869af;
case 6842806u:goto L6869b6;
case 6842822u:goto L6869c6;
case 6842829u:goto L6869cd;
case 6842848u:goto L6869e0;
case 6842853u:goto L6869e5;
case 6842865u:goto L6869f1;
case 6842870u:goto L6869f6;
case 6842880u:goto L686a00;
case 6842890u:goto L686a0a;
case 6842895u:goto L686a0f;
case 6842899u:goto L686a13;
case 6842917u:goto L686a25;
case 6842921u:goto L686a29;
case 6842927u:goto L686a2f;
case 6842932u:goto L686a34;
case 6842935u:goto L686a37;
case 6842943u:goto L686a3f;
case 6842948u:goto L686a44;
case 6842951u:goto L686a47;
case 6842976u:goto L686a60;
case 6842989u:goto L686a6d;
case 6842998u:goto L686a76;
case 6843014u:goto L686a86;
case 6843021u:goto L686a8d;
case 6843039u:goto L686a9f;
case 6843044u:goto L686aa4;
case 6843048u:goto L686aa8;
case 6843064u:goto L686ab8;
case 6843068u:goto L686abc;
case 6843083u:goto L686acb;
case 6843091u:goto L686ad3;
case 6843092u:goto L686ad4;
case 6843099u:goto L686adb;
case 6843114u:goto L686aea;
case 6843119u:goto L686aef;
case 6843130u:goto L686afa;
case 6843135u:goto L686aff;
case 6843141u:goto L686b05;
case 6843158u:goto L686b16;
case 6843162u:goto L686b1a;
case 6843173u:goto L686b25;
case 6843180u:goto L686b2c;
case 6843183u:goto L686b2f;
case 6843188u:goto L686b34;
case 6843190u:goto L686b36;
case 6843223u:goto L686b57;
case 6843240u:goto L686b68;
case 6843248u:goto L686b70;
case 6843249u:goto L686b71;
default:goto out_flags;}
L6868e6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842598u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232712u,6842601u);
{u32 t=6839317u,p=r4-4;ST(u32,4,p,6842612u,6842607u);r4=p;pc=t;goto out;}
L6868f4:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6842612u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686902;
L6868fb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6842625u,6842620u);r4=p;pc=t;goto out;}
L686901:steps+=1;
{u32 x=LD(u32,4,r4,6842625u);r4+=4;r1=x;}
L686902:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6842628u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842629u);r4+=8;goto out;}
L686908:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842632u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842635u);r4=p;}
ST(u32,4,(24u+r6),7u,6842637u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6842649u,6842644u);r4=p;pc=t;goto out;}
L686919:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6842651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842652u);r4+=4;goto out;}
L68691d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842653u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6842655u);r4=p;}
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6842662u,6842657u);r4=p;pc=t;goto out;}
L686926:steps+=1;
{pc=LD(u32,4,r4,6842662u);r4+=4;goto out;}
L686927:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842663u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842666u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6842667u),p=r4-4;ST(u32,4,p,x,6842667u);r4=p;}
r0=LD(u32,4,(0u+r1),6842670u);
{u32 x=LD(u32,4,(4294967292u+r5),6842672u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6842672u);}
{u32 t=LD(u32,4,(12u+r0),6842676u),p=r4-4;ST(u32,4,p,6842679u,6842676u);r4=p;pc=t;goto out;}
L686937:steps+=3;
r0=LD(u32,4,(8u+r5),6842679u);
r4=r5;r5=LD(u32,4,r4,6842682u);r4+=4;
{pc=LD(u32,4,r4,6842683u);r4+=8;goto out;}
L68693e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6842687u);r4=p;}
r7=LD(u32,4,(12u+r4),6842688u);
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L686953;
L68694e:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,6842707u,6842702u);r4=p;pc=t;goto out;}
L686953:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6842707u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686965;
L686958:steps+=4;
{u32 x=LD(u32,4,(20u+r6),6842712u),p=r4-4;ST(u32,4,p,x,6842712u);r4=p;}
r1=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6842717u);r4=p;}
{u32 t=6842145u,p=r4-4;ST(u32,4,p,6842723u,6842718u);r4=p;pc=t;goto out;}
L686963:steps+=1;
goto L686992;
L686965:steps+=2;
{u32 x=LD(u8,1,(16u+r4),6842725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686986;
L68696c:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686986;
L686971:steps+=3;
r0=LD(u32,4,(20u+r6),6842737u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68697a;
L686978:steps+=1;
r0=r7;
L68697a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842746u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6842747u);r4=p;}
r1=r6;
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6842756u,6842751u);r4=p;pc=t;goto out;}
L686984:steps+=1;
goto L686992;
L686986:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686992;
L68698a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6842762u);r4=p;}
r1=r6;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6842770u,6842765u);r4=p;pc=t;goto out;}
L686992:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6842776u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6842779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6842780u);r4+=12;goto out;}
L68699f:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842783u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842786u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6842787u),p=r4-4;ST(u32,4,p,x,6842787u);r4=p;}
r0=LD(u32,4,(0u+r1),6842790u);
{u32 x=LD(u32,4,(4294967292u+r5),6842792u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6842792u);}
{u32 t=LD(u32,4,(20u+r0),6842796u),p=r4-4;ST(u32,4,p,6842799u,6842796u);r4=p;pc=t;goto out;}
L6869af:steps+=3;
r0=LD(u32,4,(8u+r5),6842799u);
r4=r5;r5=LD(u32,4,r4,6842802u);r4+=4;
{pc=LD(u32,4,r4,6842803u);r4+=8;goto out;}
L6869b6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842806u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842809u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6842810u),p=r4-4;ST(u32,4,p,x,6842810u);r4=p;}
r0=LD(u32,4,(0u+r1),6842813u);
{u32 x=LD(u32,4,(4294967292u+r5),6842815u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6842815u);}
{u32 t=LD(u32,4,(24u+r0),6842819u),p=r4-4;ST(u32,4,p,6842822u,6842819u);r4=p;pc=t;goto out;}
L6869c6:steps+=3;
r0=LD(u32,4,(8u+r5),6842822u);
r4=r5;r5=LD(u32,4,r4,6842825u);r4+=4;
{pc=LD(u32,4,r4,6842826u);r4+=8;goto out;}
L6869cd:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842829u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6842832u);r4=p;}
r3=LD(u32,4,(12u+r5),6842833u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842836u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6842837u);r4=p;}
r7=LD(u32,4,(8u+r5),6842838u);
{u32 x=LD(u32,4,(20u+r7),6842841u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!cf)goto L6869e5;
L6869e0:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,6842853u,6842848u);r4=p;pc=t;goto out;}
L6869e5:steps+=5;
r0=LD(u32,4,(20u+r7),6842853u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r5),6842858u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6869f6;
L6869f1:steps+=2;
r3=r0;
ST(u32,4,(16u+r5),r3,6842867u);
L6869f6:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),6842873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686a0a;
L686a00:steps+=4;
r0=LD(u32,4,(20u+r6),6842880u);
r1=(0u+r0+(r3<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686a0f;
L686a0a:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,6842895u,6842890u);r4=p;pc=t;goto out;}
L686a0f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686a6d;
L686a13:steps+=7;
r0=LD(u32,4,(20u+r6),6842899u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6842904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842906u);r4=p;}
r1=r6;
ST(u32,4,(8u+r5),r0,6842909u);
{u32 t=6842686u,p=r4-4;ST(u32,4,p,6842917u,6842912u);r4=p;pc=t;goto out;}
L686a25:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686a6d;
L686a29:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6842921u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686a34;
L686a2f:steps+=2;
r7=LD(u32,4,(4u+r7),6842927u);
goto L686a37;
L686a34:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L686a37:steps+=3;
r0=LD(u32,4,(24u+r6),6842935u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686a44;
L686a3f:steps+=2;
r2=LD(u32,4,(4u+r6),6842943u);
goto L686a47;
L686a44:steps+=1;
r2=(4u+r6);
L686a47:steps+=10;
{u32 x=LD(u32,4,(16u+r5),6842951u),p=r4-4;ST(u32,4,p,x,6842951u);r4=p;}
r1=LD(u32,4,(20u+r6),6842954u);
r3=LD(u32,4,(12u+r5),6842957u);
r7=(0u+r7+(r3<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6842965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842966u);r4=p;}
r0=(0u+r2+(r1<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842970u);r4=p;}
{u32 t=6838271u,p=r4-4;ST(u32,4,p,6842976u,6842971u);r4=p;pc=t;goto out;}
L686a60:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6842979u),p=r4-4;ST(u32,4,p,x,6842979u);r4=p;}
r1=r6;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6842989u,6842984u);r4=p;pc=t;goto out;}
L686a6d:steps+=6;
{u32 x=LD(u32,4,r4,6842989u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6842992u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6842993u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6842994u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6842995u);r4+=16;goto out;}
L686a76:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842998u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843001u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6843002u),p=r4-4;ST(u32,4,p,x,6843002u);r4=p;}
r0=LD(u32,4,(0u+r1),6843005u);
{u32 x=LD(u32,4,(4294967292u+r5),6843007u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6843007u);}
{u32 t=LD(u32,4,(16u+r0),6843011u),p=r4-4;ST(u32,4,p,6843014u,6843011u);r4=p;pc=t;goto out;}
L686a86:steps+=3;
r0=LD(u32,4,(8u+r5),6843014u);
r4=r5;r5=LD(u32,4,r4,6843017u);r4+=4;
{pc=LD(u32,4,r4,6843018u);r4+=8;goto out;}
L686a8d:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843021u);r4=p;}
r3=LD(u32,4,(8u+r4),6843022u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843026u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 x=r0,y=(LD(u32,4,(20u+r7),6843032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L686aa4;
L686a9f:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,6843044u,6843039u);r4=p;pc=t;goto out;}
L686aa4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686ad4;
L686aa8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843048u);r4=p;}
r6=LD(u32,4,(20u+r7),6843049u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843052u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843056u);r4=p;}
r1=r7;
{u32 t=6842686u,p=r4-4;ST(u32,4,p,6843064u,6843059u);r4=p;pc=t;goto out;}
L686ab8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686ad3;
L686abc:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6843068u),p=r4-4;ST(u32,4,p,x,6843068u);r4=p;}
r1=r7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843074u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),6843075u),p=r4-4;ST(u32,4,p,x,6843075u);r4=p;}
{u32 t=6840587u,p=r4-4;ST(u32,4,p,6843083u,6843078u);r4=p;pc=t;goto out;}
L686acb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843083u);r4=p;}
r1=r7;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6843091u,6843086u);r4=p;pc=t;goto out;}
L686ad3:steps+=1;
{u32 x=LD(u32,4,r4,6843091u);r4+=4;r6=x;}
L686ad4:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6843094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6843095u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6843096u);r4+=12;goto out;}
L686adb:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843099u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843103u);r4=p;}
r7=LD(u32,4,(8u+r5),6843104u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6843109u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686aef;
L686aea:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,6843119u,6843114u);r4=p;pc=t;goto out;}
L686aef:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),6843122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),6843125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L686aff;
L686afa:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,6843135u,6843130u);r4=p;pc=t;goto out;}
L686aff:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6843135u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686b71;
L686b05:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843141u);r4=p;}
r3=LD(u32,4,(20u+r6),6843142u);
{u32 x=r3,y=(LD(u32,4,(12u+r5),6843145u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843150u);r4=p;}
r1=r6;
{u32 t=5243264u,p=r4-4;ST(u32,4,p,6843158u,6843153u);r4=p;pc=t;goto out;}
L686b16:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686b70;
L686b1a:steps+=4;
r0=LD(u32,4,(24u+r6),6843162u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
if(cf)goto L686b2c;
L686b25:steps+=3;
r2=LD(u32,4,(0u+r1),6843173u);
ST(u32,4,(8u+r5),r2,6843175u);
goto L686b2f;
L686b2c:steps+=1;
ST(u32,4,(8u+r5),r1,6843180u);
L686b2f:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686b36;
L686b34:steps+=1;
r1=LD(u32,4,(0u+r1),6843188u);
L686b36:steps+=14;
r2=LD(u32,4,(20u+r6),6843190u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843195u);r4=p;}
r2=LD(u32,4,(8u+r5),6843196u);
r2=(0u+r2+(r7<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843202u);r4=p;}
r2=LD(u32,4,(12u+r5),6843203u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843210u);r4=p;}
r0=(0u+r7+(r2<<0));
r0=(0u+r1+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843217u);r4=p;}
{u32 t=4982160u,p=r4-4;ST(u32,4,p,6843223u,6843218u);r4=p;pc=t;goto out;}
L686b57:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r5),6843226u),p=r4-4;ST(u32,4,p,x,6843226u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r5),6843231u),p=r4-4;ST(u32,4,p,x,6843231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843234u);r4=p;}
{u32 t=5513872u,p=r4-4;ST(u32,4,p,6843240u,6843235u);r4=p;pc=t;goto out;}
L686b68:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843240u);r4=p;}
r1=r6;
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6843248u,6843243u);r4=p;pc=t;goto out;}
L686b70:steps+=1;
{u32 x=LD(u32,4,r4,6843248u);r4+=4;r3=x;}
L686b71:steps+=5;
{u32 x=LD(u32,4,r4,6843249u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6843252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843253u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843254u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f686b79(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6843257u:goto L686b79;
case 6843268u:goto L686b84;
case 6843276u:goto L686b8c;
case 6843278u:goto L686b8e;
case 6843290u:goto L686b9a;
case 6843293u:goto L686b9d;
case 6843312u:goto L686bb0;
case 6843317u:goto L686bb5;
case 6843330u:goto L686bc2;
case 6843333u:goto L686bc5;
case 6843339u:goto L686bcb;
case 6843349u:goto L686bd5;
case 6843361u:goto L686be1;
case 6843363u:goto L686be3;
case 6843371u:goto L686beb;
case 6843375u:goto L686bef;
case 6843381u:goto L686bf5;
case 6843386u:goto L686bfa;
case 6843389u:goto L686bfd;
case 6843397u:goto L686c05;
case 6843402u:goto L686c0a;
case 6843405u:goto L686c0d;
case 6843420u:goto L686c1c;
case 6843431u:goto L686c27;
case 6843440u:goto L686c30;
case 6843456u:goto L686c40;
case 6843460u:goto L686c44;
case 6843466u:goto L686c4a;
case 6843471u:goto L686c4f;
case 6843474u:goto L686c52;
case 6843490u:goto L686c62;
case 6843492u:goto L686c64;
case 6843504u:goto L686c70;
case 6843508u:goto L686c74;
case 6843516u:goto L686c7c;
case 6843521u:goto L686c81;
case 6843524u:goto L686c84;
case 6843535u:goto L686c8f;
case 6843548u:goto L686c9c;
case 6843550u:goto L686c9e;
case 6843556u:goto L686ca4;
case 6843568u:goto L686cb0;
case 6843581u:goto L686cbd;
case 6843585u:goto L686cc1;
case 6843598u:goto L686cce;
case 6843603u:goto L686cd3;
case 6843613u:goto L686cdd;
case 6843617u:goto L686ce1;
case 6843631u:goto L686cef;
case 6843639u:goto L686cf7;
case 6843646u:goto L686cfe;
case 6843661u:goto L686d0d;
case 6843666u:goto L686d12;
case 6843677u:goto L686d1d;
case 6843682u:goto L686d22;
case 6843688u:goto L686d28;
case 6843705u:goto L686d39;
case 6843709u:goto L686d3d;
case 6843720u:goto L686d48;
case 6843727u:goto L686d4f;
case 6843730u:goto L686d52;
case 6843735u:goto L686d57;
case 6843737u:goto L686d59;
case 6843770u:goto L686d7a;
case 6843787u:goto L686d8b;
case 6843795u:goto L686d93;
case 6843796u:goto L686d94;
case 6843804u:goto L686d9c;
case 6843815u:goto L686da7;
case 6843823u:goto L686daf;
case 6843825u:goto L686db1;
case 6843837u:goto L686dbd;
case 6843840u:goto L686dc0;
case 6843852u:goto L686dcc;
case 6843877u:goto L686de5;
case 6843880u:goto L686de8;
case 6843885u:goto L686ded;
case 6843888u:goto L686df0;
case 6843898u:goto L686dfa;
case 6843911u:goto L686e07;
case 6843929u:goto L686e19;
case 6843947u:goto L686e2b;
case 6843956u:goto L686e34;
case 6843959u:goto L686e37;
case 6843964u:goto L686e3c;
case 6843974u:goto L686e46;
case 6843985u:goto L686e51;
case 6843990u:goto L686e56;
case 6844001u:goto L686e61;
case 6844008u:goto L686e68;
case 6844020u:goto L686e74;
case 6844025u:goto L686e79;
case 6844036u:goto L686e84;
case 6844040u:goto L686e88;
case 6844048u:goto L686e90;
case 6844054u:goto L686e96;
case 6844060u:goto L686e9c;
case 6844068u:goto L686ea4;
case 6844071u:goto L686ea7;
case 6844082u:goto L686eb2;
case 6844086u:goto L686eb6;
case 6844094u:goto L686ebe;
case 6844097u:goto L686ec1;
case 6844108u:goto L686ecc;
case 6844116u:goto L686ed4;
case 6844131u:goto L686ee3;
case 6844137u:goto L686ee9;
case 6844148u:goto L686ef4;
case 6844152u:goto L686ef8;
case 6844163u:goto L686f03;
case 6844172u:goto L686f0c;
case 6844184u:goto L686f18;
case 6844192u:goto L686f20;
case 6844193u:goto L686f21;
case 6844205u:goto L686f2d;
case 6844230u:goto L686f46;
case 6844233u:goto L686f49;
case 6844238u:goto L686f4e;
case 6844241u:goto L686f51;
case 6844251u:goto L686f5b;
case 6844264u:goto L686f68;
case 6844282u:goto L686f7a;
case 6844300u:goto L686f8c;
case 6844309u:goto L686f95;
case 6844312u:goto L686f98;
case 6844317u:goto L686f9d;
case 6844327u:goto L686fa7;
case 6844338u:goto L686fb2;
case 6844343u:goto L686fb7;
case 6844354u:goto L686fc2;
case 6844361u:goto L686fc9;
case 6844373u:goto L686fd5;
case 6844378u:goto L686fda;
case 6844389u:goto L686fe5;
case 6844393u:goto L686fe9;
case 6844401u:goto L686ff1;
case 6844407u:goto L686ff7;
case 6844413u:goto L686ffd;
case 6844421u:goto L687005;
case 6844424u:goto L687008;
case 6844435u:goto L687013;
case 6844439u:goto L687017;
case 6844447u:goto L68701f;
case 6844450u:goto L687022;
case 6844461u:goto L68702d;
case 6844469u:goto L687035;
case 6844484u:goto L687044;
case 6844490u:goto L68704a;
case 6844501u:goto L687055;
case 6844505u:goto L687059;
case 6844516u:goto L687064;
case 6844525u:goto L68706d;
case 6844537u:goto L687079;
case 6844545u:goto L687081;
case 6844546u:goto L687082;
case 6844558u:goto L68708e;
case 6844600u:goto L6870b8;
case 6844610u:goto L6870c2;
case 6844618u:goto L6870ca;
case 6844627u:goto L6870d3;
case 6844633u:goto L6870d9;
case 6844637u:goto L6870dd;
case 6844646u:goto L6870e6;
case 6844667u:goto L6870fb;
case 6844674u:goto L687102;
case 6844691u:goto L687113;
case 6844700u:goto L68711c;
case 6844723u:goto L687133;
case 6844730u:goto L68713a;
case 6844745u:goto L687149;
case 6844748u:goto L68714c;
case 6844762u:goto L68715a;
case 6844772u:goto L687164;
case 6844780u:goto L68716c;
case 6844782u:goto L68716e;
case 6844786u:goto L687172;
case 6844788u:goto L687174;
case 6844795u:goto L68717b;
case 6844803u:goto L687183;
case 6844809u:goto L687189;
case 6844813u:goto L68718d;
case 6844815u:goto L68718f;
case 6844826u:goto L68719a;
case 6844837u:goto L6871a5;
case 6844841u:goto L6871a9;
case 6844862u:goto L6871be;
case 6844870u:goto L6871c6;
case 6844873u:goto L6871c9;
case 6844885u:goto L6871d5;
case 6844927u:goto L6871ff;
case 6844937u:goto L687209;
case 6844945u:goto L687211;
case 6844954u:goto L68721a;
case 6844960u:goto L687220;
case 6844964u:goto L687224;
case 6844973u:goto L68722d;
case 6844994u:goto L687242;
case 6845001u:goto L687249;
case 6845018u:goto L68725a;
case 6845027u:goto L687263;
case 6845050u:goto L68727a;
case 6845057u:goto L687281;
case 6845072u:goto L687290;
case 6845075u:goto L687293;
case 6845089u:goto L6872a1;
case 6845099u:goto L6872ab;
case 6845107u:goto L6872b3;
case 6845109u:goto L6872b5;
case 6845113u:goto L6872b9;
case 6845115u:goto L6872bb;
case 6845122u:goto L6872c2;
case 6845130u:goto L6872ca;
case 6845136u:goto L6872d0;
case 6845140u:goto L6872d4;
case 6845142u:goto L6872d6;
case 6845153u:goto L6872e1;
case 6845164u:goto L6872ec;
case 6845168u:goto L6872f0;
case 6845189u:goto L687305;
case 6845197u:goto L68730d;
default:goto out_flags;}
L686b79:steps+=4;
r2=LD(u32,4,(20u+r1),6843257u);
r0=LD(u32,4,(4u+r4),6843260u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L686b8e;
L686b84:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6843268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843270u);r4=p;}
{u32 t=5223824u,p=r4-4;ST(u32,4,p,6843276u,6843271u);r4=p;pc=t;goto out;}
L686b8c:steps+=1;
goto L686b9a;
L686b8e:steps+=4;
{u32 x=LD(u32,4,(8u+r4),6843278u),p=r4-4;ST(u32,4,p,x,6843278u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843284u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6843290u,6843285u);r4=p;pc=t;goto out;}
L686b9a:steps+=1;
{pc=LD(u32,4,r4,6843290u);r4+=12;goto out;}
L686b9d:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843293u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),6843296u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843299u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843300u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843301u);r4=p;}
r7=LD(u32,4,(8u+r5),6843302u);
{u32 x=LD(u32,4,(20u+r7),6843305u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L686bb5;
L686bb0:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,6843317u,6843312u);r4=p;pc=t;goto out;}
L686bb5:steps+=5;
r6=LD(u32,4,(20u+r7),6843317u);
r0=LD(u32,4,(12u+r5),6843320u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),6843325u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686bc5;
L686bc2:steps+=1;
r6=LD(u32,4,(16u+r5),6843330u);
L686bc5:steps+=3;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L686be3;
L686bcb:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6843339u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843343u);r4=p;}
{u32 t=6841763u,p=r4-4;ST(u32,4,p,6843349u,6843344u);r4=p;pc=t;goto out;}
L686bd5:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6843349u),p=r4-4;ST(u32,4,p,x,6843349u);r4=p;}
r1=r3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843354u);r4=p;}
{u32 t=6841763u,p=r4-4;ST(u32,4,p,6843361u,6843356u);r4=p;pc=t;goto out;}
L686be1:steps+=1;
goto L686c27;
L686be3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843365u);r4=p;}
{u32 t=6842686u,p=r4-4;ST(u32,4,p,6843371u,6843366u);r4=p;pc=t;goto out;}
L686beb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686c27;
L686bef:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6843375u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686bfa;
L686bf5:steps+=2;
r7=LD(u32,4,(4u+r7),6843381u);
goto L686bfd;
L686bfa:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L686bfd:steps+=3;
r1=LD(u32,4,(24u+r3),6843389u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686c0a;
L686c05:steps+=2;
r0=LD(u32,4,(4u+r3),6843397u);
goto L686c0d;
L686c0a:steps+=1;
r0=(4u+r3);
L686c0d:steps+=7;
r2=LD(u32,4,(12u+r5),6843405u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843408u);r4=p;}
r2=(0u+r7+(r2<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843414u);r4=p;}
{u32 t=6838271u,p=r4-4;ST(u32,4,p,6843420u,6843415u);r4=p;pc=t;goto out;}
L686c1c:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843423u);r4=p;}
r1=r3;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6843431u,6843426u);r4=p;pc=t;goto out;}
L686c27:steps+=6;
{u32 x=LD(u32,4,r4,6843431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6843432u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6843435u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6843436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843437u);r4+=16;goto out;}
L686c30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843440u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843444u);r4=p;}
r7=LD(u32,4,(8u+r5),6843445u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843448u);r4=p;}
r6=r1;
{u32 t=6839170u,p=r4-4;ST(u32,4,p,6843456u,6843451u);r4=p;pc=t;goto out;}
L686c40:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686c64;
L686c44:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6843460u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686c4f;
L686c4a:steps+=2;
r0=LD(u32,4,(4u+r6),6843466u);
goto L686c52;
L686c4f:steps+=1;
r0=(4u+r6);
L686c52:steps+=7;
{u32 x=LD(u32,4,(12u+r5),6843474u),p=r4-4;ST(u32,4,p,x,6843474u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843482u);r4=p;}
r1=r6;
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6843490u,6843485u);r4=p;pc=t;goto out;}
L686c62:steps+=1;
goto L686c9e;
L686c64:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843492u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6843494u),p=r4-4;ST(u32,4,p,x,6843494u);r4=p;}
r1=r6;
{u32 t=6842686u,p=r4-4;ST(u32,4,p,6843504u,6843499u);r4=p;pc=t;goto out;}
L686c70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686c9c;
L686c74:steps+=3;
r1=LD(u32,4,(24u+r6),6843508u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686c81;
L686c7c:steps+=2;
r0=LD(u32,4,(4u+r6),6843516u);
goto L686c84;
L686c81:steps+=1;
r0=(4u+r6);
L686c84:steps+=5;
{u32 x=LD(u32,4,(12u+r5),6843524u),p=r4-4;ST(u32,4,p,x,6843524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843529u);r4=p;}
{u32 t=6838271u,p=r4-4;ST(u32,4,p,6843535u,6843530u);r4=p;pc=t;goto out;}
L686c8f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6843538u),p=r4-4;ST(u32,4,p,x,6843538u);r4=p;}
r1=r6;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6843548u,6843543u);r4=p;pc=t;goto out;}
L686c9c:steps+=1;
r0=r6;
L686c9e:steps+=4;
{u32 x=LD(u32,4,r4,6843550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6843551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843552u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843553u);r4+=12;goto out;}
L686ca4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843556u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6843557u),p=r4-4;ST(u32,4,p,x,6843557u);r4=p;}
r6=r1;
{u32 t=6954269u,p=r4-4;ST(u32,4,p,6843568u,6843563u);r4=p;pc=t;goto out;}
L686cb0:steps+=5;
{u32 x=LD(u32,4,r4,6843568u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843569u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6843570u),p=r4-4;ST(u32,4,p,x,6843570u);r4=p;}
r1=r6;
{u32 t=6843440u,p=r4-4;ST(u32,4,p,6843581u,6843576u);r4=p;pc=t;goto out;}
L686cbd:steps+=2;
{u32 x=LD(u32,4,r4,6843581u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6843582u);r4+=8;goto out;}
L686cc1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843586u);r4=p;}
r7=LD(u32,4,(12u+r4),6843587u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L686cd3;
L686cce:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,6843603u,6843598u);r4=p;pc=t;goto out;}
L686cd3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843605u);r4=p;}
r1=r6;
{u32 t=6842686u,p=r4-4;ST(u32,4,p,6843613u,6843608u);r4=p;pc=t;goto out;}
L686cdd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686cf7;
L686ce1:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6843617u),p=r4-4;ST(u32,4,p,x,6843617u);r4=p;}
r1=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843623u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843624u);r4=p;}
{u32 t=6840587u,p=r4-4;ST(u32,4,p,6843631u,6843626u);r4=p;pc=t;goto out;}
L686cef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843631u);r4=p;}
r1=r6;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6843639u,6843634u);r4=p;pc=t;goto out;}
L686cf7:steps+=4;
{u32 x=LD(u32,4,r4,6843639u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6843642u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6843643u);r4+=12;goto out;}
L686cfe:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843646u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843650u);r4=p;}
r7=LD(u32,4,(8u+r5),6843651u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6843656u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686d12;
L686d0d:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,6843666u,6843661u);r4=p;pc=t;goto out;}
L686d12:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),6843669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),6843672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L686d22;
L686d1d:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,6843682u,6843677u);r4=p;pc=t;goto out;}
L686d22:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6843682u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L686d94;
L686d28:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843688u);r4=p;}
r3=LD(u32,4,(20u+r6),6843689u);
{u32 x=r3,y=(LD(u32,4,(12u+r5),6843692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843697u);r4=p;}
r1=r6;
{u32 t=6842686u,p=r4-4;ST(u32,4,p,6843705u,6843700u);r4=p;pc=t;goto out;}
L686d39:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686d93;
L686d3d:steps+=4;
r0=LD(u32,4,(24u+r6),6843709u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
if(cf)goto L686d4f;
L686d48:steps+=3;
r2=LD(u32,4,(0u+r1),6843720u);
ST(u32,4,(8u+r5),r2,6843722u);
goto L686d52;
L686d4f:steps+=1;
ST(u32,4,(8u+r5),r1,6843727u);
L686d52:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686d59;
L686d57:steps+=1;
r1=LD(u32,4,(0u+r1),6843735u);
L686d59:steps+=14;
r2=LD(u32,4,(20u+r6),6843737u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843742u);r4=p;}
r2=LD(u32,4,(8u+r5),6843743u);
r2=(0u+r2+(r7<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843749u);r4=p;}
r2=LD(u32,4,(12u+r5),6843750u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843757u);r4=p;}
r0=(0u+r7+(r2<<0));
r0=(0u+r1+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843764u);r4=p;}
{u32 t=6838445u,p=r4-4;ST(u32,4,p,6843770u,6843765u);r4=p;pc=t;goto out;}
L686d7a:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r5),6843773u),p=r4-4;ST(u32,4,p,x,6843773u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r5),6843778u),p=r4-4;ST(u32,4,p,x,6843778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843781u);r4=p;}
{u32 t=6840587u,p=r4-4;ST(u32,4,p,6843787u,6843782u);r4=p;pc=t;goto out;}
L686d8b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843787u);r4=p;}
r1=r6;
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6843795u,6843790u);r4=p;pc=t;goto out;}
L686d93:steps+=1;
{u32 x=LD(u32,4,r4,6843795u);r4+=4;r3=x;}
L686d94:steps+=5;
{u32 x=LD(u32,4,r4,6843796u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6843799u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843801u);r4+=16;goto out;}
L686d9c:steps+=4;
r2=LD(u32,4,(20u+r1),6843804u);
r0=LD(u32,4,(4u+r4),6843807u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L686db1;
L686da7:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6843815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843817u);r4=p;}
{u32 t=6841763u,p=r4-4;ST(u32,4,p,6843823u,6843818u);r4=p;pc=t;goto out;}
L686daf:steps+=1;
goto L686dbd;
L686db1:steps+=4;
{u32 x=LD(u32,4,(8u+r4),6843825u),p=r4-4;ST(u32,4,p,x,6843825u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843831u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6843837u,6843832u);r4=p;pc=t;goto out;}
L686dbd:steps+=1;
{pc=LD(u32,4,r4,6843837u);r4+=12;goto out;}
L686dc0:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6843840u);r4=p;}
r0=7053740u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6843852u,6843847u);r4=p;pc=t;goto out;}
L686dcc:steps+=9;
r6=LD(u32,4,(20u+r5),6843852u);
r0=LD(u32,4,(8u+r5),6843855u);
r1=LD(u16,2,(0u+r6),6843858u);
ST(u32,4,(4294967236u+r5),r0,6843861u);
r0=LD(u32,4,(12u+r5),6843864u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,6843872u);
if(zf)goto L686dfa;
L686de5:steps+=1;
r0=((r1>>0)&65535u);
L686de8:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686df0;
L686ded:steps+=1;
{u32 x=LD(u32,4,(16u+r5),6843885u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6843885u);}
L686df0:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r6+(r2<<1)),6843889u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843880u;goto out_flags;}goto L686de8;}
L686dfa:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6843898u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6843900u),p=r4-4;ST(u32,4,p,x,6843900u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6843911u,6843906u);r4=p;pc=t;goto out;}
L686e07:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6843911u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6843911u);}
ST(u32,4,(4294967232u+r5),4294967294u,6843915u);
ST(u32,4,(4294967240u+r5),1u,6843922u);
L686e19:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),6843931u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967251u+r5),0u,6843934u);
ST(u32,4,(4294967244u+r5),r7,6843938u);
if((cf|zf))goto L686f0c;
L686e2b:steps+=3;
r0=LD(u16,2,(0u+r6+(r7<<1)),6843947u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686e46;
L686e34:steps+=1;
r1=LD(u16,2,(0u+r6),6843956u);
L686e37:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686e46;
L686e3c:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),6843965u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843959u;goto out_flags;}goto L686e37;}
L686e46:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6843974u),p=r4-4;ST(u32,4,p,x,6843974u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6843985u,6843980u);r4=p;pc=t;goto out;}
L686e51:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6843985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686e68;
L686e56:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6843990u),p=r4-4;ST(u32,4,p,x,6843990u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844001u,6843996u);r4=p;pc=t;goto out;}
L686e61:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6844001u));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L686ed4;
L686e68:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4294967240u+r5),6844008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),6844011u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6844015u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686eb6;
L686e74:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686eb6;
L686e79:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6844025u),p=r4-4;ST(u32,4,p,x,6844025u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),6844028u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6844036u,6844031u);r4=p;pc=t;goto out;}
L686e84:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686e9c;
L686e88:steps+=2;
r1=LD(u32,4,(4294967236u+r5),6844040u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6844048u,6844043u);r4=p;pc=t;goto out;}
L686e90:steps+=2;
{u32 x=LD(u16,2,(0u+r6+(r7<<1)),6844048u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686e9c;
L686e96:steps+=2;
ST(u8,1,(4294967251u+r5),1u,6844054u);
goto L686ed4;
L686e9c:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6844060u);r4=p;}
{u32 x=LD(u32,4,r4,6844062u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6844063u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686ea7;
L686ea4:steps+=1;
r3=LD(u32,4,(4294967240u+r5),6844068u);
L686ea7:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6844071u),p=r4-4;ST(u32,4,p,x,6844071u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844082u,6844077u);r4=p;pc=t;goto out;}
L686eb2:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),6844082u);
goto L686ed4;
L686eb6:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6844086u);r4=p;}
{u32 x=LD(u32,4,r4,6844088u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6844089u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L686ec1;
L686ebe:steps+=1;
r3=LD(u32,4,(4294967240u+r5),6844094u);
L686ec1:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6844097u),p=r4-4;ST(u32,4,p,x,6844097u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844108u,6844103u);r4=p;pc=t;goto out;}
L686ecc:steps+=3;
ST(u8,1,(0u+r0),((r3>>0)&255u),6844108u);
r0=LD(u32,4,(4294967244u+r5),6844110u);
ST(u32,4,(4294967232u+r5),r0,6844113u);
L686ed4:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),6844116u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6844116u);}
r0=LD(u32,4,(4294967244u+r5),6844119u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6844122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6843947u;goto out_flags;}goto L686e2b;}
L686ee3:steps+=2;
{u32 x=LD(u8,1,(4294967251u+r5),6844131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686f0c;
L686ee9:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6844137u),p=r4-4;ST(u32,4,p,x,6844137u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),6844140u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6844148u,6844143u);r4=p;pc=t;goto out;}
L686ef4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686f0c;
L686ef8:steps+=3;
r1=LD(u32,4,(4294967236u+r5),6844152u);
{u32 x=LD(u32,4,(4294967240u+r5),6844155u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6844155u);}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6844163u,6844158u);r4=p;pc=t;goto out;}
L686f03:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),6844163u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,6844163u);}
{if(steps>=X->end){pc=6843929u;goto out_flags;}goto L686e19;}
L686f0c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6844172u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6844174u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6844184u,6844179u);r4=p;pc=t;goto out;}
L686f18:steps+=2;
r0=LD(u32,4,(4294967232u+r5),6844184u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6844192u,6844187u);r4=p;pc=t;goto out;}
L686f20:steps+=1;
{pc=LD(u32,4,r4,6844192u);r4+=4;goto out;}
L686f21:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6844193u);r4=p;}
r0=7053785u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6844205u,6844200u);r4=p;pc=t;goto out;}
L686f2d:steps+=9;
r6=LD(u32,4,(20u+r5),6844205u);
r0=LD(u32,4,(8u+r5),6844208u);
r1=LD(u16,2,(0u+r6),6844211u);
ST(u32,4,(4294967236u+r5),r0,6844214u);
r0=LD(u32,4,(12u+r5),6844217u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,6844225u);
if(zf)goto L686f5b;
L686f46:steps+=1;
r0=((r1>>0)&65535u);
L686f49:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686f51;
L686f4e:steps+=1;
{u32 x=LD(u32,4,(16u+r5),6844238u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6844238u);}
L686f51:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r6+(r2<<1)),6844242u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6844233u;goto out_flags;}goto L686f49;}
L686f5b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6844251u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6844253u),p=r4-4;ST(u32,4,p,x,6844253u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6844264u,6844259u);r4=p;pc=t;goto out;}
L686f68:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6844264u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6844264u);}
ST(u32,4,(4294967232u+r5),4294967294u,6844268u);
ST(u32,4,(4294967240u+r5),1u,6844275u);
L686f7a:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),6844284u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967251u+r5),0u,6844287u);
ST(u32,4,(4294967244u+r5),r7,6844291u);
if((cf|zf))goto L68706d;
L686f8c:steps+=3;
r0=LD(u16,2,(0u+r6+(r7<<1)),6844300u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686fa7;
L686f95:steps+=1;
r1=LD(u16,2,(0u+r6),6844309u);
L686f98:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686fa7;
L686f9d:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),6844318u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6844312u;goto out_flags;}goto L686f98;}
L686fa7:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6844327u),p=r4-4;ST(u32,4,p,x,6844327u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844338u,6844333u);r4=p;pc=t;goto out;}
L686fb2:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6844338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L686fc9;
L686fb7:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6844343u),p=r4-4;ST(u32,4,p,x,6844343u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844354u,6844349u);r4=p;pc=t;goto out;}
L686fc2:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6844354u));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L687035;
L686fc9:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4294967240u+r5),6844361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),6844364u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6844368u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687017;
L686fd5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687017;
L686fda:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6844378u),p=r4-4;ST(u32,4,p,x,6844378u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),6844381u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6844389u,6844384u);r4=p;pc=t;goto out;}
L686fe5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686ffd;
L686fe9:steps+=2;
r1=LD(u32,4,(4294967236u+r5),6844393u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6844401u,6844396u);r4=p;pc=t;goto out;}
L686ff1:steps+=2;
{u32 x=LD(u16,2,(0u+r6+(r7<<1)),6844401u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686ffd;
L686ff7:steps+=2;
ST(u8,1,(4294967251u+r5),1u,6844407u);
goto L687035;
L686ffd:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6844413u);r4=p;}
{u32 x=LD(u32,4,r4,6844415u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6844416u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L687008;
L687005:steps+=1;
r3=LD(u32,4,(4294967240u+r5),6844421u);
L687008:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6844424u),p=r4-4;ST(u32,4,p,x,6844424u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844435u,6844430u);r4=p;pc=t;goto out;}
L687013:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),6844435u);
goto L687035;
L687017:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6844439u);r4=p;}
{u32 x=LD(u32,4,r4,6844441u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6844442u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L687022;
L68701f:steps+=1;
r3=LD(u32,4,(4294967240u+r5),6844447u);
L687022:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6844450u),p=r4-4;ST(u32,4,p,x,6844450u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6844461u,6844456u);r4=p;pc=t;goto out;}
L68702d:steps+=3;
ST(u8,1,(0u+r0),((r3>>0)&255u),6844461u);
r0=LD(u32,4,(4294967244u+r5),6844463u);
ST(u32,4,(4294967232u+r5),r0,6844466u);
L687035:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),6844469u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6844469u);}
r0=LD(u32,4,(4294967244u+r5),6844472u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6844475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6844300u;goto out_flags;}goto L686f8c;}
L687044:steps+=2;
{u32 x=LD(u8,1,(4294967251u+r5),6844484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68706d;
L68704a:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6844490u),p=r4-4;ST(u32,4,p,x,6844490u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),6844493u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6844501u,6844496u);r4=p;pc=t;goto out;}
L687055:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68706d;
L687059:steps+=3;
r1=LD(u32,4,(4294967236u+r5),6844505u);
{u32 x=LD(u32,4,(4294967240u+r5),6844508u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6844508u);}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6844516u,6844511u);r4=p;pc=t;goto out;}
L687064:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),6844516u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,6844516u);}
{if(steps>=X->end){pc=6844282u;goto out_flags;}goto L686f7a;}
L68706d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6844525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6844527u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6844537u,6844532u);r4=p;pc=t;goto out;}
L687079:steps+=2;
r0=LD(u32,4,(4294967232u+r5),6844537u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6844545u,6844540u);r4=p;pc=t;goto out;}
L687081:steps+=1;
{pc=LD(u32,4,r4,6844545u);r4+=4;goto out;}
L687082:steps+=3;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6844546u);r4=p;}
r0=7053830u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6844558u,6844553u);r4=p;pc=t;goto out;}
L68708e:steps+=14;
r0=LD(u32,4,(8u+r5),6844558u);
r6=7232752u;
r7=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6844569u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6844569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6844570u;if(X->exec(X->cpu,55,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6844570u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967240u+r5),r0,6844571u);
r0=LD(u32,4,(32u+r5),6844574u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844581u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967236u+r5),r0,6844585u);
ST(u32,4,(4294967268u+r5),15u,6844588u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6844600u,6844595u);r4=p;pc=t;goto out;}
L6870b8:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r5),6844600u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6844605u);
if(!zf)goto L6870ca;
L6870c2:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6844610u)))<<0)&255u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6844613u);
goto L6870d3;
L6870ca:steps+=3;
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6844618u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6844621u)))<<0)&255u);
ST(u8,1,(4294967275u+r5),((r0>>0)&255u),6844624u);
L6870d3:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6844627u);r4=p;}
{u32 x=LD(u32,4,r4,6844629u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844630u);r4=p;}
goto L6870dd;
L6870d9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6844635u);r4=p;}
L6870dd:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6844637u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6844646u,6844641u);r4=p;pc=t;goto out;}
L6870e6:steps+=7;
r0=LD(u32,4,(4294967264u+r5),6844646u);
r7=LD(u32,4,(8u+r3),6844649u);
ST(u32,4,(4294967224u+r5),r0,6844652u);
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844658u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6844667u,6844662u);r4=p;pc=t;goto out;}
L6870fb:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6844674u,6844669u);r4=p;pc=t;goto out;}
L687102:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844674u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6844675u),p=r4-4;ST(u32,4,p,x,6844675u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844681u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),6844682u),p=r4-4;ST(u32,4,p,x,6844682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844685u);r4=p;}
{u32 t=6931590u,p=r4-4;ST(u32,4,p,6844691u,6844686u);r4=p;pc=t;goto out;}
L687113:steps+=4;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6844633u;goto out_flags;}goto L6870d9;}
L68711c:steps+=9;
{u32 x=LD(u32,4,(4294967216u+r5),6844700u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6844700u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6844704u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844709u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844713u);r4=p;}
r1=(4294967244u+r5);
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6844723u,6844718u);r4=p;pc=t;goto out;}
L687133:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6844730u,6844725u);r4=p;pc=t;goto out;}
L68713a:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),6844732u);
r0=LD(u32,4,(4u+r0),6844734u);
ST(u32,4,(4294967232u+r5),r1,6844737u);
ST(u32,4,(4294967236u+r5),r0,6844740u);
if((cf|zf))goto L6871a9;
L687149:steps+=1;
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L68714c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6844748u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844753u);r4=p;}
r1=(4294967232u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6844762u,6844757u);r4=p;pc=t;goto out;}
L68715a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844762u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844766u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6844772u,6844767u);r4=p;pc=t;goto out;}
L687164:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68718d;
L68716c:steps+=1;
if(((sf^of)|zf))goto L68718f;
L68716e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6871a9;
L687172:steps+=1;
if(!zf)goto L68718f;
L687174:steps+=2;
{u32 x=LD(u16,2,(4294967228u+r5),6844788u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68718f;
L68717b:steps+=2;
r1=(4294967232u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6844803u,6844798u);r4=p;pc=t;goto out;}
L687183:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844803u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6844809u,6844804u);r4=p;pc=t;goto out;}
L687189:steps+=3;
{u32 x=LD(u32,4,r4,6844809u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68718f;
L68718d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68718f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844815u);r4=p;}
r1=(4294967232u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4904976u,p=r4-4;ST(u32,4,p,6844826u,6844821u);r4=p;pc=t;goto out;}
L68719a:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6844826u),p=r4-4;ST(u32,4,p,x,6844826u);r4=p;}
r1=(12u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6844837u,6844832u);r4=p;pc=t;goto out;}
L6871a5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6844748u;goto out_flags;}goto L68714c;}
L6871a9:steps+=9;
r7=LD(u32,4,(4294967240u+r5),6844841u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6844847u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6844847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6844848u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6844848u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6844849u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6844851u);r4=p;}
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6844856u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6844856u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6844862u,6844857u);r4=p;pc=t;goto out;}
L6871be:steps+=2;
r0=LD(u32,4,(4294967240u+r5),6844862u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6844870u,6844865u);r4=p;pc=t;goto out;}
L6871c6:steps+=1;
{pc=LD(u32,4,r4,6844870u);r4+=40;goto out;}
L6871c9:steps+=3;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6844873u);r4=p;}
r0=7053875u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6844885u,6844880u);r4=p;pc=t;goto out;}
L6871d5:steps+=14;
r0=LD(u32,4,(8u+r5),6844885u);
r6=7232752u;
r7=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6844896u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6844896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6844897u;if(X->exec(X->cpu,55,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6844897u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967240u+r5),r0,6844898u);
r0=LD(u32,4,(32u+r5),6844901u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844908u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967236u+r5),r0,6844912u);
ST(u32,4,(4294967268u+r5),15u,6844915u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6844927u,6844922u);r4=p;pc=t;goto out;}
L6871ff:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r5),6844927u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6844932u);
if(!zf)goto L687211;
L687209:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6844937u)))<<0)&255u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6844940u);
goto L68721a;
L687211:steps+=3;
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6844945u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6844948u)))<<0)&255u);
ST(u8,1,(4294967275u+r5),((r0>>0)&255u),6844951u);
L68721a:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6844954u);r4=p;}
{u32 x=LD(u32,4,r4,6844956u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844957u);r4=p;}
goto L687224;
L687220:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6844962u);r4=p;}
L687224:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6844964u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6844973u,6844968u);r4=p;pc=t;goto out;}
L68722d:steps+=7;
r0=LD(u32,4,(4294967264u+r5),6844973u);
r7=LD(u32,4,(8u+r3),6844976u);
ST(u32,4,(4294967224u+r5),r0,6844979u);
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844985u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6844994u,6844989u);r4=p;pc=t;goto out;}
L687242:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6845001u,6844996u);r4=p;pc=t;goto out;}
L687249:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845001u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6845002u),p=r4-4;ST(u32,4,p,x,6845002u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845008u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),6845009u),p=r4-4;ST(u32,4,p,x,6845009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845012u);r4=p;}
{u32 t=6931590u,p=r4-4;ST(u32,4,p,6845018u,6845013u);r4=p;pc=t;goto out;}
L68725a:steps+=4;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6844960u;goto out_flags;}goto L687220;}
L687263:steps+=9;
{u32 x=LD(u32,4,(4294967216u+r5),6845027u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6845027u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6845031u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845036u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845040u);r4=p;}
r1=(4294967244u+r5);
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6845050u,6845045u);r4=p;pc=t;goto out;}
L68727a:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6845057u,6845052u);r4=p;pc=t;goto out;}
L687281:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),6845059u);
r0=LD(u32,4,(4u+r0),6845061u);
ST(u32,4,(4294967232u+r5),r1,6845064u);
ST(u32,4,(4294967236u+r5),r0,6845067u);
if((cf|zf))goto L6872f0;
L687290:steps+=1;
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L687293:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6845075u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845080u);r4=p;}
r1=(4294967232u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6845089u,6845084u);r4=p;pc=t;goto out;}
L6872a1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845089u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845093u);r4=p;}
{u32 t=6835538u,p=r4-4;ST(u32,4,p,6845099u,6845094u);r4=p;pc=t;goto out;}
L6872ab:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6872d4;
L6872b3:steps+=1;
if(((sf^of)|zf))goto L6872d6;
L6872b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6872f0;
L6872b9:steps+=1;
if(!zf)goto L6872d6;
L6872bb:steps+=2;
{u32 x=LD(u16,2,(4294967228u+r5),6845115u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6872d6;
L6872c2:steps+=2;
r1=(4294967232u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6845130u,6845125u);r4=p;pc=t;goto out;}
L6872ca:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845130u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6845136u,6845131u);r4=p;pc=t;goto out;}
L6872d0:steps+=3;
{u32 x=LD(u32,4,r4,6845136u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6872d6;
L6872d4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6872d6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845142u);r4=p;}
r1=(4294967232u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4904976u,p=r4-4;ST(u32,4,p,6845153u,6845148u);r4=p;pc=t;goto out;}
L6872e1:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6845153u),p=r4-4;ST(u32,4,p,x,6845153u);r4=p;}
r1=(12u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6845164u,6845159u);r4=p;pc=t;goto out;}
L6872ec:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6845075u;goto out_flags;}goto L687293;}
L6872f0:steps+=9;
r7=LD(u32,4,(4294967240u+r5),6845168u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6845174u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6845174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6845175u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6845175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845176u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6845178u);r4=p;}
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6845183u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6845183u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6845189u,6845184u);r4=p;pc=t;goto out;}
L687305:steps+=2;
r0=LD(u32,4,(4294967240u+r5),6845189u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6845197u,6845192u);r4=p;pc=t;goto out;}
L68730d:steps+=1;
{pc=LD(u32,4,r4,6845197u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
