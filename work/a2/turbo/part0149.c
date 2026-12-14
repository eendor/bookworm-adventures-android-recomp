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
u32 a2_f687310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6845200u:goto L687310;
case 6845217u:goto L687321;
case 6845232u:goto L687330;
case 6845238u:goto L687336;
case 6845255u:goto L687347;
case 6845270u:goto L687356;
case 6845276u:goto L68735c;
case 6845293u:goto L68736d;
case 6845304u:goto L687378;
case 6845310u:goto L68737e;
case 6845327u:goto L68738f;
case 6845342u:goto L68739e;
case 6845348u:goto L6873a4;
case 6845365u:goto L6873b5;
case 6845380u:goto L6873c4;
case 6845386u:goto L6873ca;
case 6845405u:goto L6873dd;
case 6845412u:goto L6873e4;
case 6845424u:goto L6873f0;
case 6845456u:goto L687410;
case 6845475u:goto L687423;
case 6845484u:goto L68742c;
case 6845494u:goto L687436;
case 6845505u:goto L687441;
case 6845512u:goto L687448;
case 6845520u:goto L687450;
case 6845528u:goto L687458;
case 6845535u:goto L68745f;
case 6845540u:goto L687464;
case 6845541u:goto L687465;
case 6845542u:goto L687466;
case 6845543u:goto L687467;
case 6845544u:goto L687468;
case 6845548u:goto L68746c;
case 6845554u:goto L687472;
case 6845562u:goto L68747a;
case 6845566u:goto L68747e;
case 6845576u:goto L687488;
case 6845583u:goto L68748f;
default:goto out_flags;}
L687310:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845200u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845203u);r4=p;}
ST(u32,4,(24u+r6),7u,6845205u);
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6845217u,6845212u);r4=p;pc=t;goto out;}
L687321:steps+=4;
{u32 x=LD(u32,4,(12u+r4),6845217u),p=r4-4;ST(u32,4,p,x,6845217u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),6845223u),p=r4-4;ST(u32,4,p,x,6845223u);r4=p;}
{u32 t=5534768u,p=r4-4;ST(u32,4,p,6845232u,6845227u);r4=p;pc=t;goto out;}
L687330:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6845234u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6845235u);r4+=12;goto out;}
L687336:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845238u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845241u);r4=p;}
ST(u32,4,(24u+r6),7u,6845243u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6845255u,6845250u);r4=p;pc=t;goto out;}
L687347:steps+=4;
{u32 x=LD(u32,4,(12u+r4),6845255u),p=r4-4;ST(u32,4,p,x,6845255u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),6845261u),p=r4-4;ST(u32,4,p,x,6845261u);r4=p;}
{u32 t=6843440u,p=r4-4;ST(u32,4,p,6845270u,6845265u);r4=p;pc=t;goto out;}
L687356:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6845272u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6845273u);r4+=12;goto out;}
L68735c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845276u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845279u);r4=p;}
ST(u32,4,(24u+r6),7u,6845281u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6845293u,6845288u);r4=p;pc=t;goto out;}
L68736d:steps+=3;
{u32 x=LD(u32,4,(8u+r4),6845293u),p=r4-4;ST(u32,4,p,x,6845293u);r4=p;}
r1=r6;
{u32 t=6843556u,p=r4-4;ST(u32,4,p,6845304u,6845299u);r4=p;pc=t;goto out;}
L687378:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6845306u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6845307u);r4+=8;goto out;}
L68737e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845310u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845313u);r4=p;}
ST(u32,4,(24u+r6),7u,6845315u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6845327u,6845322u);r4=p;pc=t;goto out;}
L68738f:steps+=4;
{u32 x=LD(u32,4,(12u+r4),6845327u),p=r4-4;ST(u32,4,p,x,6845327u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),6845333u),p=r4-4;ST(u32,4,p,x,6845333u);r4=p;}
{u32 t=6843585u,p=r4-4;ST(u32,4,p,6845342u,6845337u);r4=p;pc=t;goto out;}
L68739e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6845344u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6845345u);r4+=12;goto out;}
L6873a4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845348u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845351u);r4=p;}
ST(u32,4,(24u+r6),7u,6845353u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6845365u,6845360u);r4=p;pc=t;goto out;}
L6873b5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6845365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845367u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6845369u),p=r4-4;ST(u32,4,p,x,6845369u);r4=p;}
r1=r6;
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6845380u,6845375u);r4=p;pc=t;goto out;}
L6873c4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6845382u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6845383u);r4+=8;goto out;}
L6873ca:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845386u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845389u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),6845390u),p=r4-4;ST(u32,4,p,x,6845390u);r4=p;}
r1=LD(u32,4,(8u+r5),6845393u);
{u32 x=LD(u32,4,(4294967292u+r5),6845396u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845396u);}
{u32 t=5498800u,p=r4-4;ST(u32,4,p,6845405u,6845400u);r4=p;pc=t;goto out;}
L6873dd:steps+=3;
r0=LD(u32,4,(8u+r5),6845405u);
r4=r5;r5=LD(u32,4,r4,6845408u);r4+=4;
{pc=LD(u32,4,r4,6845409u);r4+=8;goto out;}
L6873e4:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6845412u);r4=p;}
r0=7053937u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6845424u,6845419u);r4=p;pc=t;goto out;}
L6873f0:steps+=10;
r6=LD(u32,4,(8u+r5),6845424u);
r7=LD(u32,4,(12u+r5),6845427u);
r3=LD(u32,4,(16u+r5),6845430u);
{u32 x=LD(u32,4,(4294967268u+r5),6845433u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6845433u);}
ST(u32,4,(4294967280u+r5),r1,6845437u);
r1=r6;
ST(u32,4,(4294967264u+r5),r6,6845442u);
ST(u32,4,(4294967276u+r5),r7,6845445u);
ST(u32,4,(4294967272u+r5),r3,6845448u);
{u32 t=5498768u,p=r4-4;ST(u32,4,p,6845456u,6845451u);r4=p;pc=t;goto out;}
L687410:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6845456u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845456u);}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967268u+r5),1u,6845466u);
if(zf)goto L68747e;
L687423:steps+=3;
r1=LD(u32,4,(4294967280u+r5),6845475u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,6845481u);
L68742c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845486u);r4=p;}
r1=r6;
{u32 t=6843257u,p=r4-4;ST(u32,4,p,6845494u,6845489u);r4=p;pc=t;goto out;}
L687436:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845497u);r4=p;}
r1=r6;
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6845505u,6845500u);r4=p;pc=t;goto out;}
L687441:steps+=2;
r1=r0;
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6845512u,6845507u);r4=p;pc=t;goto out;}
L687448:steps+=3;
r7=LD(u32,4,(20u+r6),6845512u);
r3=r0;
r0=(4294967248u+r5);
L687450:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845520u);r4=p;}
r1=r6;
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6845528u,6845523u);r4=p;pc=t;goto out;}
L687458:steps+=2;
r1=r0;
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6845535u,6845530u);r4=p;pc=t;goto out;}
L68745f:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6845535u),p=r4-4;ST(u32,4,p,x,6845535u);r4=p;}
r1=(0u+r3+(r7<<1));
goto L687465;
L687464:steps+=1;
if(!pf)goto L687465;
goto L687466;
L687465:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6845541u),p=r4-4;ST(u32,4,p,x,6845541u);r4=p;}
goto L687468;
L687466:steps+=1;
if(!zf){if(steps>=X->end){pc=6845520u;goto out_flags;}goto L687450;}
goto L687468;
L687467:steps+=1;
{u32 t=1381296747u,p=r4-4;ST(u32,4,p,6845548u,6845543u);r4=p;pc=t;goto out;}
L687468:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),6845544u),p=r4-4;ST(u32,4,p,x,6845544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845547u);r4=p;}
L68746c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845548u);r4=p;}
{u32 t=6896095u,p=r4-4;ST(u32,4,p,6845554u,6845549u);r4=p;pc=t;goto out;}
L687472:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),6845557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68747e;
L68747a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6845484u;goto out_flags;}goto L68742c;}
L68747e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845568u);r4=p;}
r1=r6;
{u32 t=6843257u,p=r4-4;ST(u32,4,p,6845576u,6845571u);r4=p;pc=t;goto out;}
L687488:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6845583u,6845578u);r4=p;pc=t;goto out;}
L68748f:steps+=1;
{pc=LD(u32,4,r4,6845583u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687492(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6845586u:goto L687492;
case 6845605u:goto L6874a5;
case 6845612u:goto L6874ac;
case 6845631u:goto L6874bf;
default:goto out_flags;}
L687492:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845586u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845589u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6845590u),p=r4-4;ST(u32,4,p,x,6845590u);r4=p;}
r1=LD(u32,4,(8u+r5),6845593u);
{u32 x=LD(u32,4,(4294967292u+r5),6845596u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845596u);}
{u32 t=5498864u,p=r4-4;ST(u32,4,p,6845605u,6845600u);r4=p;pc=t;goto out;}
L6874a5:steps+=3;
r0=LD(u32,4,(8u+r5),6845605u);
r4=r5;r5=LD(u32,4,r4,6845608u);r4+=4;
{pc=LD(u32,4,r4,6845609u);r4+=24;goto out;}
L6874ac:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845612u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845615u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),6845616u),p=r4-4;ST(u32,4,p,x,6845616u);r4=p;}
r1=LD(u32,4,(8u+r5),6845619u);
{u32 x=LD(u32,4,(4294967292u+r5),6845622u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845622u);}
{u32 t=5498800u,p=r4-4;ST(u32,4,p,6845631u,6845626u);r4=p;pc=t;goto out;}
L6874bf:steps+=3;
r0=LD(u32,4,(8u+r5),6845631u);
r4=r5;r5=LD(u32,4,r4,6845634u);r4+=4;
{pc=LD(u32,4,r4,6845635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6874c6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6845638u:goto L6874c6;
case 6845657u:goto L6874d9;
case 6845664u:goto L6874e0;
case 6845683u:goto L6874f3;
case 6845690u:goto L6874fa;
case 6845702u:goto L687506;
case 6845734u:goto L687526;
case 6845753u:goto L687539;
case 6845762u:goto L687542;
case 6845772u:goto L68754c;
case 6845783u:goto L687557;
case 6845790u:goto L68755e;
case 6845806u:goto L68756e;
case 6845813u:goto L687575;
case 6845832u:goto L687588;
case 6845840u:goto L687590;
case 6845844u:goto L687594;
case 6845854u:goto L68759e;
case 6845861u:goto L6875a5;
case 6845864u:goto L6875a8;
case 6845883u:goto L6875bb;
case 6845890u:goto L6875c2;
case 6845909u:goto L6875d5;
case 6845916u:goto L6875dc;
case 6845935u:goto L6875ef;
case 6845942u:goto L6875f6;
case 6845961u:goto L687609;
case 6845968u:goto L687610;
case 6845977u:goto L687619;
case 6845983u:goto L68761f;
case 6845992u:goto L687628;
case 6845998u:goto L68762e;
case 6845999u:goto L68762f;
case 6846005u:goto L687635;
case 6846011u:goto L68763b;
case 6846016u:goto L687640;
case 6846021u:goto L687645;
case 6846026u:goto L68764a;
case 6846029u:goto L68764d;
case 6846038u:goto L687656;
case 6846044u:goto L68765c;
case 6846053u:goto L687665;
case 6846059u:goto L68766b;
case 6846060u:goto L68766c;
case 6846066u:goto L687672;
case 6846072u:goto L687678;
case 6846077u:goto L68767d;
case 6846082u:goto L687682;
case 6846087u:goto L687687;
default:goto out_flags;}
L6874c6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845638u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845641u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),6845642u),p=r4-4;ST(u32,4,p,x,6845642u);r4=p;}
r1=LD(u32,4,(8u+r5),6845645u);
{u32 x=LD(u32,4,(4294967292u+r5),6845648u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845648u);}
{u32 t=5498800u,p=r4-4;ST(u32,4,p,6845657u,6845652u);r4=p;pc=t;goto out;}
L6874d9:steps+=3;
r0=LD(u32,4,(8u+r5),6845657u);
r4=r5;r5=LD(u32,4,r4,6845660u);r4+=4;
{pc=LD(u32,4,r4,6845661u);r4+=8;goto out;}
L6874e0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845664u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845667u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),6845668u),p=r4-4;ST(u32,4,p,x,6845668u);r4=p;}
r1=LD(u32,4,(8u+r5),6845671u);
{u32 x=LD(u32,4,(4294967292u+r5),6845674u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845674u);}
{u32 t=6845276u,p=r4-4;ST(u32,4,p,6845683u,6845678u);r4=p;pc=t;goto out;}
L6874f3:steps+=3;
r0=LD(u32,4,(8u+r5),6845683u);
r4=r5;r5=LD(u32,4,r4,6845686u);r4+=4;
{pc=LD(u32,4,r4,6845687u);r4+=8;goto out;}
L6874fa:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6845690u);r4=p;}
r0=7053989u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6845702u,6845697u);r4=p;pc=t;goto out;}
L687506:steps+=10;
ST(u32,4,(4294967280u+r5),r1,6845702u);
r6=LD(u32,4,(8u+r5),6845705u);
r7=LD(u32,4,(12u+r5),6845708u);
r3=LD(u32,4,(16u+r5),6845711u);
{u32 x=LD(u32,4,(4294967268u+r5),6845714u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6845714u);}
r1=r6;
ST(u32,4,(4294967264u+r5),r6,6845720u);
ST(u32,4,(4294967276u+r5),r7,6845723u);
ST(u32,4,(4294967272u+r5),r3,6845726u);
{u32 t=6842632u,p=r4-4;ST(u32,4,p,6845734u,6845729u);r4=p;pc=t;goto out;}
L687526:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6845734u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845734u);}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967268u+r5),1u,6845744u);
if(zf)goto L687594;
L687539:steps+=3;
r1=LD(u32,4,(4294967280u+r5),6845753u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,6845759u);
L687542:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845764u);r4=p;}
r1=r6;
{u32 t=6843804u,p=r4-4;ST(u32,4,p,6845772u,6845767u);r4=p;pc=t;goto out;}
L68754c:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845775u);r4=p;}
r1=r6;
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6845783u,6845778u);r4=p;pc=t;goto out;}
L687557:steps+=2;
r1=r0;
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6845790u,6845785u);r4=p;pc=t;goto out;}
L68755e:steps+=6;
r7=LD(u32,4,(20u+r6),6845790u);
r3=r0;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845798u);r4=p;}
r1=r6;
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6845806u,6845801u);r4=p;pc=t;goto out;}
L68756e:steps+=2;
r1=r0;
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6845813u,6845808u);r4=p;pc=t;goto out;}
L687575:steps+=7;
{u32 x=LD(u32,4,(4294967280u+r5),6845813u),p=r4-4;ST(u32,4,p,x,6845813u);r4=p;}
r1=(0u+r3+(r7<<1));
{u32 x=LD(u32,4,(4294967272u+r5),6845819u),p=r4-4;ST(u32,4,p,x,6845819u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6845822u),p=r4-4;ST(u32,4,p,x,6845822u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845826u);r4=p;}
{u32 t=6838914u,p=r4-4;ST(u32,4,p,6845832u,6845827u);r4=p;pc=t;goto out;}
L687588:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),6845835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L687594;
L687590:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6845762u;goto out_flags;}goto L687542;}
L687594:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6845844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845846u);r4=p;}
r1=r6;
{u32 t=6843804u,p=r4-4;ST(u32,4,p,6845854u,6845849u);r4=p;pc=t;goto out;}
L68759e:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6845861u,6845856u);r4=p;pc=t;goto out;}
L6875a5:steps+=1;
{pc=LD(u32,4,r4,6845861u);r4+=16;goto out;}
L6875a8:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845864u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845867u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6845868u),p=r4-4;ST(u32,4,p,x,6845868u);r4=p;}
r1=LD(u32,4,(8u+r5),6845871u);
{u32 x=LD(u32,4,(4294967292u+r5),6845874u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845874u);}
{u32 t=6845348u,p=r4-4;ST(u32,4,p,6845883u,6845878u);r4=p;pc=t;goto out;}
L6875bb:steps+=3;
r0=LD(u32,4,(8u+r5),6845883u);
r4=r5;r5=LD(u32,4,r4,6845886u);r4+=4;
{pc=LD(u32,4,r4,6845887u);r4+=24;goto out;}
L6875c2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845890u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845893u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),6845894u),p=r4-4;ST(u32,4,p,x,6845894u);r4=p;}
r1=LD(u32,4,(8u+r5),6845897u);
{u32 x=LD(u32,4,(4294967292u+r5),6845900u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845900u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6845909u,6845904u);r4=p;pc=t;goto out;}
L6875d5:steps+=3;
r0=LD(u32,4,(8u+r5),6845909u);
r4=r5;r5=LD(u32,4,r4,6845912u);r4+=4;
{pc=LD(u32,4,r4,6845913u);r4+=8;goto out;}
L6875dc:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845916u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845919u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),6845920u),p=r4-4;ST(u32,4,p,x,6845920u);r4=p;}
r1=LD(u32,4,(8u+r5),6845923u);
{u32 x=LD(u32,4,(4294967292u+r5),6845926u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845926u);}
{u32 t=6845276u,p=r4-4;ST(u32,4,p,6845935u,6845930u);r4=p;pc=t;goto out;}
L6875ef:steps+=3;
r0=LD(u32,4,(8u+r5),6845935u);
r4=r5;r5=LD(u32,4,r4,6845938u);r4+=4;
{pc=LD(u32,4,r4,6845939u);r4+=8;goto out;}
L6875f6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845942u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845945u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),6845946u),p=r4-4;ST(u32,4,p,x,6845946u);r4=p;}
r1=LD(u32,4,(8u+r5),6845949u);
{u32 x=LD(u32,4,(4294967292u+r5),6845952u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6845952u);}
{u32 t=6845276u,p=r4-4;ST(u32,4,p,6845961u,6845956u);r4=p;pc=t;goto out;}
L687609:steps+=3;
r0=LD(u32,4,(8u+r5),6845961u);
r4=r5;r5=LD(u32,4,r4,6845964u);r4+=4;
{pc=LD(u32,4,r4,6845965u);r4+=8;goto out;}
L687610:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845969u);r4=p;}
r6=r1;
{u32 t=6927728u,p=r4-4;ST(u32,4,p,6845977u,6845972u);r4=p;pc=t;goto out;}
L687619:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68762f;
L68761f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845983u);r4=p;}
r1=(4u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6845992u,6845987u);r4=p;pc=t;goto out;}
L687628:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845992u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6845998u,6845993u);r4=p;pc=t;goto out;}
L68762e:steps+=1;
{u32 x=LD(u32,4,r4,6845998u);r4+=4;r1=x;}
L68762f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6845999u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687645;
L687635:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6846005u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L687640;
L68763b:steps+=2;
r0=LD(u32,4,(8u+r6),6846011u);
goto L68764a;
L687640:steps+=2;
r0=(8u+r6);
goto L68764a;
L687645:steps+=1;
r0=7232760u;
L68764a:steps+=3;
{u32 x=LD(u32,4,r4,6846026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6846027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6846028u);r4+=4;goto out;}
L68764d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6846029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6846030u);r4=p;}
r6=r1;
{u32 t=6927991u,p=r4-4;ST(u32,4,p,6846038u,6846033u);r4=p;pc=t;goto out;}
L687656:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68766c;
L68765c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6846044u);r4=p;}
r1=(32u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6846053u,6846048u);r4=p;pc=t;goto out;}
L687665:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6846053u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6846059u,6846054u);r4=p;pc=t;goto out;}
L68766b:steps+=1;
{u32 x=LD(u32,4,r4,6846059u);r4+=4;r1=x;}
L68766c:steps+=2;
{u32 x=LD(u32,4,(52u+r6),6846060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687682;
L687672:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6846066u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68767d;
L687678:steps+=2;
r0=LD(u32,4,(36u+r6),6846072u);
goto L687687;
L68767d:steps+=2;
r0=(36u+r6);
goto L687687;
L687682:steps+=1;
r0=7232848u;
L687687:steps+=3;
{u32 x=LD(u32,4,r4,6846087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6846088u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6846089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68768a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6846090u:goto L68768a;
case 6846102u:goto L687696;
case 6846142u:goto L6876be;
case 6846147u:goto L6876c3;
case 6846164u:goto L6876d4;
case 6846171u:goto L6876db;
case 6846174u:goto L6876de;
case 6846186u:goto L6876ea;
case 6846193u:goto L6876f1;
case 6846198u:goto L6876f6;
case 6846205u:goto L6876fd;
case 6846219u:goto L68770b;
case 6846226u:goto L687712;
case 6846228u:goto L687714;
case 6846230u:goto L687716;
case 6846232u:goto L687718;
case 6846240u:goto L687720;
default:goto out_flags;}
L68768a:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846090u);r4=p;}
r0=7054027u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846102u,6846097u);r4=p;pc=t;goto out;}
L687696:steps+=9;
r0=LD(u32,4,(8u+r5),6846102u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846107u);
ST(u32,4,(4u+r6),r0,6846113u);
{u32 x=LD(u32,4,(4294967292u+r5),6846116u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846116u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846120u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7231880u,6846131u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846142u,6846137u);r4=p;pc=t;goto out;}
L6876be:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6846147u,6846142u);r4=p;pc=t;goto out;}
L6876c3:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6846153u);
ST(u32,4,(12u+r6),r2,6846156u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846164u,6846159u);r4=p;pc=t;goto out;}
L6876d4:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846171u,6846166u);r4=p;pc=t;goto out;}
L6876db:steps+=1;
{pc=LD(u32,4,r4,6846171u);r4+=8;goto out;}
L6876de:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846174u);r4=p;}
r0=7054077u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6846186u,6846181u);r4=p;pc=t;goto out;}
L6876ea:steps+=3;
r6=LD(u32,4,(8u+r5),6846186u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687718;
L6876f1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6846193u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L687718;
L6876f6:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6846198u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6846205u,6846200u);r4=p;pc=t;goto out;}
L6876fd:steps+=6;
{u32 x=LD(u32,4,r4,6846205u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6846208u);
{u32 x=LD(u32,4,(4294967292u+r5),6846211u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846211u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687714;
L68770b:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846219u);r4=p;}
{u32 t=6846090u,p=r4-4;ST(u32,4,p,6846226u,6846221u);r4=p;pc=t;goto out;}
L687712:steps+=1;
goto L687716;
L687714:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687716:steps+=1;
ST(u32,4,(0u+r6),r0,6846230u);
L687718:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6846232u);r4=p;}
{u32 x=LD(u32,4,r4,6846234u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6846240u,6846235u);r4=p;pc=t;goto out;}
L687720:steps+=1;
{pc=LD(u32,4,r4,6846240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687721(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6846241u:goto L687721;
case 6846253u:goto L68772d;
case 6846293u:goto L687755;
case 6846298u:goto L68775a;
case 6846315u:goto L68776b;
case 6846322u:goto L687772;
case 6846325u:goto L687775;
case 6846337u:goto L687781;
case 6846344u:goto L687788;
case 6846349u:goto L68778d;
case 6846356u:goto L687794;
case 6846370u:goto L6877a2;
case 6846377u:goto L6877a9;
case 6846379u:goto L6877ab;
case 6846381u:goto L6877ad;
case 6846383u:goto L6877af;
case 6846391u:goto L6877b7;
case 6846392u:goto L6877b8;
case 6846404u:goto L6877c4;
case 6846444u:goto L6877ec;
case 6846458u:goto L6877fa;
case 6846469u:goto L687805;
case 6846476u:goto L68780c;
case 6846479u:goto L68780f;
case 6846491u:goto L68781b;
case 6846498u:goto L687822;
case 6846503u:goto L687827;
case 6846510u:goto L68782e;
case 6846524u:goto L68783c;
case 6846531u:goto L687843;
case 6846533u:goto L687845;
case 6846535u:goto L687847;
case 6846537u:goto L687849;
case 6846545u:goto L687851;
case 6846546u:goto L687852;
case 6846558u:goto L68785e;
case 6846598u:goto L687886;
case 6846612u:goto L687894;
case 6846623u:goto L68789f;
case 6846630u:goto L6878a6;
case 6846633u:goto L6878a9;
case 6846645u:goto L6878b5;
case 6846652u:goto L6878bc;
case 6846657u:goto L6878c1;
case 6846664u:goto L6878c8;
case 6846678u:goto L6878d6;
case 6846685u:goto L6878dd;
case 6846687u:goto L6878df;
case 6846689u:goto L6878e1;
case 6846691u:goto L6878e3;
case 6846699u:goto L6878eb;
default:goto out_flags;}
L687721:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846241u);r4=p;}
r0=7054115u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846253u,6846248u);r4=p;pc=t;goto out;}
L68772d:steps+=9;
r0=LD(u32,4,(8u+r5),6846253u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846258u);
ST(u32,4,(4u+r6),r0,6846264u);
{u32 x=LD(u32,4,(4294967292u+r5),6846267u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846267u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846271u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7231916u,6846282u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846293u,6846288u);r4=p;pc=t;goto out;}
L687755:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6846298u,6846293u);r4=p;pc=t;goto out;}
L68775a:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6846304u);
ST(u32,4,(12u+r6),r2,6846307u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846315u,6846310u);r4=p;pc=t;goto out;}
L68776b:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846322u,6846317u);r4=p;pc=t;goto out;}
L687772:steps+=1;
{pc=LD(u32,4,r4,6846322u);r4+=8;goto out;}
L687775:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846325u);r4=p;}
r0=7054165u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6846337u,6846332u);r4=p;pc=t;goto out;}
L687781:steps+=3;
r6=LD(u32,4,(8u+r5),6846337u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6877af;
L687788:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6846344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6877af;
L68778d:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6846349u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6846356u,6846351u);r4=p;pc=t;goto out;}
L687794:steps+=6;
{u32 x=LD(u32,4,r4,6846356u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6846359u);
{u32 x=LD(u32,4,(4294967292u+r5),6846362u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846362u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6877ab;
L6877a2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846370u);r4=p;}
{u32 t=6846241u,p=r4-4;ST(u32,4,p,6846377u,6846372u);r4=p;pc=t;goto out;}
L6877a9:steps+=1;
goto L6877ad;
L6877ab:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6877ad:steps+=1;
ST(u32,4,(0u+r6),r0,6846381u);
L6877af:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6846383u);r4=p;}
{u32 x=LD(u32,4,r4,6846385u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6846391u,6846386u);r4=p;pc=t;goto out;}
L6877b7:steps+=1;
{pc=LD(u32,4,r4,6846391u);r4+=4;goto out;}
L6877b8:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846392u);r4=p;}
r0=7054203u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846404u,6846399u);r4=p;pc=t;goto out;}
L6877c4:steps+=9;
r0=LD(u32,4,(8u+r5),6846404u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846409u);
ST(u32,4,(4u+r6),r0,6846415u);
{u32 x=LD(u32,4,(4294967292u+r5),6846418u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846418u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846422u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7231956u,6846433u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846444u,6846439u);r4=p;pc=t;goto out;}
L6877ec:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846450u);r4=p;}
r1=r6;
{u32 t=6836138u,p=r4-4;ST(u32,4,p,6846458u,6846453u);r4=p;pc=t;goto out;}
L6877fa:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846469u,6846464u);r4=p;pc=t;goto out;}
L687805:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846476u,6846471u);r4=p;pc=t;goto out;}
L68780c:steps+=1;
{pc=LD(u32,4,r4,6846476u);r4+=8;goto out;}
L68780f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846479u);r4=p;}
r0=7054253u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6846491u,6846486u);r4=p;pc=t;goto out;}
L68781b:steps+=3;
r6=LD(u32,4,(8u+r5),6846491u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687849;
L687822:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6846498u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L687849;
L687827:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6846503u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6846510u,6846505u);r4=p;pc=t;goto out;}
L68782e:steps+=6;
{u32 x=LD(u32,4,r4,6846510u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6846513u);
{u32 x=LD(u32,4,(4294967292u+r5),6846516u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846516u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L687845;
L68783c:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846524u);r4=p;}
{u32 t=6846392u,p=r4-4;ST(u32,4,p,6846531u,6846526u);r4=p;pc=t;goto out;}
L687843:steps+=1;
goto L687847;
L687845:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687847:steps+=1;
ST(u32,4,(0u+r6),r0,6846535u);
L687849:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6846537u);r4=p;}
{u32 x=LD(u32,4,r4,6846539u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6846545u,6846540u);r4=p;pc=t;goto out;}
L687851:steps+=1;
{pc=LD(u32,4,r4,6846545u);r4+=4;goto out;}
L687852:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846546u);r4=p;}
r0=7054291u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846558u,6846553u);r4=p;pc=t;goto out;}
L68785e:steps+=9;
r0=LD(u32,4,(8u+r5),6846558u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846563u);
ST(u32,4,(4u+r6),r0,6846569u);
{u32 x=LD(u32,4,(4294967292u+r5),6846572u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846572u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846576u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232020u,6846587u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846598u,6846593u);r4=p;pc=t;goto out;}
L687886:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846604u);r4=p;}
r1=r6;
{u32 t=6836138u,p=r4-4;ST(u32,4,p,6846612u,6846607u);r4=p;pc=t;goto out;}
L687894:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846623u,6846618u);r4=p;pc=t;goto out;}
L68789f:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846630u,6846625u);r4=p;pc=t;goto out;}
L6878a6:steps+=1;
{pc=LD(u32,4,r4,6846630u);r4+=8;goto out;}
L6878a9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846633u);r4=p;}
r0=7054341u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6846645u,6846640u);r4=p;pc=t;goto out;}
L6878b5:steps+=3;
r6=LD(u32,4,(8u+r5),6846645u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6878e3;
L6878bc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6846652u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6878e3;
L6878c1:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6846657u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6846664u,6846659u);r4=p;pc=t;goto out;}
L6878c8:steps+=6;
{u32 x=LD(u32,4,r4,6846664u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6846667u);
{u32 x=LD(u32,4,(4294967292u+r5),6846670u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846670u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6878df;
L6878d6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6846678u);r4=p;}
{u32 t=6846546u,p=r4-4;ST(u32,4,p,6846685u,6846680u);r4=p;pc=t;goto out;}
L6878dd:steps+=1;
goto L6878e1;
L6878df:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6878e1:steps+=1;
ST(u32,4,(0u+r6),r0,6846689u);
L6878e3:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6846691u);r4=p;}
{u32 x=LD(u32,4,r4,6846693u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6846699u,6846694u);r4=p;pc=t;goto out;}
L6878eb:steps+=1;
{pc=LD(u32,4,r4,6846699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6878ec(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6846700u:goto L6878ec;
case 6846712u:goto L6878f8;
case 6846760u:goto L687928;
case 6846774u:goto L687936;
case 6846785u:goto L687941;
case 6846792u:goto L687948;
default:goto out_flags;}
L6878ec:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846700u);r4=p;}
r0=7054393u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846712u,6846707u);r4=p;pc=t;goto out;}
L6878f8:steps+=11;
r0=LD(u32,4,(8u+r5),6846712u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846717u);
ST(u32,4,(4u+r6),r0,6846723u);
{u32 x=LD(u32,4,(4294967292u+r5),6846726u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846726u);}
ST(u32,4,(0u+r6),7232084u,6846730u);
{u32 x=LD(u32,4,(8u+r6),6846736u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6846736u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846740u);r4=p;}
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),1u,6846751u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846760u,6846755u);r4=p;pc=t;goto out;}
L687928:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846766u);r4=p;}
r1=r6;
{u32 t=6836250u,p=r4-4;ST(u32,4,p,6846774u,6846769u);r4=p;pc=t;goto out;}
L687936:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846785u,6846780u);r4=p;pc=t;goto out;}
L687941:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846792u,6846787u);r4=p;pc=t;goto out;}
L687948:steps+=1;
{pc=LD(u32,4,r4,6846792u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68794b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6846795u:goto L68794b;
case 6846807u:goto L687957;
case 6846847u:goto L68797f;
case 6846852u:goto L687984;
case 6846869u:goto L687995;
case 6846876u:goto L68799c;
default:goto out_flags;}
L68794b:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846795u);r4=p;}
r0=7054444u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846807u,6846802u);r4=p;pc=t;goto out;}
L687957:steps+=9;
r0=LD(u32,4,(8u+r5),6846807u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846812u);
ST(u32,4,(4u+r6),r0,6846818u);
{u32 x=LD(u32,4,(4294967292u+r5),6846821u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846821u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846825u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232096u,6846836u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846847u,6846842u);r4=p;pc=t;goto out;}
L68797f:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6846852u,6846847u);r4=p;pc=t;goto out;}
L687984:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6846858u);
ST(u32,4,(12u+r6),r2,6846861u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846869u,6846864u);r4=p;pc=t;goto out;}
L687995:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846876u,6846871u);r4=p;pc=t;goto out;}
L68799c:steps+=1;
{pc=LD(u32,4,r4,6846876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68799f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6846879u:goto L68799f;
case 6846891u:goto L6879ab;
case 6846931u:goto L6879d3;
case 6846936u:goto L6879d8;
case 6846953u:goto L6879e9;
case 6846960u:goto L6879f0;
case 6846963u:goto L6879f3;
case 6846978u:goto L687a02;
case 6847018u:goto L687a2a;
case 6847036u:goto L687a3c;
case 6847043u:goto L687a43;
case 6847048u:goto L687a48;
case 6847076u:goto L687a64;
case 6847083u:goto L687a6b;
case 6847098u:goto L687a7a;
case 6847105u:goto L687a81;
default:goto out_flags;}
L68799f:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6846879u);r4=p;}
r0=7054495u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846891u,6846886u);r4=p;pc=t;goto out;}
L6879ab:steps+=9;
r0=LD(u32,4,(8u+r5),6846891u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6846896u);
ST(u32,4,(4u+r6),r0,6846902u);
{u32 x=LD(u32,4,(4294967292u+r5),6846905u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846905u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846909u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232148u,6846920u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6846931u,6846926u);r4=p;pc=t;goto out;}
L6879d3:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6846936u,6846931u);r4=p;pc=t;goto out;}
L6879d8:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6846942u);
ST(u32,4,(12u+r6),r2,6846945u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6846953u,6846948u);r4=p;pc=t;goto out;}
L6879e9:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6846960u,6846955u);r4=p;pc=t;goto out;}
L6879f0:steps+=1;
{pc=LD(u32,4,r4,6846960u);r4+=8;goto out;}
L6879f3:steps+=3;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,6846963u);r4=p;}
r0=7054557u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6846978u,6846973u);r4=p;pc=t;goto out;}
L687a02:steps+=9;
r0=LD(u32,4,(8u+r5),6846978u);
r6=r1;
ST(u32,4,(4294967152u+r5),r6,6846983u);
ST(u32,4,(4u+r6),r0,6846989u);
{u32 x=LD(u32,4,(4294967292u+r5),6846992u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6846992u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6846996u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232524u,6847007u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847018u,6847013u);r4=p;pc=t;goto out;}
L687a2a:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847024u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6847027u);
{u32 t=6839632u,p=r4-4;ST(u32,4,p,6847036u,6847031u);r4=p;pc=t;goto out;}
L687a3c:steps+=2;
{u32 x=LD(u16,2,(14u+r6),6847036u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L687a6b;
L687a43:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847048u,6847043u);r4=p;pc=t;goto out;}
L687a48:steps+=7;
ST(u32,4,(4294967156u+r5),r0,6847048u);
r0=(4294967156u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847060u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6847061u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6847063u);r4=p;}
ST(u32,4,(4294967160u+r5),r2,6847065u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6847076u,6847071u);r4=p;pc=t;goto out;}
L687a64:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),6847079u);
L687a6b:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6847089u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847098u,6847093u);r4=p;pc=t;goto out;}
L687a7a:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847105u,6847100u);r4=p;pc=t;goto out;}
L687a81:steps+=1;
{pc=LD(u32,4,r4,6847105u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687a84(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847108u:goto L687a84;
case 6847120u:goto L687a90;
case 6847160u:goto L687ab8;
case 6847165u:goto L687abd;
case 6847182u:goto L687ace;
case 6847189u:goto L687ad5;
default:goto out_flags;}
L687a84:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847108u);r4=p;}
r0=7054608u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847120u,6847115u);r4=p;pc=t;goto out;}
L687a90:steps+=9;
r0=LD(u32,4,(8u+r5),6847120u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847125u);
ST(u32,4,(4u+r6),r0,6847131u);
{u32 x=LD(u32,4,(4294967292u+r5),6847134u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847134u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847138u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232188u,6847149u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847160u,6847155u);r4=p;pc=t;goto out;}
L687ab8:steps+=1;
{u32 t=6895543u,p=r4-4;ST(u32,4,p,6847165u,6847160u);r4=p;pc=t;goto out;}
L687abd:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6847171u);
ST(u32,4,(12u+r6),r2,6847174u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847182u,6847177u);r4=p;pc=t;goto out;}
L687ace:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847189u,6847184u);r4=p;pc=t;goto out;}
L687ad5:steps+=1;
{pc=LD(u32,4,r4,6847189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687ad8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847192u:goto L687ad8;
case 6847204u:goto L687ae4;
case 6847244u:goto L687b0c;
case 6847255u:goto L687b17;
case 6847262u:goto L687b1e;
default:goto out_flags;}
L687ad8:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847192u);r4=p;}
r0=7054659u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847204u,6847199u);r4=p;pc=t;goto out;}
L687ae4:steps+=9;
r0=LD(u32,4,(8u+r5),6847204u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847209u);
ST(u32,4,(4u+r6),r0,6847215u);
{u32 x=LD(u32,4,(4294967292u+r5),6847218u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847218u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847222u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232208u,6847233u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847244u,6847239u);r4=p;pc=t;goto out;}
L687b0c:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847255u,6847250u);r4=p;pc=t;goto out;}
L687b17:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847262u,6847257u);r4=p;pc=t;goto out;}
L687b1e:steps+=1;
{pc=LD(u32,4,r4,6847262u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687b21(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847265u:goto L687b21;
case 6847277u:goto L687b2d;
case 6847317u:goto L687b55;
case 6847322u:goto L687b5a;
case 6847339u:goto L687b6b;
case 6847346u:goto L687b72;
default:goto out_flags;}
L687b21:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847265u);r4=p;}
r0=7054710u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847277u,6847272u);r4=p;pc=t;goto out;}
L687b2d:steps+=9;
r0=LD(u32,4,(8u+r5),6847277u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847282u);
ST(u32,4,(4u+r6),r0,6847288u);
{u32 x=LD(u32,4,(4294967292u+r5),6847291u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847291u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847295u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232228u,6847306u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847317u,6847312u);r4=p;pc=t;goto out;}
L687b55:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847322u,6847317u);r4=p;pc=t;goto out;}
L687b5a:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6847328u);
ST(u32,4,(12u+r6),r2,6847331u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847339u,6847334u);r4=p;pc=t;goto out;}
L687b6b:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847346u,6847341u);r4=p;pc=t;goto out;}
L687b72:steps+=1;
{pc=LD(u32,4,r4,6847346u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687b75(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847349u:goto L687b75;
case 6847361u:goto L687b81;
case 6847401u:goto L687ba9;
case 6847406u:goto L687bae;
case 6847423u:goto L687bbf;
case 6847430u:goto L687bc6;
default:goto out_flags;}
L687b75:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847349u);r4=p;}
r0=7054761u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847361u,6847356u);r4=p;pc=t;goto out;}
L687b81:steps+=9;
r0=LD(u32,4,(8u+r5),6847361u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847366u);
ST(u32,4,(4u+r6),r0,6847372u);
{u32 x=LD(u32,4,(4294967292u+r5),6847375u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847375u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847379u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232244u,6847390u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847401u,6847396u);r4=p;pc=t;goto out;}
L687ba9:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847406u,6847401u);r4=p;pc=t;goto out;}
L687bae:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6847412u);
ST(u32,4,(12u+r6),r2,6847415u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847423u,6847418u);r4=p;pc=t;goto out;}
L687bbf:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847430u,6847425u);r4=p;pc=t;goto out;}
L687bc6:steps+=1;
{pc=LD(u32,4,r4,6847430u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687bc9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847433u:goto L687bc9;
case 6847445u:goto L687bd5;
case 6847455u:goto L687bdf;
case 6847482u:goto L687bfa;
case 6847490u:goto L687c02;
case 6847504u:goto L687c10;
case 6847512u:goto L687c18;
case 6847523u:goto L687c23;
case 6847531u:goto L687c2b;
case 6847534u:goto L687c2e;
case 6847542u:goto L687c36;
case 6847551u:goto L687c3f;
default:goto out_flags;}
L687bc9:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6847433u);r4=p;}
r0=7054801u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6847445u,6847440u);r4=p;pc=t;goto out;}
L687bd5:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6847447u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847455u,6847450u);r4=p;pc=t;goto out;}
L687bdf:steps+=9;
r1=LD(u32,4,(8u+r5),6847455u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
ST(u32,4,(0u+r7),r0,6847463u);
ST(u32,4,(4u+r7),r2,6847465u);
ST(u32,4,(8u+r6),r3,6847468u);
ST(u32,4,(12u+r6),r3,6847471u);
ST(u32,4,(4294967292u+r5),r3,6847474u);
{u32 t=6845968u,p=r4-4;ST(u32,4,p,6847482u,6847477u);r4=p;pc=t;goto out;}
L687bfa:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6847482u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6847483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847484u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6847490u,6847485u);r4=p;pc=t;goto out;}
L687c02:steps+=4;
r1=LD(u32,4,(8u+r5),6847490u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6847496u);
{u32 t=6846029u,p=r4-4;ST(u32,4,p,6847504u,6847499u);r4=p;pc=t;goto out;}
L687c10:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6847504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6847505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847506u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6847512u,6847507u);r4=p;pc=t;goto out;}
L687c18:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6847515u);
{u32 t=6895563u,p=r4-4;ST(u32,4,p,6847523u,6847518u);r4=p;pc=t;goto out;}
L687c23:steps+=2;
ST(u32,4,(16u+r6),r0,6847523u);
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6847531u,6847526u);r4=p;pc=t;goto out;}
L687c2b:steps+=1;
{pc=LD(u32,4,r4,6847531u);r4+=8;goto out;}
L687c2e:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6847534u);
{u32 t=6836227u,p=r4-4;ST(u32,4,p,6847542u,6847537u);r4=p;pc=t;goto out;}
L687c36:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6847544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6847545u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6847551u,6847546u);r4=p;pc=t;goto out;}
L687c3f:steps+=1;
X->fpc=6847551u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847552u:goto L687c40;
case 6847564u:goto L687c4c;
case 6847604u:goto L687c74;
case 6847609u:goto L687c79;
case 6847626u:goto L687c8a;
case 6847633u:goto L687c91;
default:goto out_flags;}
L687c40:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847552u);r4=p;}
r0=7054839u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847564u,6847559u);r4=p;pc=t;goto out;}
L687c4c:steps+=9;
r0=LD(u32,4,(8u+r5),6847564u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847569u);
ST(u32,4,(4u+r6),r0,6847575u);
{u32 x=LD(u32,4,(4294967292u+r5),6847578u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847578u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847582u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232304u,6847593u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847604u,6847599u);r4=p;pc=t;goto out;}
L687c74:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847609u,6847604u);r4=p;pc=t;goto out;}
L687c79:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6847615u);
ST(u32,4,(12u+r6),r2,6847618u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847626u,6847621u);r4=p;pc=t;goto out;}
L687c8a:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847633u,6847628u);r4=p;pc=t;goto out;}
L687c91:steps+=1;
{pc=LD(u32,4,r4,6847633u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687c94(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847636u:goto L687c94;
case 6847648u:goto L687ca0;
case 6847688u:goto L687cc8;
case 6847693u:goto L687ccd;
case 6847710u:goto L687cde;
case 6847717u:goto L687ce5;
case 6847720u:goto L687ce8;
case 6847735u:goto L687cf7;
case 6847775u:goto L687d1f;
case 6847793u:goto L687d31;
case 6847800u:goto L687d38;
case 6847805u:goto L687d3d;
case 6847833u:goto L687d59;
case 6847840u:goto L687d60;
case 6847855u:goto L687d6f;
case 6847862u:goto L687d76;
default:goto out_flags;}
L687c94:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847636u);r4=p;}
r0=7054890u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847648u,6847643u);r4=p;pc=t;goto out;}
L687ca0:steps+=9;
r0=LD(u32,4,(8u+r5),6847648u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847653u);
ST(u32,4,(4u+r6),r0,6847659u);
{u32 x=LD(u32,4,(4294967292u+r5),6847662u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847662u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847666u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232356u,6847677u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847688u,6847683u);r4=p;pc=t;goto out;}
L687cc8:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847693u,6847688u);r4=p;pc=t;goto out;}
L687ccd:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6847699u);
ST(u32,4,(12u+r6),r2,6847702u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847710u,6847705u);r4=p;pc=t;goto out;}
L687cde:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847717u,6847712u);r4=p;pc=t;goto out;}
L687ce5:steps+=1;
{pc=LD(u32,4,r4,6847717u);r4+=8;goto out;}
L687ce8:steps+=3;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,6847720u);r4=p;}
r0=7054952u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847735u,6847730u);r4=p;pc=t;goto out;}
L687cf7:steps+=9;
r0=LD(u32,4,(8u+r5),6847735u);
r6=r1;
ST(u32,4,(4294967152u+r5),r6,6847740u);
ST(u32,4,(4u+r6),r0,6847746u);
{u32 x=LD(u32,4,(4294967292u+r5),6847749u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847749u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847753u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232552u,6847764u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847775u,6847770u);r4=p;pc=t;goto out;}
L687d1f:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847781u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6847784u);
{u32 t=6839850u,p=r4-4;ST(u32,4,p,6847793u,6847788u);r4=p;pc=t;goto out;}
L687d31:steps+=2;
{u32 x=LD(u16,2,(14u+r6),6847793u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L687d60;
L687d38:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6847805u,6847800u);r4=p;pc=t;goto out;}
L687d3d:steps+=7;
ST(u32,4,(4294967156u+r5),r0,6847805u);
r0=(4294967156u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6847818u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6847820u);r4=p;}
ST(u32,4,(4294967160u+r5),r2,6847822u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6847833u,6847828u);r4=p;pc=t;goto out;}
L687d59:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),6847836u);
L687d60:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6847846u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847855u,6847850u);r4=p;pc=t;goto out;}
L687d6f:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847862u,6847857u);r4=p;pc=t;goto out;}
L687d76:steps+=1;
{pc=LD(u32,4,r4,6847862u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687d79(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847865u:goto L687d79;
case 6847877u:goto L687d85;
case 6847917u:goto L687dad;
case 6847922u:goto L687db2;
case 6847939u:goto L687dc3;
case 6847946u:goto L687dca;
default:goto out_flags;}
L687d79:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847865u);r4=p;}
r0=7055003u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847877u,6847872u);r4=p;pc=t;goto out;}
L687d85:steps+=9;
r0=LD(u32,4,(8u+r5),6847877u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847882u);
ST(u32,4,(4u+r6),r0,6847888u);
{u32 x=LD(u32,4,(4294967292u+r5),6847891u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847891u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847895u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232396u,6847906u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6847917u,6847912u);r4=p;pc=t;goto out;}
L687dad:steps+=1;
{u32 t=6895543u,p=r4-4;ST(u32,4,p,6847922u,6847917u);r4=p;pc=t;goto out;}
L687db2:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6847928u);
ST(u32,4,(12u+r6),r2,6847931u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6847939u,6847934u);r4=p;pc=t;goto out;}
L687dc3:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6847946u,6847941u);r4=p;pc=t;goto out;}
L687dca:steps+=1;
{pc=LD(u32,4,r4,6847946u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687dcd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847949u:goto L687dcd;
case 6847961u:goto L687dd9;
case 6848001u:goto L687e01;
case 6848012u:goto L687e0c;
case 6848019u:goto L687e13;
default:goto out_flags;}
L687dcd:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6847949u);r4=p;}
r0=7055054u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6847961u,6847956u);r4=p;pc=t;goto out;}
L687dd9:steps+=9;
r0=LD(u32,4,(8u+r5),6847961u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6847966u);
ST(u32,4,(4u+r6),r0,6847972u);
{u32 x=LD(u32,4,(4294967292u+r5),6847975u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6847975u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6847979u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232416u,6847990u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6848001u,6847996u);r4=p;pc=t;goto out;}
L687e01:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6848012u,6848007u);r4=p;pc=t;goto out;}
L687e0c:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6848019u,6848014u);r4=p;pc=t;goto out;}
L687e13:steps+=1;
{pc=LD(u32,4,r4,6848019u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687e16(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848022u:goto L687e16;
case 6848034u:goto L687e22;
case 6848074u:goto L687e4a;
case 6848079u:goto L687e4f;
case 6848096u:goto L687e60;
case 6848103u:goto L687e67;
default:goto out_flags;}
L687e16:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6848022u);r4=p;}
r0=7055105u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6848034u,6848029u);r4=p;pc=t;goto out;}
L687e22:steps+=9;
r0=LD(u32,4,(8u+r5),6848034u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6848039u);
ST(u32,4,(4u+r6),r0,6848045u);
{u32 x=LD(u32,4,(4294967292u+r5),6848048u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848048u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6848052u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232436u,6848063u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6848074u,6848069u);r4=p;pc=t;goto out;}
L687e4a:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6848079u,6848074u);r4=p;pc=t;goto out;}
L687e4f:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6848085u);
ST(u32,4,(12u+r6),r2,6848088u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6848096u,6848091u);r4=p;pc=t;goto out;}
L687e60:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6848103u,6848098u);r4=p;pc=t;goto out;}
L687e67:steps+=1;
{pc=LD(u32,4,r4,6848103u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687e6a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848106u:goto L687e6a;
case 6848118u:goto L687e76;
case 6848158u:goto L687e9e;
case 6848163u:goto L687ea3;
case 6848180u:goto L687eb4;
case 6848187u:goto L687ebb;
default:goto out_flags;}
L687e6a:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6848106u);r4=p;}
r0=7055156u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6848118u,6848113u);r4=p;pc=t;goto out;}
L687e76:steps+=9;
r0=LD(u32,4,(8u+r5),6848118u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6848123u);
ST(u32,4,(4u+r6),r0,6848129u);
{u32 x=LD(u32,4,(4294967292u+r5),6848132u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848132u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6848136u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232452u,6848147u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6848158u,6848153u);r4=p;pc=t;goto out;}
L687e9e:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6848163u,6848158u);r4=p;pc=t;goto out;}
L687ea3:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6848169u);
ST(u32,4,(12u+r6),r2,6848172u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6848180u,6848175u);r4=p;pc=t;goto out;}
L687eb4:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6848187u,6848182u);r4=p;pc=t;goto out;}
L687ebb:steps+=1;
{pc=LD(u32,4,r4,6848187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687ebe(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848190u:goto L687ebe;
case 6848202u:goto L687eca;
case 6848212u:goto L687ed4;
case 6848239u:goto L687eef;
case 6848247u:goto L687ef7;
case 6848261u:goto L687f05;
case 6848269u:goto L687f0d;
case 6848280u:goto L687f18;
case 6848288u:goto L687f20;
case 6848291u:goto L687f23;
case 6848299u:goto L687f2b;
case 6848308u:goto L687f34;
default:goto out_flags;}
L687ebe:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6848190u);r4=p;}
r0=7055196u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6848202u,6848197u);r4=p;pc=t;goto out;}
L687eca:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6848204u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6848212u,6848207u);r4=p;pc=t;goto out;}
L687ed4:steps+=9;
r1=LD(u32,4,(8u+r5),6848212u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
ST(u32,4,(0u+r7),r0,6848220u);
ST(u32,4,(4u+r7),r2,6848222u);
ST(u32,4,(8u+r6),r3,6848225u);
ST(u32,4,(12u+r6),r3,6848228u);
ST(u32,4,(4294967292u+r5),r3,6848231u);
{u32 t=6845968u,p=r4-4;ST(u32,4,p,6848239u,6848234u);r4=p;pc=t;goto out;}
L687eef:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848241u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6848247u,6848242u);r4=p;pc=t;goto out;}
L687ef7:steps+=4;
r1=LD(u32,4,(8u+r5),6848247u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6848253u);
{u32 t=6846029u,p=r4-4;ST(u32,4,p,6848261u,6848256u);r4=p;pc=t;goto out;}
L687f05:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848263u);r4=p;}
{u32 t=6835984u,p=r4-4;ST(u32,4,p,6848269u,6848264u);r4=p;pc=t;goto out;}
L687f0d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6848272u);
{u32 t=6895563u,p=r4-4;ST(u32,4,p,6848280u,6848275u);r4=p;pc=t;goto out;}
L687f18:steps+=2;
ST(u32,4,(16u+r6),r0,6848280u);
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6848288u,6848283u);r4=p;pc=t;goto out;}
L687f20:steps+=1;
{pc=LD(u32,4,r4,6848288u);r4+=8;goto out;}
L687f23:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6848291u);
{u32 t=6836227u,p=r4-4;ST(u32,4,p,6848299u,6848294u);r4=p;pc=t;goto out;}
L687f2b:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848302u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6848308u,6848303u);r4=p;pc=t;goto out;}
L687f34:steps+=1;
X->fpc=6848308u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687f35(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848309u:goto L687f35;
case 6848321u:goto L687f41;
case 6848369u:goto L687f71;
case 6848383u:goto L687f7f;
case 6848394u:goto L687f8a;
case 6848401u:goto L687f91;
default:goto out_flags;}
L687f35:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6848309u);r4=p;}
r0=7055248u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6848321u,6848316u);r4=p;pc=t;goto out;}
L687f41:steps+=11;
r0=LD(u32,4,(8u+r5),6848321u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6848326u);
ST(u32,4,(4u+r6),r0,6848332u);
{u32 x=LD(u32,4,(4294967292u+r5),6848335u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848335u);}
ST(u32,4,(0u+r6),7232512u,6848339u);
{u32 x=LD(u32,4,(8u+r6),6848345u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6848345u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6848349u);r4=p;}
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),1u,6848360u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6848369u,6848364u);r4=p;pc=t;goto out;}
L687f71:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848375u);r4=p;}
r1=r6;
{u32 t=6836250u,p=r4-4;ST(u32,4,p,6848383u,6848378u);r4=p;pc=t;goto out;}
L687f7f:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6848394u,6848389u);r4=p;pc=t;goto out;}
L687f8a:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6848401u,6848396u);r4=p;pc=t;goto out;}
L687f91:steps+=1;
{pc=LD(u32,4,r4,6848401u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687f94(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848404u:goto L687f94;
case 6848416u:goto L687fa0;
case 6848462u:goto L687fce;
case 6848480u:goto L687fe0;
case 6848495u:goto L687fef;
case 6848502u:goto L687ff6;
default:goto out_flags;}
L687f94:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6848404u);r4=p;}
r0=7055310u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6848416u,6848411u);r4=p;pc=t;goto out;}
L687fa0:steps+=11;
r0=LD(u32,4,(8u+r5),6848416u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6848421u);
ST(u32,4,(4u+r6),r0,6848427u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6848430u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967292u+r5),6848433u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848433u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6848437u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232260u,6848448u);
ST(u8,1,(40u+r6),((r0>>0)&255u),6848454u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6848462u,6848457u);r4=p;pc=t;goto out;}
L687fce:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848468u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6848471u);
{u32 t=6840150u,p=r4-4;ST(u32,4,p,6848480u,6848475u);r4=p;pc=t;goto out;}
L687fe0:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6848486u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6848495u,6848490u);r4=p;pc=t;goto out;}
L687fef:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6848502u,6848497u);r4=p;pc=t;goto out;}
L687ff6:steps+=1;
{pc=LD(u32,4,r4,6848502u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f687ff9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848505u:goto L687ff9;
case 6848517u:goto L688005;
case 6848563u:goto L688033;
case 6848581u:goto L688045;
case 6848596u:goto L688054;
case 6848603u:goto L68805b;
default:goto out_flags;}
L687ff9:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6848505u);r4=p;}
r0=7055372u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6848517u,6848512u);r4=p;pc=t;goto out;}
L688005:steps+=11;
r0=LD(u32,4,(8u+r5),6848517u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6848522u);
ST(u32,4,(4u+r6),r0,6848528u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6848531u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967292u+r5),6848534u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848534u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6848538u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232468u,6848549u);
ST(u8,1,(40u+r6),((r0>>0)&255u),6848555u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6848563u,6848558u);r4=p;pc=t;goto out;}
L688033:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848569u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6848572u);
{u32 t=6840691u,p=r4-4;ST(u32,4,p,6848581u,6848576u);r4=p;pc=t;goto out;}
L688045:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6848587u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6848596u,6848591u);r4=p;pc=t;goto out;}
L688054:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6848603u,6848598u);r4=p;pc=t;goto out;}
L68805b:steps+=1;
{pc=LD(u32,4,r4,6848603u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68805e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848606u:goto L68805e;
case 6848618u:goto L68806a;
case 6848628u:goto L688074;
case 6848651u:goto L68808b;
case 6848660u:goto L688094;
case 6848666u:goto L68809a;
case 6848670u:goto L68809e;
case 6848674u:goto L6880a2;
case 6848683u:goto L6880ab;
case 6848689u:goto L6880b1;
case 6848702u:goto L6880be;
case 6848716u:goto L6880cc;
case 6848732u:goto L6880dc;
case 6848738u:goto L6880e2;
case 6848739u:goto L6880e3;
case 6848751u:goto L6880ef;
case 6848758u:goto L6880f6;
default:goto out_flags;}
L68805e:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6848606u);r4=p;}
r0=7055420u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6848618u,6848613u);r4=p;pc=t;goto out;}
L68806a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6848618u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6848628u,6848623u);r4=p;pc=t;goto out;}
L688074:steps+=5;
r6=LD(u32,4,(7782280u),6848628u);
{u32 x=LD(u32,4,(4294967292u+r5),6848634u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848634u);}
r1=7781736u;
ST(u32,4,(4294967280u+r5),r6,6848643u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6848651u,6848646u);r4=p;pc=t;goto out;}
L68808b:steps+=3;
r1=LD(u32,4,(8u+r5),6848651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848654u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6848660u,6848655u);r4=p;pc=t;goto out;}
L688094:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6880e3;
L68809a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6880a2;
L68809e:steps+=2;
r7=r6;
goto L6880e3;
L6880a2:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848677u);r4=p;}
{u32 t=6846479u,p=r4-4;ST(u32,4,p,6848683u,6848678u);r4=p;pc=t;goto out;}
L6880ab:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6848686u);r4+=4;r1=x;}
if(!zf)goto L6880cc;
L6880b1:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6848689u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6848702u,6848697u);r4=p;pc=t;goto out;}
L6880be:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6848702u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848710u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6848716u,6848711u);r4=p;pc=t;goto out;}
L6880cc:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6848716u);
r1=r7;
ST(u32,4,(7782280u),r7,6848721u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6848732u,6848727u);r4=p;pc=t;goto out;}
L6880dc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848732u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6848738u,6848733u);r4=p;pc=t;goto out;}
L6880e2:steps+=1;
{u32 x=LD(u32,4,r4,6848738u);r4+=4;r1=x;}
L6880e3:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6848739u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848739u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6848751u,6848746u);r4=p;pc=t;goto out;}
L6880ef:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6848758u,6848753u);r4=p;pc=t;goto out;}
L6880f6:steps+=1;
{pc=LD(u32,4,r4,6848758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6880f7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848759u:goto L6880f7;
case 6848771u:goto L688103;
case 6848781u:goto L68810d;
case 6848804u:goto L688124;
case 6848813u:goto L68812d;
case 6848819u:goto L688133;
case 6848823u:goto L688137;
case 6848827u:goto L68813b;
case 6848836u:goto L688144;
case 6848842u:goto L68814a;
case 6848855u:goto L688157;
case 6848869u:goto L688165;
case 6848885u:goto L688175;
case 6848891u:goto L68817b;
case 6848892u:goto L68817c;
case 6848904u:goto L688188;
case 6848911u:goto L68818f;
default:goto out_flags;}
L6880f7:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6848759u);r4=p;}
r0=7055455u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6848771u,6848766u);r4=p;pc=t;goto out;}
L688103:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6848771u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6848781u,6848776u);r4=p;pc=t;goto out;}
L68810d:steps+=5;
r6=LD(u32,4,(7782284u),6848781u);
{u32 x=LD(u32,4,(4294967292u+r5),6848787u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848787u);}
r1=7781748u;
ST(u32,4,(4294967280u+r5),r6,6848796u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6848804u,6848799u);r4=p;pc=t;goto out;}
L688124:steps+=3;
r1=LD(u32,4,(8u+r5),6848804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848807u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6848813u,6848808u);r4=p;pc=t;goto out;}
L68812d:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68817c;
L688133:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68813b;
L688137:steps+=2;
r7=r6;
goto L68817c;
L68813b:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848830u);r4=p;}
{u32 t=6846633u,p=r4-4;ST(u32,4,p,6848836u,6848831u);r4=p;pc=t;goto out;}
L688144:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6848839u);r4+=4;r1=x;}
if(!zf)goto L688165;
L68814a:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6848842u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6848855u,6848850u);r4=p;pc=t;goto out;}
L688157:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6848855u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848863u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6848869u,6848864u);r4=p;pc=t;goto out;}
L688165:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6848869u);
r1=r7;
ST(u32,4,(7782284u),r7,6848874u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6848885u,6848880u);r4=p;pc=t;goto out;}
L688175:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848885u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6848891u,6848886u);r4=p;pc=t;goto out;}
L68817b:steps+=1;
{u32 x=LD(u32,4,r4,6848891u);r4+=4;r1=x;}
L68817c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6848892u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848892u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6848904u,6848899u);r4=p;pc=t;goto out;}
L688188:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6848911u,6848906u);r4=p;pc=t;goto out;}
L68818f:steps+=1;
{pc=LD(u32,4,r4,6848911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848912u:goto L688190;
case 6848924u:goto L68819c;
case 6848934u:goto L6881a6;
case 6848957u:goto L6881bd;
case 6848966u:goto L6881c6;
case 6848972u:goto L6881cc;
case 6848976u:goto L6881d0;
case 6848980u:goto L6881d4;
case 6848989u:goto L6881dd;
case 6848995u:goto L6881e3;
case 6849008u:goto L6881f0;
case 6849022u:goto L6881fe;
case 6849038u:goto L68820e;
case 6849044u:goto L688214;
case 6849045u:goto L688215;
case 6849057u:goto L688221;
case 6849064u:goto L688228;
default:goto out_flags;}
L688190:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6848912u);r4=p;}
r0=7055490u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6848924u,6848919u);r4=p;pc=t;goto out;}
L68819c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6848924u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6848934u,6848929u);r4=p;pc=t;goto out;}
L6881a6:steps+=5;
r6=LD(u32,4,(7782288u),6848934u);
{u32 x=LD(u32,4,(4294967292u+r5),6848940u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6848940u);}
r1=7781740u;
ST(u32,4,(4294967280u+r5),r6,6848949u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6848957u,6848952u);r4=p;pc=t;goto out;}
L6881bd:steps+=3;
r1=LD(u32,4,(8u+r5),6848957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848960u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6848966u,6848961u);r4=p;pc=t;goto out;}
L6881c6:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688215;
L6881cc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6881d4;
L6881d0:steps+=2;
r7=r6;
goto L688215;
L6881d4:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848983u);r4=p;}
{u32 t=6846174u,p=r4-4;ST(u32,4,p,6848989u,6848984u);r4=p;pc=t;goto out;}
L6881dd:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6848992u);r4+=4;r1=x;}
if(!zf)goto L6881fe;
L6881e3:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6848995u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6849008u,6849003u);r4=p;pc=t;goto out;}
L6881f0:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6849008u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849016u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6849022u,6849017u);r4=p;pc=t;goto out;}
L6881fe:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6849022u);
r1=r7;
ST(u32,4,(7782288u),r7,6849027u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6849038u,6849033u);r4=p;pc=t;goto out;}
L68820e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6849038u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6849044u,6849039u);r4=p;pc=t;goto out;}
L688214:steps+=1;
{u32 x=LD(u32,4,r4,6849044u);r4+=4;r1=x;}
L688215:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6849045u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849045u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6849057u,6849052u);r4=p;pc=t;goto out;}
L688221:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849064u,6849059u);r4=p;pc=t;goto out;}
L688228:steps+=1;
{pc=LD(u32,4,r4,6849064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688229(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849065u:goto L688229;
case 6849077u:goto L688235;
case 6849087u:goto L68823f;
case 6849110u:goto L688256;
case 6849119u:goto L68825f;
case 6849125u:goto L688265;
case 6849129u:goto L688269;
case 6849133u:goto L68826d;
case 6849142u:goto L688276;
case 6849148u:goto L68827c;
case 6849161u:goto L688289;
case 6849175u:goto L688297;
case 6849191u:goto L6882a7;
case 6849197u:goto L6882ad;
case 6849198u:goto L6882ae;
case 6849210u:goto L6882ba;
case 6849217u:goto L6882c1;
default:goto out_flags;}
L688229:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6849065u);r4=p;}
r0=7055525u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849077u,6849072u);r4=p;pc=t;goto out;}
L688235:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849077u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6849087u,6849082u);r4=p;pc=t;goto out;}
L68823f:steps+=5;
r6=LD(u32,4,(7782292u),6849087u);
{u32 x=LD(u32,4,(4294967292u+r5),6849093u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849093u);}
r1=7781732u;
ST(u32,4,(4294967280u+r5),r6,6849102u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6849110u,6849105u);r4=p;pc=t;goto out;}
L688256:steps+=3;
r1=LD(u32,4,(8u+r5),6849110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849113u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6849119u,6849114u);r4=p;pc=t;goto out;}
L68825f:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6882ae;
L688265:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68826d;
L688269:steps+=2;
r7=r6;
goto L6882ae;
L68826d:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849136u);r4=p;}
{u32 t=6846325u,p=r4-4;ST(u32,4,p,6849142u,6849137u);r4=p;pc=t;goto out;}
L688276:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6849145u);r4+=4;r1=x;}
if(!zf)goto L688297;
L68827c:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6849148u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6849161u,6849156u);r4=p;pc=t;goto out;}
L688289:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6849161u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849169u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6849175u,6849170u);r4=p;pc=t;goto out;}
L688297:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6849175u);
r1=r7;
ST(u32,4,(7782292u),r7,6849180u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6849191u,6849186u);r4=p;pc=t;goto out;}
L6882a7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6849191u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6849197u,6849192u);r4=p;pc=t;goto out;}
L6882ad:steps+=1;
{u32 x=LD(u32,4,r4,6849197u);r4+=4;r1=x;}
L6882ae:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6849198u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849198u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6849210u,6849205u);r4=p;pc=t;goto out;}
L6882ba:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849217u,6849212u);r4=p;pc=t;goto out;}
L6882c1:steps+=1;
{pc=LD(u32,4,r4,6849217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6882c2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849218u:goto L6882c2;
case 6849230u:goto L6882ce;
case 6849237u:goto L6882d5;
case 6849242u:goto L6882da;
case 6849249u:goto L6882e1;
case 6849263u:goto L6882ef;
case 6849270u:goto L6882f6;
case 6849272u:goto L6882f8;
case 6849274u:goto L6882fa;
case 6849276u:goto L6882fc;
case 6849284u:goto L688304;
default:goto out_flags;}
L6882c2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849218u);r4=p;}
r0=7055562u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849230u,6849225u);r4=p;pc=t;goto out;}
L6882ce:steps+=3;
r6=LD(u32,4,(8u+r5),6849230u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6882fc;
L6882d5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6882fc;
L6882da:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6849242u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849249u,6849244u);r4=p;pc=t;goto out;}
L6882e1:steps+=6;
{u32 x=LD(u32,4,r4,6849249u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849252u);
{u32 x=LD(u32,4,(4294967292u+r5),6849255u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6882f8;
L6882ef:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849263u);r4=p;}
{u32 t=6846700u,p=r4-4;ST(u32,4,p,6849270u,6849265u);r4=p;pc=t;goto out;}
L6882f6:steps+=1;
goto L6882fa;
L6882f8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6882fa:steps+=1;
ST(u32,4,(0u+r6),r0,6849274u);
L6882fc:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6849276u);r4=p;}
{u32 x=LD(u32,4,r4,6849278u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849284u,6849279u);r4=p;pc=t;goto out;}
L688304:steps+=1;
{pc=LD(u32,4,r4,6849284u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688305(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849285u:goto L688305;
case 6849297u:goto L688311;
case 6849304u:goto L688318;
case 6849309u:goto L68831d;
case 6849316u:goto L688324;
case 6849330u:goto L688332;
case 6849337u:goto L688339;
case 6849339u:goto L68833b;
case 6849341u:goto L68833d;
case 6849343u:goto L68833f;
case 6849351u:goto L688347;
default:goto out_flags;}
L688305:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849285u);r4=p;}
r0=7055599u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849297u,6849292u);r4=p;pc=t;goto out;}
L688311:steps+=3;
r6=LD(u32,4,(8u+r5),6849297u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68833f;
L688318:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849304u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68833f;
L68831d:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6849309u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849316u,6849311u);r4=p;pc=t;goto out;}
L688324:steps+=6;
{u32 x=LD(u32,4,r4,6849316u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849319u);
{u32 x=LD(u32,4,(4294967292u+r5),6849322u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849322u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68833b;
L688332:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849330u);r4=p;}
{u32 t=6846795u,p=r4-4;ST(u32,4,p,6849337u,6849332u);r4=p;pc=t;goto out;}
L688339:steps+=1;
goto L68833d;
L68833b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68833d:steps+=1;
ST(u32,4,(0u+r6),r0,6849341u);
L68833f:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6849343u);r4=p;}
{u32 x=LD(u32,4,r4,6849345u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849351u,6849346u);r4=p;pc=t;goto out;}
L688347:steps+=1;
{pc=LD(u32,4,r4,6849351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688348(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849352u:goto L688348;
case 6849364u:goto L688354;
case 6849371u:goto L68835b;
case 6849376u:goto L688360;
case 6849383u:goto L688367;
case 6849397u:goto L688375;
case 6849404u:goto L68837c;
case 6849406u:goto L68837e;
case 6849408u:goto L688380;
case 6849410u:goto L688382;
case 6849418u:goto L68838a;
case 6849419u:goto L68838b;
case 6849431u:goto L688397;
case 6849438u:goto L68839e;
case 6849443u:goto L6883a3;
case 6849450u:goto L6883aa;
case 6849464u:goto L6883b8;
case 6849471u:goto L6883bf;
case 6849473u:goto L6883c1;
case 6849475u:goto L6883c3;
case 6849477u:goto L6883c5;
case 6849485u:goto L6883cd;
default:goto out_flags;}
L688348:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849352u);r4=p;}
r0=7055636u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849364u,6849359u);r4=p;pc=t;goto out;}
L688354:steps+=3;
r6=LD(u32,4,(8u+r5),6849364u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688382;
L68835b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688382;
L688360:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6849376u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849383u,6849378u);r4=p;pc=t;goto out;}
L688367:steps+=6;
{u32 x=LD(u32,4,r4,6849383u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849386u);
{u32 x=LD(u32,4,(4294967292u+r5),6849389u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849389u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68837e;
L688375:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849397u);r4=p;}
{u32 t=6846879u,p=r4-4;ST(u32,4,p,6849404u,6849399u);r4=p;pc=t;goto out;}
L68837c:steps+=1;
goto L688380;
L68837e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688380:steps+=1;
ST(u32,4,(0u+r6),r0,6849408u);
L688382:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6849410u);r4=p;}
{u32 x=LD(u32,4,r4,6849412u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849418u,6849413u);r4=p;pc=t;goto out;}
L68838a:steps+=1;
{pc=LD(u32,4,r4,6849418u);r4+=4;goto out;}
L68838b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849419u);r4=p;}
r0=7055673u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849431u,6849426u);r4=p;pc=t;goto out;}
L688397:steps+=3;
r6=LD(u32,4,(8u+r5),6849431u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6883c5;
L68839e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849438u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6883c5;
L6883a3:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6849443u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849450u,6849445u);r4=p;pc=t;goto out;}
L6883aa:steps+=6;
{u32 x=LD(u32,4,r4,6849450u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849453u);
{u32 x=LD(u32,4,(4294967292u+r5),6849456u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849456u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6883c1;
L6883b8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849464u);r4=p;}
{u32 t=6846963u,p=r4-4;ST(u32,4,p,6849471u,6849466u);r4=p;pc=t;goto out;}
L6883bf:steps+=1;
goto L6883c3;
L6883c1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6883c3:steps+=1;
ST(u32,4,(0u+r6),r0,6849475u);
L6883c5:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6849477u);r4=p;}
{u32 x=LD(u32,4,r4,6849479u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849485u,6849480u);r4=p;pc=t;goto out;}
L6883cd:steps+=1;
{pc=LD(u32,4,r4,6849485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6883ce(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849486u:goto L6883ce;
case 6849498u:goto L6883da;
case 6849505u:goto L6883e1;
case 6849510u:goto L6883e6;
case 6849517u:goto L6883ed;
case 6849531u:goto L6883fb;
case 6849538u:goto L688402;
case 6849540u:goto L688404;
case 6849542u:goto L688406;
case 6849544u:goto L688408;
case 6849552u:goto L688410;
default:goto out_flags;}
L6883ce:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849486u);r4=p;}
r0=7055710u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849498u,6849493u);r4=p;pc=t;goto out;}
L6883da:steps+=3;
r6=LD(u32,4,(8u+r5),6849498u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688408;
L6883e1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849505u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688408;
L6883e6:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6849510u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849517u,6849512u);r4=p;pc=t;goto out;}
L6883ed:steps+=6;
{u32 x=LD(u32,4,r4,6849517u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849520u);
{u32 x=LD(u32,4,(4294967292u+r5),6849523u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849523u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688404;
L6883fb:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849531u);r4=p;}
{u32 t=6847108u,p=r4-4;ST(u32,4,p,6849538u,6849533u);r4=p;pc=t;goto out;}
L688402:steps+=1;
goto L688406;
L688404:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688406:steps+=1;
ST(u32,4,(0u+r6),r0,6849542u);
L688408:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849552u,6849547u);r4=p;pc=t;goto out;}
L688410:steps+=1;
{pc=LD(u32,4,r4,6849552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688411(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849553u:goto L688411;
case 6849565u:goto L68841d;
case 6849572u:goto L688424;
case 6849577u:goto L688429;
case 6849584u:goto L688430;
case 6849598u:goto L68843e;
case 6849605u:goto L688445;
case 6849607u:goto L688447;
case 6849609u:goto L688449;
case 6849611u:goto L68844b;
case 6849619u:goto L688453;
default:goto out_flags;}
L688411:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849553u);r4=p;}
r0=7055747u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849565u,6849560u);r4=p;pc=t;goto out;}
L68841d:steps+=3;
r6=LD(u32,4,(8u+r5),6849565u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68844b;
L688424:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849572u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68844b;
L688429:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6849577u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849584u,6849579u);r4=p;pc=t;goto out;}
L688430:steps+=6;
{u32 x=LD(u32,4,r4,6849584u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849587u);
{u32 x=LD(u32,4,(4294967292u+r5),6849590u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849590u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688447;
L68843e:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849598u);r4=p;}
{u32 t=6847192u,p=r4-4;ST(u32,4,p,6849605u,6849600u);r4=p;pc=t;goto out;}
L688445:steps+=1;
goto L688449;
L688447:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688449:steps+=1;
ST(u32,4,(0u+r6),r0,6849609u);
L68844b:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6849611u);r4=p;}
{u32 x=LD(u32,4,r4,6849613u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849619u,6849614u);r4=p;pc=t;goto out;}
L688453:steps+=1;
{pc=LD(u32,4,r4,6849619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688454(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849620u:goto L688454;
case 6849632u:goto L688460;
case 6849639u:goto L688467;
case 6849644u:goto L68846c;
case 6849651u:goto L688473;
case 6849665u:goto L688481;
case 6849672u:goto L688488;
case 6849674u:goto L68848a;
case 6849676u:goto L68848c;
case 6849678u:goto L68848e;
case 6849686u:goto L688496;
default:goto out_flags;}
L688454:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849620u);r4=p;}
r0=7055784u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849632u,6849627u);r4=p;pc=t;goto out;}
L688460:steps+=3;
r6=LD(u32,4,(8u+r5),6849632u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68848e;
L688467:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68848e;
L68846c:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6849644u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849651u,6849646u);r4=p;pc=t;goto out;}
L688473:steps+=6;
{u32 x=LD(u32,4,r4,6849651u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849654u);
{u32 x=LD(u32,4,(4294967292u+r5),6849657u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849657u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68848a;
L688481:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849665u);r4=p;}
{u32 t=6847265u,p=r4-4;ST(u32,4,p,6849672u,6849667u);r4=p;pc=t;goto out;}
L688488:steps+=1;
goto L68848c;
L68848a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68848c:steps+=1;
ST(u32,4,(0u+r6),r0,6849676u);
L68848e:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6849678u);r4=p;}
{u32 x=LD(u32,4,r4,6849680u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849686u,6849681u);r4=p;pc=t;goto out;}
L688496:steps+=1;
{pc=LD(u32,4,r4,6849686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688497(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849687u:goto L688497;
case 6849699u:goto L6884a3;
case 6849706u:goto L6884aa;
case 6849711u:goto L6884af;
case 6849718u:goto L6884b6;
case 6849732u:goto L6884c4;
case 6849739u:goto L6884cb;
case 6849741u:goto L6884cd;
case 6849743u:goto L6884cf;
case 6849745u:goto L6884d1;
case 6849753u:goto L6884d9;
default:goto out_flags;}
L688497:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849687u);r4=p;}
r0=7055821u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849699u,6849694u);r4=p;pc=t;goto out;}
L6884a3:steps+=3;
r6=LD(u32,4,(8u+r5),6849699u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6884d1;
L6884aa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6849706u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6884d1;
L6884af:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6849711u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6849718u,6849713u);r4=p;pc=t;goto out;}
L6884b6:steps+=6;
{u32 x=LD(u32,4,r4,6849718u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6849721u);
{u32 x=LD(u32,4,(4294967292u+r5),6849724u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849724u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6884cd;
L6884c4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849732u);r4=p;}
{u32 t=6847349u,p=r4-4;ST(u32,4,p,6849739u,6849734u);r4=p;pc=t;goto out;}
L6884cb:steps+=1;
goto L6884cf;
L6884cd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6884cf:steps+=1;
ST(u32,4,(0u+r6),r0,6849743u);
L6884d1:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6849745u);r4=p;}
{u32 x=LD(u32,4,r4,6849747u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849753u,6849748u);r4=p;pc=t;goto out;}
L6884d9:steps+=1;
{pc=LD(u32,4,r4,6849753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6884da(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849754u:goto L6884da;
case 6849766u:goto L6884e6;
case 6849795u:goto L688503;
case 6849802u:goto L68850a;
case 6849805u:goto L68850d;
case 6849849u:goto L688539;
default:goto out_flags;}
L6884da:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6849754u);r4=p;}
r0=7055856u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6849766u,6849761u);r4=p;pc=t;goto out;}
L6884e6:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6849768u);
r0=LD(u32,4,(12u+r5),6849771u);
ST(u32,4,(4u+r6),r0,6849774u);
{u32 x=LD(u32,4,(8u+r5),6849777u),p=r4-4;ST(u32,4,p,x,6849777u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6849780u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6849780u);}
ST(u32,4,(0u+r6),7232988u,6849784u);
{u32 t=6847433u,p=r4-4;ST(u32,4,p,6849795u,6849790u);r4=p;pc=t;goto out;}
L688503:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6849802u,6849797u);r4=p;pc=t;goto out;}
L68850a:steps+=1;
{pc=LD(u32,4,r4,6849802u);r4+=12;goto out;}
L68850d:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6849805u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6849809u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),6849810u),p=r4-4;ST(u32,4,p,x,6849810u);r4=p;}
r0=LD(u32,4,(0u+r1),6849813u);
{u32 x=LD(u32,4,(40u+r5),6849815u),p=r4-4;ST(u32,4,p,x,6849815u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),6849821u),p=r4-4;ST(u32,4,p,x,6849821u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6849829u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6849829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6849830u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6849830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6849831u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6849831u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6849837u),p=r4-4;ST(u32,4,p,x,6849837u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6849843u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6849843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6849844u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6849844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6849845u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6849845u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(24u+r0),6849846u),p=r4-4;ST(u32,4,p,6849849u,6849846u);r4=p;pc=t;goto out;}
L688539:steps+=5;
r0=LD(u32,4,(8u+r5),6849849u);
{u32 x=LD(u32,4,r4,6849852u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6849853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6849854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6849855u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688542(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849858u:goto L688542;
case 6849872u:goto L688550;
default:goto out_flags;}
L688542:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849858u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7232988u,6849861u);
{u32 t=6836227u,p=r4-4;ST(u32,4,p,6849872u,6849867u);r4=p;pc=t;goto out;}
L688550:steps+=3;
ST(u32,4,(0u+r6),7231196u,6849872u);
{u32 x=LD(u32,4,r4,6849878u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6849879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688558(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849880u:goto L688558;
case 6849888u:goto L688560;
case 6849895u:goto L688567;
case 6849901u:goto L68856d;
case 6849902u:goto L68856e;
case 6849908u:goto L688574;
case 6849961u:goto L6885a9;
case 6849983u:goto L6885bf;
case 6849987u:goto L6885c3;
case 6849997u:goto L6885cd;
case 6850010u:goto L6885da;
case 6850015u:goto L6885df;
case 6850021u:goto L6885e5;
case 6850033u:goto L6885f1;
case 6850046u:goto L6885fe;
case 6850051u:goto L688603;
case 6850055u:goto L688607;
case 6850065u:goto L688611;
case 6850077u:goto L68861d;
case 6850081u:goto L688621;
case 6850088u:goto L688628;
case 6850094u:goto L68862e;
case 6850103u:goto L688637;
case 6850113u:goto L688641;
case 6850117u:goto L688645;
case 6850121u:goto L688649;
case 6850127u:goto L68864f;
case 6850134u:goto L688656;
case 6850140u:goto L68865c;
case 6850147u:goto L688663;
case 6850161u:goto L688671;
case 6850168u:goto L688678;
case 6850184u:goto L688688;
case 6850185u:goto L688689;
case 6850194u:goto L688692;
case 6850204u:goto L68869c;
case 6850208u:goto L6886a0;
case 6850212u:goto L6886a4;
case 6850215u:goto L6886a7;
case 6850242u:goto L6886c2;
case 6850257u:goto L6886d1;
case 6850261u:goto L6886d5;
case 6850262u:goto L6886d6;
case 6850270u:goto L6886de;
case 6850276u:goto L6886e4;
case 6850281u:goto L6886e9;
case 6850286u:goto L6886ee;
case 6850293u:goto L6886f5;
case 6850296u:goto L6886f8;
case 6850311u:goto L688707;
case 6850313u:goto L688709;
case 6850335u:goto L68871f;
case 6850366u:goto L68873e;
case 6850376u:goto L688748;
case 6850382u:goto L68874e;
case 6850390u:goto L688756;
case 6850400u:goto L688760;
case 6850408u:goto L688768;
case 6850430u:goto L68877e;
case 6850437u:goto L688785;
case 6850440u:goto L688788;
case 6850445u:goto L68878d;
case 6850451u:goto L688793;
case 6850459u:goto L68879b;
case 6850469u:goto L6887a5;
case 6850477u:goto L6887ad;
case 6850496u:goto L6887c0;
case 6850503u:goto L6887c7;
case 6850506u:goto L6887ca;
case 6850524u:goto L6887dc;
case 6850557u:goto L6887fd;
case 6850571u:goto L68880b;
case 6850581u:goto L688815;
case 6850586u:goto L68881a;
case 6850595u:goto L688823;
case 6850600u:goto L688828;
case 6850605u:goto L68882d;
case 6850614u:goto L688836;
case 6850633u:goto L688849;
case 6850654u:goto L68885e;
case 6850661u:goto L688865;
case 6850669u:goto L68886d;
case 6850677u:goto L688875;
case 6850696u:goto L688888;
case 6850717u:goto L68889d;
case 6850724u:goto L6888a4;
case 6850732u:goto L6888ac;
case 6850740u:goto L6888b4;
default:goto out_flags;}
L688558:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849880u);r4=p;}
r6=r1;
{u32 t=6849858u,p=r4-4;ST(u32,4,p,6849888u,6849883u);r4=p;pc=t;goto out;}
L688560:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6849888u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68856e;
L688567:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849895u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6849901u,6849896u);r4=p;pc=t;goto out;}
L68856d:steps+=1;
{u32 x=LD(u32,4,r4,6849901u);r4+=4;r1=x;}
L68856e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6849904u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6849905u);r4+=8;goto out;}
L688574:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6849908u);r4=p;}
r5=r4;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6849914u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6849921u);
r0=LD(u32,4,(8u+r5),6849924u);
r1=LD(u32,4,(16u+r5),6849927u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6849930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849931u);r4=p;}
r6=LD(u32,4,(12u+r5),6849932u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6849935u);r4=p;}
r3=(20u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6849939u);r4=p;}
ST(u32,4,(4294967256u+r5),r1,6849940u);
r1=LD(u32,4,(28u+r5),6849943u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849946u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6849948u);r4=p;}
ST(u32,4,(4294967240u+r5),r1,6849950u);
ST(u32,4,(4294967244u+r5),r3,6849953u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6849961u,6849956u);r4=p;pc=t;goto out;}
L6885a9:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967256u+r5),6849964u),p=r4-4;ST(u32,4,p,x,6849964u);r4=p;}
r0=((r0>>0)&65535u);
r1=r6;
ST(u32,4,(4294967252u+r5),r0,6849972u);
r7=(4294967260u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6849983u,6849978u);r4=p;pc=t;goto out;}
L6885bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688611;
L6885c3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6849987u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6849988u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6849990u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6849997u,6849992u);r4=p;pc=t;goto out;}
L6885cd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6850010u,6850005u);r4=p;pc=t;goto out;}
L6885da:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6885e5;
L6885df:steps+=2;
ST(u8,1,(4294967260u+r5),43u,6850015u);
goto L688607;
L6885e5:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),6850021u),p=r4-4;ST(u32,4,p,x,6850021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850024u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6850026u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6850033u,6850028u);r4=p;pc=t;goto out;}
L6885f1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6850046u,6850041u);r4=p;pc=t;goto out;}
L6885fe:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688611;
L688603:steps+=1;
ST(u8,1,(4294967260u+r5),45u,6850051u);
L688607:steps+=3;
r1=r6;
r7=(4294967261u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6850065u,6850060u);r4=p;pc=t;goto out;}
L688611:steps+=4;
{u32 x=LD(u32,4,(4294967256u+r5),6850065u),p=r4-4;ST(u32,4,p,x,6850065u);r4=p;}
r1=r6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6850077u,6850072u);r4=p;pc=t;goto out;}
L68861d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688692;
L688621:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6850088u,6850083u);r4=p;pc=t;goto out;}
L688628:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967252u+r5),6850088u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688645;
L68862e:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6850103u,6850098u);r4=p;pc=t;goto out;}
L688637:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),6850103u),p=r4-4;ST(u32,4,p,x,6850103u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6850113u,6850108u);r4=p;pc=t;goto out;}
L688641:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6850081u;goto out_flags;}goto L688621;}
L688645:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688692;
L688649:steps+=3;
ST(u8,1,(0u+r7),48u,6850121u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L688692;
L68864f:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6850134u,6850129u);r4=p;pc=t;goto out;}
L688656:steps+=2;
{u32 x=LD(u16,2,(4294967252u+r5),6850134u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6886a0;
L68865c:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6850147u,6850142u);r4=p;pc=t;goto out;}
L688663:steps+=5;
r1=LD(u16,2,(4294967252u+r5),6850147u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6886a0;
L688671:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6850168u,6850163u);r4=p;pc=t;goto out;}
L688678:steps+=7;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967252u+r5),6850170u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),6850175u);
r0=(4294967291u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L688689;
L688688:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L688689:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6850194u,6850189u);r4=p;pc=t;goto out;}
L688692:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),6850194u),p=r4-4;ST(u32,4,p,x,6850194u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6850204u,6850199u);r4=p;pc=t;goto out;}
L68869c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6850127u;goto out_flags;}goto L68864f;}
L6886a0:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6886a7;
L6886a4:steps+=1;
r7=(4294967260u+r5);
L6886a7:steps+=11;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850218u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6850219u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850224u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850230u);r4=p;}
ST(u8,1,(0u+r7),0u,6850231u);
ST(u32,4,(4294967248u+r5),r3,6850234u);
{u32 t=6895095u,p=r4-4;ST(u32,4,p,6850242u,6850237u);r4=p;pc=t;goto out;}
L6886c2:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967256u+r5),6850245u),p=r4-4;ST(u32,4,p,x,6850245u);r4=p;}
r1=r6;
r7=r0;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6850257u,6850252u);r4=p;pc=t;goto out;}
L6886d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6886d6;
L6886d5:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6886d6:steps+=3;
r0=(4294967260u+r5);
{u32 x=LD(u32,4,(4294967236u+r5),6850265u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6886f5;
L6886de:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6850270u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6886f5;
L6886e4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),6850276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6886f5;
L6886e9:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6850281u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6886f5;
L6886ee:steps+=3;
r0=LD(u32,4,(4294967240u+r5),6850286u);
ST(u32,4,(0u+r0),r7,6850289u);
goto L6886f8;
L6886f5:steps+=1;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6886f8:steps+=7;
r1=LD(u32,4,(4294967292u+r5),6850296u);
{u32 x=LD(u32,4,r4,6850299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6850300u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6850305u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6850311u,6850306u);r4=p;pc=t;goto out;}
L688707:steps+=2;
r4=r5;r5=LD(u32,4,r4,6850311u);r4+=4;
{pc=LD(u32,4,r4,6850312u);r4+=4;goto out;}
L688709:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6850313u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850316u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6850317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6850318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850319u);r4=p;}
r7=r1;
r0=(20u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850325u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850326u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6850328u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6850335u,6850330u);r4=p;pc=t;goto out;}
L68871f:steps+=13;
r3=LD(u32,4,(44u+r5),6850335u);
r0=((r0>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,6850341u);
r0=(8u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850347u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,6850348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850350u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850355u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850360u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6850366u,6850361u);r4=p;pc=t;goto out;}
L68873e:steps+=4;
r6=LD(u32,4,(40u+r5),6850366u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6850372u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6850372u);}
if(!zf)goto L688785;
L688748:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6850376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688756;
L68874e:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6850390u,6850385u);r4=p;pc=t;goto out;}
L688756:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(22u+r5),6850390u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967292u+r5),6850394u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688785;
L688760:steps+=2;
r1=(12u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6850408u,6850403u);r4=p;pc=t;goto out;}
L688768:steps+=10;
r0=(4u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850411u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,6850412u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850414u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850419u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850424u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6850430u,6850425u);r4=p;pc=t;goto out;}
L68877e:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6850433u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6850433u);}
goto L688788;
L688785:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6850437u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6850437u);}
L688788:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6850440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6887c7;
L68878d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6850445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68879b;
L688793:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6850459u,6850454u);r4=p;pc=t;goto out;}
L68879b:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),6850459u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6850463u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6887c7;
L6887a5:steps+=2;
r1=(12u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6850477u,6850472u);r4=p;pc=t;goto out;}
L6887ad:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6850477u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,6850478u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850480u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850485u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850490u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6850496u,6850491u);r4=p;pc=t;goto out;}
L6887c0:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6850499u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6850499u);}
goto L6887ca;
L6887c7:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6850503u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6850503u);}
L6887ca:steps+=11;
r0=LD(u32,4,(8u+r5),6850506u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850514u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850515u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850516u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6850517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6850518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6850519u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6850520u);r4+=4;
{pc=LD(u32,4,r4,6850521u);r4+=44;goto out;}
L6887dc:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6850524u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850527u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6850528u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6850528u);}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850535u);r4=p;}
{u32 x=2035u,p=r4-4;ST(u32,4,p,x,6850536u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850541u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850546u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850551u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6850557u,6850552u);r4=p;pc=t;goto out;}
L6887fd:steps+=6;
r1=LD(u32,4,(40u+r5),6850557u);
{u32 x=LD(u32,4,(0u+r1),6850560u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6850560u);}
r0=LD(u32,4,(0u+r1),6850562u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688828;
L68880b:steps+=3;
r2=1900u;
{u32 x=LD(u32,4,(4294967292u+r5),6850576u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68881a;
L688815:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6850581u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6850581u);}
goto L688828;
L68881a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6850586u),y=(135u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L688828;
L688823:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6850598u);
L688828:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6850600u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688836;
L68882d:steps+=3;
r0=LD(u32,4,(44u+r5),6850605u);
r1=LD(u32,4,(4294967292u+r5),6850608u);
ST(u32,4,(20u+r0),r1,6850611u);
L688836:steps+=12;
r0=LD(u32,4,(8u+r5),6850614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6850617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850618u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850624u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850625u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850626u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6850627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6850628u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6850629u);r4+=4;
{pc=LD(u32,4,r4,6850630u);r4+=44;goto out;}
L688849:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6850633u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8u+r1),6850636u),p=r4-4;ST(u32,4,p,x,6850636u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850644u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850648u);r4=p;}
{u32 t=6843840u,p=r4-4;ST(u32,4,p,6850654u,6850649u);r4=p;pc=t;goto out;}
L68885e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68886d;
L688865:steps+=3;
r0=LD(u32,4,(40u+r5),6850661u);
{u32 x=LD(u32,4,(0u+r0),6850664u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6850664u);}
goto L688875;
L68886d:steps+=3;
r1=LD(u32,4,(44u+r5),6850669u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r1),r0,6850674u);
L688875:steps+=12;
r0=LD(u32,4,(8u+r5),6850677u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6850680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850681u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850687u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850688u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850689u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6850690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6850691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6850692u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6850693u);r4+=44;goto out;}
L688888:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6850696u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r1),6850699u),p=r4-4;ST(u32,4,p,x,6850699u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850707u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850711u);r4=p;}
{u32 t=6843840u,p=r4-4;ST(u32,4,p,6850717u,6850712u);r4=p;pc=t;goto out;}
L68889d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6888ac;
L6888a4:steps+=3;
r0=LD(u32,4,(40u+r5),6850724u);
{u32 x=LD(u32,4,(0u+r0),6850727u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6850727u);}
goto L6888b4;
L6888ac:steps+=3;
r1=LD(u32,4,(44u+r5),6850732u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r1),r0,6850737u);
L6888b4:steps+=12;
r0=LD(u32,4,(8u+r5),6850740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6850743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850744u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850750u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850750u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850751u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6850752u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6850752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6850753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6850754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6850755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6850756u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6888c7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850759u:goto L6888c7;
case 6850771u:goto L6888d3;
case 6850778u:goto L6888da;
case 6850783u:goto L6888df;
case 6850790u:goto L6888e6;
case 6850804u:goto L6888f4;
case 6850811u:goto L6888fb;
case 6850813u:goto L6888fd;
case 6850815u:goto L6888ff;
case 6850817u:goto L688901;
case 6850825u:goto L688909;
default:goto out_flags;}
L6888c7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850759u);r4=p;}
r0=7055893u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6850771u,6850766u);r4=p;pc=t;goto out;}
L6888d3:steps+=3;
r6=LD(u32,4,(8u+r5),6850771u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688901;
L6888da:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6850778u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688901;
L6888df:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6850783u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6850790u,6850785u);r4=p;pc=t;goto out;}
L6888e6:steps+=6;
{u32 x=LD(u32,4,r4,6850790u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6850793u);
{u32 x=LD(u32,4,(4294967292u+r5),6850796u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6850796u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6888fd;
L6888f4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850804u);r4=p;}
{u32 t=6847552u,p=r4-4;ST(u32,4,p,6850811u,6850806u);r4=p;pc=t;goto out;}
L6888fb:steps+=1;
goto L6888ff;
L6888fd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6888ff:steps+=1;
ST(u32,4,(0u+r6),r0,6850815u);
L688901:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6850817u);r4=p;}
{u32 x=LD(u32,4,r4,6850819u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6850825u,6850820u);r4=p;pc=t;goto out;}
L688909:steps+=1;
{pc=LD(u32,4,r4,6850825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68890a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850826u:goto L68890a;
case 6850838u:goto L688916;
case 6850845u:goto L68891d;
case 6850850u:goto L688922;
case 6850857u:goto L688929;
case 6850871u:goto L688937;
case 6850878u:goto L68893e;
case 6850880u:goto L688940;
case 6850882u:goto L688942;
case 6850884u:goto L688944;
case 6850892u:goto L68894c;
default:goto out_flags;}
L68890a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850826u);r4=p;}
r0=7055930u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6850838u,6850833u);r4=p;pc=t;goto out;}
L688916:steps+=3;
r6=LD(u32,4,(8u+r5),6850838u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688944;
L68891d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6850845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688944;
L688922:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6850850u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6850857u,6850852u);r4=p;pc=t;goto out;}
L688929:steps+=6;
{u32 x=LD(u32,4,r4,6850857u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6850860u);
{u32 x=LD(u32,4,(4294967292u+r5),6850863u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6850863u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688940;
L688937:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850871u);r4=p;}
{u32 t=6847636u,p=r4-4;ST(u32,4,p,6850878u,6850873u);r4=p;pc=t;goto out;}
L68893e:steps+=1;
goto L688942;
L688940:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688942:steps+=1;
ST(u32,4,(0u+r6),r0,6850882u);
L688944:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6850884u);r4=p;}
{u32 x=LD(u32,4,r4,6850886u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6850892u,6850887u);r4=p;pc=t;goto out;}
L68894c:steps+=1;
{pc=LD(u32,4,r4,6850892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68894d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850893u:goto L68894d;
case 6850905u:goto L688959;
case 6850912u:goto L688960;
case 6850917u:goto L688965;
case 6850924u:goto L68896c;
case 6850938u:goto L68897a;
case 6850945u:goto L688981;
case 6850947u:goto L688983;
case 6850949u:goto L688985;
case 6850951u:goto L688987;
case 6850959u:goto L68898f;
default:goto out_flags;}
L68894d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850893u);r4=p;}
r0=7055967u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6850905u,6850900u);r4=p;pc=t;goto out;}
L688959:steps+=3;
r6=LD(u32,4,(8u+r5),6850905u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688987;
L688960:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6850912u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688987;
L688965:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6850917u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6850924u,6850919u);r4=p;pc=t;goto out;}
L68896c:steps+=6;
{u32 x=LD(u32,4,r4,6850924u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6850927u);
{u32 x=LD(u32,4,(4294967292u+r5),6850930u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6850930u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688983;
L68897a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850938u);r4=p;}
{u32 t=6847720u,p=r4-4;ST(u32,4,p,6850945u,6850940u);r4=p;pc=t;goto out;}
L688981:steps+=1;
goto L688985;
L688983:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688985:steps+=1;
ST(u32,4,(0u+r6),r0,6850949u);
L688987:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6850951u);r4=p;}
{u32 x=LD(u32,4,r4,6850953u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6850959u,6850954u);r4=p;pc=t;goto out;}
L68898f:steps+=1;
{pc=LD(u32,4,r4,6850959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850960u:goto L688990;
case 6850972u:goto L68899c;
case 6850979u:goto L6889a3;
case 6850984u:goto L6889a8;
case 6850991u:goto L6889af;
case 6851005u:goto L6889bd;
case 6851012u:goto L6889c4;
case 6851014u:goto L6889c6;
case 6851016u:goto L6889c8;
case 6851018u:goto L6889ca;
case 6851026u:goto L6889d2;
default:goto out_flags;}
L688990:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6850960u);r4=p;}
r0=7056004u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6850972u,6850967u);r4=p;pc=t;goto out;}
L68899c:steps+=3;
r6=LD(u32,4,(8u+r5),6850972u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6889ca;
L6889a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6850979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6889ca;
L6889a8:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6850984u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6850991u,6850986u);r4=p;pc=t;goto out;}
L6889af:steps+=6;
{u32 x=LD(u32,4,r4,6850991u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6850994u);
{u32 x=LD(u32,4,(4294967292u+r5),6850997u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6850997u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6889c6;
L6889bd:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851005u);r4=p;}
{u32 t=6847865u,p=r4-4;ST(u32,4,p,6851012u,6851007u);r4=p;pc=t;goto out;}
L6889c4:steps+=1;
goto L6889c8;
L6889c6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6889c8:steps+=1;
ST(u32,4,(0u+r6),r0,6851016u);
L6889ca:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6851026u,6851021u);r4=p;pc=t;goto out;}
L6889d2:steps+=1;
{pc=LD(u32,4,r4,6851026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6889d3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851027u:goto L6889d3;
case 6851039u:goto L6889df;
case 6851046u:goto L6889e6;
case 6851051u:goto L6889eb;
case 6851058u:goto L6889f2;
case 6851072u:goto L688a00;
case 6851079u:goto L688a07;
case 6851081u:goto L688a09;
case 6851083u:goto L688a0b;
case 6851085u:goto L688a0d;
case 6851093u:goto L688a15;
default:goto out_flags;}
L6889d3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851027u);r4=p;}
r0=7056041u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6851039u,6851034u);r4=p;pc=t;goto out;}
L6889df:steps+=3;
r6=LD(u32,4,(8u+r5),6851039u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688a0d;
L6889e6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6851046u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688a0d;
L6889eb:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6851051u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6851058u,6851053u);r4=p;pc=t;goto out;}
L6889f2:steps+=6;
{u32 x=LD(u32,4,r4,6851058u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6851061u);
{u32 x=LD(u32,4,(4294967292u+r5),6851064u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6851064u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688a09;
L688a00:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851072u);r4=p;}
{u32 t=6847949u,p=r4-4;ST(u32,4,p,6851079u,6851074u);r4=p;pc=t;goto out;}
L688a07:steps+=1;
goto L688a0b;
L688a09:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688a0b:steps+=1;
ST(u32,4,(0u+r6),r0,6851083u);
L688a0d:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6851085u);r4=p;}
{u32 x=LD(u32,4,r4,6851087u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6851093u,6851088u);r4=p;pc=t;goto out;}
L688a15:steps+=1;
{pc=LD(u32,4,r4,6851093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688a16(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851094u:goto L688a16;
case 6851106u:goto L688a22;
case 6851113u:goto L688a29;
case 6851118u:goto L688a2e;
case 6851125u:goto L688a35;
case 6851139u:goto L688a43;
case 6851146u:goto L688a4a;
case 6851148u:goto L688a4c;
case 6851150u:goto L688a4e;
case 6851152u:goto L688a50;
case 6851160u:goto L688a58;
default:goto out_flags;}
L688a16:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851094u);r4=p;}
r0=7056078u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6851106u,6851101u);r4=p;pc=t;goto out;}
L688a22:steps+=3;
r6=LD(u32,4,(8u+r5),6851106u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688a50;
L688a29:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6851113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688a50;
L688a2e:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6851118u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6851125u,6851120u);r4=p;pc=t;goto out;}
L688a35:steps+=6;
{u32 x=LD(u32,4,r4,6851125u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6851128u);
{u32 x=LD(u32,4,(4294967292u+r5),6851131u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6851131u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688a4c;
L688a43:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851139u);r4=p;}
{u32 t=6848022u,p=r4-4;ST(u32,4,p,6851146u,6851141u);r4=p;pc=t;goto out;}
L688a4a:steps+=1;
goto L688a4e;
L688a4c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688a4e:steps+=1;
ST(u32,4,(0u+r6),r0,6851150u);
L688a50:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6851152u);r4=p;}
{u32 x=LD(u32,4,r4,6851154u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6851160u,6851155u);r4=p;pc=t;goto out;}
L688a58:steps+=1;
{pc=LD(u32,4,r4,6851160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688a59(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851161u:goto L688a59;
case 6851173u:goto L688a65;
case 6851180u:goto L688a6c;
case 6851185u:goto L688a71;
case 6851192u:goto L688a78;
case 6851206u:goto L688a86;
case 6851213u:goto L688a8d;
case 6851215u:goto L688a8f;
case 6851217u:goto L688a91;
case 6851219u:goto L688a93;
case 6851227u:goto L688a9b;
default:goto out_flags;}
L688a59:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851161u);r4=p;}
r0=7056115u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6851173u,6851168u);r4=p;pc=t;goto out;}
L688a65:steps+=3;
r6=LD(u32,4,(8u+r5),6851173u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688a93;
L688a6c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6851180u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688a93;
L688a71:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6851185u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6851192u,6851187u);r4=p;pc=t;goto out;}
L688a78:steps+=6;
{u32 x=LD(u32,4,r4,6851192u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6851195u);
{u32 x=LD(u32,4,(4294967292u+r5),6851198u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6851198u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688a8f;
L688a86:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851206u);r4=p;}
{u32 t=6848106u,p=r4-4;ST(u32,4,p,6851213u,6851208u);r4=p;pc=t;goto out;}
L688a8d:steps+=1;
goto L688a91;
L688a8f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688a91:steps+=1;
ST(u32,4,(0u+r6),r0,6851217u);
L688a93:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6851219u);r4=p;}
{u32 x=LD(u32,4,r4,6851221u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6851227u,6851222u);r4=p;pc=t;goto out;}
L688a9b:steps+=1;
{pc=LD(u32,4,r4,6851227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688a9c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851228u:goto L688a9c;
case 6851240u:goto L688aa8;
case 6851269u:goto L688ac5;
case 6851276u:goto L688acc;
default:goto out_flags;}
L688a9c:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6851228u);r4=p;}
r0=7056150u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6851240u,6851235u);r4=p;pc=t;goto out;}
L688aa8:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6851242u);
r0=LD(u32,4,(12u+r5),6851245u);
ST(u32,4,(4u+r6),r0,6851248u);
{u32 x=LD(u32,4,(8u+r5),6851251u),p=r4-4;ST(u32,4,p,x,6851251u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6851254u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6851254u);}
ST(u32,4,(0u+r6),7233020u,6851258u);
{u32 t=6848190u,p=r4-4;ST(u32,4,p,6851269u,6851264u);r4=p;pc=t;goto out;}
L688ac5:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6851276u,6851271u);r4=p;pc=t;goto out;}
L688acc:steps+=1;
{pc=LD(u32,4,r4,6851276u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688acf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851279u:goto L688acf;
default:goto out_flags;}
L688acf:steps+=2;
r0=LD(u32,4,(16u+r1),6851279u);
{pc=LD(u32,4,r4,6851282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688ad3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851283u:goto L688ad3;
case 6851297u:goto L688ae1;
default:goto out_flags;}
L688ad3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851283u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233020u,6851286u);
{u32 t=6836227u,p=r4-4;ST(u32,4,p,6851297u,6851292u);r4=p;pc=t;goto out;}
L688ae1:steps+=3;
ST(u32,4,(0u+r6),7231196u,6851297u);
{u32 x=LD(u32,4,r4,6851303u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6851304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688ae9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851305u:goto L688ae9;
case 6851313u:goto L688af1;
case 6851320u:goto L688af8;
case 6851326u:goto L688afe;
case 6851327u:goto L688aff;
case 6851333u:goto L688b05;
case 6851360u:goto L688b20;
case 6851376u:goto L688b30;
case 6851392u:goto L688b40;
case 6851408u:goto L688b50;
case 6851424u:goto L688b60;
case 6851440u:goto L688b70;
case 6851447u:goto L688b77;
case 6851454u:goto L688b7e;
case 6851460u:goto L688b84;
case 6851468u:goto L688b8c;
case 6851478u:goto L688b96;
case 6851484u:goto L688b9c;
case 6851492u:goto L688ba4;
case 6851510u:goto L688bb6;
case 6851516u:goto L688bbc;
case 6851541u:goto L688bd5;
case 6851556u:goto L688be4;
case 6851562u:goto L688bea;
case 6851587u:goto L688c03;
case 6851597u:goto L688c0d;
case 6851641u:goto L688c39;
case 6851643u:goto L688c3b;
case 6851687u:goto L688c67;
case 6851694u:goto L688c6e;
case 6851702u:goto L688c76;
case 6851711u:goto L688c7f;
case 6851714u:goto L688c82;
case 6851720u:goto L688c88;
case 6851728u:goto L688c90;
case 6851734u:goto L688c96;
case 6851742u:goto L688c9e;
case 6851744u:goto L688ca0;
case 6851750u:goto L688ca6;
case 6851758u:goto L688cae;
case 6851768u:goto L688cb8;
case 6851774u:goto L688cbe;
case 6851782u:goto L688cc6;
case 6851792u:goto L688cd0;
case 6851798u:goto L688cd6;
case 6851806u:goto L688cde;
case 6851816u:goto L688ce8;
case 6851824u:goto L688cf0;
case 6851830u:goto L688cf6;
case 6851838u:goto L688cfe;
case 6851844u:goto L688d04;
case 6851853u:goto L688d0d;
case 6851859u:goto L688d13;
case 6851867u:goto L688d1b;
case 6851876u:goto L688d24;
case 6851882u:goto L688d2a;
case 6851890u:goto L688d32;
case 6851904u:goto L688d40;
case 6851910u:goto L688d46;
case 6851916u:goto L688d4c;
case 6851943u:goto L688d67;
case 6851950u:goto L688d6e;
case 6851977u:goto L688d89;
case 6851986u:goto L688d92;
case 6851992u:goto L688d98;
case 6851997u:goto L688d9d;
case 6852038u:goto L688dc6;
case 6852052u:goto L688dd4;
case 6852059u:goto L688ddb;
case 6852068u:goto L688de4;
case 6852071u:goto L688de7;
case 6852077u:goto L688ded;
case 6852085u:goto L688df5;
case 6852091u:goto L688dfb;
case 6852099u:goto L688e03;
case 6852101u:goto L688e05;
case 6852107u:goto L688e0b;
case 6852115u:goto L688e13;
case 6852125u:goto L688e1d;
case 6852131u:goto L688e23;
case 6852139u:goto L688e2b;
case 6852149u:goto L688e35;
case 6852155u:goto L688e3b;
case 6852163u:goto L688e43;
case 6852173u:goto L688e4d;
case 6852181u:goto L688e55;
case 6852187u:goto L688e5b;
case 6852195u:goto L688e63;
case 6852201u:goto L688e69;
case 6852210u:goto L688e72;
case 6852216u:goto L688e78;
case 6852224u:goto L688e80;
case 6852237u:goto L688e8d;
case 6852243u:goto L688e93;
case 6852251u:goto L688e9b;
case 6852269u:goto L688ead;
case 6852275u:goto L688eb3;
case 6852302u:goto L688ece;
case 6852314u:goto L688eda;
case 6852320u:goto L688ee0;
case 6852347u:goto L688efb;
case 6852354u:goto L688f02;
case 6852395u:goto L688f2b;
case 6852397u:goto L688f2d;
case 6852403u:goto L688f33;
case 6852408u:goto L688f38;
case 6852449u:goto L688f61;
case 6852457u:goto L688f69;
case 6852469u:goto L688f75;
case 6852473u:goto L688f79;
case 6852476u:goto L688f7c;
default:goto out_flags;}
L688ae9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851305u);r4=p;}
r6=r1;
{u32 t=6851283u,p=r4-4;ST(u32,4,p,6851313u,6851308u);r4=p;pc=t;goto out;}
L688af1:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6851313u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688aff;
L688af8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851320u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6851326u,6851321u);r4=p;pc=t;goto out;}
L688afe:steps+=1;
{u32 x=LD(u32,4,r4,6851326u);r4+=4;r1=x;}
L688aff:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6851329u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6851330u);r4+=8;goto out;}
L688b05:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851333u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6851339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6851341u);r4=p;}
r7=r1;
r6=(20u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851348u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6851350u);r4=p;}
ST(u32,4,(4294967288u+r5),r7,6851352u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6851360u,6851355u);r4=p;pc=t;goto out;}
L688b20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851360u);r4=p;}
r3=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851364u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6851366u);r4=p;}
ST(u32,4,(4294967268u+r5),r3,6851368u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6851376u,6851371u);r4=p;pc=t;goto out;}
L688b30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851376u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851380u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6851382u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6851384u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6851392u,6851387u);r4=p;pc=t;goto out;}
L688b40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851392u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851396u);r4=p;}
{u32 x=47u,p=r4-4;ST(u32,4,p,x,6851398u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,6851400u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6851408u,6851403u);r4=p;pc=t;goto out;}
L688b50:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851408u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6851412u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6851414u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,6851416u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6851424u,6851419u);r4=p;pc=t;goto out;}
L688b60:steps+=6;
r0=((r0>>0)&65535u);
ST(u32,4,(4294967284u+r5),r0,6851427u);
r0=LD(u32,4,(0u+r7),6851430u);
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=LD(u32,4,(4u+r0),6851437u),p=r4-4;ST(u32,4,p,6851440u,6851437u);r4=p;pc=t;goto out;}
L688b70:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6851442u);
if(!zf)goto L688b7e;
L688b77:steps+=1;
ST(u32,4,(4294967292u+r5),2u,6851447u);
L688b7e:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688b8c;
L688b84:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851468u,6851463u);r4=p;pc=t;goto out;}
L688b8c:steps+=2;
{u32 x=LD(u16,2,(22u+r5),6851468u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L688c3b;
L688b96:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688ba4;
L688b9c:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851492u,6851487u);r4=p;pc=t;goto out;}
L688ba4:steps+=5;
r1=LD(u16,2,(22u+r5),6851492u);
r0=((r3>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L688c3b;
L688bb6:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6851510u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688be4;
L688bbc:steps+=11;
r6=LD(u32,4,(44u+r5),6851516u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851522u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6851523u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6851525u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851530u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6851535u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6851541u,6851536u);r4=p;pc=t;goto out;}
L688bd5:steps+=5;
r3=LD(u32,4,(40u+r5),6851541u);
{u32 x=LD(u32,4,(0u+r3),6851544u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6851544u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6851549u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6851549u);}
goto L688c76;
L688be4:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6851556u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688c0d;
L688bea:steps+=11;
r0=LD(u32,4,(44u+r5),6851562u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851568u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6851569u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6851571u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851576u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851580u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6851581u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6851587u,6851582u);r4=p;pc=t;goto out;}
L688c03:steps+=4;
r3=LD(u32,4,(40u+r5),6851587u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6851593u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6851593u);}
goto L688c76;
L688c0d:steps+=20;
{u32 x=LD(u32,4,(44u+r5),6851597u),p=r4-4;ST(u32,4,p,x,6851597u);r4=p;}
r3=LD(u32,4,(40u+r5),6851600u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6851603u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6851604u),p=r4-4;ST(u32,4,p,x,6851604u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6851607u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6851618u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851619u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851620u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851620u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6851629u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851630u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851630u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851634u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6851635u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851635u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6849805u,p=r4-4;ST(u32,4,p,6851641u,6851636u);r4=p;pc=t;goto out;}
L688c39:steps+=1;
goto L688c6e;
L688c3b:steps+=20;
{u32 x=LD(u32,4,(44u+r5),6851643u),p=r4-4;ST(u32,4,p,x,6851643u);r4=p;}
r3=LD(u32,4,(40u+r5),6851646u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6851649u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6851650u),p=r4-4;ST(u32,4,p,x,6851650u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6851653u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6851664u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851665u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851666u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6851675u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851676u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851676u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851680u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6851681u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851681u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6886133u,p=r4-4;ST(u32,4,p,6851687u,6851682u);r4=p;pc=t;goto out;}
L688c67:steps+=1;
ST(u32,4,(4294967292u+r5),2u,6851687u);
L688c6e:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851699u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851700u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6851701u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6851701u;}LOAD_REGS;LOAD_FLAGS;
L688c76:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6851702u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688f69;
L688c7f:steps+=1;
r6=LD(u32,4,(4294967284u+r5),6851711u);
L688c82:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688c90;
L688c88:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851728u,6851723u);r4=p;pc=t;goto out;}
L688c90:steps+=2;
{u32 x=LD(u16,2,(22u+r5),6851728u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688ca0;
L688c96:steps+=2;
r1=(12u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6851742u,6851737u);r4=p;pc=t;goto out;}
L688c9e:steps+=1;
{if(steps>=X->end){pc=6851714u;goto out_flags;}goto L688c82;}
L688ca0:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688cae;
L688ca6:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851758u,6851753u);r4=p;pc=t;goto out;}
L688cae:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967280u+r5),6851758u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6851762u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688ce8;
L688cb8:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688cc6;
L688cbe:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851782u,6851777u);r4=p;pc=t;goto out;}
L688cc6:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967276u+r5),6851782u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6851786u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688ce8;
L688cd0:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688cde;
L688cd6:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851806u,6851801u);r4=p;pc=t;goto out;}
L688cde:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),6851806u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6851810u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688cf0;
L688ce8:steps+=2;
r1=(12u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6851824u,6851819u);r4=p;pc=t;goto out;}
L688cf0:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688cfe;
L688cf6:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851838u,6851833u);r4=p;pc=t;goto out;}
L688cfe:steps+=2;
{u32 x=LD(u16,2,(22u+r5),6851838u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6851816u;goto out_flags;}goto L688ce8;}
L688d04:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6851844u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688f69;
L688d0d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688d1b;
L688d13:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851867u,6851862u);r4=p;pc=t;goto out;}
L688d1b:steps+=3;
r6=LD(u32,4,(4294967268u+r5),6851867u);
{u32 x=LD(u16,2,(22u+r5),6851870u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L688d92;
L688d24:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6851876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688d32;
L688d2a:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6851890u,6851885u);r4=p;pc=t;goto out;}
L688d32:steps+=5;
r1=LD(u16,2,(22u+r5),6851890u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L688d92;
L688d40:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6851904u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688d6e;
L688d46:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6851910u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688d6e;
L688d4c:steps+=11;
r0=LD(u32,4,(44u+r5),6851916u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851922u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6851923u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6851925u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851930u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851934u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6851935u),p=r4-4;ST(u32,4,p,x,6851935u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6851943u,6851938u);r4=p;pc=t;goto out;}
L688d67:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6851946u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6851946u);}
goto L688ddb;
L688d6e:steps+=11;
r6=LD(u32,4,(44u+r5),6851950u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851956u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6851957u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6851959u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851964u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851968u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6851969u),p=r4-4;ST(u32,4,p,x,6851969u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6851977u,6851972u);r4=p;pc=t;goto out;}
L688d89:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6851977u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6851977u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6851982u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6851982u);}
goto L688ddb;
L688d92:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6851986u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688d9d;
L688d98:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6851992u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6851992u);}
goto L688ddb;
L688d9d:steps+=19;
{u32 x=LD(u32,4,(44u+r5),6851997u),p=r4-4;ST(u32,4,p,x,6851997u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6852000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6852003u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6852004u),p=r4-4;ST(u32,4,p,x,6852004u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852015u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852016u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852017u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6852026u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852027u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852027u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852031u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6852032u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852032u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6886133u,p=r4-4;ST(u32,4,p,6852038u,6852033u);r4=p;pc=t;goto out;}
L688dc6:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),6852038u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6852047u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852048u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852049u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852049u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L688ddb;
L688dd4:steps+=1;
ST(u32,4,(4294967292u+r5),3u,6852052u);
L688ddb:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6852059u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688f69;
L688de4:steps+=1;
r6=LD(u32,4,(4294967284u+r5),6852068u);
L688de7:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688df5;
L688ded:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852085u,6852080u);r4=p;pc=t;goto out;}
L688df5:steps+=2;
{u32 x=LD(u16,2,(22u+r5),6852085u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e05;
L688dfb:steps+=2;
r1=(12u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6852099u,6852094u);r4=p;pc=t;goto out;}
L688e03:steps+=1;
{if(steps>=X->end){pc=6852071u;goto out_flags;}goto L688de7;}
L688e05:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e13;
L688e0b:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852115u,6852110u);r4=p;pc=t;goto out;}
L688e13:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967280u+r5),6852115u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6852119u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688e4d;
L688e1d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e2b;
L688e23:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852139u,6852134u);r4=p;pc=t;goto out;}
L688e2b:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967276u+r5),6852139u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6852143u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688e4d;
L688e35:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e43;
L688e3b:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852163u,6852158u);r4=p;pc=t;goto out;}
L688e43:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),6852163u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),6852167u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e55;
L688e4d:steps+=2;
r1=(12u+r5);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6852181u,6852176u);r4=p;pc=t;goto out;}
L688e55:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e63;
L688e5b:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852195u,6852190u);r4=p;pc=t;goto out;}
L688e63:steps+=2;
{u32 x=LD(u16,2,(22u+r5),6852195u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6852173u;goto out_flags;}goto L688e4d;}
L688e69:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6852201u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688f69;
L688e72:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e80;
L688e78:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852224u,6852219u);r4=p;pc=t;goto out;}
L688e80:steps+=3;
r6=LD(u32,4,(4294967268u+r5),6852224u);
{u32 x=LD(u16,2,(22u+r5),6852227u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L688f2d;
L688e8d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6852237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688e9b;
L688e93:steps+=2;
r1=(12u+r5);
{u32 t=6841037u,p=r4-4;ST(u32,4,p,6852251u,6852246u);r4=p;pc=t;goto out;}
L688e9b:steps+=5;
r1=LD(u16,2,(22u+r5),6852251u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L688f2d;
L688ead:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6852269u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688eda;
L688eb3:steps+=11;
r6=LD(u32,4,(44u+r5),6852275u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852281u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6852282u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6852284u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852289u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852293u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6852294u),p=r4-4;ST(u32,4,p,x,6852294u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6852302u,6852297u);r4=p;pc=t;goto out;}
L688ece:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6852302u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6852302u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6852307u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6852307u);}
goto L688f69;
L688eda:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6852314u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L688f02;
L688ee0:steps+=11;
r0=LD(u32,4,(44u+r5),6852320u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852326u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6852327u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6852329u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852334u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852338u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6852339u),p=r4-4;ST(u32,4,p,x,6852339u);r4=p;}
{u32 t=6849908u,p=r4-4;ST(u32,4,p,6852347u,6852342u);r4=p;pc=t;goto out;}
L688efb:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6852350u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6852350u);}
goto L688f69;
L688f02:steps+=19;
{u32 x=LD(u32,4,(44u+r5),6852354u),p=r4-4;ST(u32,4,p,x,6852354u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6852357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6852360u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6852361u),p=r4-4;ST(u32,4,p,x,6852361u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852372u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852372u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852373u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852374u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6852383u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852384u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852384u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852388u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6852389u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852389u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6849805u,p=r4-4;ST(u32,4,p,6852395u,6852390u);r4=p;pc=t;goto out;}
L688f2b:steps+=1;
goto L688f61;
L688f2d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6852397u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688f38;
L688f33:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6852403u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6852403u);}
goto L688f69;
L688f38:steps+=19;
{u32 x=LD(u32,4,(44u+r5),6852408u),p=r4-4;ST(u32,4,p,x,6852408u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6852411u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6852414u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6852415u),p=r4-4;ST(u32,4,p,x,6852415u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852426u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852427u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852428u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852428u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6852437u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852438u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852438u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852442u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6852443u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852443u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6886133u,p=r4-4;ST(u32,4,p,6852449u,6852444u);r4=p;pc=t;goto out;}
L688f61:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852454u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852455u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852456u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852456u;}LOAD_REGS;LOAD_FLAGS;
L688f69:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852460u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6852469u,6852464u);r4=p;pc=t;goto out;}
L688f75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L688f7c;
L688f79:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6852473u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6852473u);}
L688f7c:steps+=11;
r0=LD(u32,4,(8u+r5),6852476u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852484u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852485u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852486u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852486u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6852487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6852488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6852489u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6852490u);r4+=4;
{pc=LD(u32,4,r4,6852491u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688f8e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852494u:goto L688f8e;
case 6852515u:goto L688fa3;
case 6852522u:goto L688faa;
case 6852530u:goto L688fb2;
case 6852538u:goto L688fba;
default:goto out_flags;}
L688f8e:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852494u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8u+r1),6852497u),p=r4-4;ST(u32,4,p,x,6852497u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852505u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852509u);r4=p;}
{u32 t=6844193u,p=r4-4;ST(u32,4,p,6852515u,6852510u);r4=p;pc=t;goto out;}
L688fa3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L688fb2;
L688faa:steps+=3;
r0=LD(u32,4,(40u+r5),6852522u);
{u32 x=LD(u32,4,(0u+r0),6852525u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6852525u);}
goto L688fba;
L688fb2:steps+=3;
r1=LD(u32,4,(44u+r5),6852530u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r1),r0,6852535u);
L688fba:steps+=12;
r0=LD(u32,4,(8u+r5),6852538u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6852542u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852548u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852549u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852550u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852550u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6852551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6852552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6852553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6852554u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f688fcd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852557u:goto L688fcd;
case 6852578u:goto L688fe2;
case 6852585u:goto L688fe9;
case 6852593u:goto L688ff1;
case 6852601u:goto L688ff9;
default:goto out_flags;}
L688fcd:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852557u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r1),6852560u),p=r4-4;ST(u32,4,p,x,6852560u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852568u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852572u);r4=p;}
{u32 t=6844193u,p=r4-4;ST(u32,4,p,6852578u,6852573u);r4=p;pc=t;goto out;}
L688fe2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L688ff1;
L688fe9:steps+=3;
r0=LD(u32,4,(40u+r5),6852585u);
{u32 x=LD(u32,4,(0u+r0),6852588u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6852588u);}
goto L688ff9;
L688ff1:steps+=3;
r1=LD(u32,4,(44u+r5),6852593u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r1),r0,6852598u);
L688ff9:steps+=12;
r0=LD(u32,4,(8u+r5),6852601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6852605u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852611u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852612u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6852613u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6852613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6852614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6852615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6852616u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6852617u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68900c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852620u:goto L68900c;
case 6852632u:goto L689018;
case 6852639u:goto L68901f;
case 6852644u:goto L689024;
case 6852651u:goto L68902b;
case 6852665u:goto L689039;
case 6852672u:goto L689040;
case 6852674u:goto L689042;
case 6852676u:goto L689044;
case 6852678u:goto L689046;
case 6852686u:goto L68904e;
default:goto out_flags;}
L68900c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852620u);r4=p;}
r0=7056187u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6852632u,6852627u);r4=p;pc=t;goto out;}
L689018:steps+=3;
r6=LD(u32,4,(8u+r5),6852632u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689046;
L68901f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6852639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689046;
L689024:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6852644u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6852651u,6852646u);r4=p;pc=t;goto out;}
L68902b:steps+=6;
{u32 x=LD(u32,4,r4,6852651u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6852654u);
{u32 x=LD(u32,4,(4294967292u+r5),6852657u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6852657u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689042;
L689039:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852665u);r4=p;}
{u32 t=6848309u,p=r4-4;ST(u32,4,p,6852672u,6852667u);r4=p;pc=t;goto out;}
L689040:steps+=1;
goto L689044;
L689042:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689044:steps+=1;
ST(u32,4,(0u+r6),r0,6852676u);
L689046:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6852678u);r4=p;}
{u32 x=LD(u32,4,r4,6852680u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6852686u,6852681u);r4=p;pc=t;goto out;}
L68904e:steps+=1;
{pc=LD(u32,4,r4,6852686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68904f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852687u:goto L68904f;
case 6852701u:goto L68905d;
default:goto out_flags;}
L68904f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852688u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6852690u),p=r4-4;ST(u32,4,p,x,6852690u);r4=p;}
r6=r1;
{u32 t=6848404u,p=r4-4;ST(u32,4,p,6852701u,6852696u);r4=p;pc=t;goto out;}
L68905d:steps+=4;
ST(u32,4,(0u+r6),7232580u,6852701u);
r0=r6;
{u32 x=LD(u32,4,r4,6852709u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6852710u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689069(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852713u:goto L689069;
case 6852727u:goto L689077;
default:goto out_flags;}
L689069:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852713u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6852714u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6852716u),p=r4-4;ST(u32,4,p,x,6852716u);r4=p;}
r6=r1;
{u32 t=6848404u,p=r4-4;ST(u32,4,p,6852727u,6852722u);r4=p;pc=t;goto out;}
L689077:steps+=4;
ST(u32,4,(0u+r6),7232624u,6852727u);
r0=r6;
{u32 x=LD(u32,4,r4,6852735u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6852736u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689083(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852739u:goto L689083;
case 6852751u:goto L68908f;
case 6852791u:goto L6890b7;
case 6852809u:goto L6890c9;
case 6852824u:goto L6890d8;
case 6852831u:goto L6890df;
default:goto out_flags;}
L689083:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6852739u);r4=p;}
r0=7056236u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6852751u,6852746u);r4=p;pc=t;goto out;}
L68908f:steps+=9;
r0=LD(u32,4,(8u+r5),6852751u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6852756u);
ST(u32,4,(4u+r6),r0,6852762u);
{u32 x=LD(u32,4,(4294967292u+r5),6852765u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6852765u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6852769u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7232988u,6852780u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6852791u,6852786u);r4=p;pc=t;goto out;}
L6890b7:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852797u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6852800u);
{u32 t=6847433u,p=r4-4;ST(u32,4,p,6852809u,6852804u);r4=p;pc=t;goto out;}
L6890c9:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6852815u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6852824u,6852819u);r4=p;pc=t;goto out;}
L6890d8:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6852831u,6852826u);r4=p;pc=t;goto out;}
L6890df:steps+=1;
{pc=LD(u32,4,r4,6852831u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6890e2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852834u:goto L6890e2;
case 6852848u:goto L6890f0;
default:goto out_flags;}
L6890e2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852834u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852835u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6852837u),p=r4-4;ST(u32,4,p,x,6852837u);r4=p;}
r6=r1;
{u32 t=6848505u,p=r4-4;ST(u32,4,p,6852848u,6852843u);r4=p;pc=t;goto out;}
L6890f0:steps+=4;
ST(u32,4,(0u+r6),7232668u,6852848u);
r0=r6;
{u32 x=LD(u32,4,r4,6852856u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6852857u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6890fc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852860u:goto L6890fc;
case 6852874u:goto L68910a;
default:goto out_flags;}
L6890fc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852860u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6852861u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6852863u),p=r4-4;ST(u32,4,p,x,6852863u);r4=p;}
r6=r1;
{u32 t=6848505u,p=r4-4;ST(u32,4,p,6852874u,6852869u);r4=p;pc=t;goto out;}
L68910a:steps+=4;
ST(u32,4,(0u+r6),7232712u,6852874u);
r0=r6;
{u32 x=LD(u32,4,r4,6852882u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6852883u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689116(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852886u:goto L689116;
case 6852898u:goto L689122;
case 6852938u:goto L68914a;
case 6852956u:goto L68915c;
case 6852971u:goto L68916b;
case 6852978u:goto L689172;
default:goto out_flags;}
L689116:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6852886u);r4=p;}
r0=7056298u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6852898u,6852893u);r4=p;pc=t;goto out;}
L689122:steps+=9;
r0=LD(u32,4,(8u+r5),6852898u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6852903u);
ST(u32,4,(4u+r6),r0,6852909u);
{u32 x=LD(u32,4,(4294967292u+r5),6852912u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6852912u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6852916u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233020u,6852927u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6852938u,6852933u);r4=p;pc=t;goto out;}
L68914a:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852944u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6852947u);
{u32 t=6848190u,p=r4-4;ST(u32,4,p,6852956u,6852951u);r4=p;pc=t;goto out;}
L68915c:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6852962u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6852971u,6852966u);r4=p;pc=t;goto out;}
L68916b:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6852978u,6852973u);r4=p;pc=t;goto out;}
L689172:steps+=1;
{pc=LD(u32,4,r4,6852978u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689175(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852981u:goto L689175;
case 6852993u:goto L689181;
case 6853003u:goto L68918b;
case 6853026u:goto L6891a2;
case 6853035u:goto L6891ab;
case 6853041u:goto L6891b1;
case 6853045u:goto L6891b5;
case 6853049u:goto L6891b9;
case 6853058u:goto L6891c2;
case 6853064u:goto L6891c8;
case 6853077u:goto L6891d5;
case 6853091u:goto L6891e3;
case 6853107u:goto L6891f3;
case 6853113u:goto L6891f9;
case 6853114u:goto L6891fa;
case 6853126u:goto L689206;
case 6853133u:goto L68920d;
default:goto out_flags;}
L689175:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6852981u);r4=p;}
r0=7056346u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6852993u,6852988u);r4=p;pc=t;goto out;}
L689181:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6852993u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853003u,6852998u);r4=p;pc=t;goto out;}
L68918b:steps+=5;
r6=LD(u32,4,(7782296u),6853003u);
{u32 x=LD(u32,4,(4294967292u+r5),6853009u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853009u);}
r1=7782416u;
ST(u32,4,(4294967280u+r5),r6,6853018u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853026u,6853021u);r4=p;pc=t;goto out;}
L6891a2:steps+=3;
r1=LD(u32,4,(8u+r5),6853026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853029u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853035u,6853030u);r4=p;pc=t;goto out;}
L6891ab:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6891fa;
L6891b1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6891b9;
L6891b5:steps+=2;
r7=r6;
goto L6891fa;
L6891b9:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853052u);r4=p;}
{u32 t=6849285u,p=r4-4;ST(u32,4,p,6853058u,6853053u);r4=p;pc=t;goto out;}
L6891c2:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853061u);r4+=4;r1=x;}
if(!zf)goto L6891e3;
L6891c8:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853064u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853077u,6853072u);r4=p;pc=t;goto out;}
L6891d5:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853077u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853085u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6853091u,6853086u);r4=p;pc=t;goto out;}
L6891e3:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6853091u);
r1=r7;
ST(u32,4,(7782296u),r7,6853096u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6853107u,6853102u);r4=p;pc=t;goto out;}
L6891f3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6853107u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6853113u,6853108u);r4=p;pc=t;goto out;}
L6891f9:steps+=1;
{u32 x=LD(u32,4,r4,6853113u);r4+=4;r1=x;}
L6891fa:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6853114u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853114u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6853126u,6853121u);r4=p;pc=t;goto out;}
L689206:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6853133u,6853128u);r4=p;pc=t;goto out;}
L68920d:steps+=1;
{pc=LD(u32,4,r4,6853133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68920e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853134u:goto L68920e;
case 6853146u:goto L68921a;
case 6853156u:goto L689224;
case 6853179u:goto L68923b;
case 6853188u:goto L689244;
case 6853194u:goto L68924a;
case 6853198u:goto L68924e;
case 6853202u:goto L689252;
case 6853211u:goto L68925b;
case 6853217u:goto L689261;
case 6853230u:goto L68926e;
case 6853244u:goto L68927c;
case 6853260u:goto L68928c;
case 6853266u:goto L689292;
case 6853267u:goto L689293;
case 6853279u:goto L68929f;
case 6853286u:goto L6892a6;
default:goto out_flags;}
L68920e:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6853134u);r4=p;}
r0=7056381u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6853146u,6853141u);r4=p;pc=t;goto out;}
L68921a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6853146u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853156u,6853151u);r4=p;pc=t;goto out;}
L689224:steps+=5;
r6=LD(u32,4,(7782300u),6853156u);
{u32 x=LD(u32,4,(4294967292u+r5),6853162u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853162u);}
r1=7782464u;
ST(u32,4,(4294967280u+r5),r6,6853171u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853179u,6853174u);r4=p;pc=t;goto out;}
L68923b:steps+=3;
r1=LD(u32,4,(8u+r5),6853179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853182u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853188u,6853183u);r4=p;pc=t;goto out;}
L689244:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689293;
L68924a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689252;
L68924e:steps+=2;
r7=r6;
goto L689293;
L689252:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853205u);r4=p;}
{u32 t=6849352u,p=r4-4;ST(u32,4,p,6853211u,6853206u);r4=p;pc=t;goto out;}
L68925b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853214u);r4+=4;r1=x;}
if(!zf)goto L68927c;
L689261:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853217u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853230u,6853225u);r4=p;pc=t;goto out;}
L68926e:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853230u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853238u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6853244u,6853239u);r4=p;pc=t;goto out;}
L68927c:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6853244u);
r1=r7;
ST(u32,4,(7782300u),r7,6853249u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6853260u,6853255u);r4=p;pc=t;goto out;}
L68928c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6853260u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6853266u,6853261u);r4=p;pc=t;goto out;}
L689292:steps+=1;
{u32 x=LD(u32,4,r4,6853266u);r4+=4;r1=x;}
L689293:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6853267u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853267u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6853279u,6853274u);r4=p;pc=t;goto out;}
L68929f:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6853286u,6853281u);r4=p;pc=t;goto out;}
L6892a6:steps+=1;
{pc=LD(u32,4,r4,6853286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6892a7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853287u:goto L6892a7;
case 6853299u:goto L6892b3;
case 6853309u:goto L6892bd;
case 6853332u:goto L6892d4;
case 6853341u:goto L6892dd;
case 6853347u:goto L6892e3;
case 6853351u:goto L6892e7;
case 6853355u:goto L6892eb;
case 6853364u:goto L6892f4;
case 6853370u:goto L6892fa;
case 6853383u:goto L689307;
case 6853397u:goto L689315;
case 6853413u:goto L689325;
case 6853419u:goto L68932b;
case 6853420u:goto L68932c;
case 6853432u:goto L689338;
case 6853439u:goto L68933f;
default:goto out_flags;}
L6892a7:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6853287u);r4=p;}
r0=7056416u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6853299u,6853294u);r4=p;pc=t;goto out;}
L6892b3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6853299u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853309u,6853304u);r4=p;pc=t;goto out;}
L6892bd:steps+=5;
r6=LD(u32,4,(7782304u),6853309u);
{u32 x=LD(u32,4,(4294967292u+r5),6853315u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853315u);}
r1=7782436u;
ST(u32,4,(4294967280u+r5),r6,6853324u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853332u,6853327u);r4=p;pc=t;goto out;}
L6892d4:steps+=3;
r1=LD(u32,4,(8u+r5),6853332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853335u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853341u,6853336u);r4=p;pc=t;goto out;}
L6892dd:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68932c;
L6892e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6892eb;
L6892e7:steps+=2;
r7=r6;
goto L68932c;
L6892eb:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853358u);r4=p;}
{u32 t=6849419u,p=r4-4;ST(u32,4,p,6853364u,6853359u);r4=p;pc=t;goto out;}
L6892f4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853367u);r4+=4;r1=x;}
if(!zf)goto L689315;
L6892fa:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853370u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853383u,6853378u);r4=p;pc=t;goto out;}
L689307:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853383u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853391u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6853397u,6853392u);r4=p;pc=t;goto out;}
L689315:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6853397u);
r1=r7;
ST(u32,4,(7782304u),r7,6853402u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6853413u,6853408u);r4=p;pc=t;goto out;}
L689325:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6853413u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6853419u,6853414u);r4=p;pc=t;goto out;}
L68932b:steps+=1;
{u32 x=LD(u32,4,r4,6853419u);r4+=4;r1=x;}
L68932c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6853420u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853420u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6853432u,6853427u);r4=p;pc=t;goto out;}
L689338:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6853439u,6853434u);r4=p;pc=t;goto out;}
L68933f:steps+=1;
{pc=LD(u32,4,r4,6853439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853440u:goto L689340;
case 6853452u:goto L68934c;
case 6853462u:goto L689356;
case 6853485u:goto L68936d;
case 6853494u:goto L689376;
case 6853500u:goto L68937c;
case 6853504u:goto L689380;
case 6853508u:goto L689384;
case 6853517u:goto L68938d;
case 6853523u:goto L689393;
case 6853536u:goto L6893a0;
case 6853550u:goto L6893ae;
case 6853566u:goto L6893be;
case 6853572u:goto L6893c4;
case 6853573u:goto L6893c5;
case 6853585u:goto L6893d1;
case 6853592u:goto L6893d8;
default:goto out_flags;}
L689340:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6853440u);r4=p;}
r0=7056451u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6853452u,6853447u);r4=p;pc=t;goto out;}
L68934c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6853452u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853462u,6853457u);r4=p;pc=t;goto out;}
L689356:steps+=5;
r6=LD(u32,4,(7782308u),6853462u);
{u32 x=LD(u32,4,(4294967292u+r5),6853468u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853468u);}
r1=7782432u;
ST(u32,4,(4294967280u+r5),r6,6853477u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853485u,6853480u);r4=p;pc=t;goto out;}
L68936d:steps+=3;
r1=LD(u32,4,(8u+r5),6853485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853488u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853494u,6853489u);r4=p;pc=t;goto out;}
L689376:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6893c5;
L68937c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689384;
L689380:steps+=2;
r7=r6;
goto L6893c5;
L689384:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853511u);r4=p;}
{u32 t=6849486u,p=r4-4;ST(u32,4,p,6853517u,6853512u);r4=p;pc=t;goto out;}
L68938d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853520u);r4+=4;r1=x;}
if(!zf)goto L6893ae;
L689393:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853523u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853536u,6853531u);r4=p;pc=t;goto out;}
L6893a0:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853536u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853544u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6853550u,6853545u);r4=p;pc=t;goto out;}
L6893ae:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6853550u);
r1=r7;
ST(u32,4,(7782308u),r7,6853555u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6853566u,6853561u);r4=p;pc=t;goto out;}
L6893be:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6853566u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6853572u,6853567u);r4=p;pc=t;goto out;}
L6893c4:steps+=1;
{u32 x=LD(u32,4,r4,6853572u);r4+=4;r1=x;}
L6893c5:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6853573u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853573u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6853585u,6853580u);r4=p;pc=t;goto out;}
L6893d1:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6853592u,6853587u);r4=p;pc=t;goto out;}
L6893d8:steps+=1;
{pc=LD(u32,4,r4,6853592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6893d9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853593u:goto L6893d9;
case 6853605u:goto L6893e5;
case 6853615u:goto L6893ef;
case 6853638u:goto L689406;
case 6853647u:goto L68940f;
case 6853653u:goto L689415;
case 6853657u:goto L689419;
case 6853661u:goto L68941d;
case 6853670u:goto L689426;
case 6853676u:goto L68942c;
case 6853689u:goto L689439;
case 6853703u:goto L689447;
case 6853719u:goto L689457;
case 6853725u:goto L68945d;
case 6853726u:goto L68945e;
case 6853738u:goto L68946a;
case 6853745u:goto L689471;
default:goto out_flags;}
L6893d9:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6853593u);r4=p;}
r0=7056486u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6853605u,6853600u);r4=p;pc=t;goto out;}
L6893e5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6853605u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853615u,6853610u);r4=p;pc=t;goto out;}
L6893ef:steps+=5;
r6=LD(u32,4,(7782312u),6853615u);
{u32 x=LD(u32,4,(4294967292u+r5),6853621u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853621u);}
r1=7782412u;
ST(u32,4,(4294967280u+r5),r6,6853630u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853638u,6853633u);r4=p;pc=t;goto out;}
L689406:steps+=3;
r1=LD(u32,4,(8u+r5),6853638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853641u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853647u,6853642u);r4=p;pc=t;goto out;}
L68940f:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68945e;
L689415:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68941d;
L689419:steps+=2;
r7=r6;
goto L68945e;
L68941d:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853664u);r4=p;}
{u32 t=6849553u,p=r4-4;ST(u32,4,p,6853670u,6853665u);r4=p;pc=t;goto out;}
L689426:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853673u);r4+=4;r1=x;}
if(!zf)goto L689447;
L68942c:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853676u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853689u,6853684u);r4=p;pc=t;goto out;}
L689439:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853689u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853697u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6853703u,6853698u);r4=p;pc=t;goto out;}
L689447:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6853703u);
r1=r7;
ST(u32,4,(7782312u),r7,6853708u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6853719u,6853714u);r4=p;pc=t;goto out;}
L689457:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6853719u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6853725u,6853720u);r4=p;pc=t;goto out;}
L68945d:steps+=1;
{u32 x=LD(u32,4,r4,6853725u);r4+=4;r1=x;}
L68945e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6853726u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853726u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6853738u,6853733u);r4=p;pc=t;goto out;}
L68946a:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6853745u,6853740u);r4=p;pc=t;goto out;}
L689471:steps+=1;
{pc=LD(u32,4,r4,6853745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689472(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853746u:goto L689472;
case 6853758u:goto L68947e;
case 6853768u:goto L689488;
case 6853791u:goto L68949f;
case 6853800u:goto L6894a8;
case 6853806u:goto L6894ae;
case 6853810u:goto L6894b2;
case 6853814u:goto L6894b6;
case 6853823u:goto L6894bf;
case 6853829u:goto L6894c5;
case 6853842u:goto L6894d2;
case 6853856u:goto L6894e0;
case 6853872u:goto L6894f0;
case 6853878u:goto L6894f6;
case 6853879u:goto L6894f7;
case 6853891u:goto L689503;
case 6853898u:goto L68950a;
default:goto out_flags;}
L689472:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6853746u);r4=p;}
r0=7056521u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6853758u,6853753u);r4=p;pc=t;goto out;}
L68947e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6853758u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853768u,6853763u);r4=p;pc=t;goto out;}
L689488:steps+=5;
r6=LD(u32,4,(7782316u),6853768u);
{u32 x=LD(u32,4,(4294967292u+r5),6853774u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853774u);}
r1=7782452u;
ST(u32,4,(4294967280u+r5),r6,6853783u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853791u,6853786u);r4=p;pc=t;goto out;}
L68949f:steps+=3;
r1=LD(u32,4,(8u+r5),6853791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853794u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853800u,6853795u);r4=p;pc=t;goto out;}
L6894a8:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6894f7;
L6894ae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6894b6;
L6894b2:steps+=2;
r7=r6;
goto L6894f7;
L6894b6:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853817u);r4=p;}
{u32 t=6849620u,p=r4-4;ST(u32,4,p,6853823u,6853818u);r4=p;pc=t;goto out;}
L6894bf:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853826u);r4+=4;r1=x;}
if(!zf)goto L6894e0;
L6894c5:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853829u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853842u,6853837u);r4=p;pc=t;goto out;}
L6894d2:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853842u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853850u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6853856u,6853851u);r4=p;pc=t;goto out;}
L6894e0:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6853856u);
r1=r7;
ST(u32,4,(7782316u),r7,6853861u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6853872u,6853867u);r4=p;pc=t;goto out;}
L6894f0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6853872u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6853878u,6853873u);r4=p;pc=t;goto out;}
L6894f6:steps+=1;
{u32 x=LD(u32,4,r4,6853878u);r4+=4;r1=x;}
L6894f7:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6853879u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853879u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6853891u,6853886u);r4=p;pc=t;goto out;}
L689503:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6853898u,6853893u);r4=p;pc=t;goto out;}
L68950a:steps+=1;
{pc=LD(u32,4,r4,6853898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68950b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853899u:goto L68950b;
case 6853911u:goto L689517;
case 6853921u:goto L689521;
case 6853944u:goto L689538;
case 6853953u:goto L689541;
case 6853959u:goto L689547;
case 6853963u:goto L68954b;
case 6853967u:goto L68954f;
case 6853976u:goto L689558;
case 6853982u:goto L68955e;
case 6853995u:goto L68956b;
case 6854009u:goto L689579;
case 6854025u:goto L689589;
case 6854031u:goto L68958f;
case 6854032u:goto L689590;
case 6854044u:goto L68959c;
case 6854051u:goto L6895a3;
default:goto out_flags;}
L68950b:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6853899u);r4=p;}
r0=7056556u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6853911u,6853906u);r4=p;pc=t;goto out;}
L689517:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6853911u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6853921u,6853916u);r4=p;pc=t;goto out;}
L689521:steps+=5;
r6=LD(u32,4,(7782320u),6853921u);
{u32 x=LD(u32,4,(4294967292u+r5),6853927u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6853927u);}
r1=7782456u;
ST(u32,4,(4294967280u+r5),r6,6853936u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6853944u,6853939u);r4=p;pc=t;goto out;}
L689538:steps+=3;
r1=LD(u32,4,(8u+r5),6853944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853947u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6853953u,6853948u);r4=p;pc=t;goto out;}
L689541:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689590;
L689547:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68954f;
L68954b:steps+=2;
r7=r6;
goto L689590;
L68954f:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853970u);r4=p;}
{u32 t=6849687u,p=r4-4;ST(u32,4,p,6853976u,6853971u);r4=p;pc=t;goto out;}
L689558:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6853979u);r4+=4;r1=x;}
if(!zf)goto L689579;
L68955e:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6853982u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6853995u,6853990u);r4=p;pc=t;goto out;}
L68956b:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6853995u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854003u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854009u,6854004u);r4=p;pc=t;goto out;}
L689579:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854009u);
r1=r7;
ST(u32,4,(7782320u),r7,6854014u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854025u,6854020u);r4=p;pc=t;goto out;}
L689589:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854025u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854031u,6854026u);r4=p;pc=t;goto out;}
L68958f:steps+=1;
{u32 x=LD(u32,4,r4,6854031u);r4+=4;r1=x;}
L689590:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854032u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854032u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854044u,6854039u);r4=p;pc=t;goto out;}
L68959c:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854051u,6854046u);r4=p;pc=t;goto out;}
L6895a3:steps+=1;
{pc=LD(u32,4,r4,6854051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6895a4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854052u:goto L6895a4;
case 6854064u:goto L6895b0;
case 6854074u:goto L6895ba;
case 6854097u:goto L6895d1;
case 6854106u:goto L6895da;
case 6854112u:goto L6895e0;
case 6854116u:goto L6895e4;
case 6854120u:goto L6895e8;
case 6854129u:goto L6895f1;
case 6854135u:goto L6895f7;
case 6854148u:goto L689604;
case 6854162u:goto L689612;
case 6854178u:goto L689622;
case 6854184u:goto L689628;
case 6854185u:goto L689629;
case 6854197u:goto L689635;
case 6854204u:goto L68963c;
default:goto out_flags;}
L6895a4:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854052u);r4=p;}
r0=7056591u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854064u,6854059u);r4=p;pc=t;goto out;}
L6895b0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854064u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854074u,6854069u);r4=p;pc=t;goto out;}
L6895ba:steps+=5;
r6=LD(u32,4,(7782324u),6854074u);
{u32 x=LD(u32,4,(4294967292u+r5),6854080u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854080u);}
r1=7782428u;
ST(u32,4,(4294967280u+r5),r6,6854089u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6854097u,6854092u);r4=p;pc=t;goto out;}
L6895d1:steps+=3;
r1=LD(u32,4,(8u+r5),6854097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854100u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6854106u,6854101u);r4=p;pc=t;goto out;}
L6895da:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689629;
L6895e0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6895e8;
L6895e4:steps+=2;
r7=r6;
goto L689629;
L6895e8:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854123u);r4=p;}
{u32 t=6849218u,p=r4-4;ST(u32,4,p,6854129u,6854124u);r4=p;pc=t;goto out;}
L6895f1:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6854132u);r4+=4;r1=x;}
if(!zf)goto L689612;
L6895f7:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6854135u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6854148u,6854143u);r4=p;pc=t;goto out;}
L689604:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6854148u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854156u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854162u,6854157u);r4=p;pc=t;goto out;}
L689612:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854162u);
r1=r7;
ST(u32,4,(7782324u),r7,6854167u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854178u,6854173u);r4=p;pc=t;goto out;}
L689622:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854178u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854184u,6854179u);r4=p;pc=t;goto out;}
L689628:steps+=1;
{u32 x=LD(u32,4,r4,6854184u);r4+=4;r1=x;}
L689629:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854185u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854185u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854197u,6854192u);r4=p;pc=t;goto out;}
L689635:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854204u,6854199u);r4=p;pc=t;goto out;}
L68963c:steps+=1;
{pc=LD(u32,4,r4,6854204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68963d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854205u:goto L68963d;
case 6854217u:goto L689649;
case 6854227u:goto L689653;
case 6854250u:goto L68966a;
case 6854259u:goto L689673;
case 6854265u:goto L689679;
case 6854269u:goto L68967d;
case 6854273u:goto L689681;
case 6854282u:goto L68968a;
case 6854288u:goto L689690;
case 6854301u:goto L68969d;
case 6854315u:goto L6896ab;
case 6854331u:goto L6896bb;
case 6854337u:goto L6896c1;
case 6854338u:goto L6896c2;
case 6854350u:goto L6896ce;
case 6854357u:goto L6896d5;
default:goto out_flags;}
L68963d:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854205u);r4=p;}
r0=7056626u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854217u,6854212u);r4=p;pc=t;goto out;}
L689649:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854217u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854227u,6854222u);r4=p;pc=t;goto out;}
L689653:steps+=5;
r6=LD(u32,4,(7782328u),6854227u);
{u32 x=LD(u32,4,(4294967292u+r5),6854233u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854233u);}
r1=7782448u;
ST(u32,4,(4294967280u+r5),r6,6854242u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6854250u,6854245u);r4=p;pc=t;goto out;}
L68966a:steps+=3;
r1=LD(u32,4,(8u+r5),6854250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854253u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6854259u,6854254u);r4=p;pc=t;goto out;}
L689673:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6896c2;
L689679:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689681;
L68967d:steps+=2;
r7=r6;
goto L6896c2;
L689681:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854276u);r4=p;}
{u32 t=6850759u,p=r4-4;ST(u32,4,p,6854282u,6854277u);r4=p;pc=t;goto out;}
L68968a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6854285u);r4+=4;r1=x;}
if(!zf)goto L6896ab;
L689690:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6854288u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6854301u,6854296u);r4=p;pc=t;goto out;}
L68969d:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6854301u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854309u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854315u,6854310u);r4=p;pc=t;goto out;}
L6896ab:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854315u);
r1=r7;
ST(u32,4,(7782328u),r7,6854320u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854331u,6854326u);r4=p;pc=t;goto out;}
L6896bb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854331u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854337u,6854332u);r4=p;pc=t;goto out;}
L6896c1:steps+=1;
{u32 x=LD(u32,4,r4,6854337u);r4+=4;r1=x;}
L6896c2:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854338u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854338u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854350u,6854345u);r4=p;pc=t;goto out;}
L6896ce:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854357u,6854352u);r4=p;pc=t;goto out;}
L6896d5:steps+=1;
{pc=LD(u32,4,r4,6854357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6896d6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854358u:goto L6896d6;
case 6854370u:goto L6896e2;
case 6854380u:goto L6896ec;
case 6854403u:goto L689703;
case 6854412u:goto L68970c;
case 6854418u:goto L689712;
case 6854422u:goto L689716;
case 6854426u:goto L68971a;
case 6854435u:goto L689723;
case 6854441u:goto L689729;
case 6854454u:goto L689736;
case 6854468u:goto L689744;
case 6854484u:goto L689754;
case 6854490u:goto L68975a;
case 6854491u:goto L68975b;
case 6854503u:goto L689767;
case 6854510u:goto L68976e;
default:goto out_flags;}
L6896d6:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854358u);r4=p;}
r0=7056661u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854370u,6854365u);r4=p;pc=t;goto out;}
L6896e2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854370u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854380u,6854375u);r4=p;pc=t;goto out;}
L6896ec:steps+=5;
r6=LD(u32,4,(7782332u),6854380u);
{u32 x=LD(u32,4,(4294967292u+r5),6854386u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854386u);}
r1=7782440u;
ST(u32,4,(4294967280u+r5),r6,6854395u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6854403u,6854398u);r4=p;pc=t;goto out;}
L689703:steps+=3;
r1=LD(u32,4,(8u+r5),6854403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854406u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6854412u,6854407u);r4=p;pc=t;goto out;}
L68970c:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68975b;
L689712:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68971a;
L689716:steps+=2;
r7=r6;
goto L68975b;
L68971a:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854429u);r4=p;}
{u32 t=6850826u,p=r4-4;ST(u32,4,p,6854435u,6854430u);r4=p;pc=t;goto out;}
L689723:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6854438u);r4+=4;r1=x;}
if(!zf)goto L689744;
L689729:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6854441u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6854454u,6854449u);r4=p;pc=t;goto out;}
L689736:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6854454u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854462u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854468u,6854463u);r4=p;pc=t;goto out;}
L689744:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854468u);
r1=r7;
ST(u32,4,(7782332u),r7,6854473u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854484u,6854479u);r4=p;pc=t;goto out;}
L689754:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854484u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854490u,6854485u);r4=p;pc=t;goto out;}
L68975a:steps+=1;
{u32 x=LD(u32,4,r4,6854490u);r4+=4;r1=x;}
L68975b:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854491u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854491u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854503u,6854498u);r4=p;pc=t;goto out;}
L689767:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854510u,6854505u);r4=p;pc=t;goto out;}
L68976e:steps+=1;
{pc=LD(u32,4,r4,6854510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68976f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854511u:goto L68976f;
case 6854523u:goto L68977b;
case 6854533u:goto L689785;
case 6854556u:goto L68979c;
case 6854565u:goto L6897a5;
case 6854571u:goto L6897ab;
case 6854575u:goto L6897af;
case 6854579u:goto L6897b3;
case 6854588u:goto L6897bc;
case 6854594u:goto L6897c2;
case 6854607u:goto L6897cf;
case 6854621u:goto L6897dd;
case 6854637u:goto L6897ed;
case 6854643u:goto L6897f3;
case 6854644u:goto L6897f4;
case 6854656u:goto L689800;
case 6854663u:goto L689807;
default:goto out_flags;}
L68976f:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854511u);r4=p;}
r0=7056696u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854523u,6854518u);r4=p;pc=t;goto out;}
L68977b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854523u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854533u,6854528u);r4=p;pc=t;goto out;}
L689785:steps+=5;
r6=LD(u32,4,(7782336u),6854533u);
{u32 x=LD(u32,4,(4294967292u+r5),6854539u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854539u);}
r1=7782424u;
ST(u32,4,(4294967280u+r5),r6,6854548u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6854556u,6854551u);r4=p;pc=t;goto out;}
L68979c:steps+=3;
r1=LD(u32,4,(8u+r5),6854556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854559u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6854565u,6854560u);r4=p;pc=t;goto out;}
L6897a5:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6897f4;
L6897ab:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6897b3;
L6897af:steps+=2;
r7=r6;
goto L6897f4;
L6897b3:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854582u);r4=p;}
{u32 t=6850893u,p=r4-4;ST(u32,4,p,6854588u,6854583u);r4=p;pc=t;goto out;}
L6897bc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6854591u);r4+=4;r1=x;}
if(!zf)goto L6897dd;
L6897c2:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6854594u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6854607u,6854602u);r4=p;pc=t;goto out;}
L6897cf:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6854607u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854615u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854621u,6854616u);r4=p;pc=t;goto out;}
L6897dd:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854621u);
r1=r7;
ST(u32,4,(7782336u),r7,6854626u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854637u,6854632u);r4=p;pc=t;goto out;}
L6897ed:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854637u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854643u,6854638u);r4=p;pc=t;goto out;}
L6897f3:steps+=1;
{u32 x=LD(u32,4,r4,6854643u);r4+=4;r1=x;}
L6897f4:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854644u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854644u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854656u,6854651u);r4=p;pc=t;goto out;}
L689800:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854663u,6854658u);r4=p;pc=t;goto out;}
L689807:steps+=1;
{pc=LD(u32,4,r4,6854663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689808(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854664u:goto L689808;
case 6854676u:goto L689814;
case 6854686u:goto L68981e;
case 6854709u:goto L689835;
case 6854718u:goto L68983e;
case 6854724u:goto L689844;
case 6854728u:goto L689848;
case 6854732u:goto L68984c;
case 6854741u:goto L689855;
case 6854747u:goto L68985b;
case 6854760u:goto L689868;
case 6854774u:goto L689876;
case 6854790u:goto L689886;
case 6854796u:goto L68988c;
case 6854797u:goto L68988d;
case 6854809u:goto L689899;
case 6854816u:goto L6898a0;
default:goto out_flags;}
L689808:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854664u);r4=p;}
r0=7056731u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854676u,6854671u);r4=p;pc=t;goto out;}
L689814:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854676u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854686u,6854681u);r4=p;pc=t;goto out;}
L68981e:steps+=5;
r6=LD(u32,4,(7782340u),6854686u);
{u32 x=LD(u32,4,(4294967292u+r5),6854692u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854692u);}
r1=7782404u;
ST(u32,4,(4294967280u+r5),r6,6854701u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6854709u,6854704u);r4=p;pc=t;goto out;}
L689835:steps+=3;
r1=LD(u32,4,(8u+r5),6854709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854712u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6854718u,6854713u);r4=p;pc=t;goto out;}
L68983e:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68988d;
L689844:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68984c;
L689848:steps+=2;
r7=r6;
goto L68988d;
L68984c:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854735u);r4=p;}
{u32 t=6850960u,p=r4-4;ST(u32,4,p,6854741u,6854736u);r4=p;pc=t;goto out;}
L689855:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6854744u);r4+=4;r1=x;}
if(!zf)goto L689876;
L68985b:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6854747u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6854760u,6854755u);r4=p;pc=t;goto out;}
L689868:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6854760u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854768u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854774u,6854769u);r4=p;pc=t;goto out;}
L689876:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854774u);
r1=r7;
ST(u32,4,(7782340u),r7,6854779u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854790u,6854785u);r4=p;pc=t;goto out;}
L689886:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854790u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854796u,6854791u);r4=p;pc=t;goto out;}
L68988c:steps+=1;
{u32 x=LD(u32,4,r4,6854796u);r4+=4;r1=x;}
L68988d:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854797u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854797u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854809u,6854804u);r4=p;pc=t;goto out;}
L689899:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854816u,6854811u);r4=p;pc=t;goto out;}
L6898a0:steps+=1;
{pc=LD(u32,4,r4,6854816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6898a1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854817u:goto L6898a1;
case 6854829u:goto L6898ad;
case 6854839u:goto L6898b7;
case 6854862u:goto L6898ce;
case 6854871u:goto L6898d7;
case 6854877u:goto L6898dd;
case 6854881u:goto L6898e1;
case 6854885u:goto L6898e5;
case 6854894u:goto L6898ee;
case 6854900u:goto L6898f4;
case 6854913u:goto L689901;
case 6854927u:goto L68990f;
case 6854943u:goto L68991f;
case 6854949u:goto L689925;
case 6854950u:goto L689926;
case 6854962u:goto L689932;
case 6854969u:goto L689939;
default:goto out_flags;}
L6898a1:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854817u);r4=p;}
r0=7056766u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854829u,6854824u);r4=p;pc=t;goto out;}
L6898ad:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854829u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854839u,6854834u);r4=p;pc=t;goto out;}
L6898b7:steps+=5;
r6=LD(u32,4,(7782344u),6854839u);
{u32 x=LD(u32,4,(4294967292u+r5),6854845u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854845u);}
r1=7782408u;
ST(u32,4,(4294967280u+r5),r6,6854854u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6854862u,6854857u);r4=p;pc=t;goto out;}
L6898ce:steps+=3;
r1=LD(u32,4,(8u+r5),6854862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854865u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6854871u,6854866u);r4=p;pc=t;goto out;}
L6898d7:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689926;
L6898dd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6898e5;
L6898e1:steps+=2;
r7=r6;
goto L689926;
L6898e5:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854888u);r4=p;}
{u32 t=6851027u,p=r4-4;ST(u32,4,p,6854894u,6854889u);r4=p;pc=t;goto out;}
L6898ee:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6854897u);r4+=4;r1=x;}
if(!zf)goto L68990f;
L6898f4:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6854900u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6854913u,6854908u);r4=p;pc=t;goto out;}
L689901:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6854913u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854921u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6854927u,6854922u);r4=p;pc=t;goto out;}
L68990f:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6854927u);
r1=r7;
ST(u32,4,(7782344u),r7,6854932u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6854943u,6854938u);r4=p;pc=t;goto out;}
L68991f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854943u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6854949u,6854944u);r4=p;pc=t;goto out;}
L689925:steps+=1;
{u32 x=LD(u32,4,r4,6854949u);r4+=4;r1=x;}
L689926:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6854950u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854950u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6854962u,6854957u);r4=p;pc=t;goto out;}
L689932:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6854969u,6854964u);r4=p;pc=t;goto out;}
L689939:steps+=1;
{pc=LD(u32,4,r4,6854969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68993a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854970u:goto L68993a;
case 6854982u:goto L689946;
case 6854992u:goto L689950;
case 6855015u:goto L689967;
case 6855024u:goto L689970;
case 6855030u:goto L689976;
case 6855034u:goto L68997a;
case 6855038u:goto L68997e;
case 6855047u:goto L689987;
case 6855053u:goto L68998d;
case 6855066u:goto L68999a;
case 6855080u:goto L6899a8;
case 6855096u:goto L6899b8;
case 6855102u:goto L6899be;
case 6855103u:goto L6899bf;
case 6855115u:goto L6899cb;
case 6855122u:goto L6899d2;
default:goto out_flags;}
L68993a:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6854970u);r4=p;}
r0=7056801u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6854982u,6854977u);r4=p;pc=t;goto out;}
L689946:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6854982u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6854992u,6854987u);r4=p;pc=t;goto out;}
L689950:steps+=5;
r6=LD(u32,4,(7782348u),6854992u);
{u32 x=LD(u32,4,(4294967292u+r5),6854998u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6854998u);}
r1=7782384u;
ST(u32,4,(4294967280u+r5),r6,6855007u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6855015u,6855010u);r4=p;pc=t;goto out;}
L689967:steps+=3;
r1=LD(u32,4,(8u+r5),6855015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855018u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6855024u,6855019u);r4=p;pc=t;goto out;}
L689970:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6899bf;
L689976:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68997e;
L68997a:steps+=2;
r7=r6;
goto L6899bf;
L68997e:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855041u);r4=p;}
{u32 t=6851094u,p=r4-4;ST(u32,4,p,6855047u,6855042u);r4=p;pc=t;goto out;}
L689987:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6855050u);r4+=4;r1=x;}
if(!zf)goto L6899a8;
L68998d:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6855053u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6855066u,6855061u);r4=p;pc=t;goto out;}
L68999a:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6855066u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855074u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6855080u,6855075u);r4=p;pc=t;goto out;}
L6899a8:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6855080u);
r1=r7;
ST(u32,4,(7782348u),r7,6855085u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6855096u,6855091u);r4=p;pc=t;goto out;}
L6899b8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6855096u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6855102u,6855097u);r4=p;pc=t;goto out;}
L6899be:steps+=1;
{u32 x=LD(u32,4,r4,6855102u);r4+=4;r1=x;}
L6899bf:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6855103u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855103u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6855115u,6855110u);r4=p;pc=t;goto out;}
L6899cb:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6855122u,6855117u);r4=p;pc=t;goto out;}
L6899d2:steps+=1;
{pc=LD(u32,4,r4,6855122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6899d3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855123u:goto L6899d3;
case 6855135u:goto L6899df;
case 6855145u:goto L6899e9;
case 6855168u:goto L689a00;
case 6855177u:goto L689a09;
case 6855183u:goto L689a0f;
case 6855187u:goto L689a13;
case 6855191u:goto L689a17;
case 6855200u:goto L689a20;
case 6855206u:goto L689a26;
case 6855219u:goto L689a33;
case 6855233u:goto L689a41;
case 6855249u:goto L689a51;
case 6855255u:goto L689a57;
case 6855256u:goto L689a58;
case 6855268u:goto L689a64;
case 6855275u:goto L689a6b;
default:goto out_flags;}
L6899d3:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6855123u);r4=p;}
r0=7056836u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6855135u,6855130u);r4=p;pc=t;goto out;}
L6899df:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855135u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6855145u,6855140u);r4=p;pc=t;goto out;}
L6899e9:steps+=5;
r6=LD(u32,4,(7782352u),6855145u);
{u32 x=LD(u32,4,(4294967292u+r5),6855151u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855151u);}
r1=7782460u;
ST(u32,4,(4294967280u+r5),r6,6855160u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6855168u,6855163u);r4=p;pc=t;goto out;}
L689a00:steps+=3;
r1=LD(u32,4,(8u+r5),6855168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855171u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6855177u,6855172u);r4=p;pc=t;goto out;}
L689a09:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689a58;
L689a0f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689a17;
L689a13:steps+=2;
r7=r6;
goto L689a58;
L689a17:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855194u);r4=p;}
{u32 t=6851161u,p=r4-4;ST(u32,4,p,6855200u,6855195u);r4=p;pc=t;goto out;}
L689a20:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6855203u);r4+=4;r1=x;}
if(!zf)goto L689a41;
L689a26:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6855206u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6855219u,6855214u);r4=p;pc=t;goto out;}
L689a33:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6855219u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855227u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6855233u,6855228u);r4=p;pc=t;goto out;}
L689a41:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6855233u);
r1=r7;
ST(u32,4,(7782352u),r7,6855238u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6855249u,6855244u);r4=p;pc=t;goto out;}
L689a51:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6855249u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6855255u,6855250u);r4=p;pc=t;goto out;}
L689a57:steps+=1;
{u32 x=LD(u32,4,r4,6855255u);r4+=4;r1=x;}
L689a58:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6855256u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855256u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6855268u,6855263u);r4=p;pc=t;goto out;}
L689a64:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6855275u,6855270u);r4=p;pc=t;goto out;}
L689a6b:steps+=1;
{pc=LD(u32,4,r4,6855275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689a6c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855276u:goto L689a6c;
case 6855288u:goto L689a78;
case 6855298u:goto L689a82;
case 6855321u:goto L689a99;
case 6855330u:goto L689aa2;
case 6855336u:goto L689aa8;
case 6855340u:goto L689aac;
case 6855344u:goto L689ab0;
case 6855353u:goto L689ab9;
case 6855359u:goto L689abf;
case 6855372u:goto L689acc;
case 6855386u:goto L689ada;
case 6855402u:goto L689aea;
case 6855408u:goto L689af0;
case 6855409u:goto L689af1;
case 6855421u:goto L689afd;
case 6855428u:goto L689b04;
case 6855429u:goto L689b05;
case 6855441u:goto L689b11;
case 6855461u:goto L689b25;
case 6855487u:goto L689b3f;
case 6855492u:goto L689b44;
case 6855503u:goto L689b4f;
case 6855514u:goto L689b5a;
case 6855526u:goto L689b66;
case 6855542u:goto L689b76;
case 6855561u:goto L689b89;
case 6855566u:goto L689b8e;
case 6855572u:goto L689b94;
case 6855577u:goto L689b99;
case 6855581u:goto L689b9d;
case 6855593u:goto L689ba9;
case 6855607u:goto L689bb7;
case 6855614u:goto L689bbe;
case 6855619u:goto L689bc3;
case 6855627u:goto L689bcb;
case 6855630u:goto L689bce;
case 6855643u:goto L689bdb;
case 6855672u:goto L689bf8;
case 6855687u:goto L689c07;
case 6855696u:goto L689c10;
case 6855699u:goto L689c13;
case 6855726u:goto L689c2e;
case 6855769u:goto L689c59;
case 6855784u:goto L689c68;
case 6855792u:goto L689c70;
default:goto out_flags;}
L689a6c:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6855276u);r4=p;}
r0=7056871u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6855288u,6855283u);r4=p;pc=t;goto out;}
L689a78:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855288u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6855298u,6855293u);r4=p;pc=t;goto out;}
L689a82:steps+=5;
r6=LD(u32,4,(7782356u),6855298u);
{u32 x=LD(u32,4,(4294967292u+r5),6855304u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855304u);}
r1=7782400u;
ST(u32,4,(4294967280u+r5),r6,6855313u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6855321u,6855316u);r4=p;pc=t;goto out;}
L689a99:steps+=3;
r1=LD(u32,4,(8u+r5),6855321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855324u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6855330u,6855325u);r4=p;pc=t;goto out;}
L689aa2:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689af1;
L689aa8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689ab0;
L689aac:steps+=2;
r7=r6;
goto L689af1;
L689ab0:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855347u);r4=p;}
{u32 t=6852620u,p=r4-4;ST(u32,4,p,6855353u,6855348u);r4=p;pc=t;goto out;}
L689ab9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6855356u);r4+=4;r1=x;}
if(!zf)goto L689ada;
L689abf:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6855359u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6855372u,6855367u);r4=p;pc=t;goto out;}
L689acc:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6855372u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855380u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6855386u,6855381u);r4=p;pc=t;goto out;}
L689ada:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6855386u);
r1=r7;
ST(u32,4,(7782356u),r7,6855391u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6855402u,6855397u);r4=p;pc=t;goto out;}
L689aea:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6855402u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6855408u,6855403u);r4=p;pc=t;goto out;}
L689af0:steps+=1;
{u32 x=LD(u32,4,r4,6855408u);r4+=4;r1=x;}
L689af1:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6855409u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855409u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6855421u,6855416u);r4=p;pc=t;goto out;}
L689afd:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6855428u,6855423u);r4=p;pc=t;goto out;}
L689b04:steps+=1;
{pc=LD(u32,4,r4,6855428u);r4+=4;goto out;}
L689b05:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6855429u);r4=p;}
r0=7056930u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6855441u,6855436u);r4=p;pc=t;goto out;}
L689b11:steps+=6;
r3=LD(u32,4,(24u+r5),6855441u);
{u32 x=LD(u16,2,(16u+r3),6855444u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),6855450u);
ST(u32,4,(4294967244u+r5),r1,6855453u);
ST(u32,4,(4294967240u+r5),r0,6855456u);
if(!zf)goto L689b44;
L689b25:steps+=13;
r6=LD(u8,1,(32u+r5),6855461u);
r2=LD(u32,4,(0u+r1),6855465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6855467u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6855468u),p=r4-4;ST(u32,4,p,x,6855468u);r4=p;}
r6=(12u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6855474u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855480u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855481u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855482u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6855483u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855483u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(28u+r2),6855484u),p=r4-4;ST(u32,4,p,6855487u,6855484u);r4=p;pc=t;goto out;}
L689b3f:steps+=1;
goto L689c68;
L689b44:steps+=4;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855495u);r4=p;}
r1=r3;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6855503u,6855498u);r4=p;pc=t;goto out;}
L689b4f:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855505u);r4=p;}
ST(u32,4,(4294967292u+r5),r6,6855506u);
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6855514u,6855509u);r4=p;pc=t;goto out;}
L689b5a:steps+=4;
{u32 x=LD(u32,4,r4,6855514u);r4+=4;r1=x;}
r1=(4294967236u+r5);
ST(u32,4,(4294967248u+r5),r0,6855518u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6855526u,6855521u);r4=p;pc=t;goto out;}
L689b66:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6855526u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294967276u+r5),7u,6855530u);
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6855542u,6855537u);r4=p;pc=t;goto out;}
L689b76:steps+=8;
r1=LD(u32,4,(4294967248u+r5),6855542u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(32u+r5),6855548u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967196u+r5);
ST(u32,4,(4294967292u+r5),r7,6855555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855558u);r4=p;}
if(zf)goto L689b94;
L689b89:steps+=1;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6855566u,6855561u);r4=p;pc=t;goto out;}
L689b8e:steps+=2;
ST(u8,1,(4294967292u+r5),2u,6855566u);
goto L689b9d;
L689b94:steps+=1;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6855577u,6855572u);r4=p;pc=t;goto out;}
L689b99:steps+=1;
ST(u8,1,(4294967292u+r5),3u,6855577u);
L689b9d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6855581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6855583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855584u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,6855593u,6855588u);r4=p;pc=t;goto out;}
L689ba9:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6855593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6855594u);r4=p;}
r1=(4294967196u+r5);
ST(u8,1,(4294967292u+r5),1u,6855598u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6855607u,6855602u);r4=p;pc=t;goto out;}
L689bb7:steps+=3;
r0=LD(u32,4,(24u+r3),6855607u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L689bcb;
L689bbe:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6855614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L689bcb;
L689bc3:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6855619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967248u+r5),r0,6855622u);
goto L689bce;
L689bcb:steps+=1;
ST(u32,4,(4294967248u+r5),r6,6855627u);
L689bce:steps+=4;
r0=LD(u32,4,(16u+r3),6855630u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689c07;
L689bdb:steps+=12;
{u32 x=LD(u32,4,(4294967248u+r5),6855643u),p=r4-4;ST(u32,4,p,x,6855643u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6855649u),p=r4-4;ST(u32,4,p,x,6855649u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855660u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855661u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855662u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6855663u),p=r4-4;ST(u32,4,p,x,6855663u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6855666u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855666u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6855672u,6855667u);r4=p;pc=t;goto out;}
L689bf8:steps+=7;
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6855677u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855678u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6855682u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6855682u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6855686u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855686u;}LOAD_REGS;LOAD_FLAGS;
L689c07:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6855687u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6855691u);
if(!cf)goto L689c13;
L689c10:steps+=1;
r0=(4294967256u+r5);
L689c13:steps+=12;
{u32 x=LD(u32,4,(4294967272u+r5),6855699u),p=r4-4;ST(u32,4,p,x,6855699u);r4=p;}
r6=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855705u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855711u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855711u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6855715u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855715u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855716u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6855717u),p=r4-4;ST(u32,4,p,x,6855717u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6855720u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855720u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841354u,p=r4-4;ST(u32,4,p,6855726u,6855721u);r4=p;pc=t;goto out;}
L689c2e:steps+=18;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6855729u),p=r4-4;ST(u32,4,p,x,6855729u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(28u+r5),6855734u),p=r4-4;ST(u32,4,p,x,6855734u);r4=p;}
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6855740u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855741u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855742u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855742u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r3),6855743u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,6855743u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967240u+r5),6855752u),p=r4-4;ST(u32,4,p,x,6855752u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6855758u),p=r4-4;ST(u32,4,p,x,6855758u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6855761u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855762u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855763u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6855763u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6855769u,6855764u);r4=p;pc=t;goto out;}
L689c59:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855772u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6855774u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6855784u,6855779u);r4=p;pc=t;goto out;}
L689c68:steps+=2;
r0=LD(u32,4,(4294967240u+r5),6855784u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6855792u,6855787u);r4=p;pc=t;goto out;}
L689c70:steps+=1;
{pc=LD(u32,4,r4,6855792u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689c73(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855795u:goto L689c73;
case 6855807u:goto L689c7f;
case 6855814u:goto L689c86;
case 6855819u:goto L689c8b;
case 6855826u:goto L689c92;
case 6855840u:goto L689ca0;
case 6855847u:goto L689ca7;
case 6855849u:goto L689ca9;
case 6855851u:goto L689cab;
case 6855853u:goto L689cad;
case 6855861u:goto L689cb5;
default:goto out_flags;}
L689c73:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855795u);r4=p;}
r0=7056977u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6855807u,6855802u);r4=p;pc=t;goto out;}
L689c7f:steps+=3;
r6=LD(u32,4,(8u+r5),6855807u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689cad;
L689c86:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6855814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689cad;
L689c8b:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6855819u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6855826u,6855821u);r4=p;pc=t;goto out;}
L689c92:steps+=6;
{u32 x=LD(u32,4,r4,6855826u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6855829u);
{u32 x=LD(u32,4,(4294967292u+r5),6855832u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855832u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689ca9;
L689ca0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855840u);r4=p;}
{u32 t=6852687u,p=r4-4;ST(u32,4,p,6855847u,6855842u);r4=p;pc=t;goto out;}
L689ca7:steps+=1;
goto L689cab;
L689ca9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689cab:steps+=1;
ST(u32,4,(0u+r6),r0,6855851u);
L689cad:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6855853u);r4=p;}
{u32 x=LD(u32,4,r4,6855855u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6855861u,6855856u);r4=p;pc=t;goto out;}
L689cb5:steps+=1;
{pc=LD(u32,4,r4,6855861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689cb6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855862u:goto L689cb6;
case 6855874u:goto L689cc2;
case 6855881u:goto L689cc9;
case 6855886u:goto L689cce;
case 6855893u:goto L689cd5;
case 6855907u:goto L689ce3;
case 6855914u:goto L689cea;
case 6855916u:goto L689cec;
case 6855918u:goto L689cee;
case 6855920u:goto L689cf0;
case 6855928u:goto L689cf8;
default:goto out_flags;}
L689cb6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855862u);r4=p;}
r0=7057014u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6855874u,6855869u);r4=p;pc=t;goto out;}
L689cc2:steps+=3;
r6=LD(u32,4,(8u+r5),6855874u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689cf0;
L689cc9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6855881u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689cf0;
L689cce:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6855886u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6855893u,6855888u);r4=p;pc=t;goto out;}
L689cd5:steps+=6;
{u32 x=LD(u32,4,r4,6855893u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6855896u);
{u32 x=LD(u32,4,(4294967292u+r5),6855899u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855899u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689cec;
L689ce3:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855907u);r4=p;}
{u32 t=6852713u,p=r4-4;ST(u32,4,p,6855914u,6855909u);r4=p;pc=t;goto out;}
L689cea:steps+=1;
goto L689cee;
L689cec:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689cee:steps+=1;
ST(u32,4,(0u+r6),r0,6855918u);
L689cf0:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6855920u);r4=p;}
{u32 x=LD(u32,4,r4,6855922u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6855928u,6855923u);r4=p;pc=t;goto out;}
L689cf8:steps+=1;
{pc=LD(u32,4,r4,6855928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689cf9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855929u:goto L689cf9;
case 6855941u:goto L689d05;
case 6855948u:goto L689d0c;
case 6855953u:goto L689d11;
case 6855960u:goto L689d18;
case 6855974u:goto L689d26;
case 6855981u:goto L689d2d;
case 6855983u:goto L689d2f;
case 6855985u:goto L689d31;
case 6855987u:goto L689d33;
case 6855995u:goto L689d3b;
case 6855996u:goto L689d3c;
case 6856008u:goto L689d48;
case 6856028u:goto L689d5c;
case 6856054u:goto L689d76;
case 6856059u:goto L689d7b;
case 6856070u:goto L689d86;
case 6856081u:goto L689d91;
case 6856093u:goto L689d9d;
case 6856109u:goto L689dad;
case 6856128u:goto L689dc0;
case 6856133u:goto L689dc5;
case 6856139u:goto L689dcb;
case 6856144u:goto L689dd0;
case 6856148u:goto L689dd4;
case 6856160u:goto L689de0;
case 6856174u:goto L689dee;
case 6856181u:goto L689df5;
case 6856186u:goto L689dfa;
case 6856194u:goto L689e02;
case 6856197u:goto L689e05;
case 6856210u:goto L689e12;
case 6856239u:goto L689e2f;
case 6856254u:goto L689e3e;
case 6856263u:goto L689e47;
case 6856266u:goto L689e4a;
case 6856293u:goto L689e65;
case 6856336u:goto L689e90;
case 6856351u:goto L689e9f;
case 6856359u:goto L689ea7;
default:goto out_flags;}
L689cf9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855929u);r4=p;}
r0=7057051u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6855941u,6855936u);r4=p;pc=t;goto out;}
L689d05:steps+=3;
r6=LD(u32,4,(8u+r5),6855941u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689d33;
L689d0c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6855948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689d33;
L689d11:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6855953u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6855960u,6855955u);r4=p;pc=t;goto out;}
L689d18:steps+=6;
{u32 x=LD(u32,4,r4,6855960u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6855963u);
{u32 x=LD(u32,4,(4294967292u+r5),6855966u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6855966u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689d2f;
L689d26:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6855974u);r4=p;}
{u32 t=6852739u,p=r4-4;ST(u32,4,p,6855981u,6855976u);r4=p;pc=t;goto out;}
L689d2d:steps+=1;
goto L689d31;
L689d2f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689d31:steps+=1;
ST(u32,4,(0u+r6),r0,6855985u);
L689d33:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6855987u);r4=p;}
{u32 x=LD(u32,4,r4,6855989u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6855995u,6855990u);r4=p;pc=t;goto out;}
L689d3b:steps+=1;
{pc=LD(u32,4,r4,6855995u);r4+=4;goto out;}
L689d3c:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6855996u);r4=p;}
r0=7057110u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6856008u,6856003u);r4=p;pc=t;goto out;}
L689d48:steps+=6;
r3=LD(u32,4,(24u+r5),6856008u);
{u32 x=LD(u16,2,(16u+r3),6856011u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),6856017u);
ST(u32,4,(4294967244u+r5),r1,6856020u);
ST(u32,4,(4294967240u+r5),r0,6856023u);
if(!zf)goto L689d7b;
L689d5c:steps+=13;
r6=LD(u8,1,(32u+r5),6856028u);
r2=LD(u32,4,(0u+r1),6856032u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856034u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6856035u),p=r4-4;ST(u32,4,p,x,6856035u);r4=p;}
r6=(12u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6856041u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856047u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856048u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856048u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856049u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6856050u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856050u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(28u+r2),6856051u),p=r4-4;ST(u32,4,p,6856054u,6856051u);r4=p;pc=t;goto out;}
L689d76:steps+=1;
goto L689e9f;
L689d7b:steps+=4;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856062u);r4=p;}
r1=r3;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6856070u,6856065u);r4=p;pc=t;goto out;}
L689d86:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856072u);r4=p;}
ST(u32,4,(4294967292u+r5),r6,6856073u);
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6856081u,6856076u);r4=p;pc=t;goto out;}
L689d91:steps+=4;
{u32 x=LD(u32,4,r4,6856081u);r4+=4;r1=x;}
r1=(4294967236u+r5);
ST(u32,4,(4294967248u+r5),r0,6856085u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6856093u,6856088u);r4=p;pc=t;goto out;}
L689d9d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856093u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294967276u+r5),7u,6856097u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6856109u,6856104u);r4=p;pc=t;goto out;}
L689dad:steps+=8;
r1=LD(u32,4,(4294967248u+r5),6856109u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(32u+r5),6856115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967196u+r5);
ST(u32,4,(4294967292u+r5),r7,6856122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856125u);r4=p;}
if(zf)goto L689dcb;
L689dc0:steps+=1;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6856133u,6856128u);r4=p;pc=t;goto out;}
L689dc5:steps+=2;
ST(u8,1,(4294967292u+r5),2u,6856133u);
goto L689dd4;
L689dcb:steps+=1;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6856144u,6856139u);r4=p;pc=t;goto out;}
L689dd0:steps+=1;
ST(u8,1,(4294967292u+r5),3u,6856144u);
L689dd4:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6856148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856151u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6856160u,6856155u);r4=p;pc=t;goto out;}
L689de0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6856161u);r4=p;}
r1=(4294967196u+r5);
ST(u8,1,(4294967292u+r5),1u,6856165u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6856174u,6856169u);r4=p;pc=t;goto out;}
L689dee:steps+=3;
r0=LD(u32,4,(24u+r3),6856174u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L689e02;
L689df5:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6856181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L689e02;
L689dfa:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6856186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967248u+r5),r0,6856189u);
goto L689e05;
L689e02:steps+=1;
ST(u32,4,(4294967248u+r5),r6,6856194u);
L689e05:steps+=4;
r0=LD(u32,4,(16u+r3),6856197u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689e3e;
L689e12:steps+=12;
{u32 x=LD(u32,4,(4294967248u+r5),6856210u),p=r4-4;ST(u32,4,p,x,6856210u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6856216u),p=r4-4;ST(u32,4,p,x,6856216u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856227u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856228u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856228u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856229u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6856230u),p=r4-4;ST(u32,4,p,x,6856230u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6856233u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856233u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6856239u,6856234u);r4=p;pc=t;goto out;}
L689e2f:steps+=7;
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6856244u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856245u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6856249u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6856249u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6856253u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856253u;}LOAD_REGS;LOAD_FLAGS;
L689e3e:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6856254u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6856258u);
if(!cf)goto L689e4a;
L689e47:steps+=1;
r0=(4294967256u+r5);
L689e4a:steps+=12;
{u32 x=LD(u32,4,(4294967272u+r5),6856266u),p=r4-4;ST(u32,4,p,x,6856266u);r4=p;}
r6=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856272u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856278u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856278u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6856282u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856283u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6856284u),p=r4-4;ST(u32,4,p,x,6856284u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6856287u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856287u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841354u,p=r4-4;ST(u32,4,p,6856293u,6856288u);r4=p;pc=t;goto out;}
L689e65:steps+=18;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6856296u),p=r4-4;ST(u32,4,p,x,6856296u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(28u+r5),6856301u),p=r4-4;ST(u32,4,p,x,6856301u);r4=p;}
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6856307u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856308u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856309u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r3),6856310u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,6856310u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967240u+r5),6856319u),p=r4-4;ST(u32,4,p,x,6856319u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6856325u),p=r4-4;ST(u32,4,p,x,6856325u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6856328u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856329u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6856330u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6856330u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6856336u,6856331u);r4=p;pc=t;goto out;}
L689e90:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856339u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6856341u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6856351u,6856346u);r4=p;pc=t;goto out;}
L689e9f:steps+=2;
r0=LD(u32,4,(4294967240u+r5),6856351u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6856359u,6856354u);r4=p;pc=t;goto out;}
L689ea7:steps+=1;
{pc=LD(u32,4,r4,6856359u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689eaa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856362u:goto L689eaa;
case 6856374u:goto L689eb6;
case 6856381u:goto L689ebd;
case 6856386u:goto L689ec2;
case 6856393u:goto L689ec9;
case 6856407u:goto L689ed7;
case 6856414u:goto L689ede;
case 6856416u:goto L689ee0;
case 6856418u:goto L689ee2;
case 6856420u:goto L689ee4;
case 6856428u:goto L689eec;
default:goto out_flags;}
L689eaa:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856362u);r4=p;}
r0=7057157u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6856374u,6856369u);r4=p;pc=t;goto out;}
L689eb6:steps+=3;
r6=LD(u32,4,(8u+r5),6856374u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689ee4;
L689ebd:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6856381u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689ee4;
L689ec2:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6856386u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6856393u,6856388u);r4=p;pc=t;goto out;}
L689ec9:steps+=6;
{u32 x=LD(u32,4,r4,6856393u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6856396u);
{u32 x=LD(u32,4,(4294967292u+r5),6856399u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6856399u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689ee0;
L689ed7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856407u);r4=p;}
{u32 t=6852834u,p=r4-4;ST(u32,4,p,6856414u,6856409u);r4=p;pc=t;goto out;}
L689ede:steps+=1;
goto L689ee2;
L689ee0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689ee2:steps+=1;
ST(u32,4,(0u+r6),r0,6856418u);
L689ee4:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6856420u);r4=p;}
{u32 x=LD(u32,4,r4,6856422u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6856428u,6856423u);r4=p;pc=t;goto out;}
L689eec:steps+=1;
{pc=LD(u32,4,r4,6856428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689eed(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856429u:goto L689eed;
case 6856441u:goto L689ef9;
case 6856448u:goto L689f00;
case 6856453u:goto L689f05;
case 6856460u:goto L689f0c;
case 6856474u:goto L689f1a;
case 6856481u:goto L689f21;
case 6856483u:goto L689f23;
case 6856485u:goto L689f25;
case 6856487u:goto L689f27;
case 6856495u:goto L689f2f;
default:goto out_flags;}
L689eed:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856429u);r4=p;}
r0=7057194u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6856441u,6856436u);r4=p;pc=t;goto out;}
L689ef9:steps+=3;
r6=LD(u32,4,(8u+r5),6856441u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689f27;
L689f00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6856448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689f27;
L689f05:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6856453u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6856460u,6856455u);r4=p;pc=t;goto out;}
L689f0c:steps+=6;
{u32 x=LD(u32,4,r4,6856460u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6856463u);
{u32 x=LD(u32,4,(4294967292u+r5),6856466u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6856466u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689f23;
L689f1a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856474u);r4=p;}
{u32 t=6852860u,p=r4-4;ST(u32,4,p,6856481u,6856476u);r4=p;pc=t;goto out;}
L689f21:steps+=1;
goto L689f25;
L689f23:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689f25:steps+=1;
ST(u32,4,(0u+r6),r0,6856485u);
L689f27:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6856487u);r4=p;}
{u32 x=LD(u32,4,r4,6856489u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6856495u,6856490u);r4=p;pc=t;goto out;}
L689f2f:steps+=1;
{pc=LD(u32,4,r4,6856495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f689f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856496u:goto L689f30;
case 6856508u:goto L689f3c;
case 6856515u:goto L689f43;
case 6856520u:goto L689f48;
case 6856527u:goto L689f4f;
case 6856541u:goto L689f5d;
case 6856548u:goto L689f64;
case 6856550u:goto L689f66;
case 6856552u:goto L689f68;
case 6856554u:goto L689f6a;
case 6856562u:goto L689f72;
case 6856563u:goto L689f73;
case 6856575u:goto L689f7f;
case 6856602u:goto L689f9a;
case 6856616u:goto L689fa8;
case 6856626u:goto L689fb2;
case 6856633u:goto L689fb9;
case 6856636u:goto L689fbc;
case 6856655u:goto L689fcf;
case 6856680u:goto L689fe8;
case 6856684u:goto L689fec;
case 6856694u:goto L689ff6;
case 6856707u:goto L68a003;
case 6856712u:goto L68a008;
case 6856717u:goto L68a00d;
case 6856729u:goto L68a019;
case 6856742u:goto L68a026;
case 6856747u:goto L68a02b;
case 6856750u:goto L68a02e;
case 6856763u:goto L68a03b;
case 6856778u:goto L68a04a;
case 6856787u:goto L68a053;
case 6856794u:goto L68a05a;
case 6856803u:goto L68a063;
case 6856813u:goto L68a06d;
case 6856831u:goto L68a07f;
case 6856839u:goto L68a087;
case 6856846u:goto L68a08e;
case 6856856u:goto L68a098;
case 6856867u:goto L68a0a3;
case 6856877u:goto L68a0ad;
case 6856881u:goto L68a0b1;
case 6856893u:goto L68a0bd;
case 6856906u:goto L68a0ca;
case 6856911u:goto L68a0cf;
case 6856923u:goto L68a0db;
case 6856936u:goto L68a0e8;
case 6856941u:goto L68a0ed;
case 6856947u:goto L68a0f3;
case 6856953u:goto L68a0f9;
case 6856971u:goto L68a10b;
case 6856973u:goto L68a10d;
case 6856979u:goto L68a113;
case 6856986u:goto L68a11a;
case 6856992u:goto L68a120;
case 6856998u:goto L68a126;
case 6857019u:goto L68a13b;
case 6857026u:goto L68a142;
case 6857039u:goto L68a14f;
case 6857061u:goto L68a165;
case 6857069u:goto L68a16d;
case 6857079u:goto L68a177;
case 6857085u:goto L68a17d;
case 6857107u:goto L68a193;
case 6857114u:goto L68a19a;
case 6857120u:goto L68a1a0;
case 6857125u:goto L68a1a5;
case 6857130u:goto L68a1aa;
case 6857138u:goto L68a1b2;
case 6857151u:goto L68a1bf;
case 6857156u:goto L68a1c4;
case 6857165u:goto L68a1cd;
case 6857169u:goto L68a1d1;
case 6857178u:goto L68a1da;
case 6857183u:goto L68a1df;
case 6857190u:goto L68a1e6;
case 6857197u:goto L68a1ed;
case 6857203u:goto L68a1f3;
case 6857215u:goto L68a1ff;
case 6857216u:goto L68a200;
case 6857223u:goto L68a207;
case 6857233u:goto L68a211;
case 6857241u:goto L68a219;
case 6857245u:goto L68a21d;
case 6857254u:goto L68a226;
case 6857259u:goto L68a22b;
case 6857262u:goto L68a22e;
case 6857266u:goto L68a232;
case 6857275u:goto L68a23b;
case 6857278u:goto L68a23e;
case 6857284u:goto L68a244;
case 6857288u:goto L68a248;
case 6857293u:goto L68a24d;
case 6857296u:goto L68a250;
case 6857305u:goto L68a259;
case 6857311u:goto L68a25f;
case 6857315u:goto L68a263;
case 6857324u:goto L68a26c;
case 6857330u:goto L68a272;
case 6857338u:goto L68a27a;
case 6857342u:goto L68a27e;
case 6857348u:goto L68a284;
case 6857359u:goto L68a28f;
case 6857365u:goto L68a295;
case 6857383u:goto L68a2a7;
case 6857395u:goto L68a2b3;
case 6857403u:goto L68a2bb;
case 6857404u:goto L68a2bc;
case 6857416u:goto L68a2c8;
case 6857443u:goto L68a2e3;
case 6857458u:goto L68a2f2;
case 6857478u:goto L68a306;
case 6857501u:goto L68a31d;
case 6857505u:goto L68a321;
case 6857515u:goto L68a32b;
case 6857528u:goto L68a338;
case 6857533u:goto L68a33d;
case 6857538u:goto L68a342;
case 6857550u:goto L68a34e;
case 6857563u:goto L68a35b;
case 6857568u:goto L68a360;
case 6857574u:goto L68a366;
case 6857582u:goto L68a36e;
case 6857603u:goto L68a383;
case 6857606u:goto L68a386;
case 6857615u:goto L68a38f;
case 6857624u:goto L68a398;
case 6857627u:goto L68a39b;
case 6857636u:goto L68a3a4;
case 6857644u:goto L68a3ac;
case 6857659u:goto L68a3bb;
case 6857677u:goto L68a3cd;
case 6857685u:goto L68a3d5;
case 6857692u:goto L68a3dc;
case 6857698u:goto L68a3e2;
case 6857705u:goto L68a3e9;
case 6857719u:goto L68a3f7;
case 6857729u:goto L68a401;
case 6857734u:goto L68a406;
case 6857741u:goto L68a40d;
case 6857747u:goto L68a413;
case 6857753u:goto L68a419;
case 6857760u:goto L68a420;
case 6857773u:goto L68a42d;
case 6857784u:goto L68a438;
case 6857789u:goto L68a43d;
case 6857800u:goto L68a448;
case 6857804u:goto L68a44c;
case 6857815u:goto L68a457;
case 6857820u:goto L68a45c;
case 6857825u:goto L68a461;
case 6857832u:goto L68a468;
case 6857837u:goto L68a46d;
case 6857849u:goto L68a479;
case 6857852u:goto L68a47c;
case 6857859u:goto L68a483;
case 6857869u:goto L68a48d;
case 6857877u:goto L68a495;
case 6857883u:goto L68a49b;
case 6857894u:goto L68a4a6;
case 6857899u:goto L68a4ab;
case 6857904u:goto L68a4b0;
case 6857908u:goto L68a4b4;
case 6857917u:goto L68a4bd;
case 6857920u:goto L68a4c0;
case 6857926u:goto L68a4c6;
case 6857932u:goto L68a4cc;
case 6857937u:goto L68a4d1;
case 6857942u:goto L68a4d6;
case 6857953u:goto L68a4e1;
case 6857959u:goto L68a4e7;
case 6857965u:goto L68a4ed;
case 6857976u:goto L68a4f8;
case 6857982u:goto L68a4fe;
case 6857990u:goto L68a506;
case 6857994u:goto L68a50a;
case 6857998u:goto L68a50e;
case 6858014u:goto L68a51e;
case 6858016u:goto L68a520;
case 6858026u:goto L68a52a;
case 6858030u:goto L68a52e;
case 6858037u:goto L68a535;
case 6858043u:goto L68a53b;
case 6858050u:goto L68a542;
case 6858064u:goto L68a550;
case 6858070u:goto L68a556;
case 6858075u:goto L68a55b;
case 6858082u:goto L68a562;
case 6858088u:goto L68a568;
case 6858094u:goto L68a56e;
case 6858101u:goto L68a575;
case 6858114u:goto L68a582;
case 6858125u:goto L68a58d;
case 6858135u:goto L68a597;
case 6858139u:goto L68a59b;
case 6858145u:goto L68a5a1;
case 6858151u:goto L68a5a7;
case 6858155u:goto L68a5ab;
case 6858165u:goto L68a5b5;
case 6858169u:goto L68a5b9;
case 6858177u:goto L68a5c1;
case 6858187u:goto L68a5cb;
case 6858192u:goto L68a5d0;
case 6858197u:goto L68a5d5;
case 6858211u:goto L68a5e3;
case 6858221u:goto L68a5ed;
case 6858223u:goto L68a5ef;
case 6858230u:goto L68a5f6;
case 6858236u:goto L68a5fc;
case 6858250u:goto L68a60a;
case 6858260u:goto L68a614;
case 6858264u:goto L68a618;
case 6858270u:goto L68a61e;
case 6858279u:goto L68a627;
case 6858286u:goto L68a62e;
case 6858292u:goto L68a634;
case 6858299u:goto L68a63b;
case 6858313u:goto L68a649;
case 6858319u:goto L68a64f;
case 6858326u:goto L68a656;
case 6858339u:goto L68a663;
case 6858350u:goto L68a66e;
case 6858360u:goto L68a678;
case 6858364u:goto L68a67c;
case 6858374u:goto L68a686;
case 6858384u:goto L68a690;
case 6858392u:goto L68a698;
case 6858404u:goto L68a6a4;
case 6858417u:goto L68a6b1;
case 6858422u:goto L68a6b6;
case 6858434u:goto L68a6c2;
case 6858447u:goto L68a6cf;
case 6858456u:goto L68a6d8;
case 6858467u:goto L68a6e3;
case 6858485u:goto L68a6f5;
case 6858489u:goto L68a6f9;
case 6858501u:goto L68a705;
case 6858514u:goto L68a712;
case 6858519u:goto L68a717;
case 6858524u:goto L68a71c;
case 6858536u:goto L68a728;
case 6858549u:goto L68a735;
case 6858554u:goto L68a73a;
case 6858557u:goto L68a73d;
case 6858565u:goto L68a745;
case 6858575u:goto L68a74f;
case 6858579u:goto L68a753;
case 6858586u:goto L68a75a;
case 6858592u:goto L68a760;
case 6858603u:goto L68a76b;
case 6858613u:goto L68a775;
case 6858617u:goto L68a779;
case 6858623u:goto L68a77f;
case 6858629u:goto L68a785;
case 6858636u:goto L68a78c;
case 6858642u:goto L68a792;
case 6858649u:goto L68a799;
case 6858663u:goto L68a7a7;
case 6858669u:goto L68a7ad;
case 6858676u:goto L68a7b4;
case 6858689u:goto L68a7c1;
case 6858700u:goto L68a7cc;
case 6858710u:goto L68a7d6;
case 6858714u:goto L68a7da;
case 6858720u:goto L68a7e0;
case 6858726u:goto L68a7e6;
case 6858729u:goto L68a7e9;
case 6858744u:goto L68a7f8;
case 6858752u:goto L68a800;
case 6858753u:goto L68a801;
case 6858765u:goto L68a80d;
case 6858795u:goto L68a82b;
case 6858805u:goto L68a835;
case 6858823u:goto L68a847;
case 6858834u:goto L68a852;
case 6858848u:goto L68a860;
case 6858871u:goto L68a877;
case 6858890u:goto L68a88a;
case 6858905u:goto L68a899;
case 6858909u:goto L68a89d;
case 6858915u:goto L68a8a3;
case 6858922u:goto L68a8aa;
case 6858927u:goto L68a8af;
case 6858953u:goto L68a8c9;
case 6858969u:goto L68a8d9;
case 6858979u:goto L68a8e3;
case 6858982u:goto L68a8e6;
case 6858991u:goto L68a8ef;
case 6858994u:goto L68a8f2;
case 6859003u:goto L68a8fb;
case 6859012u:goto L68a904;
case 6859015u:goto L68a907;
case 6859024u:goto L68a910;
case 6859036u:goto L68a91c;
case 6859040u:goto L68a920;
case 6859052u:goto L68a92c;
case 6859054u:goto L68a92e;
case 6859060u:goto L68a934;
case 6859072u:goto L68a940;
case 6859076u:goto L68a944;
case 6859091u:goto L68a953;
case 6859102u:goto L68a95e;
case 6859110u:goto L68a966;
case 6859112u:goto L68a968;
case 6859126u:goto L68a976;
case 6859139u:goto L68a983;
case 6859143u:goto L68a987;
case 6859156u:goto L68a994;
case 6859159u:goto L68a997;
case 6859174u:goto L68a9a6;
case 6859180u:goto L68a9ac;
case 6859186u:goto L68a9b2;
case 6859190u:goto L68a9b6;
case 6859202u:goto L68a9c2;
case 6859216u:goto L68a9d0;
case 6859224u:goto L68a9d8;
case 6859226u:goto L68a9da;
case 6859232u:goto L68a9e0;
case 6859241u:goto L68a9e9;
case 6859252u:goto L68a9f4;
case 6859276u:goto L68aa0c;
case 6859280u:goto L68aa10;
case 6859287u:goto L68aa17;
case 6859291u:goto L68aa1b;
case 6859304u:goto L68aa28;
case 6859311u:goto L68aa2f;
case 6859317u:goto L68aa35;
case 6859343u:goto L68aa4f;
case 6859358u:goto L68aa5e;
case 6859387u:goto L68aa7b;
case 6859402u:goto L68aa8a;
case 6859416u:goto L68aa98;
case 6859427u:goto L68aaa3;
case 6859462u:goto L68aac6;
case 6859501u:goto L68aaed;
case 6859520u:goto L68ab00;
case 6859549u:goto L68ab1d;
case 6859588u:goto L68ab44;
case 6859607u:goto L68ab57;
case 6859618u:goto L68ab62;
case 6859629u:goto L68ab6d;
case 6859664u:goto L68ab90;
case 6859703u:goto L68abb7;
case 6859732u:goto L68abd4;
case 6859737u:goto L68abd9;
case 6859762u:goto L68abf2;
case 6859781u:goto L68ac05;
case 6859811u:goto L68ac23;
case 6859850u:goto L68ac4a;
case 6859897u:goto L68ac79;
case 6859911u:goto L68ac87;
case 6859922u:goto L68ac92;
case 6859930u:goto L68ac9a;
case 6859931u:goto L68ac9b;
case 6859943u:goto L68aca7;
case 6859975u:goto L68acc7;
case 6859985u:goto L68acd1;
case 6860001u:goto L68ace1;
case 6860013u:goto L68aced;
case 6860025u:goto L68acf9;
case 6860029u:goto L68acfd;
case 6860033u:goto L68ad01;
case 6860040u:goto L68ad08;
case 6860044u:goto L68ad0c;
case 6860053u:goto L68ad15;
case 6860059u:goto L68ad1b;
case 6860062u:goto L68ad1e;
case 6860073u:goto L68ad29;
case 6860076u:goto L68ad2c;
case 6860081u:goto L68ad31;
case 6860089u:goto L68ad39;
case 6860092u:goto L68ad3c;
case 6860097u:goto L68ad41;
case 6860103u:goto L68ad47;
case 6860108u:goto L68ad4c;
case 6860114u:goto L68ad52;
case 6860119u:goto L68ad57;
case 6860123u:goto L68ad5b;
case 6860135u:goto L68ad67;
case 6860159u:goto L68ad7f;
case 6860177u:goto L68ad91;
case 6860180u:goto L68ad94;
case 6860183u:goto L68ad97;
case 6860192u:goto L68ada0;
case 6860199u:goto L68ada7;
case 6860204u:goto L68adac;
case 6860212u:goto L68adb4;
case 6860216u:goto L68adb8;
case 6860229u:goto L68adc5;
case 6860242u:goto L68add2;
case 6860263u:goto L68ade7;
case 6860287u:goto L68adff;
case 6860310u:goto L68ae16;
case 6860325u:goto L68ae25;
case 6860333u:goto L68ae2d;
case 6860364u:goto L68ae4c;
case 6860410u:goto L68ae7a;
case 6860425u:goto L68ae89;
case 6860433u:goto L68ae91;
case 6860434u:goto L68ae92;
case 6860446u:goto L68ae9e;
case 6860473u:goto L68aeb9;
case 6860487u:goto L68aec7;
case 6860497u:goto L68aed1;
case 6860504u:goto L68aed8;
case 6860507u:goto L68aedb;
case 6860526u:goto L68aeee;
case 6860551u:goto L68af07;
case 6860555u:goto L68af0b;
case 6860565u:goto L68af15;
case 6860578u:goto L68af22;
case 6860583u:goto L68af27;
case 6860588u:goto L68af2c;
case 6860600u:goto L68af38;
case 6860613u:goto L68af45;
case 6860618u:goto L68af4a;
case 6860621u:goto L68af4d;
case 6860634u:goto L68af5a;
case 6860649u:goto L68af69;
case 6860658u:goto L68af72;
case 6860665u:goto L68af79;
case 6860674u:goto L68af82;
case 6860684u:goto L68af8c;
case 6860702u:goto L68af9e;
case 6860710u:goto L68afa6;
case 6860717u:goto L68afad;
case 6860727u:goto L68afb7;
case 6860738u:goto L68afc2;
case 6860748u:goto L68afcc;
case 6860752u:goto L68afd0;
case 6860764u:goto L68afdc;
case 6860777u:goto L68afe9;
case 6860782u:goto L68afee;
case 6860794u:goto L68affa;
case 6860807u:goto L68b007;
case 6860812u:goto L68b00c;
case 6860818u:goto L68b012;
case 6860824u:goto L68b018;
case 6860842u:goto L68b02a;
case 6860844u:goto L68b02c;
case 6860850u:goto L68b032;
case 6860857u:goto L68b039;
case 6860863u:goto L68b03f;
case 6860869u:goto L68b045;
case 6860890u:goto L68b05a;
case 6860897u:goto L68b061;
case 6860910u:goto L68b06e;
case 6860932u:goto L68b084;
case 6860940u:goto L68b08c;
case 6860950u:goto L68b096;
case 6860956u:goto L68b09c;
case 6860978u:goto L68b0b2;
case 6860985u:goto L68b0b9;
case 6860991u:goto L68b0bf;
case 6860996u:goto L68b0c4;
case 6861001u:goto L68b0c9;
case 6861009u:goto L68b0d1;
case 6861022u:goto L68b0de;
case 6861027u:goto L68b0e3;
case 6861036u:goto L68b0ec;
case 6861040u:goto L68b0f0;
case 6861049u:goto L68b0f9;
case 6861054u:goto L68b0fe;
case 6861061u:goto L68b105;
case 6861068u:goto L68b10c;
case 6861074u:goto L68b112;
case 6861086u:goto L68b11e;
case 6861087u:goto L68b11f;
case 6861094u:goto L68b126;
case 6861104u:goto L68b130;
case 6861112u:goto L68b138;
case 6861116u:goto L68b13c;
case 6861125u:goto L68b145;
case 6861130u:goto L68b14a;
case 6861133u:goto L68b14d;
case 6861137u:goto L68b151;
case 6861146u:goto L68b15a;
case 6861149u:goto L68b15d;
case 6861155u:goto L68b163;
case 6861159u:goto L68b167;
case 6861164u:goto L68b16c;
case 6861167u:goto L68b16f;
case 6861176u:goto L68b178;
case 6861182u:goto L68b17e;
case 6861186u:goto L68b182;
case 6861195u:goto L68b18b;
case 6861201u:goto L68b191;
case 6861209u:goto L68b199;
case 6861213u:goto L68b19d;
case 6861219u:goto L68b1a3;
case 6861230u:goto L68b1ae;
case 6861236u:goto L68b1b4;
case 6861254u:goto L68b1c6;
case 6861266u:goto L68b1d2;
case 6861274u:goto L68b1da;
case 6861275u:goto L68b1db;
case 6861287u:goto L68b1e7;
case 6861314u:goto L68b202;
case 6861329u:goto L68b211;
case 6861349u:goto L68b225;
case 6861372u:goto L68b23c;
case 6861376u:goto L68b240;
case 6861386u:goto L68b24a;
case 6861399u:goto L68b257;
case 6861404u:goto L68b25c;
case 6861409u:goto L68b261;
case 6861421u:goto L68b26d;
case 6861434u:goto L68b27a;
case 6861439u:goto L68b27f;
case 6861445u:goto L68b285;
case 6861453u:goto L68b28d;
case 6861474u:goto L68b2a2;
case 6861477u:goto L68b2a5;
case 6861486u:goto L68b2ae;
case 6861495u:goto L68b2b7;
case 6861498u:goto L68b2ba;
case 6861507u:goto L68b2c3;
case 6861515u:goto L68b2cb;
case 6861530u:goto L68b2da;
case 6861548u:goto L68b2ec;
case 6861556u:goto L68b2f4;
case 6861563u:goto L68b2fb;
case 6861569u:goto L68b301;
case 6861576u:goto L68b308;
case 6861590u:goto L68b316;
case 6861600u:goto L68b320;
case 6861605u:goto L68b325;
case 6861612u:goto L68b32c;
case 6861618u:goto L68b332;
case 6861624u:goto L68b338;
case 6861631u:goto L68b33f;
case 6861644u:goto L68b34c;
case 6861655u:goto L68b357;
case 6861660u:goto L68b35c;
case 6861671u:goto L68b367;
case 6861675u:goto L68b36b;
case 6861686u:goto L68b376;
case 6861691u:goto L68b37b;
case 6861696u:goto L68b380;
case 6861703u:goto L68b387;
case 6861708u:goto L68b38c;
case 6861720u:goto L68b398;
case 6861723u:goto L68b39b;
case 6861730u:goto L68b3a2;
case 6861740u:goto L68b3ac;
case 6861748u:goto L68b3b4;
case 6861754u:goto L68b3ba;
case 6861765u:goto L68b3c5;
case 6861770u:goto L68b3ca;
case 6861775u:goto L68b3cf;
case 6861779u:goto L68b3d3;
case 6861788u:goto L68b3dc;
case 6861791u:goto L68b3df;
case 6861797u:goto L68b3e5;
case 6861803u:goto L68b3eb;
case 6861808u:goto L68b3f0;
case 6861813u:goto L68b3f5;
case 6861824u:goto L68b400;
case 6861830u:goto L68b406;
case 6861836u:goto L68b40c;
case 6861847u:goto L68b417;
case 6861853u:goto L68b41d;
case 6861861u:goto L68b425;
case 6861865u:goto L68b429;
case 6861869u:goto L68b42d;
case 6861885u:goto L68b43d;
case 6861887u:goto L68b43f;
case 6861897u:goto L68b449;
case 6861901u:goto L68b44d;
case 6861908u:goto L68b454;
case 6861914u:goto L68b45a;
case 6861921u:goto L68b461;
case 6861935u:goto L68b46f;
case 6861941u:goto L68b475;
case 6861946u:goto L68b47a;
case 6861953u:goto L68b481;
case 6861959u:goto L68b487;
case 6861965u:goto L68b48d;
case 6861972u:goto L68b494;
case 6861985u:goto L68b4a1;
case 6861996u:goto L68b4ac;
case 6862006u:goto L68b4b6;
case 6862010u:goto L68b4ba;
case 6862016u:goto L68b4c0;
case 6862022u:goto L68b4c6;
case 6862026u:goto L68b4ca;
case 6862036u:goto L68b4d4;
case 6862040u:goto L68b4d8;
case 6862048u:goto L68b4e0;
case 6862058u:goto L68b4ea;
case 6862063u:goto L68b4ef;
case 6862068u:goto L68b4f4;
case 6862082u:goto L68b502;
case 6862092u:goto L68b50c;
case 6862094u:goto L68b50e;
case 6862101u:goto L68b515;
case 6862107u:goto L68b51b;
case 6862121u:goto L68b529;
case 6862131u:goto L68b533;
case 6862135u:goto L68b537;
case 6862141u:goto L68b53d;
case 6862150u:goto L68b546;
case 6862157u:goto L68b54d;
case 6862163u:goto L68b553;
case 6862170u:goto L68b55a;
case 6862184u:goto L68b568;
case 6862190u:goto L68b56e;
case 6862197u:goto L68b575;
case 6862210u:goto L68b582;
case 6862221u:goto L68b58d;
case 6862231u:goto L68b597;
case 6862235u:goto L68b59b;
case 6862245u:goto L68b5a5;
case 6862255u:goto L68b5af;
case 6862263u:goto L68b5b7;
case 6862275u:goto L68b5c3;
case 6862288u:goto L68b5d0;
case 6862293u:goto L68b5d5;
case 6862305u:goto L68b5e1;
case 6862318u:goto L68b5ee;
case 6862327u:goto L68b5f7;
case 6862338u:goto L68b602;
case 6862356u:goto L68b614;
case 6862360u:goto L68b618;
case 6862372u:goto L68b624;
case 6862385u:goto L68b631;
case 6862390u:goto L68b636;
case 6862395u:goto L68b63b;
case 6862407u:goto L68b647;
case 6862420u:goto L68b654;
case 6862425u:goto L68b659;
case 6862428u:goto L68b65c;
case 6862436u:goto L68b664;
case 6862446u:goto L68b66e;
case 6862450u:goto L68b672;
case 6862457u:goto L68b679;
case 6862463u:goto L68b67f;
case 6862474u:goto L68b68a;
case 6862484u:goto L68b694;
case 6862488u:goto L68b698;
case 6862494u:goto L68b69e;
case 6862500u:goto L68b6a4;
case 6862507u:goto L68b6ab;
case 6862513u:goto L68b6b1;
case 6862520u:goto L68b6b8;
case 6862534u:goto L68b6c6;
case 6862540u:goto L68b6cc;
case 6862547u:goto L68b6d3;
case 6862560u:goto L68b6e0;
case 6862571u:goto L68b6eb;
case 6862581u:goto L68b6f5;
case 6862585u:goto L68b6f9;
case 6862591u:goto L68b6ff;
case 6862597u:goto L68b705;
case 6862600u:goto L68b708;
case 6862615u:goto L68b717;
case 6862623u:goto L68b71f;
case 6862624u:goto L68b720;
case 6862636u:goto L68b72c;
case 6862666u:goto L68b74a;
case 6862676u:goto L68b754;
case 6862694u:goto L68b766;
case 6862705u:goto L68b771;
case 6862719u:goto L68b77f;
case 6862742u:goto L68b796;
case 6862761u:goto L68b7a9;
case 6862776u:goto L68b7b8;
case 6862780u:goto L68b7bc;
case 6862786u:goto L68b7c2;
case 6862793u:goto L68b7c9;
case 6862798u:goto L68b7ce;
case 6862824u:goto L68b7e8;
case 6862840u:goto L68b7f8;
case 6862850u:goto L68b802;
case 6862853u:goto L68b805;
case 6862862u:goto L68b80e;
case 6862865u:goto L68b811;
case 6862874u:goto L68b81a;
case 6862883u:goto L68b823;
case 6862886u:goto L68b826;
case 6862895u:goto L68b82f;
case 6862907u:goto L68b83b;
case 6862911u:goto L68b83f;
case 6862923u:goto L68b84b;
case 6862925u:goto L68b84d;
case 6862931u:goto L68b853;
case 6862943u:goto L68b85f;
case 6862947u:goto L68b863;
case 6862962u:goto L68b872;
case 6862973u:goto L68b87d;
case 6862981u:goto L68b885;
case 6862983u:goto L68b887;
case 6862997u:goto L68b895;
case 6863010u:goto L68b8a2;
case 6863014u:goto L68b8a6;
case 6863027u:goto L68b8b3;
case 6863030u:goto L68b8b6;
case 6863045u:goto L68b8c5;
case 6863051u:goto L68b8cb;
case 6863057u:goto L68b8d1;
case 6863061u:goto L68b8d5;
case 6863073u:goto L68b8e1;
case 6863087u:goto L68b8ef;
case 6863095u:goto L68b8f7;
case 6863097u:goto L68b8f9;
case 6863103u:goto L68b8ff;
case 6863112u:goto L68b908;
case 6863123u:goto L68b913;
case 6863147u:goto L68b92b;
case 6863151u:goto L68b92f;
case 6863158u:goto L68b936;
case 6863162u:goto L68b93a;
case 6863175u:goto L68b947;
case 6863182u:goto L68b94e;
case 6863188u:goto L68b954;
case 6863214u:goto L68b96e;
case 6863229u:goto L68b97d;
case 6863258u:goto L68b99a;
case 6863273u:goto L68b9a9;
case 6863287u:goto L68b9b7;
case 6863298u:goto L68b9c2;
case 6863333u:goto L68b9e5;
case 6863372u:goto L68ba0c;
case 6863391u:goto L68ba1f;
case 6863420u:goto L68ba3c;
case 6863459u:goto L68ba63;
case 6863478u:goto L68ba76;
case 6863489u:goto L68ba81;
case 6863500u:goto L68ba8c;
case 6863535u:goto L68baaf;
case 6863574u:goto L68bad6;
case 6863603u:goto L68baf3;
case 6863608u:goto L68baf8;
case 6863633u:goto L68bb11;
case 6863652u:goto L68bb24;
case 6863682u:goto L68bb42;
case 6863721u:goto L68bb69;
case 6863768u:goto L68bb98;
case 6863782u:goto L68bba6;
case 6863793u:goto L68bbb1;
case 6863801u:goto L68bbb9;
case 6863802u:goto L68bbba;
case 6863814u:goto L68bbc6;
case 6863846u:goto L68bbe6;
case 6863856u:goto L68bbf0;
case 6863872u:goto L68bc00;
case 6863884u:goto L68bc0c;
case 6863896u:goto L68bc18;
case 6863900u:goto L68bc1c;
case 6863904u:goto L68bc20;
case 6863911u:goto L68bc27;
case 6863915u:goto L68bc2b;
case 6863924u:goto L68bc34;
case 6863930u:goto L68bc3a;
case 6863933u:goto L68bc3d;
case 6863944u:goto L68bc48;
case 6863947u:goto L68bc4b;
case 6863952u:goto L68bc50;
case 6863960u:goto L68bc58;
case 6863963u:goto L68bc5b;
case 6863968u:goto L68bc60;
case 6863974u:goto L68bc66;
case 6863979u:goto L68bc6b;
case 6863985u:goto L68bc71;
case 6863990u:goto L68bc76;
case 6863994u:goto L68bc7a;
case 6864006u:goto L68bc86;
case 6864030u:goto L68bc9e;
case 6864048u:goto L68bcb0;
case 6864051u:goto L68bcb3;
case 6864054u:goto L68bcb6;
case 6864063u:goto L68bcbf;
case 6864070u:goto L68bcc6;
case 6864075u:goto L68bccb;
case 6864083u:goto L68bcd3;
case 6864087u:goto L68bcd7;
case 6864100u:goto L68bce4;
case 6864113u:goto L68bcf1;
case 6864134u:goto L68bd06;
case 6864158u:goto L68bd1e;
case 6864181u:goto L68bd35;
case 6864196u:goto L68bd44;
case 6864204u:goto L68bd4c;
case 6864235u:goto L68bd6b;
case 6864281u:goto L68bd99;
case 6864296u:goto L68bda8;
case 6864304u:goto L68bdb0;
default:goto out_flags;}
L689f30:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856496u);r4=p;}
r0=7057231u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6856508u,6856503u);r4=p;pc=t;goto out;}
L689f3c:steps+=3;
r6=LD(u32,4,(8u+r5),6856508u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689f6a;
L689f43:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6856515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L689f6a;
L689f48:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6856520u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6856527u,6856522u);r4=p;pc=t;goto out;}
L689f4f:steps+=6;
{u32 x=LD(u32,4,r4,6856527u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6856530u);
{u32 x=LD(u32,4,(4294967292u+r5),6856533u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6856533u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L689f66;
L689f5d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856541u);r4=p;}
{u32 t=6852886u,p=r4-4;ST(u32,4,p,6856548u,6856543u);r4=p;pc=t;goto out;}
L689f64:steps+=1;
goto L689f68;
L689f66:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L689f68:steps+=1;
ST(u32,4,(0u+r6),r0,6856552u);
L689f6a:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6856554u);r4=p;}
{u32 x=LD(u32,4,r4,6856556u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6856562u,6856557u);r4=p;pc=t;goto out;}
L689f72:steps+=1;
{pc=LD(u32,4,r4,6856562u);r4+=4;goto out;}
L689f73:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6856563u);r4=p;}
r0=7057274u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6856575u,6856570u);r4=p;pc=t;goto out;}
L689f7f:steps+=9;
r0=LD(u32,4,(12u+r5),6856575u);
r6=LD(u32,4,(8u+r5),6856578u);
r7=LD(u32,4,(16u+r5),6856581u);
ST(u32,4,(4294967188u+r5),r0,6856584u);
r0=LD(u32,4,(20u+r5),6856587u);
ST(u32,4,(4294967204u+r5),r0,6856590u);
r0=LD(u32,4,(28u+r5),6856593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856596u);r4=p;}
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6856602u,6856597u);r4=p;pc=t;goto out;}
L689f9a:steps+=6;
r3=r0;
{u32 x=LD(u32,4,r4,6856604u);r4+=4;r1=x;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856608u);r4=p;}
r1=r3;
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6856616u,6856611u);r4=p;pc=t;goto out;}
L689fa8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967244u+r5),6856618u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6856621u);
if(zf)goto L689fbc;
L689fb2:steps+=3;
r0=LD(u32,4,(0u+r3),6856626u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6856630u),p=r4-4;ST(u32,4,p,6856633u,6856630u);r4=p;pc=t;goto out;}
L689fb9:steps+=1;
r0=((r0>>0)&65535u);
L689fbc:steps+=7;
r3=(8u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6856639u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856640u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6856642u);r4=p;}
ST(u32,4,(4294967192u+r5),r0,6856644u);
ST(u32,4,(4294967200u+r5),r3,6856647u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6856655u,6856650u);r4=p;pc=t;goto out;}
L689fcf:steps+=8;
r6=LD(u32,4,(4294967188u+r5),6856655u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6856661u),p=r4-4;ST(u32,4,p,x,6856661u);r4=p;}
r0=((r0>>0)&65535u);
r1=r7;
ST(u32,4,(4294967196u+r5),r0,6856669u);
ST(u32,4,(4294967212u+r5),r6,6856672u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6856680u,6856675u);r4=p;pc=t;goto out;}
L689fe8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a03b;
L689fec:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6856684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856685u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6856687u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6856694u,6856689u);r4=p;pc=t;goto out;}
L689ff6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6856707u,6856702u);r4=p;pc=t;goto out;}
L68a003:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a00d;
L68a008:steps+=2;
ST(u8,1,(0u+r6),43u,6856712u);
goto L68a02e;
L68a00d:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6856717u),p=r4-4;ST(u32,4,p,x,6856717u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856720u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6856722u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6856729u,6856724u);r4=p;pc=t;goto out;}
L68a019:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6856742u,6856737u);r4=p;pc=t;goto out;}
L68a026:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a03b;
L68a02b:steps+=1;
ST(u8,1,(0u+r6),45u,6856747u);
L68a02e:steps+=4;
r0=(1u+r6);
r1=r7;
ST(u32,4,(4294967212u+r5),r0,6856755u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6856763u,6856758u);r4=p;pc=t;goto out;}
L68a03b:steps+=4;
r0=LD(u32,4,(24u+r5),6856763u);
{u32 x=r0,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a053;
L68a04a:steps+=2;
ST(u32,4,(4294967216u+r5),8u,6856778u);
goto L68a06d;
L68a053:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a063;
L68a05a:steps+=2;
ST(u32,4,(4294967216u+r5),16u,6856794u);
goto L68a06d;
L68a063:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967216u+r5),r0,6856810u);
L68a06d:steps+=5;
{u32 x=LD(u32,4,(4294967204u+r5),6856813u),p=r4-4;ST(u32,4,p,x,6856813u);r4=p;}
r1=r7;
ST(u8,1,(4294967208u+r5),0u,6856818u);
ST(u8,1,(4294967223u+r5),0u,6856822u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6856831u,6856826u);r4=p;pc=t;goto out;}
L68a07f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a11a;
L68a087:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6856846u,6856841u);r4=p;pc=t;goto out;}
L68a08e:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967196u+r5),6856846u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a11a;
L68a098:steps+=3;
r1=r7;
ST(u8,1,(4294967208u+r5),1u,6856858u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6856867u,6856862u);r4=p;pc=t;goto out;}
L68a0a3:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6856867u),p=r4-4;ST(u32,4,p,x,6856867u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6856877u,6856872u);r4=p;pc=t;goto out;}
L68a0ad:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a10d;
L68a0b1:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6856881u),p=r4-4;ST(u32,4,p,x,6856881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856884u);r4=p;}
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6856886u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6856893u,6856888u);r4=p;pc=t;goto out;}
L68a0bd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6856906u,6856901u);r4=p;pc=t;goto out;}
L68a0ca:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a0ed;
L68a0cf:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6856911u),p=r4-4;ST(u32,4,p,x,6856911u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6856914u);r4=p;}
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6856916u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6856923u,6856918u);r4=p;pc=t;goto out;}
L68a0db:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6856936u,6856931u);r4=p;pc=t;goto out;}
L68a0e8:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a10d;
L68a0ed:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6856941u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a0f9;
L68a0f3:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6856947u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a10d;
L68a0f9:steps+=4;
r1=r7;
ST(u32,4,(4294967216u+r5),16u,6856955u);
ST(u8,1,(4294967208u+r5),0u,6856962u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6856971u,6856966u);r4=p;pc=t;goto out;}
L68a10b:steps+=1;
goto L68a126;
L68a10d:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6856973u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a120;
L68a113:steps+=1;
ST(u32,4,(4294967216u+r5),8u,6856979u);
L68a11a:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6856986u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a13b;
L68a120:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6856992u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a13b;
L68a126:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6857000u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967282u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967196u+r5),r0,6857014u);
goto L68a142;
L68a13b:steps+=1;
ST(u32,4,(4294967196u+r5),10u,6857019u);
L68a142:steps+=4;
{u32 x=LD(u32,4,(4294967208u+r5),6857026u),p=r4-4;ST(u32,4,p,x,6857026u);r4=p;}
r1=(4294967252u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857032u);r4=p;}
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6857039u,6857034u);r4=p;pc=t;goto out;}
L68a14f:steps+=7;
{u32 x=LD(u32,4,(4294967204u+r5),6857039u),p=r4-4;ST(u32,4,p,x,6857039u);r4=p;}
{u32 x=r6,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u8,1,(4294967292u+r5),1u,6857047u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967184u+r5),r6,6857053u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6857061u,6857056u);r4=p;pc=t;goto out;}
L68a165:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a232;
L68a16d:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),6857069u),p=r4-4;ST(u32,4,p,x,6857069u);r4=p;}
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857079u,6857074u);r4=p;pc=t;goto out;}
L68a177:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857079u);r4=p;}
{u32 t=6837954u,p=r4-4;ST(u32,4,p,6857085u,6857080u);r4=p;pc=t;goto out;}
L68a17d:steps+=7;
r6=LD(u32,4,(4294967212u+r5),6857085u);
{u32 x=LD(u32,4,(4294967196u+r5),6857088u),p=r4-4;ST(u32,4,p,x,6857088u);r4=p;}
ST(u8,1,(0u+r6),((r0>>0)&255u),6857091u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857096u);r4=p;}
{u32 x=7231720u,p=r4-4;ST(u32,4,p,x,6857097u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6857107u,6857102u);r4=p;pc=t;goto out;}
L68a193:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a1d1;
L68a19a:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6857114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a1a5;
L68a1a0:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6857120u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a1b2;
L68a1a5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4294967184u+r5),6857125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68a1b2;
L68a1aa:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967212u+r5),r6,6857131u);
ST(u8,1,(4294967223u+r5),1u,6857134u);
L68a1b2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6857138u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967208u+r5),1u,6857142u);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857151u,6857146u);r4=p;pc=t;goto out;}
L68a1bf:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857151u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a200;
L68a1c4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6857156u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857165u,6857160u);r4=p;pc=t;goto out;}
L68a1cd:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857165u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6857165u);}
goto L68a200;
L68a1d1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6857169u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857178u,6857173u);r4=p;pc=t;goto out;}
L68a1da:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a219;
L68a1df:steps+=2;
{u32 x=LD(u16,2,(4294967192u+r5),6857183u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a219;
L68a1e6:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857197u,6857192u);r4=p;pc=t;goto out;}
L68a1ed:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967192u+r5),6857197u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a219;
L68a1f3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857203u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857205u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6857215u,6857210u);r4=p;pc=t;goto out;}
L68a1ff:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L68a200:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6857223u,6857218u);r4=p;pc=t;goto out;}
L68a207:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857223u),p=r4-4;ST(u32,4,p,x,6857223u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6857233u,6857228u);r4=p;pc=t;goto out;}
L68a211:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6857069u;goto out_flags;}goto L68a16d;}
L68a219:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a232;
L68a21d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6857245u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857254u,6857249u);r4=p;pc=t;goto out;}
L68a226:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68a22e;
L68a22b:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L68a232;
L68a22e:steps+=1;
ST(u8,1,(4294967208u+r5),0u,6857262u);
L68a232:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6857266u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6857270u);
if(!cf)goto L68a23e;
L68a23b:steps+=1;
r6=(4294967228u+r5);
L68a23e:steps+=2;
{u32 x=LD(u8,1,(4294967208u+r5),6857278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a28f;
L68a244:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68a27e;
L68a248:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6857288u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a27e;
L68a24d:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L68a25f;
L68a250:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6857296u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857305u,6857300u);r4=p;pc=t;goto out;}
L68a259:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6857305u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6857307u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a28f;
L68a25f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a272;
L68a263:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6857315u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857324u,6857319u);r4=p;pc=t;goto out;}
L68a26c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6857324u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6857326u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68a28f;
L68a272:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6857333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6857284u;goto out_flags;}goto L68a244;}
L68a27a:steps+=2;
r6=r0;
{if(steps>=X->end){pc=6857284u;goto out_flags;}goto L68a244;}
L68a27e:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6857342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a295;
L68a284:steps+=4;
r0=LD(u32,4,(4294967212u+r5),6857348u);
{u32 x=LD(u32,4,(4294967212u+r5),6857351u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6857351u);}
ST(u8,1,(0u+r0),48u,6857354u);
goto L68a295;
L68a28f:steps+=2;
r0=LD(u32,4,(4294967188u+r5),6857359u);
ST(u32,4,(4294967212u+r5),r0,6857362u);
L68a295:steps+=6;
r0=LD(u32,4,(4294967212u+r5),6857365u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857368u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857370u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r0),0u,6857375u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6857383u,6857378u);r4=p;pc=t;goto out;}
L68a2a7:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857383u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857385u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6857395u,6857390u);r4=p;pc=t;goto out;}
L68a2b3:steps+=2;
r0=LD(u32,4,(4294967216u+r5),6857395u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6857403u,6857398u);r4=p;pc=t;goto out;}
L68a2bb:steps+=1;
{pc=LD(u32,4,r4,6857403u);r4+=4;goto out;}
L68a2bc:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6857404u);r4=p;}
r0=7057327u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6857416u,6857411u);r4=p;pc=t;goto out;}
L68a2c8:steps+=9;
r0=LD(u32,4,(20u+r5),6857416u);
r3=LD(u32,4,(12u+r5),6857419u);
r7=LD(u32,4,(8u+r5),6857422u);
r6=LD(u32,4,(16u+r5),6857425u);
ST(u32,4,(4294967208u+r5),r0,6857428u);
r0=LD(u32,4,(24u+r5),6857431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857434u);r4=p;}
ST(u32,4,(4294967192u+r5),r3,6857435u);
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6857443u,6857438u);r4=p;pc=t;goto out;}
L68a2e3:steps+=6;
{u32 x=LD(u32,4,r4,6857443u);r4+=4;r1=x;}
r1=r0;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857449u);r4=p;}
ST(u32,4,(4294967188u+r5),r1,6857450u);
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6857458u,6857453u);r4=p;pc=t;goto out;}
L68a2f2:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),6857458u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6857458u);}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6857465u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857466u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6857468u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,6857470u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6857478u,6857473u);r4=p;pc=t;goto out;}
L68a306:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967208u+r5),6857481u),p=r4-4;ST(u32,4,p,x,6857481u);r4=p;}
r0=((r0>>0)&65535u);
r1=r6;
ST(u32,4,(4294967212u+r5),r0,6857489u);
ST(u8,1,(4294967222u+r5),0u,6857492u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6857501u,6857496u);r4=p;pc=t;goto out;}
L68a31d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a36e;
L68a321:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6857505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857506u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6857508u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6857515u,6857510u);r4=p;pc=t;goto out;}
L68a32b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857528u,6857523u);r4=p;pc=t;goto out;}
L68a338:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a342;
L68a33d:steps+=2;
ST(u8,1,(0u+r3),43u,6857533u);
goto L68a366;
L68a342:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6857538u),p=r4-4;ST(u32,4,p,x,6857538u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857541u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6857543u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6857550u,6857545u);r4=p;pc=t;goto out;}
L68a34e:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857563u,6857558u);r4=p;pc=t;goto out;}
L68a35b:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a36e;
L68a360:steps+=2;
r3=LD(u32,4,(4294967192u+r5),6857568u);
ST(u8,1,(0u+r3),45u,6857571u);
L68a366:steps+=3;
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6857582u,6857577u);r4=p;pc=t;goto out;}
L68a36e:steps+=6;
{u32 x=LD(u32,4,(4294967216u+r5),6857582u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6857582u);}
{u32 x=LD(u32,4,(4294967200u+r5),6857586u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6857586u);}
{u32 x=LD(u32,4,(4294967276u+r5),6857590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6857594u);
ST(u8,1,(4294967223u+r5),0u,6857597u);
if(!cf)goto L68a386;
L68a383:steps+=1;
r0=(4294967256u+r5);
L68a386:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857606u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a520;
L68a38f:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6857615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6857619u);
if(!cf)goto L68a39b;
L68a398:steps+=1;
r0=(4294967256u+r5);
L68a39b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68a520;
L68a3a4:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6857636u);
r0=LD(u32,4,(0u+r1),6857639u);
{u32 t=LD(u32,4,(8u+r0),6857641u),p=r4-4;ST(u32,4,p,6857644u,6857641u);r4=p;pc=t;goto out;}
L68a3ac:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857644u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857646u);r4=p;}
r1=(4294967224u+r5);
r7=((r0>>0)&65535u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6857659u,6857654u);r4=p;pc=t;goto out;}
L68a3bb:steps+=5;
{u32 x=LD(u32,4,(4294967208u+r5),6857659u),p=r4-4;ST(u32,4,p,x,6857659u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6857662u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6857662u);}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6857668u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6857677u,6857672u);r4=p;pc=t;goto out;}
L68a3cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a4b4;
L68a3d5:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857692u,6857687u);r4=p;pc=t;goto out;}
L68a3dc:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6857692u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68a44c;
L68a3e2:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857705u,6857700u);r4=p;pc=t;goto out;}
L68a3e9:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6857705u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68a44c;
L68a3f7:steps+=3;
{u32 x=LD(u32,4,(4294967216u+r5),6857719u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967223u+r5),1u,6857723u);
if((sf^of))goto L68a406;
L68a401:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6857729u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6857729u);}
goto L68a42d;
L68a406:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857741u,6857736u);r4=p;pc=t;goto out;}
L68a40d:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6857741u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a419;
L68a413:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6857747u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a42d;
L68a419:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857760u,6857755u);r4=p;pc=t;goto out;}
L68a420:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6857762u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6857767u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6857770u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6857770u);}
L68a42d:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857773u),p=r4-4;ST(u32,4,p,x,6857773u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857784u,6857779u);r4=p;pc=t;goto out;}
L68a438:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857784u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a47c;
L68a43d:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857789u),p=r4-4;ST(u32,4,p,x,6857789u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857800u,6857795u);r4=p;pc=t;goto out;}
L68a448:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857800u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6857800u);}
goto L68a47c;
L68a44c:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857804u),p=r4-4;ST(u32,4,p,x,6857804u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857815u,6857810u);r4=p;pc=t;goto out;}
L68a457:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857815u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a495;
L68a45c:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a495;
L68a461:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6857832u,6857827u);r4=p;pc=t;goto out;}
L68a468:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a495;
L68a46d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857837u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857839u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6857849u,6857844u);r4=p;pc=t;goto out;}
L68a479:steps+=1;
{u32 x=LD(u32,4,(4294967204u+r5),6857849u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6857849u);}
L68a47c:steps+=2;
r1=r6;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6857859u,6857854u);r4=p;pc=t;goto out;}
L68a483:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6857859u),p=r4-4;ST(u32,4,p,x,6857859u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6857869u,6857864u);r4=p;pc=t;goto out;}
L68a48d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6857685u;goto out_flags;}goto L68a3d5;}
L68a495:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6857877u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a4b4;
L68a49b:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857883u),p=r4-4;ST(u32,4,p,x,6857883u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857894u,6857889u);r4=p;pc=t;goto out;}
L68a4a6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6857894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68a4b0;
L68a4ab:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6857899u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6857899u);}
goto L68a4b4;
L68a4b0:steps+=1;
ST(u8,1,(4294967222u+r5),1u,6857904u);
L68a4b4:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6857908u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967256u+r5),6857912u);
if(!cf)goto L68a4c0;
L68a4bd:steps+=1;
r7=(4294967256u+r5);
L68a4c0:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6857920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a50e;
L68a4c6:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6857926u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68a50e;
L68a4cc:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6857932u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a50e;
L68a4d1:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6857937u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6857937u);}
if(zf)goto L68a4e7;
L68a4d6:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857942u),p=r4-4;ST(u32,4,p,x,6857942u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857953u,6857948u);r4=p;pc=t;goto out;}
L68a4e1:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6857953u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6857955u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a50a;
L68a4e7:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6857959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a4fe;
L68a4ed:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6857965u),p=r4-4;ST(u32,4,p,x,6857965u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6857976u,6857971u);r4=p;pc=t;goto out;}
L68a4f8:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6857976u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6857978u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68a50a;
L68a4fe:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6857985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6857926u;goto out_flags;}goto L68a4c6;}
L68a506:steps+=2;
r7=r0;
{if(steps>=X->end){pc=6857926u;goto out_flags;}goto L68a4c6;}
L68a50a:steps+=1;
ST(u8,1,(4294967222u+r5),1u,6857994u);
L68a50e:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6857998u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6858000u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),0u,6858005u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6858014u,6858009u);r4=p;pc=t;goto out;}
L68a51e:steps+=1;
goto L68a59b;
L68a520:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858016u),p=r4-4;ST(u32,4,p,x,6858016u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858026u,6858021u);r4=p;pc=t;goto out;}
L68a52a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a5ab;
L68a52e:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858037u,6858032u);r4=p;pc=t;goto out;}
L68a535:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6858037u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68a59b;
L68a53b:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858050u,6858045u);r4=p;pc=t;goto out;}
L68a542:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6858050u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68a59b;
L68a550:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6858064u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68a55b;
L68a556:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6858070u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6858070u);}
goto L68a582;
L68a55b:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858082u,6858077u);r4=p;pc=t;goto out;}
L68a562:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6858082u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a56e;
L68a568:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6858088u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a582;
L68a56e:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858101u,6858096u);r4=p;pc=t;goto out;}
L68a575:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6858103u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6858108u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6858111u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6858111u);}
L68a582:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6858116u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858125u,6858120u);r4=p;pc=t;goto out;}
L68a58d:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858125u),p=r4-4;ST(u32,4,p,x,6858125u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858135u,6858130u);r4=p;pc=t;goto out;}
L68a597:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6858030u;goto out_flags;}goto L68a52e;}
L68a59b:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6858139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a5ab;
L68a5a1:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6858145u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a5ab;
L68a5a7:steps+=2;
ST(u8,1,(0u+r3),48u,6858151u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L68a5ab:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858155u),p=r4-4;ST(u32,4,p,x,6858155u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858165u,6858160u);r4=p;pc=t;goto out;}
L68a5b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a5e3;
L68a5b9:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6858169u);
r0=LD(u32,4,(0u+r1),6858172u);
{u32 t=LD(u32,4,(4u+r0),6858174u),p=r4-4;ST(u32,4,p,6858177u,6858174u);r4=p;pc=t;goto out;}
L68a5c1:steps+=3;
r1=r6;
r7=((r0>>0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858187u,6858182u);r4=p;pc=t;goto out;}
L68a5cb:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a5e3;
L68a5d0:steps+=1;
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6858197u,6858192u);r4=p;pc=t;goto out;}
L68a5d5:steps+=6;
r0=LD(u32,4,(0u+r0),6858197u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6858199u)))<<0)&255u);
ST(u8,1,(0u+r3),((r0>>0)&255u),6858201u);
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858211u,6858206u);r4=p;pc=t;goto out;}
L68a5e3:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6858211u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a66e;
L68a5ed:steps+=1;
goto L68a60a;
L68a5ef:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858230u,6858225u);r4=p;pc=t;goto out;}
L68a5f6:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6858230u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a618;
L68a5fc:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6858236u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6858236u);}
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6858241u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858250u,6858245u);r4=p;pc=t;goto out;}
L68a60a:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858250u),p=r4-4;ST(u32,4,p,x,6858250u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858260u,6858255u);r4=p;pc=t;goto out;}
L68a614:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6858223u;goto out_flags;}goto L68a5ef;}
L68a618:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6858264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68a66e;
L68a61e:steps+=4;
ST(u8,1,(0u+r3),48u,6858270u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967200u+r5),6858274u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6858274u);}
goto L68a66e;
L68a627:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858286u,6858281u);r4=p;pc=t;goto out;}
L68a62e:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6858286u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68a67c;
L68a634:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858299u,6858294u);r4=p;pc=t;goto out;}
L68a63b:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6858299u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68a67c;
L68a649:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6858313u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68a663;
L68a64f:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858326u,6858321u);r4=p;pc=t;goto out;}
L68a656:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6858328u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6858333u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6858336u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6858336u);}
L68a663:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6858341u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858350u,6858345u);r4=p;pc=t;goto out;}
L68a66e:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858350u),p=r4-4;ST(u32,4,p,x,6858350u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858360u,6858355u);r4=p;pc=t;goto out;}
L68a678:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6858279u;goto out_flags;}goto L68a627;}
L68a67c:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6858364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a7da;
L68a686:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858374u),p=r4-4;ST(u32,4,p,x,6858374u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858384u,6858379u);r4=p;pc=t;goto out;}
L68a690:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a7da;
L68a698:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6858392u),p=r4-4;ST(u32,4,p,x,6858392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858395u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6858397u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6858404u,6858399u);r4=p;pc=t;goto out;}
L68a6a4:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858417u,6858412u);r4=p;pc=t;goto out;}
L68a6b1:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a6d8;
L68a6b6:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6858422u),p=r4-4;ST(u32,4,p,x,6858422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858425u);r4=p;}
{u32 x=69u,p=r4-4;ST(u32,4,p,x,6858427u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6858434u,6858429u);r4=p;pc=t;goto out;}
L68a6c2:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858447u,6858442u);r4=p;pc=t;goto out;}
L68a6cf:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a7da;
L68a6d8:steps+=4;
ST(u8,1,(0u+r3),101u,6858456u);
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858467u,6858462u);r4=p;pc=t;goto out;}
L68a6e3:steps+=5;
{u32 x=LD(u32,4,(4294967208u+r5),6858467u),p=r4-4;ST(u32,4,p,x,6858467u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6858470u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6858470u);}
r1=r6;
ST(u8,1,(4294967223u+r5),0u,6858476u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858485u,6858480u);r4=p;pc=t;goto out;}
L68a6f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a745;
L68a6f9:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6858489u),p=r4-4;ST(u32,4,p,x,6858489u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858492u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6858494u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6858501u,6858496u);r4=p;pc=t;goto out;}
L68a705:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858514u,6858509u);r4=p;pc=t;goto out;}
L68a712:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a71c;
L68a717:steps+=2;
ST(u8,1,(0u+r3),43u,6858519u);
goto L68a73d;
L68a71c:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6858524u),p=r4-4;ST(u32,4,p,x,6858524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858527u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6858529u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6858536u,6858531u);r4=p;pc=t;goto out;}
L68a728:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858549u,6858544u);r4=p;pc=t;goto out;}
L68a735:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a745;
L68a73a:steps+=1;
ST(u8,1,(0u+r3),45u,6858554u);
L68a73d:steps+=3;
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858565u,6858560u);r4=p;pc=t;goto out;}
L68a745:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858565u),p=r4-4;ST(u32,4,p,x,6858565u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858575u,6858570u);r4=p;pc=t;goto out;}
L68a74f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a7cc;
L68a753:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858586u,6858581u);r4=p;pc=t;goto out;}
L68a75a:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6858586u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a779;
L68a760:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6858594u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858603u,6858598u);r4=p;pc=t;goto out;}
L68a76b:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858603u),p=r4-4;ST(u32,4,p,x,6858603u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858613u,6858608u);r4=p;pc=t;goto out;}
L68a775:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6858579u;goto out_flags;}goto L68a753;}
L68a779:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6858617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a7cc;
L68a77f:steps+=3;
ST(u8,1,(0u+r3),48u,6858623u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L68a7cc;
L68a785:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858636u,6858631u);r4=p;pc=t;goto out;}
L68a78c:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6858636u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68a7da;
L68a792:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858649u,6858644u);r4=p;pc=t;goto out;}
L68a799:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6858649u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68a7da;
L68a7a7:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6858663u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68a7c1;
L68a7ad:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6858676u,6858671u);r4=p;pc=t;goto out;}
L68a7b4:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6858678u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6858683u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6858686u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6858686u);}
L68a7c1:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6858691u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6858700u,6858695u);r4=p;pc=t;goto out;}
L68a7cc:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6858700u),p=r4-4;ST(u32,4,p,x,6858700u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6858710u,6858705u);r4=p;pc=t;goto out;}
L68a7d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6858629u;goto out_flags;}goto L68a785;}
L68a7da:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6858714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a7e6;
L68a7e0:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6858720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a7e9;
L68a7e6:steps+=1;
r3=LD(u32,4,(4294967192u+r5),6858726u);
L68a7e9:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858729u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6858731u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r3),0u,6858736u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6858744u,6858739u);r4=p;pc=t;goto out;}
L68a7f8:steps+=2;
r0=LD(u32,4,(4294967200u+r5),6858744u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6858752u,6858747u);r4=p;pc=t;goto out;}
L68a800:steps+=1;
{pc=LD(u32,4,r4,6858752u);r4+=4;goto out;}
L68a801:steps+=3;
{u32 x=112u,p=r4-4;ST(u32,4,p,x,6858753u);r4=p;}
r0=7057388u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6858765u,6858760u);r4=p;pc=t;goto out;}
L68a80d:steps+=10;
r0=LD(u32,4,(12u+r5),6858765u);
r1=LD(u32,4,(28u+r5),6858768u);
r6=LD(u32,4,(8u+r5),6858771u);
r3=LD(u32,4,(36u+r5),6858774u);
ST(u32,4,(4294967176u+r5),r0,6858777u);
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6858783u);r4=p;}
ST(u32,4,(4294967220u+r5),r6,6858784u);
ST(u32,4,(4294967200u+r5),r1,6858787u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6858795u,6858790u);r4=p;pc=t;goto out;}
L68a82b:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6858795u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6858795u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6858799u);r4=p;}
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6858805u,6858800u);r4=p;pc=t;goto out;}
L68a835:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6858805u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6858805u);}
{u32 x=LD(u32,4,r4,6858809u);r4+=4;r1=x;}
r7=r0;
r1=(4294967172u+r5);
ST(u32,4,(4294967184u+r5),r7,6858815u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6858823u,6858818u);r4=p;pc=t;goto out;}
L68a847:steps+=4;
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6858826u);r4=p;}
r1=r7;
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6858834u,6858829u);r4=p;pc=t;goto out;}
L68a852:steps+=4;
r0=LD(u32,4,(0u+r7),6858834u);
r1=r7;
ST(u32,4,(4294967292u+r5),1u,6858838u);
{u32 t=LD(u32,4,(8u+r0),6858845u),p=r4-4;ST(u32,4,p,6858848u,6858845u);r4=p;pc=t;goto out;}
L68a860:steps+=6;
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858851u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294967180u+r5),r0,6858856u);
ST(u32,4,(4294967276u+r5),15u,6858859u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6858871u,6858866u);r4=p;pc=t;goto out;}
L68a877:steps+=8;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6858875u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6858877u);r4=p;}
{u32 x=LD(u32,4,r4,6858879u);r4+=4;r7=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6858880u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,6858881u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6858890u,6858885u);r4=p;pc=t;goto out;}
L68a88a:steps+=6;
r0=((r0>>0)&65535u);
ST(u32,4,(4294967204u+r5),r0,6858893u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6858896u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a8a3;
L68a899:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a8a3;
L68a89d:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6858909u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6858909u);}
goto L68a8aa;
L68a8a3:steps+=1;
ST(u32,4,(4294967208u+r5),1u,6858915u);
L68a8aa:steps+=1;
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6858927u,6858922u);r4=p;pc=t;goto out;}
L68a8af:steps+=9;
r0=LD(u32,4,(0u+r0),6858927u);
{u32 x=LD(u32,4,(52u+r5),6858929u),p=r4-4;ST(u32,4,p,x,6858929u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6858932u)))<<0)&255u);
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6858934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6858936u);r4=p;}
ST(u8,1,(4294967212u+r5),((r0>>0)&255u),6858937u);
ST(u8,1,(4294967213u+r5),101u,6858940u);
ST(u8,1,(4294967214u+r5),0u,6858944u);
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6858953u,6858948u);r4=p;pc=t;goto out;}
L68a8c9:steps+=6;
{u32 x=LD(u32,4,(52u+r5),6858953u),p=r4-4;ST(u32,4,p,x,6858953u);r4=p;}
r6=r0;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967212u+r5),6858958u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6858962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6858963u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6858969u,6858964u);r4=p;pc=t;goto out;}
L68a8d9:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,6858974u);
if(!zf)goto L68a8e6;
L68a8e3:steps+=1;
{u32 x=LD(u32,4,(48u+r5),6858979u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6858979u);}
L68a8e6:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6858982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967228u+r5),6858986u);
if(!cf)goto L68a8f2;
L68a8ef:steps+=1;
r0=(4294967228u+r5);
L68a8f2:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6858994u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68a9f4;
L68a8fb:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6859003u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967228u+r5),6859007u);
if(!cf)goto L68a907;
L68a904:steps+=1;
r0=(4294967228u+r5);
L68a907:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6859015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68a9f4;
L68a910:steps+=4;
{u32 x=LD(u32,4,(52u+r5),6859024u),p=r4-4;ST(u32,4,p,x,6859024u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859030u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6859036u,6859031u);r4=p;pc=t;goto out;}
L68a91c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a92e;
L68a920:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859040u);r4=p;}
{u32 x=LD(u32,4,(48u+r5),6859041u),p=r4-4;ST(u32,4,p,x,6859041u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6859052u,6859047u);r4=p;pc=t;goto out;}
L68a92c:steps+=1;
goto L68a953;
L68a92e:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6859054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68a944;
L68a934:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859060u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),6859061u),p=r4-4;ST(u32,4,p,x,6859061u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6859072u,6859067u);r4=p;pc=t;goto out;}
L68a940:steps+=1;
{u32 x=LD(u32,4,(40u+r5),6859072u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6859072u);}
L68a944:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859076u);r4=p;}
{u32 x=LD(u32,4,(48u+r5),6859077u),p=r4-4;ST(u32,4,p,x,6859077u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859082u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6859091u,6859086u);r4=p;pc=t;goto out;}
L68a953:steps+=5;
r6=LD(u32,4,(4294967216u+r5),6859091u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859096u);r4=p;}
r1=(4294967252u+r5);
if(!zf)goto L68a968;
L68a95e:steps+=2;
{u32 x=LD(u32,4,(40u+r5),6859102u),p=r4-4;ST(u32,4,p,x,6859102u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6859110u,6859105u);r4=p;pc=t;goto out;}
L68a966:steps+=1;
goto L68a987;
L68a968:steps+=5;
{u32 x=LD(u32,4,(44u+r5),6859112u),p=r4-4;ST(u32,4,p,x,6859112u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859120u);r4=p;}
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6859126u,6859121u);r4=p;pc=t;goto out;}
L68a976:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859126u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),6859127u),p=r4-4;ST(u32,4,p,x,6859127u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859133u);r4=p;}
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6859139u,6859134u);r4=p;pc=t;goto out;}
L68a983:steps+=1;
{u32 x=LD(u32,4,(44u+r5),6859139u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r5),z,6859139u);}
L68a987:steps+=4;
{u32 x=LD(u32,4,(40u+r5),6859143u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6859143u);}
{u32 x=LD(u32,4,(4294967248u+r5),6859147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6859151u);
if(!cf)goto L68a997;
L68a994:steps+=1;
r6=(4294967228u+r5);
L68a997:steps+=6;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859162u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859165u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6859174u,6859169u);r4=p;pc=t;goto out;}
L68a9a6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859174u);r4=p;}
{u32 t=6917264u,p=r4-4;ST(u32,4,p,6859180u,6859175u);r4=p;pc=t;goto out;}
L68a9ac:steps+=4;
{u32 x=LD(u32,4,r4,6859180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6859181u);r4+=4;r1=x;}
r3=r0;
goto L68a9da;
L68a9b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68a9e0;
L68a9b6:steps+=5;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(4294967208u+r5),6859192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68a9e0;
L68a9c2:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859202u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6859205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859207u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6859216u,6859211u);r4=p;pc=t;goto out;}
L68a9d0:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6859219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68a9da;
L68a9d8:steps+=1;
r6=r0;
L68a9da:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6859226u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6859186u;goto out_flags;}goto L68a9b2;}
L68a9e0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6859232u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6859241u,6859236u);r4=p;pc=t;goto out;}
L68a9e9:steps+=4;
r3=r0;
r0=LD(u32,4,(4294967272u+r5),6859243u);
ST(u32,4,(48u+r5),r7,6859246u);
ST(u32,4,(52u+r5),r0,6859249u);
L68a9f4:steps+=9;
r1=LD(u32,4,(44u+r5),6859252u);
r0=LD(u32,4,(40u+r5),6859255u);
r2=LD(u32,4,(4294967200u+r5),6859258u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r5),6859263u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r2),6859266u);
{u32 x=r0,y=(LD(u32,4,(52u+r5),6859269u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68aa17;
L68aa0c:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68aa17;
L68aa10:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967216u+r5),r1,6859282u);
goto L68aa1b;
L68aa17:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),6859287u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6859287u);}
L68aa1b:steps+=4;
r0=LD(u32,4,(16u+r2),6859291u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68aa8a;
L68aa28:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68aa5e;
L68aa2f:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6859311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68aa5e;
L68aa35:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6859317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859319u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859328u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859328u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859332u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859333u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859334u),p=r4-4;ST(u32,4,p,x,6859334u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859337u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859337u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6859343u,6859338u);r4=p;pc=t;goto out;}
L68aa4f:steps+=8;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859348u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859349u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r5),6859354u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6859354u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859357u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859357u;}LOAD_REGS;LOAD_FLAGS;
L68aa5e:steps+=12;
{u32 x=LD(u32,4,(4294967216u+r5),6859358u),p=r4-4;ST(u32,4,p,x,6859358u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(32u+r5),6859364u),p=r4-4;ST(u32,4,p,x,6859364u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859375u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859376u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859376u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859377u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859378u),p=r4-4;ST(u32,4,p,x,6859378u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859381u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859381u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859387u,6859382u);r4=p;pc=t;goto out;}
L68aa7b:steps+=7;
r7=(16u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859392u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859393u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6859397u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6859397u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859401u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859401u;}LOAD_REGS;LOAD_FLAGS;
L68aa8a:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967212u+r5),6859402u));
{u32 x=LD(u32,4,(52u+r5),6859406u),p=r4-4;ST(u32,4,p,x,6859406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859410u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6859416u,6859411u);r4=p;pc=t;goto out;}
L68aa98:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ab57;
L68aaa3:steps+=17;
{u32 x=LD(u32,4,(4294967180u+r5),6859427u),p=r4-4;ST(u32,4,p,x,6859427u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,6859433u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859438u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859447u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859447u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859451u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859451u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859452u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859453u),p=r4-4;ST(u32,4,p,x,6859453u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859456u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859456u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6859462u,6859457u);r4=p;pc=t;goto out;}
L68aac6:steps+=18;
r6=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r5),6859467u),p=r4-4;ST(u32,4,p,x,6859467u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6859473u),p=r4-4;ST(u32,4,p,x,6859473u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859476u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859477u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859478u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859486u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859486u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859490u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859490u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859491u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859492u),p=r4-4;ST(u32,4,p,x,6859492u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859495u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859495u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859501u,6859496u);r4=p;pc=t;goto out;}
L68aaed:steps+=9;
r1=LD(u32,4,(4294967184u+r5),6859501u);
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859509u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859510u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859511u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859511u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),6859512u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=LD(u32,4,(4u+r0),6859517u),p=r4-4;ST(u32,4,p,6859520u,6859517u);r4=p;pc=t;goto out;}
L68ab00:steps+=13;
r0=((r0>>0)&65535u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6859523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859525u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859534u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859534u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859538u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859539u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859540u),p=r4-4;ST(u32,4,p,x,6859540u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859543u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859543u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859549u,6859544u);r4=p;pc=t;goto out;}
L68ab1d:steps+=18;
r6=r0;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r5),6859554u),p=r4-4;ST(u32,4,p,x,6859554u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6859560u),p=r4-4;ST(u32,4,p,x,6859560u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859563u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859564u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859565u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859565u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859573u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859573u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859577u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859577u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859578u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859579u),p=r4-4;ST(u32,4,p,x,6859579u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859582u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859582u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859588u,6859583u);r4=p;pc=t;goto out;}
L68ab44:steps+=9;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859593u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859594u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859598u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859598u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4294967208u+r5),6859599u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r5),6859604u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6859604u);}
L68ab57:steps+=4;
{u32 x=LD(u32,4,(52u+r5),6859607u),p=r4-4;ST(u32,4,p,x,6859607u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6859610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859612u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6859618u,6859613u);r4=p;pc=t;goto out;}
L68ab62:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ac05;
L68ab6d:steps+=17;
{u32 x=LD(u32,4,(4294967180u+r5),6859629u),p=r4-4;ST(u32,4,p,x,6859629u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967184u+r5),r0,6859635u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859640u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859649u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859649u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859653u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859654u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859655u),p=r4-4;ST(u32,4,p,x,6859655u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859658u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859658u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6859664u,6859659u);r4=p;pc=t;goto out;}
L68ab90:steps+=18;
r6=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r5),6859669u),p=r4-4;ST(u32,4,p,x,6859669u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6859675u),p=r4-4;ST(u32,4,p,x,6859675u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859678u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859679u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859680u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859680u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859688u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859688u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859692u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859692u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859693u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859694u),p=r4-4;ST(u32,4,p,x,6859694u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859697u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859697u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859703u,6859698u);r4=p;pc=t;goto out;}
L68abb7:steps+=11;
r1=LD(u32,4,(4294967200u+r5),6859703u);
{u32 x=LD(u32,4,(48u+r5),6859706u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6859706u);}
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859715u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859716u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r1),6859720u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859724u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859724u;}LOAD_REGS;LOAD_FLAGS;
r1=7306572u;
if(!zf)goto L68abd9;
L68abd4:steps+=1;
r1=7385812u;
L68abd9:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6859737u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6859739u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859747u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859747u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859751u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859751u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859752u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859753u),p=r4-4;ST(u32,4,p,x,6859753u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859756u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859756u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6859762u,6859757u);r4=p;pc=t;goto out;}
L68abf2:steps+=9;
r6=r0;
r0=LD(u32,4,(4294967184u+r5),6859764u);
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859770u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859771u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859771u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r5),6859777u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6859777u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859780u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859780u;}LOAD_REGS;LOAD_FLAGS;
L68ac05:steps+=13;
{u32 x=LD(u32,4,(4294967180u+r5),6859781u),p=r4-4;ST(u32,4,p,x,6859781u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(52u+r5),6859787u),p=r4-4;ST(u32,4,p,x,6859787u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859793u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859799u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859800u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859800u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859801u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859802u),p=r4-4;ST(u32,4,p,x,6859802u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859805u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859805u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6859811u,6859806u);r4=p;pc=t;goto out;}
L68ac23:steps+=18;
r6=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r5),6859816u),p=r4-4;ST(u32,4,p,x,6859816u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6859822u),p=r4-4;ST(u32,4,p,x,6859822u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859825u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859826u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859827u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859827u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859835u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859835u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859839u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859840u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6859841u),p=r4-4;ST(u32,4,p,x,6859841u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859844u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859844u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859850u,6859845u);r4=p;pc=t;goto out;}
L68ac4a:steps+=20;
r6=r0;
r0=LD(u32,4,(4294967200u+r5),6859852u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6859858u),p=r4-4;ST(u32,4,p,x,6859858u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(32u+r5),6859864u),p=r4-4;ST(u32,4,p,x,6859864u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859867u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859868u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859869u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859869u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967176u+r5),6859875u),p=r4-4;ST(u32,4,p,x,6859875u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(4294967220u+r5),6859881u),p=r4-4;ST(u32,4,p,x,6859881u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6859884u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6859885u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859885u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r0),r3,6859888u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6859891u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6859891u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6859897u,6859892u);r4=p;pc=t;goto out;}
L68ac79:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859900u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6859901u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6859911u,6859906u);r4=p;pc=t;goto out;}
L68ac87:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6859911u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6859912u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6859922u,6859917u);r4=p;pc=t;goto out;}
L68ac92:steps+=2;
r0=LD(u32,4,(4294967176u+r5),6859922u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6859930u,6859925u);r4=p;pc=t;goto out;}
L68ac9a:steps+=1;
{pc=LD(u32,4,r4,6859930u);r4+=4;goto out;}
L68ac9b:steps+=3;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,6859931u);r4=p;}
r0=7057441u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6859943u,6859938u);r4=p;pc=t;goto out;}
L68aca7:steps+=11;
r0=LD(u32,4,(8u+r5),6859943u);
r7=LD(u32,4,(28u+r5),6859946u);
r3=LD(u32,4,(36u+r5),6859949u);
ST(u32,4,(4294967244u+r5),r0,6859952u);
r0=LD(u32,4,(12u+r5),6859955u);
ST(u32,4,(4294967228u+r5),r0,6859958u);
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859964u);r4=p;}
r1=r7;
ST(u32,4,(4294967236u+r5),r7,6859967u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6859975u,6859970u);r4=p;pc=t;goto out;}
L68acc7:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6859975u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6859975u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6859979u);r4=p;}
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6859985u,6859980u);r4=p;pc=t;goto out;}
L68acd1:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6859985u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6859985u);}
{u32 x=LD(u32,4,r4,6859989u);r4+=4;r1=x;}
r1=(4294967224u+r5);
ST(u32,4,(4294967232u+r5),r0,6859993u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6860001u,6859996u);r4=p;pc=t;goto out;}
L68ace1:steps+=4;
r1=LD(u32,4,(4294967232u+r5),6860001u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860007u);r4=p;}
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6860013u,6860008u);r4=p;pc=t;goto out;}
L68aced:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6860013u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6860020u);
if(zf)goto L68ad1b;
L68acf9:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ad1b;
L68acfd:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ad15;
L68ad01:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),6860033u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ad0c;
L68ad08:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ad15;
L68ad0c:steps+=2;
ST(u32,4,(4294967240u+r5),2u,6860044u);
goto L68ad1e;
L68ad15:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6860053u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6860053u);}
goto L68ad1e;
L68ad1b:steps+=1;
ST(u32,4,(4294967240u+r5),r1,6860059u);
L68ad1e:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),6860062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967256u+r5),6860066u);
r0=r1;
if(!cf)goto L68ad2c;
L68ad29:steps+=1;
r0=(4294967256u+r5);
L68ad2c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6860076u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ada0;
L68ad31:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6860081u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L68ad3c;
L68ad39:steps+=1;
r0=(4294967256u+r5);
L68ad3c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6860092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68ada0;
L68ad41:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),6860097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ad4c;
L68ad47:steps+=2;
ST(u32,4,(4294967248u+r5),r1,6860103u);
goto L68ad52;
L68ad4c:steps+=2;
r0=(4294967256u+r5);
ST(u32,4,(4294967248u+r5),r0,6860111u);
L68ad52:steps+=2;
r6=LD(u32,4,(40u+r5),6860114u);
goto L68ad97;
L68ad57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68ada0;
L68ad5b:steps+=5;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(4294967240u+r5),6860125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68ada0;
L68ad67:steps+=11;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(40u+r5),6860137u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860143u);r4=p;}
r7=(0u+r3+(r6<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6860147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860148u);r4=p;}
r0=(1u+r3+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860153u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6860159u,6860154u);r4=p;pc=t;goto out;}
L68ad7f:steps+=7;
r0=LD(u32,4,(4294967248u+r5),6860159u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r5),6860165u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6860165u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r7),0u,6860169u);
{u32 x=LD(u8,1,(0u+r0),6860172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68ad94;
L68ad91:steps+=1;
ST(u32,4,(4294967248u+r5),r0,6860177u);
L68ad94:steps+=1;
r7=LD(u32,4,(4294967236u+r5),6860180u);
L68ad97:steps+=4;
r0=LD(u32,4,(4294967248u+r5),6860183u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6860186u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6860119u;goto out_flags;}goto L68ad57;}
L68ada0:steps+=3;
r0=LD(u32,4,(24u+r7),6860192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68adb4;
L68ada7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r5),6860199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68adb4;
L68adac:steps+=3;
{u32 x=r0,y=(LD(u32,4,(40u+r5),6860204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967248u+r5),r0,6860207u);
goto L68adb8;
L68adb4:steps+=1;
{u32 x=LD(u32,4,(4294967248u+r5),6860212u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6860212u);}
L68adb8:steps+=4;
r0=LD(u32,4,(16u+r7),6860216u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ae25;
L68adc5:steps+=4;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(16u+r5);
r0=(4294967212u+r5);
if(!zf)goto L68adff;
L68add2:steps+=10;
{u32 x=LD(u32,4,(4294967240u+r5),6860242u),p=r4-4;ST(u32,4,p,x,6860242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6860245u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860251u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860252u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860252u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860253u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6860254u),p=r4-4;ST(u32,4,p,x,6860254u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6860257u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860257u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6860263u,6860258u);r4=p;pc=t;goto out;}
L68ade7:steps+=11;
r1=LD(u32,4,(4294967240u+r5),6860263u);
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6860271u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860272u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860273u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860273u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r5),6860279u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6860279u);}
r6=r0;
r0=(4294967212u+r5);
L68adff:steps+=10;
{u32 x=LD(u32,4,(4294967248u+r5),6860287u),p=r4-4;ST(u32,4,p,x,6860287u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6860290u),p=r4-4;ST(u32,4,p,x,6860290u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860298u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860299u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860300u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6860301u),p=r4-4;ST(u32,4,p,x,6860301u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6860304u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860304u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6860310u,6860305u);r4=p;pc=t;goto out;}
L68ae16:steps+=7;
r7=(16u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860315u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860316u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860316u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6860320u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6860320u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6860324u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860324u;}LOAD_REGS;LOAD_FLAGS;
L68ae25:steps+=3;
r1=LD(u32,4,(4294967232u+r5),6860325u);
r0=LD(u32,4,(0u+r1),6860328u);
{u32 t=LD(u32,4,(8u+r0),6860330u),p=r4-4;ST(u32,4,p,6860333u,6860330u);r4=p;pc=t;goto out;}
L68ae2d:steps+=14;
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860336u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),6860337u),p=r4-4;ST(u32,4,p,x,6860337u);r4=p;}
r6=(16u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6860343u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860349u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860349u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967212u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6860353u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860354u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6860355u),p=r4-4;ST(u32,4,p,x,6860355u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6860358u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860358u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6860364u,6860359u);r4=p;pc=t;goto out;}
L68ae4c:steps+=19;
r6=r0;
r0=LD(u32,4,(4294967236u+r5),6860366u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6860372u),p=r4-4;ST(u32,4,p,x,6860372u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(32u+r5),6860378u),p=r4-4;ST(u32,4,p,x,6860378u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6860381u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860382u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860383u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860383u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r0),6860384u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6860384u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967228u+r5),6860393u),p=r4-4;ST(u32,4,p,x,6860393u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6860399u),p=r4-4;ST(u32,4,p,x,6860399u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6860402u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860403u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6860404u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6860404u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6860410u,6860405u);r4=p;pc=t;goto out;}
L68ae7a:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860413u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6860415u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6860425u,6860420u);r4=p;pc=t;goto out;}
L68ae89:steps+=2;
r0=LD(u32,4,(4294967228u+r5),6860425u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6860433u,6860428u);r4=p;pc=t;goto out;}
L68ae91:steps+=1;
{pc=LD(u32,4,r4,6860433u);r4+=4;goto out;}
L68ae92:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6860434u);r4=p;}
r0=7057494u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6860446u,6860441u);r4=p;pc=t;goto out;}
L68ae9e:steps+=9;
r0=LD(u32,4,(12u+r5),6860446u);
r6=LD(u32,4,(8u+r5),6860449u);
r7=LD(u32,4,(16u+r5),6860452u);
ST(u32,4,(4294967188u+r5),r0,6860455u);
r0=LD(u32,4,(20u+r5),6860458u);
ST(u32,4,(4294967204u+r5),r0,6860461u);
r0=LD(u32,4,(28u+r5),6860464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860467u);r4=p;}
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6860473u,6860468u);r4=p;pc=t;goto out;}
L68aeb9:steps+=6;
r3=r0;
{u32 x=LD(u32,4,r4,6860475u);r4+=4;r1=x;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860479u);r4=p;}
r1=r3;
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6860487u,6860482u);r4=p;pc=t;goto out;}
L68aec7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967244u+r5),6860489u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6860492u);
if(zf)goto L68aedb;
L68aed1:steps+=3;
r0=LD(u32,4,(0u+r3),6860497u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6860501u),p=r4-4;ST(u32,4,p,6860504u,6860501u);r4=p;pc=t;goto out;}
L68aed8:steps+=1;
r0=((r0>>0)&65535u);
L68aedb:steps+=7;
r3=(8u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6860510u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860511u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6860513u);r4=p;}
ST(u32,4,(4294967192u+r5),r0,6860515u);
ST(u32,4,(4294967200u+r5),r3,6860518u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6860526u,6860521u);r4=p;pc=t;goto out;}
L68aeee:steps+=8;
r6=LD(u32,4,(4294967188u+r5),6860526u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6860532u),p=r4-4;ST(u32,4,p,x,6860532u);r4=p;}
r0=((r0>>0)&65535u);
r1=r7;
ST(u32,4,(4294967196u+r5),r0,6860540u);
ST(u32,4,(4294967212u+r5),r6,6860543u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6860551u,6860546u);r4=p;pc=t;goto out;}
L68af07:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68af5a;
L68af0b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6860555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860556u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6860558u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6860565u,6860560u);r4=p;pc=t;goto out;}
L68af15:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6860578u,6860573u);r4=p;pc=t;goto out;}
L68af22:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68af2c;
L68af27:steps+=2;
ST(u8,1,(0u+r6),43u,6860583u);
goto L68af4d;
L68af2c:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6860588u),p=r4-4;ST(u32,4,p,x,6860588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860591u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6860593u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6860600u,6860595u);r4=p;pc=t;goto out;}
L68af38:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6860613u,6860608u);r4=p;pc=t;goto out;}
L68af45:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68af5a;
L68af4a:steps+=1;
ST(u8,1,(0u+r6),45u,6860618u);
L68af4d:steps+=4;
r0=(1u+r6);
r1=r7;
ST(u32,4,(4294967212u+r5),r0,6860626u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6860634u,6860629u);r4=p;pc=t;goto out;}
L68af5a:steps+=4;
r0=LD(u32,4,(24u+r5),6860634u);
{u32 x=r0,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68af72;
L68af69:steps+=2;
ST(u32,4,(4294967216u+r5),8u,6860649u);
goto L68af8c;
L68af72:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68af82;
L68af79:steps+=2;
ST(u32,4,(4294967216u+r5),16u,6860665u);
goto L68af8c;
L68af82:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967216u+r5),r0,6860681u);
L68af8c:steps+=5;
{u32 x=LD(u32,4,(4294967204u+r5),6860684u),p=r4-4;ST(u32,4,p,x,6860684u);r4=p;}
r1=r7;
ST(u8,1,(4294967208u+r5),0u,6860689u);
ST(u8,1,(4294967223u+r5),0u,6860693u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6860702u,6860697u);r4=p;pc=t;goto out;}
L68af9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b039;
L68afa6:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6860717u,6860712u);r4=p;pc=t;goto out;}
L68afad:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967196u+r5),6860717u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b039;
L68afb7:steps+=3;
r1=r7;
ST(u8,1,(4294967208u+r5),1u,6860729u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6860738u,6860733u);r4=p;pc=t;goto out;}
L68afc2:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6860738u),p=r4-4;ST(u32,4,p,x,6860738u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6860748u,6860743u);r4=p;pc=t;goto out;}
L68afcc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b02c;
L68afd0:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6860752u),p=r4-4;ST(u32,4,p,x,6860752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860755u);r4=p;}
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6860757u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6860764u,6860759u);r4=p;pc=t;goto out;}
L68afdc:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6860777u,6860772u);r4=p;pc=t;goto out;}
L68afe9:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b00c;
L68afee:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6860782u),p=r4-4;ST(u32,4,p,x,6860782u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860785u);r4=p;}
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6860787u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6860794u,6860789u);r4=p;pc=t;goto out;}
L68affa:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6860807u,6860802u);r4=p;pc=t;goto out;}
L68b007:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b02c;
L68b00c:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6860812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b018;
L68b012:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6860818u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b02c;
L68b018:steps+=4;
r1=r7;
ST(u32,4,(4294967216u+r5),16u,6860826u);
ST(u8,1,(4294967208u+r5),0u,6860833u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6860842u,6860837u);r4=p;pc=t;goto out;}
L68b02a:steps+=1;
goto L68b045;
L68b02c:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6860844u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b03f;
L68b032:steps+=1;
ST(u32,4,(4294967216u+r5),8u,6860850u);
L68b039:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6860857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b05a;
L68b03f:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6860863u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b05a;
L68b045:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6860871u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967282u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967196u+r5),r0,6860885u);
goto L68b061;
L68b05a:steps+=1;
ST(u32,4,(4294967196u+r5),10u,6860890u);
L68b061:steps+=4;
{u32 x=LD(u32,4,(4294967208u+r5),6860897u),p=r4-4;ST(u32,4,p,x,6860897u);r4=p;}
r1=(4294967252u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6860903u);r4=p;}
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6860910u,6860905u);r4=p;pc=t;goto out;}
L68b06e:steps+=7;
{u32 x=LD(u32,4,(4294967204u+r5),6860910u),p=r4-4;ST(u32,4,p,x,6860910u);r4=p;}
{u32 x=r6,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u8,1,(4294967292u+r5),1u,6860918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967184u+r5),r6,6860924u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6860932u,6860927u);r4=p;pc=t;goto out;}
L68b084:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b151;
L68b08c:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),6860940u),p=r4-4;ST(u32,4,p,x,6860940u);r4=p;}
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6860950u,6860945u);r4=p;pc=t;goto out;}
L68b096:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860950u);r4=p;}
{u32 t=6837954u,p=r4-4;ST(u32,4,p,6860956u,6860951u);r4=p;pc=t;goto out;}
L68b09c:steps+=7;
r6=LD(u32,4,(4294967212u+r5),6860956u);
{u32 x=LD(u32,4,(4294967196u+r5),6860959u),p=r4-4;ST(u32,4,p,x,6860959u);r4=p;}
ST(u8,1,(0u+r6),((r0>>0)&255u),6860962u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860967u);r4=p;}
{u32 x=7231720u,p=r4-4;ST(u32,4,p,x,6860968u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6860978u,6860973u);r4=p;pc=t;goto out;}
L68b0b2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b0f0;
L68b0b9:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6860985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b0c4;
L68b0bf:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6860991u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b0d1;
L68b0c4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4294967184u+r5),6860996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68b0d1;
L68b0c9:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967212u+r5),r6,6861002u);
ST(u8,1,(4294967223u+r5),1u,6861005u);
L68b0d1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861009u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967208u+r5),1u,6861013u);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861022u,6861017u);r4=p;pc=t;goto out;}
L68b0de:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861022u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b11f;
L68b0e3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861027u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861036u,6861031u);r4=p;pc=t;goto out;}
L68b0ec:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861036u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6861036u);}
goto L68b11f;
L68b0f0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861040u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861049u,6861044u);r4=p;pc=t;goto out;}
L68b0f9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b138;
L68b0fe:steps+=2;
{u32 x=LD(u16,2,(4294967192u+r5),6861054u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b138;
L68b105:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861068u,6861063u);r4=p;pc=t;goto out;}
L68b10c:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967192u+r5),6861068u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b138;
L68b112:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861074u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6861076u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6861086u,6861081u);r4=p;pc=t;goto out;}
L68b11e:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L68b11f:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6861094u,6861089u);r4=p;pc=t;goto out;}
L68b126:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861094u),p=r4-4;ST(u32,4,p,x,6861094u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6861104u,6861099u);r4=p;pc=t;goto out;}
L68b130:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6860940u;goto out_flags;}goto L68b08c;}
L68b138:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b151;
L68b13c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861116u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861125u,6861120u);r4=p;pc=t;goto out;}
L68b145:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b14d;
L68b14a:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L68b151;
L68b14d:steps+=1;
ST(u8,1,(4294967208u+r5),0u,6861133u);
L68b151:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6861137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6861141u);
if(!cf)goto L68b15d;
L68b15a:steps+=1;
r6=(4294967228u+r5);
L68b15d:steps+=2;
{u32 x=LD(u8,1,(4294967208u+r5),6861149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b1ae;
L68b163:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68b19d;
L68b167:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6861159u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b19d;
L68b16c:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L68b17e;
L68b16f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861167u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861176u,6861171u);r4=p;pc=t;goto out;}
L68b178:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6861176u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6861178u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b1ae;
L68b17e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b191;
L68b182:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861186u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861195u,6861190u);r4=p;pc=t;goto out;}
L68b18b:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6861195u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6861197u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68b1ae;
L68b191:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6861204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6861155u;goto out_flags;}goto L68b163;}
L68b199:steps+=2;
r6=r0;
{if(steps>=X->end){pc=6861155u;goto out_flags;}goto L68b163;}
L68b19d:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6861213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b1b4;
L68b1a3:steps+=4;
r0=LD(u32,4,(4294967212u+r5),6861219u);
{u32 x=LD(u32,4,(4294967212u+r5),6861222u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6861222u);}
ST(u8,1,(0u+r0),48u,6861225u);
goto L68b1b4;
L68b1ae:steps+=2;
r0=LD(u32,4,(4294967188u+r5),6861230u);
ST(u32,4,(4294967212u+r5),r0,6861233u);
L68b1b4:steps+=6;
r0=LD(u32,4,(4294967212u+r5),6861236u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861239u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6861241u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r0),0u,6861246u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6861254u,6861249u);r4=p;pc=t;goto out;}
L68b1c6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861254u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6861256u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6861266u,6861261u);r4=p;pc=t;goto out;}
L68b1d2:steps+=2;
r0=LD(u32,4,(4294967216u+r5),6861266u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6861274u,6861269u);r4=p;pc=t;goto out;}
L68b1da:steps+=1;
{pc=LD(u32,4,r4,6861274u);r4+=4;goto out;}
L68b1db:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6861275u);r4=p;}
r0=7057547u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6861287u,6861282u);r4=p;pc=t;goto out;}
L68b1e7:steps+=9;
r0=LD(u32,4,(20u+r5),6861287u);
r3=LD(u32,4,(12u+r5),6861290u);
r7=LD(u32,4,(8u+r5),6861293u);
r6=LD(u32,4,(16u+r5),6861296u);
ST(u32,4,(4294967208u+r5),r0,6861299u);
r0=LD(u32,4,(24u+r5),6861302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861305u);r4=p;}
ST(u32,4,(4294967192u+r5),r3,6861306u);
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6861314u,6861309u);r4=p;pc=t;goto out;}
L68b202:steps+=6;
{u32 x=LD(u32,4,r4,6861314u);r4+=4;r1=x;}
r1=r0;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861320u);r4=p;}
ST(u32,4,(4294967188u+r5),r1,6861321u);
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6861329u,6861324u);r4=p;pc=t;goto out;}
L68b211:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),6861329u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6861329u);}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6861336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861337u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6861339u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,6861341u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6861349u,6861344u);r4=p;pc=t;goto out;}
L68b225:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967208u+r5),6861352u),p=r4-4;ST(u32,4,p,x,6861352u);r4=p;}
r0=((r0>>0)&65535u);
r1=r6;
ST(u32,4,(4294967212u+r5),r0,6861360u);
ST(u8,1,(4294967222u+r5),0u,6861363u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6861372u,6861367u);r4=p;pc=t;goto out;}
L68b23c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b28d;
L68b240:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6861376u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861377u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6861379u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6861386u,6861381u);r4=p;pc=t;goto out;}
L68b24a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861399u,6861394u);r4=p;pc=t;goto out;}
L68b257:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b261;
L68b25c:steps+=2;
ST(u8,1,(0u+r3),43u,6861404u);
goto L68b285;
L68b261:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6861409u),p=r4-4;ST(u32,4,p,x,6861409u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861412u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6861414u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6861421u,6861416u);r4=p;pc=t;goto out;}
L68b26d:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861434u,6861429u);r4=p;pc=t;goto out;}
L68b27a:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b28d;
L68b27f:steps+=2;
r3=LD(u32,4,(4294967192u+r5),6861439u);
ST(u8,1,(0u+r3),45u,6861442u);
L68b285:steps+=3;
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6861453u,6861448u);r4=p;pc=t;goto out;}
L68b28d:steps+=6;
{u32 x=LD(u32,4,(4294967216u+r5),6861453u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6861453u);}
{u32 x=LD(u32,4,(4294967200u+r5),6861457u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6861457u);}
{u32 x=LD(u32,4,(4294967276u+r5),6861461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6861465u);
ST(u8,1,(4294967223u+r5),0u,6861468u);
if(!cf)goto L68b2a5;
L68b2a2:steps+=1;
r0=(4294967256u+r5);
L68b2a5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861477u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b43f;
L68b2ae:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6861486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6861490u);
if(!cf)goto L68b2ba;
L68b2b7:steps+=1;
r0=(4294967256u+r5);
L68b2ba:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b43f;
L68b2c3:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6861507u);
r0=LD(u32,4,(0u+r1),6861510u);
{u32 t=LD(u32,4,(8u+r0),6861512u),p=r4-4;ST(u32,4,p,6861515u,6861512u);r4=p;pc=t;goto out;}
L68b2cb:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861515u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6861517u);r4=p;}
r1=(4294967224u+r5);
r7=((r0>>0)&65535u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6861530u,6861525u);r4=p;pc=t;goto out;}
L68b2da:steps+=5;
{u32 x=LD(u32,4,(4294967208u+r5),6861530u),p=r4-4;ST(u32,4,p,x,6861530u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6861533u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6861533u);}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6861539u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6861548u,6861543u);r4=p;pc=t;goto out;}
L68b2ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b3d3;
L68b2f4:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861563u,6861558u);r4=p;pc=t;goto out;}
L68b2fb:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6861563u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68b36b;
L68b301:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861576u,6861571u);r4=p;pc=t;goto out;}
L68b308:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6861576u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68b36b;
L68b316:steps+=3;
{u32 x=LD(u32,4,(4294967216u+r5),6861590u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967223u+r5),1u,6861594u);
if((sf^of))goto L68b325;
L68b320:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6861600u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6861600u);}
goto L68b34c;
L68b325:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861612u,6861607u);r4=p;pc=t;goto out;}
L68b32c:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6861612u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b338;
L68b332:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6861618u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b34c;
L68b338:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861631u,6861626u);r4=p;pc=t;goto out;}
L68b33f:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6861633u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6861638u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6861641u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6861641u);}
L68b34c:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861644u),p=r4-4;ST(u32,4,p,x,6861644u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861655u,6861650u);r4=p;pc=t;goto out;}
L68b357:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861655u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b39b;
L68b35c:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861660u),p=r4-4;ST(u32,4,p,x,6861660u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861671u,6861666u);r4=p;pc=t;goto out;}
L68b367:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861671u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6861671u);}
goto L68b39b;
L68b36b:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861675u),p=r4-4;ST(u32,4,p,x,6861675u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861686u,6861681u);r4=p;pc=t;goto out;}
L68b376:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b3b4;
L68b37b:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b3b4;
L68b380:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861703u,6861698u);r4=p;pc=t;goto out;}
L68b387:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b3b4;
L68b38c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861708u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6861710u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6861720u,6861715u);r4=p;pc=t;goto out;}
L68b398:steps+=1;
{u32 x=LD(u32,4,(4294967204u+r5),6861720u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6861720u);}
L68b39b:steps+=2;
r1=r6;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6861730u,6861725u);r4=p;pc=t;goto out;}
L68b3a2:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6861730u),p=r4-4;ST(u32,4,p,x,6861730u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6861740u,6861735u);r4=p;pc=t;goto out;}
L68b3ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6861556u;goto out_flags;}goto L68b2f4;}
L68b3b4:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6861748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b3d3;
L68b3ba:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861754u),p=r4-4;ST(u32,4,p,x,6861754u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861765u,6861760u);r4=p;pc=t;goto out;}
L68b3c5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6861765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b3cf;
L68b3ca:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6861770u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6861770u);}
goto L68b3d3;
L68b3cf:steps+=1;
ST(u8,1,(4294967222u+r5),1u,6861775u);
L68b3d3:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6861779u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967256u+r5),6861783u);
if(!cf)goto L68b3df;
L68b3dc:steps+=1;
r7=(4294967256u+r5);
L68b3df:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6861791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b42d;
L68b3e5:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6861797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68b42d;
L68b3eb:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6861803u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b42d;
L68b3f0:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6861808u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6861808u);}
if(zf)goto L68b406;
L68b3f5:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861813u),p=r4-4;ST(u32,4,p,x,6861813u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861824u,6861819u);r4=p;pc=t;goto out;}
L68b400:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6861824u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6861826u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b429;
L68b406:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6861830u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b41d;
L68b40c:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6861836u),p=r4-4;ST(u32,4,p,x,6861836u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6861847u,6861842u);r4=p;pc=t;goto out;}
L68b417:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6861847u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6861849u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68b429;
L68b41d:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6861856u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6861797u;goto out_flags;}goto L68b3e5;}
L68b425:steps+=2;
r7=r0;
{if(steps>=X->end){pc=6861797u;goto out_flags;}goto L68b3e5;}
L68b429:steps+=1;
ST(u8,1,(4294967222u+r5),1u,6861865u);
L68b42d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861869u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6861871u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),0u,6861876u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6861885u,6861880u);r4=p;pc=t;goto out;}
L68b43d:steps+=1;
goto L68b4ba;
L68b43f:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6861887u),p=r4-4;ST(u32,4,p,x,6861887u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6861897u,6861892u);r4=p;pc=t;goto out;}
L68b449:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b4ca;
L68b44d:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861908u,6861903u);r4=p;pc=t;goto out;}
L68b454:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6861908u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68b4ba;
L68b45a:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861921u,6861916u);r4=p;pc=t;goto out;}
L68b461:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6861921u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68b4ba;
L68b46f:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6861935u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68b47a;
L68b475:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6861941u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6861941u);}
goto L68b4a1;
L68b47a:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861953u,6861948u);r4=p;pc=t;goto out;}
L68b481:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6861953u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b48d;
L68b487:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6861959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b4a1;
L68b48d:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6861972u,6861967u);r4=p;pc=t;goto out;}
L68b494:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6861974u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6861979u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6861982u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6861982u);}
L68b4a1:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6861987u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6861996u,6861991u);r4=p;pc=t;goto out;}
L68b4ac:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6861996u),p=r4-4;ST(u32,4,p,x,6861996u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862006u,6862001u);r4=p;pc=t;goto out;}
L68b4b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6861901u;goto out_flags;}goto L68b44d;}
L68b4ba:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6862010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b4ca;
L68b4c0:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6862016u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b4ca;
L68b4c6:steps+=2;
ST(u8,1,(0u+r3),48u,6862022u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L68b4ca:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862026u),p=r4-4;ST(u32,4,p,x,6862026u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862036u,6862031u);r4=p;pc=t;goto out;}
L68b4d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b502;
L68b4d8:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6862040u);
r0=LD(u32,4,(0u+r1),6862043u);
{u32 t=LD(u32,4,(4u+r0),6862045u),p=r4-4;ST(u32,4,p,6862048u,6862045u);r4=p;pc=t;goto out;}
L68b4e0:steps+=3;
r1=r6;
r7=((r0>>0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862058u,6862053u);r4=p;pc=t;goto out;}
L68b4ea:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b502;
L68b4ef:steps+=1;
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6862068u,6862063u);r4=p;pc=t;goto out;}
L68b4f4:steps+=6;
r0=LD(u32,4,(0u+r0),6862068u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6862070u)))<<0)&255u);
ST(u8,1,(0u+r3),((r0>>0)&255u),6862072u);
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862082u,6862077u);r4=p;pc=t;goto out;}
L68b502:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6862082u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b58d;
L68b50c:steps+=1;
goto L68b529;
L68b50e:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862101u,6862096u);r4=p;pc=t;goto out;}
L68b515:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6862101u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b537;
L68b51b:steps+=4;
{u32 x=LD(u32,4,(4294967200u+r5),6862107u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6862107u);}
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6862112u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862121u,6862116u);r4=p;pc=t;goto out;}
L68b529:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862121u),p=r4-4;ST(u32,4,p,x,6862121u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862131u,6862126u);r4=p;pc=t;goto out;}
L68b533:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6862094u;goto out_flags;}goto L68b50e;}
L68b537:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6862135u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68b58d;
L68b53d:steps+=4;
ST(u8,1,(0u+r3),48u,6862141u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967200u+r5),6862145u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6862145u);}
goto L68b58d;
L68b546:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862157u,6862152u);r4=p;pc=t;goto out;}
L68b54d:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6862157u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68b59b;
L68b553:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862170u,6862165u);r4=p;pc=t;goto out;}
L68b55a:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6862170u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68b59b;
L68b568:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6862184u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68b582;
L68b56e:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862197u,6862192u);r4=p;pc=t;goto out;}
L68b575:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6862199u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6862204u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6862207u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6862207u);}
L68b582:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6862212u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862221u,6862216u);r4=p;pc=t;goto out;}
L68b58d:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862221u),p=r4-4;ST(u32,4,p,x,6862221u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862231u,6862226u);r4=p;pc=t;goto out;}
L68b597:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6862150u;goto out_flags;}goto L68b546;}
L68b59b:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6862235u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b6f9;
L68b5a5:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862245u),p=r4-4;ST(u32,4,p,x,6862245u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862255u,6862250u);r4=p;pc=t;goto out;}
L68b5af:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b6f9;
L68b5b7:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6862263u),p=r4-4;ST(u32,4,p,x,6862263u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862266u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6862268u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6862275u,6862270u);r4=p;pc=t;goto out;}
L68b5c3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862288u,6862283u);r4=p;pc=t;goto out;}
L68b5d0:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b5f7;
L68b5d5:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6862293u),p=r4-4;ST(u32,4,p,x,6862293u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862296u);r4=p;}
{u32 x=69u,p=r4-4;ST(u32,4,p,x,6862298u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6862305u,6862300u);r4=p;pc=t;goto out;}
L68b5e1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862318u,6862313u);r4=p;pc=t;goto out;}
L68b5ee:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b6f9;
L68b5f7:steps+=4;
ST(u8,1,(0u+r3),101u,6862327u);
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862338u,6862333u);r4=p;pc=t;goto out;}
L68b602:steps+=5;
{u32 x=LD(u32,4,(4294967208u+r5),6862338u),p=r4-4;ST(u32,4,p,x,6862338u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6862341u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6862341u);}
r1=r6;
ST(u8,1,(4294967223u+r5),0u,6862347u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862356u,6862351u);r4=p;pc=t;goto out;}
L68b614:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b664;
L68b618:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6862360u),p=r4-4;ST(u32,4,p,x,6862360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862363u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6862365u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6862372u,6862367u);r4=p;pc=t;goto out;}
L68b624:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862385u,6862380u);r4=p;pc=t;goto out;}
L68b631:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b63b;
L68b636:steps+=2;
ST(u8,1,(0u+r3),43u,6862390u);
goto L68b65c;
L68b63b:steps+=4;
{u32 x=LD(u32,4,(4294967196u+r5),6862395u),p=r4-4;ST(u32,4,p,x,6862395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862398u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6862400u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6862407u,6862402u);r4=p;pc=t;goto out;}
L68b647:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=(r7&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862420u,6862415u);r4=p;pc=t;goto out;}
L68b654:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b664;
L68b659:steps+=1;
ST(u8,1,(0u+r3),45u,6862425u);
L68b65c:steps+=3;
r1=r6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862436u,6862431u);r4=p;pc=t;goto out;}
L68b664:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862436u),p=r4-4;ST(u32,4,p,x,6862436u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862446u,6862441u);r4=p;pc=t;goto out;}
L68b66e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b6eb;
L68b672:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862457u,6862452u);r4=p;pc=t;goto out;}
L68b679:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),6862457u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b698;
L68b67f:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6862465u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862474u,6862469u);r4=p;pc=t;goto out;}
L68b68a:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862474u),p=r4-4;ST(u32,4,p,x,6862474u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862484u,6862479u);r4=p;pc=t;goto out;}
L68b694:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6862450u;goto out_flags;}goto L68b672;}
L68b698:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6862488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b6eb;
L68b69e:steps+=3;
ST(u8,1,(0u+r3),48u,6862494u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L68b6eb;
L68b6a4:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862507u,6862502u);r4=p;pc=t;goto out;}
L68b6ab:steps+=2;
{u32 x=LD(u16,2,(4294967212u+r5),6862507u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68b6f9;
L68b6b1:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862520u,6862515u);r4=p;pc=t;goto out;}
L68b6b8:steps+=5;
r1=LD(u16,2,(4294967212u+r5),6862520u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68b6f9;
L68b6c6:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6862534u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68b6e0;
L68b6cc:steps+=2;
r1=r6;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6862547u,6862542u);r4=p;pc=t;goto out;}
L68b6d3:steps+=6;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967212u+r5),6862549u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),6862554u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6862557u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6862557u);}
L68b6e0:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6862562u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6862571u,6862566u);r4=p;pc=t;goto out;}
L68b6eb:steps+=3;
{u32 x=LD(u32,4,(4294967208u+r5),6862571u),p=r4-4;ST(u32,4,p,x,6862571u);r4=p;}
r1=r6;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6862581u,6862576u);r4=p;pc=t;goto out;}
L68b6f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6862500u;goto out_flags;}goto L68b6a4;}
L68b6f9:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6862585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b705;
L68b6ff:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6862591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b708;
L68b705:steps+=1;
r3=LD(u32,4,(4294967192u+r5),6862597u);
L68b708:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862600u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6862602u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r3),0u,6862607u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6862615u,6862610u);r4=p;pc=t;goto out;}
L68b717:steps+=2;
r0=LD(u32,4,(4294967200u+r5),6862615u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6862623u,6862618u);r4=p;pc=t;goto out;}
L68b71f:steps+=1;
{pc=LD(u32,4,r4,6862623u);r4+=4;goto out;}
L68b720:steps+=3;
{u32 x=112u,p=r4-4;ST(u32,4,p,x,6862624u);r4=p;}
r0=7057608u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6862636u,6862631u);r4=p;pc=t;goto out;}
L68b72c:steps+=10;
r0=LD(u32,4,(12u+r5),6862636u);
r1=LD(u32,4,(28u+r5),6862639u);
r6=LD(u32,4,(8u+r5),6862642u);
r3=LD(u32,4,(36u+r5),6862645u);
ST(u32,4,(4294967176u+r5),r0,6862648u);
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862654u);r4=p;}
ST(u32,4,(4294967220u+r5),r6,6862655u);
ST(u32,4,(4294967200u+r5),r1,6862658u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6862666u,6862661u);r4=p;pc=t;goto out;}
L68b74a:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6862666u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6862666u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862670u);r4=p;}
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6862676u,6862671u);r4=p;pc=t;goto out;}
L68b754:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6862676u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6862676u);}
{u32 x=LD(u32,4,r4,6862680u);r4+=4;r1=x;}
r7=r0;
r1=(4294967172u+r5);
ST(u32,4,(4294967184u+r5),r7,6862686u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6862694u,6862689u);r4=p;pc=t;goto out;}
L68b766:steps+=4;
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862697u);r4=p;}
r1=r7;
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6862705u,6862700u);r4=p;pc=t;goto out;}
L68b771:steps+=4;
r0=LD(u32,4,(0u+r7),6862705u);
r1=r7;
ST(u32,4,(4294967292u+r5),1u,6862709u);
{u32 t=LD(u32,4,(8u+r0),6862716u),p=r4-4;ST(u32,4,p,6862719u,6862716u);r4=p;pc=t;goto out;}
L68b77f:steps+=6;
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862722u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294967180u+r5),r0,6862727u);
ST(u32,4,(4294967276u+r5),15u,6862730u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6862742u,6862737u);r4=p;pc=t;goto out;}
L68b796:steps+=8;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6862745u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862746u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6862748u);r4=p;}
{u32 x=LD(u32,4,r4,6862750u);r4+=4;r7=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862751u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,6862752u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6862761u,6862756u);r4=p;pc=t;goto out;}
L68b7a9:steps+=6;
r0=((r0>>0)&65535u);
ST(u32,4,(4294967204u+r5),r0,6862764u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6862767u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b7c2;
L68b7b8:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b7c2;
L68b7bc:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6862780u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6862780u);}
goto L68b7c9;
L68b7c2:steps+=1;
ST(u32,4,(4294967208u+r5),1u,6862786u);
L68b7c9:steps+=1;
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6862798u,6862793u);r4=p;pc=t;goto out;}
L68b7ce:steps+=9;
r0=LD(u32,4,(0u+r0),6862798u);
{u32 x=LD(u32,4,(52u+r5),6862800u),p=r4-4;ST(u32,4,p,x,6862800u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6862803u)))<<0)&255u);
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6862805u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862807u);r4=p;}
ST(u8,1,(4294967212u+r5),((r0>>0)&255u),6862808u);
ST(u8,1,(4294967213u+r5),101u,6862811u);
ST(u8,1,(4294967214u+r5),0u,6862815u);
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6862824u,6862819u);r4=p;pc=t;goto out;}
L68b7e8:steps+=6;
{u32 x=LD(u32,4,(52u+r5),6862824u),p=r4-4;ST(u32,4,p,x,6862824u);r4=p;}
r6=r0;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967212u+r5),6862829u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862833u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862834u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6862840u,6862835u);r4=p;pc=t;goto out;}
L68b7f8:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,6862845u);
if(!zf)goto L68b805;
L68b802:steps+=1;
{u32 x=LD(u32,4,(48u+r5),6862850u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6862850u);}
L68b805:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6862853u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967228u+r5),6862857u);
if(!cf)goto L68b811;
L68b80e:steps+=1;
r0=(4294967228u+r5);
L68b811:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6862865u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b913;
L68b81a:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6862874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967228u+r5),6862878u);
if(!cf)goto L68b826;
L68b823:steps+=1;
r0=(4294967228u+r5);
L68b826:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6862886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b913;
L68b82f:steps+=4;
{u32 x=LD(u32,4,(52u+r5),6862895u),p=r4-4;ST(u32,4,p,x,6862895u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862901u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6862907u,6862902u);r4=p;pc=t;goto out;}
L68b83b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b84d;
L68b83f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862911u);r4=p;}
{u32 x=LD(u32,4,(48u+r5),6862912u),p=r4-4;ST(u32,4,p,x,6862912u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6862923u,6862918u);r4=p;pc=t;goto out;}
L68b84b:steps+=1;
goto L68b872;
L68b84d:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6862925u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b863;
L68b853:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862931u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),6862932u),p=r4-4;ST(u32,4,p,x,6862932u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6862943u,6862938u);r4=p;pc=t;goto out;}
L68b85f:steps+=1;
{u32 x=LD(u32,4,(40u+r5),6862943u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6862943u);}
L68b863:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862947u);r4=p;}
{u32 x=LD(u32,4,(48u+r5),6862948u),p=r4-4;ST(u32,4,p,x,6862948u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6862953u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6862962u,6862957u);r4=p;pc=t;goto out;}
L68b872:steps+=5;
r6=LD(u32,4,(4294967216u+r5),6862962u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862967u);r4=p;}
r1=(4294967252u+r5);
if(!zf)goto L68b887;
L68b87d:steps+=2;
{u32 x=LD(u32,4,(40u+r5),6862973u),p=r4-4;ST(u32,4,p,x,6862973u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6862981u,6862976u);r4=p;pc=t;goto out;}
L68b885:steps+=1;
goto L68b8a6;
L68b887:steps+=5;
{u32 x=LD(u32,4,(44u+r5),6862983u),p=r4-4;ST(u32,4,p,x,6862983u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862991u);r4=p;}
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6862997u,6862992u);r4=p;pc=t;goto out;}
L68b895:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862997u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),6862998u),p=r4-4;ST(u32,4,p,x,6862998u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6863004u);r4=p;}
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6863010u,6863005u);r4=p;pc=t;goto out;}
L68b8a2:steps+=1;
{u32 x=LD(u32,4,(44u+r5),6863010u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r5),z,6863010u);}
L68b8a6:steps+=4;
{u32 x=LD(u32,4,(40u+r5),6863014u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6863014u);}
{u32 x=LD(u32,4,(4294967248u+r5),6863018u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6863022u);
if(!cf)goto L68b8b6;
L68b8b3:steps+=1;
r6=(4294967228u+r5);
L68b8b6:steps+=6;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863033u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6863036u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6863045u,6863040u);r4=p;pc=t;goto out;}
L68b8c5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863045u);r4=p;}
{u32 t=6917264u,p=r4-4;ST(u32,4,p,6863051u,6863046u);r4=p;pc=t;goto out;}
L68b8cb:steps+=4;
{u32 x=LD(u32,4,r4,6863051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6863052u);r4+=4;r1=x;}
r3=r0;
goto L68b8f9;
L68b8d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b8ff;
L68b8d5:steps+=5;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(4294967208u+r5),6863063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68b8ff;
L68b8e1:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6863073u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6863076u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863078u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6863087u,6863082u);r4=p;pc=t;goto out;}
L68b8ef:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6863090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b8f9;
L68b8f7:steps+=1;
r6=r0;
L68b8f9:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6863097u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6863057u;goto out_flags;}goto L68b8d1;}
L68b8ff:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6863103u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6863112u,6863107u);r4=p;pc=t;goto out;}
L68b908:steps+=4;
r3=r0;
r0=LD(u32,4,(4294967272u+r5),6863114u);
ST(u32,4,(48u+r5),r7,6863117u);
ST(u32,4,(52u+r5),r0,6863120u);
L68b913:steps+=9;
r1=LD(u32,4,(44u+r5),6863123u);
r0=LD(u32,4,(40u+r5),6863126u);
r2=LD(u32,4,(4294967200u+r5),6863129u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r5),6863134u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r2),6863137u);
{u32 x=r0,y=(LD(u32,4,(52u+r5),6863140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68b936;
L68b92b:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68b936;
L68b92f:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967216u+r5),r1,6863153u);
goto L68b93a;
L68b936:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),6863158u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6863158u);}
L68b93a:steps+=4;
r0=LD(u32,4,(16u+r2),6863162u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b9a9;
L68b947:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68b97d;
L68b94e:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6863182u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68b97d;
L68b954:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6863188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863190u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863199u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863199u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863203u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863203u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863204u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863205u),p=r4-4;ST(u32,4,p,x,6863205u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863208u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863208u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6863214u,6863209u);r4=p;pc=t;goto out;}
L68b96e:steps+=8;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863219u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863220u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863220u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r5),6863225u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6863225u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863228u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863228u;}LOAD_REGS;LOAD_FLAGS;
L68b97d:steps+=12;
{u32 x=LD(u32,4,(4294967216u+r5),6863229u),p=r4-4;ST(u32,4,p,x,6863229u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(32u+r5),6863235u),p=r4-4;ST(u32,4,p,x,6863235u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863246u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863247u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863247u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863248u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863249u),p=r4-4;ST(u32,4,p,x,6863249u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863252u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863252u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863258u,6863253u);r4=p;pc=t;goto out;}
L68b99a:steps+=7;
r7=(16u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863263u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863264u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6863268u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6863268u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863272u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863272u;}LOAD_REGS;LOAD_FLAGS;
L68b9a9:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967212u+r5),6863273u));
{u32 x=LD(u32,4,(52u+r5),6863277u),p=r4-4;ST(u32,4,p,x,6863277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863281u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6863287u,6863282u);r4=p;pc=t;goto out;}
L68b9b7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ba76;
L68b9c2:steps+=17;
{u32 x=LD(u32,4,(4294967180u+r5),6863298u),p=r4-4;ST(u32,4,p,x,6863298u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,6863304u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863308u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863309u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863318u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863318u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863322u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863322u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863323u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863324u),p=r4-4;ST(u32,4,p,x,6863324u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863327u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863327u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6863333u,6863328u);r4=p;pc=t;goto out;}
L68b9e5:steps+=18;
r6=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r5),6863338u),p=r4-4;ST(u32,4,p,x,6863338u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6863344u),p=r4-4;ST(u32,4,p,x,6863344u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863347u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863348u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863349u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863357u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863357u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863361u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863361u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863362u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863363u),p=r4-4;ST(u32,4,p,x,6863363u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863366u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863366u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863372u,6863367u);r4=p;pc=t;goto out;}
L68ba0c:steps+=9;
r1=LD(u32,4,(4294967184u+r5),6863372u);
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863380u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863381u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863382u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863382u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),6863383u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=LD(u32,4,(4u+r0),6863388u),p=r4-4;ST(u32,4,p,6863391u,6863388u);r4=p;pc=t;goto out;}
L68ba1f:steps+=13;
r0=((r0>>0)&65535u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6863394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863396u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863405u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863405u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863409u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863409u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863410u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863411u),p=r4-4;ST(u32,4,p,x,6863411u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863414u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863414u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863420u,6863415u);r4=p;pc=t;goto out;}
L68ba3c:steps+=18;
r6=r0;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r5),6863425u),p=r4-4;ST(u32,4,p,x,6863425u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6863431u),p=r4-4;ST(u32,4,p,x,6863431u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863434u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863435u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863435u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863436u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863436u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863444u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863444u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863448u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863449u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863450u),p=r4-4;ST(u32,4,p,x,6863450u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863453u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863453u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863459u,6863454u);r4=p;pc=t;goto out;}
L68ba63:steps+=9;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863464u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863464u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863465u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863465u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863469u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863469u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4294967208u+r5),6863470u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r5),6863475u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6863475u);}
L68ba76:steps+=4;
{u32 x=LD(u32,4,(52u+r5),6863478u),p=r4-4;ST(u32,4,p,x,6863478u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6863481u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863483u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6863489u,6863484u);r4=p;pc=t;goto out;}
L68ba81:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bb24;
L68ba8c:steps+=17;
{u32 x=LD(u32,4,(4294967180u+r5),6863500u),p=r4-4;ST(u32,4,p,x,6863500u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967184u+r5),r0,6863506u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863511u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863520u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863520u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863524u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863524u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863525u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863526u),p=r4-4;ST(u32,4,p,x,6863526u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863529u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863529u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6863535u,6863530u);r4=p;pc=t;goto out;}
L68baaf:steps+=18;
r6=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r5),6863540u),p=r4-4;ST(u32,4,p,x,6863540u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6863546u),p=r4-4;ST(u32,4,p,x,6863546u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863549u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863550u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863551u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863551u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863559u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863559u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863563u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863564u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863565u),p=r4-4;ST(u32,4,p,x,6863565u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863568u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863568u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863574u,6863569u);r4=p;pc=t;goto out;}
L68bad6:steps+=11;
r1=LD(u32,4,(4294967200u+r5),6863574u);
{u32 x=LD(u32,4,(48u+r5),6863577u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6863577u);}
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863586u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863587u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863587u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r1),6863591u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863595u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863595u;}LOAD_REGS;LOAD_FLAGS;
r1=7306572u;
if(!zf)goto L68baf8;
L68baf3:steps+=1;
r1=7385812u;
L68baf8:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6863608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863610u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863618u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863618u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863622u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863622u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863623u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863624u),p=r4-4;ST(u32,4,p,x,6863624u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863627u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863627u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6863633u,6863628u);r4=p;pc=t;goto out;}
L68bb11:steps+=9;
r6=r0;
r0=LD(u32,4,(4294967184u+r5),6863635u);
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863641u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863642u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863642u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r5),6863648u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6863648u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863651u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863651u;}LOAD_REGS;LOAD_FLAGS;
L68bb24:steps+=13;
{u32 x=LD(u32,4,(4294967180u+r5),6863652u),p=r4-4;ST(u32,4,p,x,6863652u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(52u+r5),6863658u),p=r4-4;ST(u32,4,p,x,6863658u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863664u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863670u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863671u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863671u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863672u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863673u),p=r4-4;ST(u32,4,p,x,6863673u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863676u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863676u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6863682u,6863677u);r4=p;pc=t;goto out;}
L68bb42:steps+=18;
r6=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r5),6863687u),p=r4-4;ST(u32,4,p,x,6863687u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6863693u),p=r4-4;ST(u32,4,p,x,6863693u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863696u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863697u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863698u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863698u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863706u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863706u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967188u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863710u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863711u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6863712u),p=r4-4;ST(u32,4,p,x,6863712u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863715u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863715u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863721u,6863716u);r4=p;pc=t;goto out;}
L68bb69:steps+=20;
r6=r0;
r0=LD(u32,4,(4294967200u+r5),6863723u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6863729u),p=r4-4;ST(u32,4,p,x,6863729u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(32u+r5),6863735u),p=r4-4;ST(u32,4,p,x,6863735u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863738u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863739u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863740u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863740u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967176u+r5),6863746u),p=r4-4;ST(u32,4,p,x,6863746u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(4294967220u+r5),6863752u),p=r4-4;ST(u32,4,p,x,6863752u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6863755u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6863756u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863756u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r0),r3,6863759u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6863762u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6863762u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6863768u,6863763u);r4=p;pc=t;goto out;}
L68bb98:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863771u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6863772u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6863782u,6863777u);r4=p;pc=t;goto out;}
L68bba6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863782u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6863783u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6863793u,6863788u);r4=p;pc=t;goto out;}
L68bbb1:steps+=2;
r0=LD(u32,4,(4294967176u+r5),6863793u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6863801u,6863796u);r4=p;pc=t;goto out;}
L68bbb9:steps+=1;
{pc=LD(u32,4,r4,6863801u);r4+=4;goto out;}
L68bbba:steps+=3;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,6863802u);r4=p;}
r0=7057661u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6863814u,6863809u);r4=p;pc=t;goto out;}
L68bbc6:steps+=11;
r0=LD(u32,4,(8u+r5),6863814u);
r7=LD(u32,4,(28u+r5),6863817u);
r3=LD(u32,4,(36u+r5),6863820u);
ST(u32,4,(4294967244u+r5),r0,6863823u);
r0=LD(u32,4,(12u+r5),6863826u);
ST(u32,4,(4294967228u+r5),r0,6863829u);
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863835u);r4=p;}
r1=r7;
ST(u32,4,(4294967236u+r5),r7,6863838u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6863846u,6863841u);r4=p;pc=t;goto out;}
L68bbe6:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6863846u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6863846u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863850u);r4=p;}
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6863856u,6863851u);r4=p;pc=t;goto out;}
L68bbf0:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6863856u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6863856u);}
{u32 x=LD(u32,4,r4,6863860u);r4+=4;r1=x;}
r1=(4294967224u+r5);
ST(u32,4,(4294967232u+r5),r0,6863864u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6863872u,6863867u);r4=p;pc=t;goto out;}
L68bc00:steps+=4;
r1=LD(u32,4,(4294967232u+r5),6863872u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863878u);r4=p;}
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6863884u,6863879u);r4=p;pc=t;goto out;}
L68bc0c:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6863884u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6863891u);
if(zf)goto L68bc3a;
L68bc18:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bc3a;
L68bc1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68bc34;
L68bc20:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),6863904u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bc2b;
L68bc27:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68bc34;
L68bc2b:steps+=2;
ST(u32,4,(4294967240u+r5),2u,6863915u);
goto L68bc3d;
L68bc34:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6863924u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6863924u);}
goto L68bc3d;
L68bc3a:steps+=1;
ST(u32,4,(4294967240u+r5),r1,6863930u);
L68bc3d:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),6863933u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967256u+r5),6863937u);
r0=r1;
if(!cf)goto L68bc4b;
L68bc48:steps+=1;
r0=(4294967256u+r5);
L68bc4b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6863947u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bcbf;
L68bc50:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6863952u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L68bc5b;
L68bc58:steps+=1;
r0=(4294967256u+r5);
L68bc5b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6863963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68bcbf;
L68bc60:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),6863968u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bc6b;
L68bc66:steps+=2;
ST(u32,4,(4294967248u+r5),r1,6863974u);
goto L68bc71;
L68bc6b:steps+=2;
r0=(4294967256u+r5);
ST(u32,4,(4294967248u+r5),r0,6863982u);
L68bc71:steps+=2;
r6=LD(u32,4,(40u+r5),6863985u);
goto L68bcb6;
L68bc76:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68bcbf;
L68bc7a:steps+=5;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(4294967240u+r5),6863996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68bcbf;
L68bc86:steps+=11;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(40u+r5),6864008u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864014u);r4=p;}
r7=(0u+r3+(r6<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864019u);r4=p;}
r0=(1u+r3+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864024u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6864030u,6864025u);r4=p;pc=t;goto out;}
L68bc9e:steps+=7;
r0=LD(u32,4,(4294967248u+r5),6864030u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r5),6864036u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6864036u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r7),0u,6864040u);
{u32 x=LD(u8,1,(0u+r0),6864043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68bcb3;
L68bcb0:steps+=1;
ST(u32,4,(4294967248u+r5),r0,6864048u);
L68bcb3:steps+=1;
r7=LD(u32,4,(4294967236u+r5),6864051u);
L68bcb6:steps+=4;
r0=LD(u32,4,(4294967248u+r5),6864054u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6864057u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6863990u;goto out_flags;}goto L68bc76;}
L68bcbf:steps+=3;
r0=LD(u32,4,(24u+r7),6864063u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68bcd3;
L68bcc6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r5),6864070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68bcd3;
L68bccb:steps+=3;
{u32 x=r0,y=(LD(u32,4,(40u+r5),6864075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967248u+r5),r0,6864078u);
goto L68bcd7;
L68bcd3:steps+=1;
{u32 x=LD(u32,4,(4294967248u+r5),6864083u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6864083u);}
L68bcd7:steps+=4;
r0=LD(u32,4,(16u+r7),6864087u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bd44;
L68bce4:steps+=4;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(16u+r5);
r0=(4294967212u+r5);
if(!zf)goto L68bd1e;
L68bcf1:steps+=10;
{u32 x=LD(u32,4,(4294967240u+r5),6864113u),p=r4-4;ST(u32,4,p,x,6864113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864116u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864122u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864123u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864123u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864124u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6864125u),p=r4-4;ST(u32,4,p,x,6864125u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6864128u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864128u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840459u,p=r4-4;ST(u32,4,p,6864134u,6864129u);r4=p;pc=t;goto out;}
L68bd06:steps+=11;
r1=LD(u32,4,(4294967240u+r5),6864134u);
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6864142u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864143u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864144u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864144u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r5),6864150u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r5),z,6864150u);}
r6=r0;
r0=(4294967212u+r5);
L68bd1e:steps+=10;
{u32 x=LD(u32,4,(4294967248u+r5),6864158u),p=r4-4;ST(u32,4,p,x,6864158u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6864161u),p=r4-4;ST(u32,4,p,x,6864161u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864169u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864170u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864171u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6864172u),p=r4-4;ST(u32,4,p,x,6864172u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6864175u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864175u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6864181u,6864176u);r4=p;pc=t;goto out;}
L68bd35:steps+=7;
r7=(16u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864186u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864187u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864187u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6864191u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6864191u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6864195u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864195u;}LOAD_REGS;LOAD_FLAGS;
L68bd44:steps+=3;
r1=LD(u32,4,(4294967232u+r5),6864196u);
r0=LD(u32,4,(0u+r1),6864199u);
{u32 t=LD(u32,4,(8u+r0),6864201u),p=r4-4;ST(u32,4,p,6864204u,6864201u);r4=p;pc=t;goto out;}
L68bd4c:steps+=14;
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864207u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),6864208u),p=r4-4;ST(u32,4,p,x,6864208u);r4=p;}
r6=(16u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864214u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864220u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864220u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967212u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6864224u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864225u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6864226u),p=r4-4;ST(u32,4,p,x,6864226u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6864229u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864229u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841614u,p=r4-4;ST(u32,4,p,6864235u,6864230u);r4=p;pc=t;goto out;}
L68bd6b:steps+=19;
r6=r0;
r0=LD(u32,4,(4294967236u+r5),6864237u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6864243u),p=r4-4;ST(u32,4,p,x,6864243u);r4=p;}
r7=(16u+r5);
{u32 x=LD(u32,4,(32u+r5),6864249u),p=r4-4;ST(u32,4,p,x,6864249u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6864252u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864253u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864253u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864254u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864254u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r0),6864255u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6864255u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967228u+r5),6864264u),p=r4-4;ST(u32,4,p,x,6864264u);r4=p;}
r6=(16u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6864270u),p=r4-4;ST(u32,4,p,x,6864270u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6864273u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864274u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6864275u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6864275u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841406u,p=r4-4;ST(u32,4,p,6864281u,6864276u);r4=p;pc=t;goto out;}
L68bd99:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864284u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6864286u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6864296u,6864291u);r4=p;pc=t;goto out;}
L68bda8:steps+=2;
r0=LD(u32,4,(4294967228u+r5),6864296u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6864304u,6864299u);r4=p;pc=t;goto out;}
L68bdb0:steps+=1;
{pc=LD(u32,4,r4,6864304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
