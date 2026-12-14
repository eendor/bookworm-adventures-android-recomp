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
u32 a1_f4b30d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927696u:goto L4b30d0;
case 4927782u:goto L4b3126;
case 4927802u:goto L4b313a;
case 4927809u:goto L4b3141;
case 4927822u:goto L4b314e;
case 4927828u:goto L4b3154;
case 4927837u:goto L4b315d;
case 4927840u:goto L4b3160;
case 4927860u:goto L4b3174;
case 4927866u:goto L4b317a;
default:goto out_flags;}
L4b30d0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4927696u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4927699u);r4=p;}
{u32 x=7807224u,p=r4-4;ST(u32,4,p,x,4927701u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4927706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927712u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4927716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4927718u);r4=p;}
r0=LD(u32,4,(8474856u),4927719u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927726u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4927730u);
ST(u32,4,(4294967280u+r5),r4,4927736u);
r6=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,4927743u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4927746u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=8079480u,p=r4-4;ST(u32,4,p,x,4927750u);r4=p;}
r1=(4294967240u+r5);
ST(u8,1,(8546543u),((r3>>0)&255u),4927758u);
ST(u32,4,(4294967264u+r5),15u,4927764u);
ST(u32,4,(4294967260u+r5),r0,4927771u);
ST(u8,1,(4294967244u+r5),((r0>>0)&255u),4927774u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4927782u,4927777u);r4=p;pc=t;goto out;}
L4b3126:steps+=9;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4927782u);
r0=LD(u32,4,(0u+r6),4927785u);
r0=LD(u32,4,(64u+r0),4927787u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927793u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4927797u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4927802u,4927800u);r4=p;pc=t;goto out;}
L4b313a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4927809u,4927804u);r4=p;pc=t;goto out;}
L4b3141:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539564u),r0,4927812u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4927822u,4927817u);r4=p;pc=t;goto out;}
L4b314e:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),4927822u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3160;
L4b3154:steps+=3;
r1=LD(u32,4,(4294967244u+r5),4927828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4927837u,4927832u);r4=p;pc=t;goto out;}
L4b315d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3160:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4927842u);
ST(u32,4,(0u+X->fs),r1,4927845u);
{u32 x=LD(u32,4,r4,4927852u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4927853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4927854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4927855u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4927858u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4927859u);r4+=4;goto out;}
L4b3174:steps+=2;
r0=4927866u;
{pc=LD(u32,4,r4,4927865u);r4+=4;goto out;}
L4b317a:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4927868u);
ST(u32,4,(0u+X->fs),r1,4927871u);
{u32 x=LD(u32,4,r4,4927878u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4927879u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4927880u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4927881u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4927884u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4927885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b3190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927888u:goto L4b3190;
case 4927973u:goto L4b31e5;
case 4927994u:goto L4b31fa;
case 4928001u:goto L4b3201;
case 4928014u:goto L4b320e;
case 4928023u:goto L4b3217;
case 4928032u:goto L4b3220;
case 4928035u:goto L4b3223;
case 4928063u:goto L4b323f;
case 4928084u:goto L4b3254;
case 4928091u:goto L4b325b;
case 4928104u:goto L4b3268;
case 4928113u:goto L4b3271;
case 4928122u:goto L4b327a;
case 4928125u:goto L4b327d;
case 4928153u:goto L4b3299;
case 4928174u:goto L4b32ae;
case 4928181u:goto L4b32b5;
case 4928194u:goto L4b32c2;
case 4928203u:goto L4b32cb;
case 4928212u:goto L4b32d4;
case 4928215u:goto L4b32d7;
case 4928243u:goto L4b32f3;
case 4928264u:goto L4b3308;
case 4928271u:goto L4b330f;
case 4928284u:goto L4b331c;
case 4928293u:goto L4b3325;
case 4928302u:goto L4b332e;
case 4928305u:goto L4b3331;
case 4928333u:goto L4b334d;
case 4928354u:goto L4b3362;
case 4928361u:goto L4b3369;
case 4928374u:goto L4b3376;
case 4928383u:goto L4b337f;
case 4928392u:goto L4b3388;
case 4928395u:goto L4b338b;
case 4928423u:goto L4b33a7;
case 4928444u:goto L4b33bc;
case 4928451u:goto L4b33c3;
case 4928464u:goto L4b33d0;
case 4928473u:goto L4b33d9;
case 4928482u:goto L4b33e2;
case 4928485u:goto L4b33e5;
case 4928513u:goto L4b3401;
case 4928534u:goto L4b3416;
case 4928541u:goto L4b341d;
case 4928554u:goto L4b342a;
case 4928563u:goto L4b3433;
case 4928572u:goto L4b343c;
case 4928575u:goto L4b343f;
case 4928603u:goto L4b345b;
case 4928624u:goto L4b3470;
case 4928631u:goto L4b3477;
case 4928644u:goto L4b3484;
case 4928653u:goto L4b348d;
case 4928662u:goto L4b3496;
case 4928665u:goto L4b3499;
case 4928693u:goto L4b34b5;
case 4928714u:goto L4b34ca;
case 4928721u:goto L4b34d1;
case 4928734u:goto L4b34de;
case 4928743u:goto L4b34e7;
case 4928752u:goto L4b34f0;
case 4928755u:goto L4b34f3;
case 4928783u:goto L4b350f;
case 4928804u:goto L4b3524;
case 4928811u:goto L4b352b;
case 4928824u:goto L4b3538;
case 4928833u:goto L4b3541;
case 4928842u:goto L4b354a;
case 4928845u:goto L4b354d;
case 4928873u:goto L4b3569;
case 4928894u:goto L4b357e;
case 4928901u:goto L4b3585;
case 4928914u:goto L4b3592;
case 4928923u:goto L4b359b;
case 4928932u:goto L4b35a4;
case 4928935u:goto L4b35a7;
case 4928963u:goto L4b35c3;
case 4928984u:goto L4b35d8;
case 4928991u:goto L4b35df;
case 4929004u:goto L4b35ec;
case 4929013u:goto L4b35f5;
case 4929022u:goto L4b35fe;
case 4929025u:goto L4b3601;
case 4929053u:goto L4b361d;
case 4929074u:goto L4b3632;
case 4929081u:goto L4b3639;
case 4929094u:goto L4b3646;
case 4929103u:goto L4b364f;
case 4929112u:goto L4b3658;
case 4929115u:goto L4b365b;
case 4929143u:goto L4b3677;
case 4929164u:goto L4b368c;
case 4929171u:goto L4b3693;
case 4929184u:goto L4b36a0;
case 4929193u:goto L4b36a9;
case 4929202u:goto L4b36b2;
case 4929205u:goto L4b36b5;
case 4929233u:goto L4b36d1;
case 4929254u:goto L4b36e6;
case 4929261u:goto L4b36ed;
case 4929274u:goto L4b36fa;
case 4929283u:goto L4b3703;
case 4929292u:goto L4b370c;
case 4929295u:goto L4b370f;
case 4929323u:goto L4b372b;
case 4929344u:goto L4b3740;
case 4929351u:goto L4b3747;
case 4929364u:goto L4b3754;
case 4929373u:goto L4b375d;
case 4929382u:goto L4b3766;
case 4929385u:goto L4b3769;
case 4929413u:goto L4b3785;
case 4929434u:goto L4b379a;
case 4929441u:goto L4b37a1;
case 4929454u:goto L4b37ae;
case 4929463u:goto L4b37b7;
case 4929472u:goto L4b37c0;
case 4929475u:goto L4b37c3;
case 4929503u:goto L4b37df;
case 4929524u:goto L4b37f4;
case 4929531u:goto L4b37fb;
case 4929544u:goto L4b3808;
case 4929550u:goto L4b380e;
case 4929559u:goto L4b3817;
case 4929562u:goto L4b381a;
case 4929582u:goto L4b382e;
case 4929588u:goto L4b3834;
default:goto out_flags;}
L4b3190:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4927888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4927891u);r4=p;}
{u32 x=7807184u,p=r4-4;ST(u32,4,p,x,4927893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4927898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927904u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4927908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4927910u);r4=p;}
r0=LD(u32,4,(8474856u),4927911u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927918u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4927922u);
ST(u32,4,(4294967280u+r5),r4,4927928u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4927935u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4927938u);r4=p;}
{u32 x=8079500u,p=r4-4;ST(u32,4,p,x,4927940u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(8546543u),1u,4927948u);
ST(u32,4,(4294967252u+r5),15u,4927955u);
ST(u32,4,(4294967248u+r5),r3,4927962u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4927965u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4927973u,4927968u);r4=p;pc=t;goto out;}
L4b31e5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4927973u);
r0=LD(u32,4,(0u+r7),4927977u);
r0=LD(u32,4,(64u+r0),4927979u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927985u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4927989u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4927994u,4927992u);r4=p;pc=t;goto out;}
L4b31fa:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928001u,4927996u);r4=p;pc=t;goto out;}
L4b3201:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540284u),r0,4928004u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928014u,4928009u);r4=p;pc=t;goto out;}
L4b320e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928014u);
{u32 x=LD(u32,4,(4294967252u+r5),4928017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3223;
L4b3217:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4928023u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928026u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928032u,4928027u);r4=p;pc=t;goto out;}
L4b3220:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3223:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4928035u);r4=p;}
{u32 x=8079524u,p=r4-4;ST(u32,4,p,x,4928037u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928045u);
ST(u32,4,(4294967248u+r5),r3,4928052u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928055u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928063u,4928058u);r4=p;pc=t;goto out;}
L4b323f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4928066u);
r2=LD(u32,4,(0u+r7),4928070u);
r2=LD(u32,4,(64u+r2),4928072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928075u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928079u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928084u,4928082u);r4=p;pc=t;goto out;}
L4b3254:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928091u,4928086u);r4=p;pc=t;goto out;}
L4b325b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540324u),r0,4928094u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928104u,4928099u);r4=p;pc=t;goto out;}
L4b3268:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928104u);
{u32 x=LD(u32,4,(4294967252u+r5),4928107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b327d;
L4b3271:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928122u,4928117u);r4=p;pc=t;goto out;}
L4b327a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b327d:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4928125u);r4=p;}
{u32 x=8079552u,p=r4-4;ST(u32,4,p,x,4928127u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928135u);
ST(u32,4,(4294967248u+r5),r3,4928142u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928145u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928153u,4928148u);r4=p;pc=t;goto out;}
L4b3299:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4928156u);
r2=LD(u32,4,(0u+r7),4928160u);
r2=LD(u32,4,(64u+r2),4928162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928165u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928169u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928174u,4928172u);r4=p;pc=t;goto out;}
L4b32ae:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928181u,4928176u);r4=p;pc=t;goto out;}
L4b32b5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540556u),r0,4928184u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928194u,4928189u);r4=p;pc=t;goto out;}
L4b32c2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928194u);
{u32 x=LD(u32,4,(4294967252u+r5),4928197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b32d7;
L4b32cb:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928212u,4928207u);r4=p;pc=t;goto out;}
L4b32d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b32d7:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4928215u);r4=p;}
{u32 x=8079580u,p=r4-4;ST(u32,4,p,x,4928217u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928225u);
ST(u32,4,(4294967248u+r5),r3,4928232u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928235u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928243u,4928238u);r4=p;pc=t;goto out;}
L4b32f3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4928246u);
r2=LD(u32,4,(0u+r7),4928250u);
r2=LD(u32,4,(64u+r2),4928252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928255u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928259u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928264u,4928262u);r4=p;pc=t;goto out;}
L4b3308:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928271u,4928266u);r4=p;pc=t;goto out;}
L4b330f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538936u),r0,4928274u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928284u,4928279u);r4=p;pc=t;goto out;}
L4b331c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928284u);
{u32 x=LD(u32,4,(4294967252u+r5),4928287u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3331;
L4b3325:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928302u,4928297u);r4=p;pc=t;goto out;}
L4b332e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3331:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4928305u);r4=p;}
{u32 x=8079604u,p=r4-4;ST(u32,4,p,x,4928307u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928315u);
ST(u32,4,(4294967248u+r5),r3,4928322u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928325u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928333u,4928328u);r4=p;pc=t;goto out;}
L4b334d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4928336u);
r2=LD(u32,4,(0u+r7),4928340u);
r2=LD(u32,4,(64u+r2),4928342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928345u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928349u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928354u,4928352u);r4=p;pc=t;goto out;}
L4b3362:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928361u,4928356u);r4=p;pc=t;goto out;}
L4b3369:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539920u),r0,4928364u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928374u,4928369u);r4=p;pc=t;goto out;}
L4b3376:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928374u);
{u32 x=LD(u32,4,(4294967252u+r5),4928377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b338b;
L4b337f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928392u,4928387u);r4=p;pc=t;goto out;}
L4b3388:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b338b:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4928395u);r4=p;}
{u32 x=8079624u,p=r4-4;ST(u32,4,p,x,4928397u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928405u);
ST(u32,4,(4294967248u+r5),r3,4928412u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928415u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928423u,4928418u);r4=p;pc=t;goto out;}
L4b33a7:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4928426u);
r2=LD(u32,4,(0u+r7),4928430u);
r2=LD(u32,4,(64u+r2),4928432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928435u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928439u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928444u,4928442u);r4=p;pc=t;goto out;}
L4b33bc:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928451u,4928446u);r4=p;pc=t;goto out;}
L4b33c3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540676u),r0,4928454u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928464u,4928459u);r4=p;pc=t;goto out;}
L4b33d0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928464u);
{u32 x=LD(u32,4,(4294967252u+r5),4928467u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b33e5;
L4b33d9:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928482u,4928477u);r4=p;pc=t;goto out;}
L4b33e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b33e5:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4928485u);r4=p;}
{u32 x=8079648u,p=r4-4;ST(u32,4,p,x,4928487u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928495u);
ST(u32,4,(4294967248u+r5),r3,4928502u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928505u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928513u,4928508u);r4=p;pc=t;goto out;}
L4b3401:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4928516u);
r2=LD(u32,4,(0u+r7),4928520u);
r2=LD(u32,4,(64u+r2),4928522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928525u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928529u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928534u,4928532u);r4=p;pc=t;goto out;}
L4b3416:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928541u,4928536u);r4=p;pc=t;goto out;}
L4b341d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539452u),r0,4928544u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928554u,4928549u);r4=p;pc=t;goto out;}
L4b342a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928554u);
{u32 x=LD(u32,4,(4294967252u+r5),4928557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b343f;
L4b3433:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928566u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928572u,4928567u);r4=p;pc=t;goto out;}
L4b343c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b343f:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4928575u);r4=p;}
{u32 x=8079668u,p=r4-4;ST(u32,4,p,x,4928577u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928585u);
ST(u32,4,(4294967248u+r5),r3,4928592u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928595u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928603u,4928598u);r4=p;pc=t;goto out;}
L4b345b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4928606u);
r2=LD(u32,4,(0u+r7),4928610u);
r2=LD(u32,4,(64u+r2),4928612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928615u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928619u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928624u,4928622u);r4=p;pc=t;goto out;}
L4b3470:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928631u,4928626u);r4=p;pc=t;goto out;}
L4b3477:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540332u),r0,4928634u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928644u,4928639u);r4=p;pc=t;goto out;}
L4b3484:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928644u);
{u32 x=LD(u32,4,(4294967252u+r5),4928647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3499;
L4b348d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928662u,4928657u);r4=p;pc=t;goto out;}
L4b3496:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3499:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4928665u);r4=p;}
{u32 x=8079684u,p=r4-4;ST(u32,4,p,x,4928667u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928675u);
ST(u32,4,(4294967248u+r5),r3,4928682u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928685u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928693u,4928688u);r4=p;pc=t;goto out;}
L4b34b5:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4928696u);
r2=LD(u32,4,(0u+r7),4928700u);
r2=LD(u32,4,(64u+r2),4928702u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928705u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928709u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928714u,4928712u);r4=p;pc=t;goto out;}
L4b34ca:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928721u,4928716u);r4=p;pc=t;goto out;}
L4b34d1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540384u),r0,4928724u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928734u,4928729u);r4=p;pc=t;goto out;}
L4b34de:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928734u);
{u32 x=LD(u32,4,(4294967252u+r5),4928737u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b34f3;
L4b34e7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928746u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928752u,4928747u);r4=p;pc=t;goto out;}
L4b34f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b34f3:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4928755u);r4=p;}
{u32 x=8079708u,p=r4-4;ST(u32,4,p,x,4928757u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928765u);
ST(u32,4,(4294967248u+r5),r3,4928772u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928775u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928783u,4928778u);r4=p;pc=t;goto out;}
L4b350f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4928786u);
r2=LD(u32,4,(0u+r7),4928790u);
r2=LD(u32,4,(64u+r2),4928792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928795u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928799u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928804u,4928802u);r4=p;pc=t;goto out;}
L4b3524:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928811u,4928806u);r4=p;pc=t;goto out;}
L4b352b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539352u),r0,4928814u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928824u,4928819u);r4=p;pc=t;goto out;}
L4b3538:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928824u);
{u32 x=LD(u32,4,(4294967252u+r5),4928827u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b354d;
L4b3541:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928842u,4928837u);r4=p;pc=t;goto out;}
L4b354a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b354d:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4928845u);r4=p;}
{u32 x=8079732u,p=r4-4;ST(u32,4,p,x,4928847u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928855u);
ST(u32,4,(4294967248u+r5),r3,4928862u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928865u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928873u,4928868u);r4=p;pc=t;goto out;}
L4b3569:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4928876u);
r2=LD(u32,4,(0u+r7),4928880u);
r2=LD(u32,4,(64u+r2),4928882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928885u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928889u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928894u,4928892u);r4=p;pc=t;goto out;}
L4b357e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928901u,4928896u);r4=p;pc=t;goto out;}
L4b3585:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540144u),r0,4928904u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4928914u,4928909u);r4=p;pc=t;goto out;}
L4b3592:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4928914u);
{u32 x=LD(u32,4,(4294967252u+r5),4928917u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b35a7;
L4b359b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4928923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4928932u,4928927u);r4=p;pc=t;goto out;}
L4b35a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b35a7:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4928935u);r4=p;}
{u32 x=8079756u,p=r4-4;ST(u32,4,p,x,4928937u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4928945u);
ST(u32,4,(4294967248u+r5),r3,4928952u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4928955u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4928963u,4928958u);r4=p;pc=t;goto out;}
L4b35c3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4928966u);
r2=LD(u32,4,(0u+r7),4928970u);
r2=LD(u32,4,(64u+r2),4928972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928975u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928979u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4928984u,4928982u);r4=p;pc=t;goto out;}
L4b35d8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4928991u,4928986u);r4=p;pc=t;goto out;}
L4b35df:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539420u),r0,4928994u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929004u,4928999u);r4=p;pc=t;goto out;}
L4b35ec:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929004u);
{u32 x=LD(u32,4,(4294967252u+r5),4929007u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3601;
L4b35f5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4929013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929022u,4929017u);r4=p;pc=t;goto out;}
L4b35fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3601:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4929025u);r4=p;}
{u32 x=8079780u,p=r4-4;ST(u32,4,p,x,4929027u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4929035u);
ST(u32,4,(4294967248u+r5),r3,4929042u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4929045u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929053u,4929048u);r4=p;pc=t;goto out;}
L4b361d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4929056u);
r2=LD(u32,4,(0u+r7),4929060u);
r2=LD(u32,4,(64u+r2),4929062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929065u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929069u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929074u,4929072u);r4=p;pc=t;goto out;}
L4b3632:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4929081u,4929076u);r4=p;pc=t;goto out;}
L4b3639:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539048u),r0,4929084u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929094u,4929089u);r4=p;pc=t;goto out;}
L4b3646:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929094u);
{u32 x=LD(u32,4,(4294967252u+r5),4929097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b365b;
L4b364f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4929103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929112u,4929107u);r4=p;pc=t;goto out;}
L4b3658:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b365b:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4929115u);r4=p;}
{u32 x=8079800u,p=r4-4;ST(u32,4,p,x,4929117u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4929125u);
ST(u32,4,(4294967248u+r5),r3,4929132u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4929135u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929143u,4929138u);r4=p;pc=t;goto out;}
L4b3677:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4929146u);
r2=LD(u32,4,(0u+r7),4929150u);
r2=LD(u32,4,(64u+r2),4929152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929155u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929159u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929164u,4929162u);r4=p;pc=t;goto out;}
L4b368c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4929171u,4929166u);r4=p;pc=t;goto out;}
L4b3693:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539024u),r0,4929174u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929184u,4929179u);r4=p;pc=t;goto out;}
L4b36a0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929184u);
{u32 x=LD(u32,4,(4294967252u+r5),4929187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b36b5;
L4b36a9:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4929193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929196u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929202u,4929197u);r4=p;pc=t;goto out;}
L4b36b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b36b5:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4929205u);r4=p;}
{u32 x=8079820u,p=r4-4;ST(u32,4,p,x,4929207u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4929215u);
ST(u32,4,(4294967248u+r5),r3,4929222u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4929225u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929233u,4929228u);r4=p;pc=t;goto out;}
L4b36d1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4929236u);
r2=LD(u32,4,(0u+r7),4929240u);
r2=LD(u32,4,(64u+r2),4929242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929245u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929249u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929254u,4929252u);r4=p;pc=t;goto out;}
L4b36e6:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4929261u,4929256u);r4=p;pc=t;goto out;}
L4b36ed:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540244u),r0,4929264u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929274u,4929269u);r4=p;pc=t;goto out;}
L4b36fa:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929274u);
{u32 x=LD(u32,4,(4294967252u+r5),4929277u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b370f;
L4b3703:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4929283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929286u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929292u,4929287u);r4=p;pc=t;goto out;}
L4b370c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b370f:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4929295u);r4=p;}
{u32 x=8079844u,p=r4-4;ST(u32,4,p,x,4929297u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4929305u);
ST(u32,4,(4294967248u+r5),r3,4929312u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4929315u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929323u,4929318u);r4=p;pc=t;goto out;}
L4b372b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4929326u);
r2=LD(u32,4,(0u+r7),4929330u);
r2=LD(u32,4,(64u+r2),4929332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929335u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929339u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929344u,4929342u);r4=p;pc=t;goto out;}
L4b3740:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4929351u,4929346u);r4=p;pc=t;goto out;}
L4b3747:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539200u),r0,4929354u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929364u,4929359u);r4=p;pc=t;goto out;}
L4b3754:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929364u);
{u32 x=LD(u32,4,(4294967252u+r5),4929367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3769;
L4b375d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4929373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929382u,4929377u);r4=p;pc=t;goto out;}
L4b3766:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3769:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4929385u);r4=p;}
{u32 x=8079868u,p=r4-4;ST(u32,4,p,x,4929387u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4929395u);
ST(u32,4,(4294967248u+r5),r3,4929402u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4929405u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929413u,4929408u);r4=p;pc=t;goto out;}
L4b3785:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4929416u);
r2=LD(u32,4,(0u+r7),4929420u);
r2=LD(u32,4,(64u+r2),4929422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929425u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929429u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929434u,4929432u);r4=p;pc=t;goto out;}
L4b379a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4929441u,4929436u);r4=p;pc=t;goto out;}
L4b37a1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540584u),r0,4929444u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929454u,4929449u);r4=p;pc=t;goto out;}
L4b37ae:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929454u);
{u32 x=LD(u32,4,(4294967252u+r5),4929457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b37c3;
L4b37b7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4929463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929472u,4929467u);r4=p;pc=t;goto out;}
L4b37c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b37c3:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4929475u);r4=p;}
{u32 x=8079888u,p=r4-4;ST(u32,4,p,x,4929477u);r4=p;}
r1=(4294967200u+r5);
ST(u32,4,(4294967224u+r5),15u,4929485u);
ST(u32,4,(4294967220u+r5),r3,4929492u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),4929495u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929503u,4929498u);r4=p;pc=t;goto out;}
L4b37df:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),18u,4929506u);
r2=LD(u32,4,(0u+r7),4929510u);
r2=LD(u32,4,(64u+r2),4929512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929515u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929519u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929524u,4929522u);r4=p;pc=t;goto out;}
L4b37f4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4929531u,4929526u);r4=p;pc=t;goto out;}
L4b37fb:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(8539736u),r0,4929534u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4929544u,4929539u);r4=p;pc=t;goto out;}
L4b3808:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4929544u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b381a;
L4b380e:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4929550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929559u,4929554u);r4=p;pc=t;goto out;}
L4b3817:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b381a:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4929564u);
ST(u32,4,(0u+X->fs),r1,4929567u);
{u32 x=LD(u32,4,r4,4929574u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4929575u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4929576u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4929577u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4929580u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4929581u);r4+=4;goto out;}
L4b382e:steps+=2;
r0=4929588u;
{pc=LD(u32,4,r4,4929587u);r4+=4;goto out;}
L4b3834:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4929590u);
ST(u32,4,(0u+X->fs),r1,4929593u);
{u32 x=LD(u32,4,r4,4929600u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4929601u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4929602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4929603u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4929606u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4929607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b3850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4929616u:goto L4b3850;
case 4929701u:goto L4b38a5;
case 4929718u:goto L4b38b6;
case 4929736u:goto L4b38c8;
case 4929745u:goto L4b38d1;
case 4929748u:goto L4b38d4;
case 4929776u:goto L4b38f0;
case 4929793u:goto L4b3901;
case 4929806u:goto L4b390e;
case 4929815u:goto L4b3917;
case 4929818u:goto L4b391a;
case 4929846u:goto L4b3936;
case 4929863u:goto L4b3947;
case 4929876u:goto L4b3954;
case 4929885u:goto L4b395d;
case 4929888u:goto L4b3960;
case 4929916u:goto L4b397c;
case 4929933u:goto L4b398d;
case 4929946u:goto L4b399a;
case 4929955u:goto L4b39a3;
case 4929958u:goto L4b39a6;
case 4929986u:goto L4b39c2;
case 4930003u:goto L4b39d3;
case 4930016u:goto L4b39e0;
case 4930025u:goto L4b39e9;
case 4930028u:goto L4b39ec;
case 4930056u:goto L4b3a08;
case 4930073u:goto L4b3a19;
case 4930086u:goto L4b3a26;
case 4930095u:goto L4b3a2f;
case 4930098u:goto L4b3a32;
case 4930125u:goto L4b3a4d;
case 4930142u:goto L4b3a5e;
case 4930155u:goto L4b3a6b;
case 4930164u:goto L4b3a74;
case 4930167u:goto L4b3a77;
case 4930195u:goto L4b3a93;
case 4930212u:goto L4b3aa4;
case 4930225u:goto L4b3ab1;
case 4930234u:goto L4b3aba;
case 4930237u:goto L4b3abd;
case 4930265u:goto L4b3ad9;
case 4930282u:goto L4b3aea;
case 4930295u:goto L4b3af7;
case 4930304u:goto L4b3b00;
case 4930307u:goto L4b3b03;
case 4930334u:goto L4b3b1e;
case 4930351u:goto L4b3b2f;
case 4930364u:goto L4b3b3c;
case 4930373u:goto L4b3b45;
case 4930376u:goto L4b3b48;
case 4930404u:goto L4b3b64;
case 4930425u:goto L4b3b79;
case 4930432u:goto L4b3b80;
case 4930445u:goto L4b3b8d;
case 4930454u:goto L4b3b96;
case 4930463u:goto L4b3b9f;
case 4930466u:goto L4b3ba2;
case 4930494u:goto L4b3bbe;
case 4930515u:goto L4b3bd3;
case 4930522u:goto L4b3bda;
case 4930535u:goto L4b3be7;
case 4930544u:goto L4b3bf0;
case 4930553u:goto L4b3bf9;
case 4930556u:goto L4b3bfc;
case 4930584u:goto L4b3c18;
case 4930605u:goto L4b3c2d;
case 4930612u:goto L4b3c34;
case 4930625u:goto L4b3c41;
case 4930634u:goto L4b3c4a;
case 4930643u:goto L4b3c53;
case 4930646u:goto L4b3c56;
case 4930674u:goto L4b3c72;
case 4930695u:goto L4b3c87;
case 4930702u:goto L4b3c8e;
case 4930715u:goto L4b3c9b;
case 4930724u:goto L4b3ca4;
case 4930733u:goto L4b3cad;
case 4930736u:goto L4b3cb0;
case 4930764u:goto L4b3ccc;
case 4930785u:goto L4b3ce1;
case 4930792u:goto L4b3ce8;
case 4930805u:goto L4b3cf5;
case 4930814u:goto L4b3cfe;
case 4930823u:goto L4b3d07;
case 4930826u:goto L4b3d0a;
case 4930854u:goto L4b3d26;
case 4930875u:goto L4b3d3b;
case 4930882u:goto L4b3d42;
case 4930895u:goto L4b3d4f;
case 4930904u:goto L4b3d58;
case 4930913u:goto L4b3d61;
case 4930916u:goto L4b3d64;
case 4930944u:goto L4b3d80;
case 4930965u:goto L4b3d95;
case 4930972u:goto L4b3d9c;
case 4930985u:goto L4b3da9;
case 4930994u:goto L4b3db2;
case 4931003u:goto L4b3dbb;
case 4931006u:goto L4b3dbe;
case 4931034u:goto L4b3dda;
case 4931055u:goto L4b3def;
case 4931062u:goto L4b3df6;
case 4931075u:goto L4b3e03;
case 4931084u:goto L4b3e0c;
case 4931093u:goto L4b3e15;
case 4931096u:goto L4b3e18;
case 4931124u:goto L4b3e34;
case 4931145u:goto L4b3e49;
case 4931152u:goto L4b3e50;
case 4931165u:goto L4b3e5d;
case 4931174u:goto L4b3e66;
case 4931183u:goto L4b3e6f;
case 4931186u:goto L4b3e72;
case 4931214u:goto L4b3e8e;
case 4931235u:goto L4b3ea3;
case 4931242u:goto L4b3eaa;
case 4931255u:goto L4b3eb7;
case 4931264u:goto L4b3ec0;
case 4931273u:goto L4b3ec9;
case 4931276u:goto L4b3ecc;
case 4931304u:goto L4b3ee8;
case 4931325u:goto L4b3efd;
case 4931332u:goto L4b3f04;
case 4931345u:goto L4b3f11;
case 4931354u:goto L4b3f1a;
case 4931363u:goto L4b3f23;
case 4931366u:goto L4b3f26;
case 4931394u:goto L4b3f42;
case 4931415u:goto L4b3f57;
case 4931422u:goto L4b3f5e;
case 4931435u:goto L4b3f6b;
case 4931444u:goto L4b3f74;
case 4931453u:goto L4b3f7d;
case 4931456u:goto L4b3f80;
case 4931484u:goto L4b3f9c;
case 4931505u:goto L4b3fb1;
case 4931512u:goto L4b3fb8;
case 4931525u:goto L4b3fc5;
case 4931534u:goto L4b3fce;
case 4931543u:goto L4b3fd7;
case 4931546u:goto L4b3fda;
case 4931559u:goto L4b3fe7;
case 4931580u:goto L4b3ffc;
case 4931587u:goto L4b4003;
case 4931600u:goto L4b4010;
case 4931609u:goto L4b4019;
case 4931618u:goto L4b4022;
case 4931621u:goto L4b4025;
case 4931634u:goto L4b4032;
case 4931655u:goto L4b4047;
case 4931662u:goto L4b404e;
case 4931675u:goto L4b405b;
case 4931684u:goto L4b4064;
case 4931693u:goto L4b406d;
case 4931696u:goto L4b4070;
case 4931709u:goto L4b407d;
case 4931730u:goto L4b4092;
case 4931737u:goto L4b4099;
case 4931750u:goto L4b40a6;
case 4931759u:goto L4b40af;
case 4931768u:goto L4b40b8;
case 4931771u:goto L4b40bb;
case 4931784u:goto L4b40c8;
case 4931805u:goto L4b40dd;
case 4931812u:goto L4b40e4;
case 4931825u:goto L4b40f1;
case 4931834u:goto L4b40fa;
case 4931843u:goto L4b4103;
case 4931846u:goto L4b4106;
case 4931859u:goto L4b4113;
case 4931880u:goto L4b4128;
case 4931887u:goto L4b412f;
case 4931900u:goto L4b413c;
case 4931909u:goto L4b4145;
case 4931918u:goto L4b414e;
case 4931921u:goto L4b4151;
case 4931934u:goto L4b415e;
case 4931955u:goto L4b4173;
case 4931962u:goto L4b417a;
case 4931975u:goto L4b4187;
case 4931984u:goto L4b4190;
case 4931993u:goto L4b4199;
case 4931996u:goto L4b419c;
case 4932009u:goto L4b41a9;
case 4932030u:goto L4b41be;
case 4932037u:goto L4b41c5;
case 4932050u:goto L4b41d2;
case 4932059u:goto L4b41db;
case 4932068u:goto L4b41e4;
case 4932071u:goto L4b41e7;
case 4932084u:goto L4b41f4;
case 4932105u:goto L4b4209;
case 4932112u:goto L4b4210;
case 4932125u:goto L4b421d;
case 4932134u:goto L4b4226;
case 4932143u:goto L4b422f;
case 4932146u:goto L4b4232;
case 4932159u:goto L4b423f;
case 4932180u:goto L4b4254;
case 4932187u:goto L4b425b;
case 4932200u:goto L4b4268;
case 4932209u:goto L4b4271;
case 4932218u:goto L4b427a;
case 4932221u:goto L4b427d;
case 4932234u:goto L4b428a;
case 4932255u:goto L4b429f;
case 4932262u:goto L4b42a6;
case 4932275u:goto L4b42b3;
case 4932284u:goto L4b42bc;
case 4932293u:goto L4b42c5;
case 4932296u:goto L4b42c8;
case 4932309u:goto L4b42d5;
case 4932330u:goto L4b42ea;
case 4932337u:goto L4b42f1;
case 4932350u:goto L4b42fe;
case 4932359u:goto L4b4307;
case 4932368u:goto L4b4310;
case 4932371u:goto L4b4313;
case 4932384u:goto L4b4320;
case 4932405u:goto L4b4335;
case 4932412u:goto L4b433c;
case 4932417u:goto L4b4341;
case 4932421u:goto L4b4345;
case 4932425u:goto L4b4349;
case 4932431u:goto L4b434f;
case 4932434u:goto L4b4352;
case 4932443u:goto L4b435b;
case 4932446u:goto L4b435e;
case 4932459u:goto L4b436b;
case 4932480u:goto L4b4380;
case 4932487u:goto L4b4387;
case 4932500u:goto L4b4394;
case 4932509u:goto L4b439d;
case 4932518u:goto L4b43a6;
case 4932521u:goto L4b43a9;
case 4932534u:goto L4b43b6;
case 4932555u:goto L4b43cb;
case 4932562u:goto L4b43d2;
case 4932575u:goto L4b43df;
case 4932584u:goto L4b43e8;
case 4932593u:goto L4b43f1;
case 4932596u:goto L4b43f4;
case 4932609u:goto L4b4401;
case 4932630u:goto L4b4416;
case 4932637u:goto L4b441d;
case 4932650u:goto L4b442a;
case 4932659u:goto L4b4433;
case 4932668u:goto L4b443c;
case 4932671u:goto L4b443f;
case 4932684u:goto L4b444c;
case 4932705u:goto L4b4461;
case 4932712u:goto L4b4468;
case 4932725u:goto L4b4475;
case 4932734u:goto L4b447e;
case 4932743u:goto L4b4487;
case 4932746u:goto L4b448a;
case 4932759u:goto L4b4497;
case 4932780u:goto L4b44ac;
case 4932787u:goto L4b44b3;
case 4932800u:goto L4b44c0;
case 4932813u:goto L4b44cd;
case 4932822u:goto L4b44d6;
case 4932825u:goto L4b44d9;
case 4932838u:goto L4b44e6;
case 4932855u:goto L4b44f7;
case 4932865u:goto L4b4501;
case 4932874u:goto L4b450a;
case 4932877u:goto L4b450d;
case 4932897u:goto L4b4521;
case 4932903u:goto L4b4527;
default:goto out_flags;}
L4b3850:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929616u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4929619u);r4=p;}
{u32 x=7807000u,p=r4-4;ST(u32,4,p,x,4929621u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4929626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929632u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4929636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4929637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4929638u);r4=p;}
r0=LD(u32,4,(8474856u),4929639u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929646u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4929650u);
ST(u32,4,(4294967280u+r5),r4,4929656u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4929663u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4929666u);r4=p;}
{u32 x=8079912u,p=r4-4;ST(u32,4,p,x,4929668u);r4=p;}
r1=(4294967240u+r5);
ST(u8,1,(8546543u),1u,4929676u);
ST(u32,4,(4294967264u+r5),15u,4929683u);
ST(u32,4,(4294967260u+r5),r3,4929690u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4929693u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929701u,4929696u);r4=p;pc=t;goto out;}
L4b38a5:steps+=7;
ST(u8,1,(4294967292u+r5),1u,4929701u);
r0=LD(u32,4,(0u+r7),4929705u);
r2=LD(u32,4,(72u+r0),4929707u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929713u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929718u,4929716u);r4=p;pc=t;goto out;}
L4b38b6:steps+=5;
r6=16u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929723u);
{u32 x=LD(u32,4,(4294967264u+r5),4929726u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539368u),r0,4929729u);
if(cf)goto L4b38d4;
L4b38c8:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4929736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929739u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929745u,4929740u);r4=p;pc=t;goto out;}
L4b38d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b38d4:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4929748u);r4=p;}
{u32 x=8079924u,p=r4-4;ST(u32,4,p,x,4929750u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4929758u);
ST(u32,4,(4294967260u+r5),r3,4929765u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4929768u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929776u,4929771u);r4=p;pc=t;goto out;}
L4b38f0:steps+=7;
ST(u8,1,(4294967292u+r5),2u,4929776u);
r2=LD(u32,4,(0u+r7),4929780u);
r2=LD(u32,4,(72u+r2),4929782u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929788u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929793u,4929791u);r4=p;pc=t;goto out;}
L4b3901:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929793u);
{u32 x=LD(u32,4,(4294967264u+r5),4929796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540392u),r0,4929799u);
if(cf)goto L4b391a;
L4b390e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4929806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929815u,4929810u);r4=p;pc=t;goto out;}
L4b3917:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b391a:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4929818u);r4=p;}
{u32 x=8079936u,p=r4-4;ST(u32,4,p,x,4929820u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4929828u);
ST(u32,4,(4294967260u+r5),r3,4929835u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4929838u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929846u,4929841u);r4=p;pc=t;goto out;}
L4b3936:steps+=7;
ST(u8,1,(4294967292u+r5),3u,4929846u);
r2=LD(u32,4,(0u+r7),4929850u);
r2=LD(u32,4,(72u+r2),4929852u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929858u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929863u,4929861u);r4=p;pc=t;goto out;}
L4b3947:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929863u);
{u32 x=LD(u32,4,(4294967264u+r5),4929866u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539984u),r0,4929869u);
if(cf)goto L4b3960;
L4b3954:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4929876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929885u,4929880u);r4=p;pc=t;goto out;}
L4b395d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3960:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4929888u);r4=p;}
{u32 x=8079948u,p=r4-4;ST(u32,4,p,x,4929890u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4929898u);
ST(u32,4,(4294967260u+r5),r3,4929905u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4929908u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929916u,4929911u);r4=p;pc=t;goto out;}
L4b397c:steps+=7;
ST(u8,1,(4294967292u+r5),4u,4929916u);
r2=LD(u32,4,(0u+r7),4929920u);
r2=LD(u32,4,(72u+r2),4929922u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929928u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4929933u,4929931u);r4=p;pc=t;goto out;}
L4b398d:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4929933u);
{u32 x=LD(u32,4,(4294967264u+r5),4929936u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539520u),r0,4929939u);
if(cf)goto L4b39a6;
L4b399a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4929946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4929955u,4929950u);r4=p;pc=t;goto out;}
L4b39a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b39a6:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4929958u);r4=p;}
{u32 x=8079960u,p=r4-4;ST(u32,4,p,x,4929960u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4929968u);
ST(u32,4,(4294967260u+r5),r3,4929975u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4929978u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4929986u,4929981u);r4=p;pc=t;goto out;}
L4b39c2:steps+=7;
ST(u8,1,(4294967292u+r5),5u,4929986u);
r2=LD(u32,4,(0u+r7),4929990u);
r2=LD(u32,4,(72u+r2),4929992u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929998u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930003u,4930001u);r4=p;pc=t;goto out;}
L4b39d3:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930003u);
{u32 x=LD(u32,4,(4294967264u+r5),4930006u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539220u),r0,4930009u);
if(cf)goto L4b39ec;
L4b39e0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930019u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930025u,4930020u);r4=p;pc=t;goto out;}
L4b39e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b39ec:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4930028u);r4=p;}
{u32 x=8079980u,p=r4-4;ST(u32,4,p,x,4930030u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930038u);
ST(u32,4,(4294967260u+r5),r3,4930045u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930048u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930056u,4930051u);r4=p;pc=t;goto out;}
L4b3a08:steps+=7;
ST(u8,1,(4294967292u+r5),6u,4930056u);
r2=LD(u32,4,(0u+r7),4930060u);
r2=LD(u32,4,(72u+r2),4930062u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930068u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930073u,4930071u);r4=p;pc=t;goto out;}
L4b3a19:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930073u);
{u32 x=LD(u32,4,(4294967264u+r5),4930076u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540140u),r0,4930079u);
if(cf)goto L4b3a32;
L4b3a26:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930089u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930095u,4930090u);r4=p;pc=t;goto out;}
L4b3a2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3a32:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4930098u);r4=p;}
{u32 x=8079992u,p=r4-4;ST(u32,4,p,x,4930099u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930107u);
ST(u32,4,(4294967260u+r5),r3,4930114u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930117u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930125u,4930120u);r4=p;pc=t;goto out;}
L4b3a4d:steps+=7;
ST(u8,1,(4294967292u+r5),7u,4930125u);
r2=LD(u32,4,(0u+r7),4930129u);
r2=LD(u32,4,(72u+r2),4930131u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930137u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930142u,4930140u);r4=p;pc=t;goto out;}
L4b3a5e:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930142u);
{u32 x=LD(u32,4,(4294967264u+r5),4930145u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540432u),r0,4930148u);
if(cf)goto L4b3a77;
L4b3a6b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930158u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930164u,4930159u);r4=p;pc=t;goto out;}
L4b3a74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3a77:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4930167u);r4=p;}
{u32 x=8080012u,p=r4-4;ST(u32,4,p,x,4930169u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930177u);
ST(u32,4,(4294967260u+r5),r3,4930184u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930187u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930195u,4930190u);r4=p;pc=t;goto out;}
L4b3a93:steps+=7;
ST(u8,1,(4294967292u+r5),8u,4930195u);
r2=LD(u32,4,(0u+r7),4930199u);
r2=LD(u32,4,(72u+r2),4930201u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930207u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930212u,4930210u);r4=p;pc=t;goto out;}
L4b3aa4:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930212u);
{u32 x=LD(u32,4,(4294967264u+r5),4930215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538940u),r0,4930218u);
if(cf)goto L4b3abd;
L4b3ab1:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930234u,4930229u);r4=p;pc=t;goto out;}
L4b3aba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3abd:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4930237u);r4=p;}
{u32 x=8080024u,p=r4-4;ST(u32,4,p,x,4930239u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930247u);
ST(u32,4,(4294967260u+r5),r3,4930254u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930257u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930265u,4930260u);r4=p;pc=t;goto out;}
L4b3ad9:steps+=7;
ST(u8,1,(4294967292u+r5),9u,4930265u);
r2=LD(u32,4,(0u+r7),4930269u);
r2=LD(u32,4,(72u+r2),4930271u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930277u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930282u,4930280u);r4=p;pc=t;goto out;}
L4b3aea:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930282u);
{u32 x=LD(u32,4,(4294967264u+r5),4930285u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539016u),r0,4930288u);
if(cf)goto L4b3b03;
L4b3af7:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930304u,4930299u);r4=p;pc=t;goto out;}
L4b3b00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3b03:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4930307u);r4=p;}
{u32 x=8080036u,p=r4-4;ST(u32,4,p,x,4930308u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930316u);
ST(u32,4,(4294967260u+r5),r3,4930323u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930326u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930334u,4930329u);r4=p;pc=t;goto out;}
L4b3b1e:steps+=7;
ST(u8,1,(4294967292u+r5),10u,4930334u);
r2=LD(u32,4,(0u+r7),4930338u);
r2=LD(u32,4,(72u+r2),4930340u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930346u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930351u,4930349u);r4=p;pc=t;goto out;}
L4b3b2f:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930351u);
{u32 x=LD(u32,4,(4294967264u+r5),4930354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540136u),r0,4930357u);
if(cf)goto L4b3b48;
L4b3b3c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930373u,4930368u);r4=p;pc=t;goto out;}
L4b3b45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3b48:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4930376u);r4=p;}
{u32 x=8080056u,p=r4-4;ST(u32,4,p,x,4930378u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930386u);
ST(u32,4,(4294967260u+r5),r3,4930393u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930396u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930404u,4930399u);r4=p;pc=t;goto out;}
L4b3b64:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),11u,4930407u);
r2=LD(u32,4,(0u+r7),4930411u);
r2=LD(u32,4,(64u+r2),4930413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930416u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930420u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930425u,4930423u);r4=p;pc=t;goto out;}
L4b3b79:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930432u,4930427u);r4=p;pc=t;goto out;}
L4b3b80:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539712u),r0,4930435u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930445u,4930440u);r4=p;pc=t;goto out;}
L4b3b8d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930445u);
{u32 x=LD(u32,4,(4294967264u+r5),4930448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3ba2;
L4b3b96:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930463u,4930458u);r4=p;pc=t;goto out;}
L4b3b9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3ba2:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4930466u);r4=p;}
{u32 x=8080080u,p=r4-4;ST(u32,4,p,x,4930468u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930476u);
ST(u32,4,(4294967260u+r5),r3,4930483u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930486u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930494u,4930489u);r4=p;pc=t;goto out;}
L4b3bbe:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),12u,4930497u);
r2=LD(u32,4,(0u+r7),4930501u);
r2=LD(u32,4,(64u+r2),4930503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930506u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930510u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930515u,4930513u);r4=p;pc=t;goto out;}
L4b3bd3:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930522u,4930517u);r4=p;pc=t;goto out;}
L4b3bda:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539708u),r0,4930525u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930535u,4930530u);r4=p;pc=t;goto out;}
L4b3be7:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930535u);
{u32 x=LD(u32,4,(4294967264u+r5),4930538u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3bfc;
L4b3bf0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930547u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930553u,4930548u);r4=p;pc=t;goto out;}
L4b3bf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3bfc:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4930556u);r4=p;}
{u32 x=8080104u,p=r4-4;ST(u32,4,p,x,4930558u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930566u);
ST(u32,4,(4294967260u+r5),r3,4930573u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930576u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930584u,4930579u);r4=p;pc=t;goto out;}
L4b3c18:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),13u,4930587u);
r2=LD(u32,4,(0u+r7),4930591u);
r2=LD(u32,4,(64u+r2),4930593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930596u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930600u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930605u,4930603u);r4=p;pc=t;goto out;}
L4b3c2d:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930612u,4930607u);r4=p;pc=t;goto out;}
L4b3c34:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539860u),r0,4930615u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930625u,4930620u);r4=p;pc=t;goto out;}
L4b3c41:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930625u);
{u32 x=LD(u32,4,(4294967264u+r5),4930628u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3c56;
L4b3c4a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930637u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930643u,4930638u);r4=p;pc=t;goto out;}
L4b3c53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3c56:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4930646u);r4=p;}
{u32 x=8080124u,p=r4-4;ST(u32,4,p,x,4930648u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930656u);
ST(u32,4,(4294967260u+r5),r3,4930663u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930666u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930674u,4930669u);r4=p;pc=t;goto out;}
L4b3c72:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),14u,4930677u);
r2=LD(u32,4,(0u+r7),4930681u);
r2=LD(u32,4,(64u+r2),4930683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930686u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930690u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930695u,4930693u);r4=p;pc=t;goto out;}
L4b3c87:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930702u,4930697u);r4=p;pc=t;goto out;}
L4b3c8e:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539992u),r0,4930705u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930715u,4930710u);r4=p;pc=t;goto out;}
L4b3c9b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930715u);
{u32 x=LD(u32,4,(4294967264u+r5),4930718u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3cb0;
L4b3ca4:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930727u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930733u,4930728u);r4=p;pc=t;goto out;}
L4b3cad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3cb0:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4930736u);r4=p;}
{u32 x=8080144u,p=r4-4;ST(u32,4,p,x,4930738u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930746u);
ST(u32,4,(4294967260u+r5),r3,4930753u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930756u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930764u,4930759u);r4=p;pc=t;goto out;}
L4b3ccc:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),15u,4930767u);
r2=LD(u32,4,(0u+r7),4930771u);
r2=LD(u32,4,(64u+r2),4930773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930776u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930780u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930785u,4930783u);r4=p;pc=t;goto out;}
L4b3ce1:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930792u,4930787u);r4=p;pc=t;goto out;}
L4b3ce8:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539020u),r0,4930795u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930805u,4930800u);r4=p;pc=t;goto out;}
L4b3cf5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930805u);
{u32 x=LD(u32,4,(4294967264u+r5),4930808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3d0a;
L4b3cfe:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930823u,4930818u);r4=p;pc=t;goto out;}
L4b3d07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3d0a:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4930826u);r4=p;}
{u32 x=8080164u,p=r4-4;ST(u32,4,p,x,4930828u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930836u);
ST(u32,4,(4294967260u+r5),r3,4930843u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930846u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930854u,4930849u);r4=p;pc=t;goto out;}
L4b3d26:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),16u,4930857u);
r2=LD(u32,4,(0u+r7),4930861u);
r2=LD(u32,4,(64u+r2),4930863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930866u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930870u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930875u,4930873u);r4=p;pc=t;goto out;}
L4b3d3b:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930882u,4930877u);r4=p;pc=t;goto out;}
L4b3d42:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540712u),r0,4930885u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930895u,4930890u);r4=p;pc=t;goto out;}
L4b3d4f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930895u);
{u32 x=LD(u32,4,(4294967264u+r5),4930898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3d64;
L4b3d58:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4930913u,4930908u);r4=p;pc=t;goto out;}
L4b3d61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3d64:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4930916u);r4=p;}
{u32 x=8080188u,p=r4-4;ST(u32,4,p,x,4930918u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4930926u);
ST(u32,4,(4294967260u+r5),r3,4930933u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4930936u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4930944u,4930939u);r4=p;pc=t;goto out;}
L4b3d80:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),17u,4930947u);
r2=LD(u32,4,(0u+r7),4930951u);
r2=LD(u32,4,(64u+r2),4930953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930956u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930960u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4930965u,4930963u);r4=p;pc=t;goto out;}
L4b3d95:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4930972u,4930967u);r4=p;pc=t;goto out;}
L4b3d9c:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540348u),r0,4930975u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4930985u,4930980u);r4=p;pc=t;goto out;}
L4b3da9:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4930985u);
{u32 x=LD(u32,4,(4294967264u+r5),4930988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3dbe;
L4b3db2:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4930994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930997u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931003u,4930998u);r4=p;pc=t;goto out;}
L4b3dbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3dbe:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4931006u);r4=p;}
{u32 x=8080208u,p=r4-4;ST(u32,4,p,x,4931008u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4931016u);
ST(u32,4,(4294967260u+r5),r3,4931023u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4931026u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4931034u,4931029u);r4=p;pc=t;goto out;}
L4b3dda:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),18u,4931037u);
r2=LD(u32,4,(0u+r7),4931041u);
r2=LD(u32,4,(64u+r2),4931043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931046u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931050u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931055u,4931053u);r4=p;pc=t;goto out;}
L4b3def:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931062u,4931057u);r4=p;pc=t;goto out;}
L4b3df6:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539624u),r0,4931065u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931075u,4931070u);r4=p;pc=t;goto out;}
L4b3e03:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931075u);
{u32 x=LD(u32,4,(4294967264u+r5),4931078u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3e18;
L4b3e0c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931087u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931093u,4931088u);r4=p;pc=t;goto out;}
L4b3e15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3e18:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4931096u);r4=p;}
{u32 x=8080232u,p=r4-4;ST(u32,4,p,x,4931098u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4931106u);
ST(u32,4,(4294967260u+r5),r3,4931113u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4931116u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4931124u,4931119u);r4=p;pc=t;goto out;}
L4b3e34:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),19u,4931127u);
r2=LD(u32,4,(0u+r7),4931131u);
r2=LD(u32,4,(64u+r2),4931133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931136u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931140u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931145u,4931143u);r4=p;pc=t;goto out;}
L4b3e49:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931152u,4931147u);r4=p;pc=t;goto out;}
L4b3e50:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540752u),r0,4931155u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931165u,4931160u);r4=p;pc=t;goto out;}
L4b3e5d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931165u);
{u32 x=LD(u32,4,(4294967264u+r5),4931168u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3e72;
L4b3e66:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931177u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931183u,4931178u);r4=p;pc=t;goto out;}
L4b3e6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3e72:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4931186u);r4=p;}
{u32 x=8080252u,p=r4-4;ST(u32,4,p,x,4931188u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4931196u);
ST(u32,4,(4294967260u+r5),r3,4931203u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4931206u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4931214u,4931209u);r4=p;pc=t;goto out;}
L4b3e8e:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),20u,4931217u);
r2=LD(u32,4,(0u+r7),4931221u);
r2=LD(u32,4,(64u+r2),4931223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931226u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931230u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931235u,4931233u);r4=p;pc=t;goto out;}
L4b3ea3:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931242u,4931237u);r4=p;pc=t;goto out;}
L4b3eaa:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539784u),r0,4931245u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931255u,4931250u);r4=p;pc=t;goto out;}
L4b3eb7:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931255u);
{u32 x=LD(u32,4,(4294967264u+r5),4931258u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3ecc;
L4b3ec0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931273u,4931268u);r4=p;pc=t;goto out;}
L4b3ec9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3ecc:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4931276u);r4=p;}
{u32 x=8080268u,p=r4-4;ST(u32,4,p,x,4931278u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4931286u);
ST(u32,4,(4294967260u+r5),r3,4931293u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4931296u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4931304u,4931299u);r4=p;pc=t;goto out;}
L4b3ee8:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),21u,4931307u);
r2=LD(u32,4,(0u+r7),4931311u);
r2=LD(u32,4,(64u+r2),4931313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931316u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931320u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931325u,4931323u);r4=p;pc=t;goto out;}
L4b3efd:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931332u,4931327u);r4=p;pc=t;goto out;}
L4b3f04:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540004u),r0,4931335u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931345u,4931340u);r4=p;pc=t;goto out;}
L4b3f11:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931345u);
{u32 x=LD(u32,4,(4294967264u+r5),4931348u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3f26;
L4b3f1a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931357u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931363u,4931358u);r4=p;pc=t;goto out;}
L4b3f23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3f26:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4931366u);r4=p;}
{u32 x=8080300u,p=r4-4;ST(u32,4,p,x,4931368u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4931376u);
ST(u32,4,(4294967260u+r5),r3,4931383u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4931386u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4931394u,4931389u);r4=p;pc=t;goto out;}
L4b3f42:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),22u,4931397u);
r2=LD(u32,4,(0u+r7),4931401u);
r2=LD(u32,4,(64u+r2),4931403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931406u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931410u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931415u,4931413u);r4=p;pc=t;goto out;}
L4b3f57:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931422u,4931417u);r4=p;pc=t;goto out;}
L4b3f5e:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540240u),r0,4931425u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931435u,4931430u);r4=p;pc=t;goto out;}
L4b3f6b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931435u);
{u32 x=LD(u32,4,(4294967264u+r5),4931438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3f80;
L4b3f74:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931447u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931453u,4931448u);r4=p;pc=t;goto out;}
L4b3f7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3f80:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4931456u);r4=p;}
{u32 x=8080328u,p=r4-4;ST(u32,4,p,x,4931458u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4931466u);
ST(u32,4,(4294967260u+r5),r3,4931473u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4931476u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4931484u,4931479u);r4=p;pc=t;goto out;}
L4b3f9c:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),23u,4931487u);
r2=LD(u32,4,(0u+r7),4931491u);
r2=LD(u32,4,(64u+r2),4931493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931496u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931500u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931505u,4931503u);r4=p;pc=t;goto out;}
L4b3fb1:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931512u,4931507u);r4=p;pc=t;goto out;}
L4b3fb8:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539084u),r0,4931515u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931525u,4931520u);r4=p;pc=t;goto out;}
L4b3fc5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931525u);
{u32 x=LD(u32,4,(4294967264u+r5),4931528u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3fda;
L4b3fce:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931543u,4931538u);r4=p;pc=t;goto out;}
L4b3fd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3fda:steps+=3;
{u32 x=8080356u,p=r4-4;ST(u32,4,p,x,4931546u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4931559u,4931554u);r4=p;pc=t;goto out;}
L4b3fe7:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),24u,4931562u);
r2=LD(u32,4,(0u+r7),4931566u);
r2=LD(u32,4,(64u+r2),4931568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931571u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931575u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931580u,4931578u);r4=p;pc=t;goto out;}
L4b3ffc:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931587u,4931582u);r4=p;pc=t;goto out;}
L4b4003:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539172u),r0,4931590u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931600u,4931595u);r4=p;pc=t;goto out;}
L4b4010:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931600u);
{u32 x=LD(u32,4,(4294967264u+r5),4931603u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4025;
L4b4019:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931612u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931618u,4931613u);r4=p;pc=t;goto out;}
L4b4022:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4025:steps+=3;
{u32 x=8080384u,p=r4-4;ST(u32,4,p,x,4931621u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4931634u,4931629u);r4=p;pc=t;goto out;}
L4b4032:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),25u,4931637u);
r2=LD(u32,4,(0u+r7),4931641u);
r2=LD(u32,4,(64u+r2),4931643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931646u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931650u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931655u,4931653u);r4=p;pc=t;goto out;}
L4b4047:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931662u,4931657u);r4=p;pc=t;goto out;}
L4b404e:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539236u),r0,4931665u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931675u,4931670u);r4=p;pc=t;goto out;}
L4b405b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931675u);
{u32 x=LD(u32,4,(4294967264u+r5),4931678u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4070;
L4b4064:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931693u,4931688u);r4=p;pc=t;goto out;}
L4b406d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4070:steps+=3;
{u32 x=8080412u,p=r4-4;ST(u32,4,p,x,4931696u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4931709u,4931704u);r4=p;pc=t;goto out;}
L4b407d:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),26u,4931712u);
r2=LD(u32,4,(0u+r7),4931716u);
r2=LD(u32,4,(64u+r2),4931718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931721u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931725u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931730u,4931728u);r4=p;pc=t;goto out;}
L4b4092:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931737u,4931732u);r4=p;pc=t;goto out;}
L4b4099:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540280u),r0,4931740u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931750u,4931745u);r4=p;pc=t;goto out;}
L4b40a6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931750u);
{u32 x=LD(u32,4,(4294967264u+r5),4931753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b40bb;
L4b40af:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931762u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931768u,4931763u);r4=p;pc=t;goto out;}
L4b40b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b40bb:steps+=3;
{u32 x=8080440u,p=r4-4;ST(u32,4,p,x,4931771u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4931784u,4931779u);r4=p;pc=t;goto out;}
L4b40c8:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),27u,4931787u);
r2=LD(u32,4,(0u+r7),4931791u);
r2=LD(u32,4,(64u+r2),4931793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931796u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931800u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931805u,4931803u);r4=p;pc=t;goto out;}
L4b40dd:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931812u,4931807u);r4=p;pc=t;goto out;}
L4b40e4:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540148u),r0,4931815u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931825u,4931820u);r4=p;pc=t;goto out;}
L4b40f1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931825u);
{u32 x=LD(u32,4,(4294967264u+r5),4931828u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4106;
L4b40fa:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931837u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931843u,4931838u);r4=p;pc=t;goto out;}
L4b4103:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4106:steps+=3;
{u32 x=8080468u,p=r4-4;ST(u32,4,p,x,4931846u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4931859u,4931854u);r4=p;pc=t;goto out;}
L4b4113:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),28u,4931862u);
r2=LD(u32,4,(0u+r7),4931866u);
r2=LD(u32,4,(64u+r2),4931868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931871u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931875u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931880u,4931878u);r4=p;pc=t;goto out;}
L4b4128:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931887u,4931882u);r4=p;pc=t;goto out;}
L4b412f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540156u),r0,4931890u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931900u,4931895u);r4=p;pc=t;goto out;}
L4b413c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931900u);
{u32 x=LD(u32,4,(4294967264u+r5),4931903u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4151;
L4b4145:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931912u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931918u,4931913u);r4=p;pc=t;goto out;}
L4b414e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4151:steps+=3;
{u32 x=8080488u,p=r4-4;ST(u32,4,p,x,4931921u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4931934u,4931929u);r4=p;pc=t;goto out;}
L4b415e:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),29u,4931937u);
r2=LD(u32,4,(0u+r7),4931941u);
r2=LD(u32,4,(64u+r2),4931943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931946u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931950u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931955u,4931953u);r4=p;pc=t;goto out;}
L4b4173:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4931962u,4931957u);r4=p;pc=t;goto out;}
L4b417a:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539812u),r0,4931965u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4931975u,4931970u);r4=p;pc=t;goto out;}
L4b4187:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4931975u);
{u32 x=LD(u32,4,(4294967264u+r5),4931978u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b419c;
L4b4190:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4931984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4931993u,4931988u);r4=p;pc=t;goto out;}
L4b4199:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b419c:steps+=3;
{u32 x=8080512u,p=r4-4;ST(u32,4,p,x,4931996u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932009u,4932004u);r4=p;pc=t;goto out;}
L4b41a9:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),30u,4932012u);
r2=LD(u32,4,(0u+r7),4932016u);
r2=LD(u32,4,(64u+r2),4932018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932021u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932025u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932030u,4932028u);r4=p;pc=t;goto out;}
L4b41be:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932037u,4932032u);r4=p;pc=t;goto out;}
L4b41c5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539652u),r0,4932040u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932050u,4932045u);r4=p;pc=t;goto out;}
L4b41d2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932050u);
{u32 x=LD(u32,4,(4294967264u+r5),4932053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b41e7;
L4b41db:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932062u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932068u,4932063u);r4=p;pc=t;goto out;}
L4b41e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b41e7:steps+=3;
{u32 x=8080540u,p=r4-4;ST(u32,4,p,x,4932071u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932084u,4932079u);r4=p;pc=t;goto out;}
L4b41f4:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),31u,4932087u);
r2=LD(u32,4,(0u+r7),4932091u);
r2=LD(u32,4,(64u+r2),4932093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932096u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932100u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932105u,4932103u);r4=p;pc=t;goto out;}
L4b4209:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932112u,4932107u);r4=p;pc=t;goto out;}
L4b4210:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540200u),r0,4932115u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932125u,4932120u);r4=p;pc=t;goto out;}
L4b421d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932125u);
{u32 x=LD(u32,4,(4294967264u+r5),4932128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4232;
L4b4226:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932143u,4932138u);r4=p;pc=t;goto out;}
L4b422f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4232:steps+=3;
{u32 x=8080568u,p=r4-4;ST(u32,4,p,x,4932146u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932159u,4932154u);r4=p;pc=t;goto out;}
L4b423f:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),32u,4932162u);
r2=LD(u32,4,(0u+r7),4932166u);
r2=LD(u32,4,(64u+r2),4932168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932171u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932175u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932180u,4932178u);r4=p;pc=t;goto out;}
L4b4254:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932187u,4932182u);r4=p;pc=t;goto out;}
L4b425b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540344u),r0,4932190u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932200u,4932195u);r4=p;pc=t;goto out;}
L4b4268:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932200u);
{u32 x=LD(u32,4,(4294967264u+r5),4932203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b427d;
L4b4271:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932218u,4932213u);r4=p;pc=t;goto out;}
L4b427a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b427d:steps+=3;
{u32 x=8080592u,p=r4-4;ST(u32,4,p,x,4932221u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932234u,4932229u);r4=p;pc=t;goto out;}
L4b428a:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),33u,4932237u);
r2=LD(u32,4,(0u+r7),4932241u);
r2=LD(u32,4,(64u+r2),4932243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932246u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932250u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932255u,4932253u);r4=p;pc=t;goto out;}
L4b429f:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932262u,4932257u);r4=p;pc=t;goto out;}
L4b42a6:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539916u),r0,4932265u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932275u,4932270u);r4=p;pc=t;goto out;}
L4b42b3:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932275u);
{u32 x=LD(u32,4,(4294967264u+r5),4932278u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b42c8;
L4b42bc:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932287u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932293u,4932288u);r4=p;pc=t;goto out;}
L4b42c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b42c8:steps+=3;
{u32 x=8080608u,p=r4-4;ST(u32,4,p,x,4932296u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932309u,4932304u);r4=p;pc=t;goto out;}
L4b42d5:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),34u,4932312u);
r2=LD(u32,4,(0u+r7),4932316u);
r2=LD(u32,4,(64u+r2),4932318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932321u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932325u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932330u,4932328u);r4=p;pc=t;goto out;}
L4b42ea:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932337u,4932332u);r4=p;pc=t;goto out;}
L4b42f1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540600u),r0,4932340u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932350u,4932345u);r4=p;pc=t;goto out;}
L4b42fe:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932350u);
{u32 x=LD(u32,4,(4294967264u+r5),4932353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4313;
L4b4307:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932368u,4932363u);r4=p;pc=t;goto out;}
L4b4310:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4313:steps+=3;
{u32 x=8080628u,p=r4-4;ST(u32,4,p,x,4932371u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932384u,4932379u);r4=p;pc=t;goto out;}
L4b4320:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),35u,4932387u);
r2=LD(u32,4,(0u+r7),4932391u);
r2=LD(u32,4,(64u+r2),4932393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932396u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932400u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932405u,4932403u);r4=p;pc=t;goto out;}
L4b4335:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932412u,4932407u);r4=p;pc=t;goto out;}
L4b433c:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539704u),r0,4932415u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932425u,4932420u);r4=p;pc=t;goto out;}
L4b4341:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),4932418u),y=(232u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4932418u);}
L4b4345:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4932421u);r4=p;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4233988096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),4932428u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b435e;
goto L4b4352;
L4b4349:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932425u);
{u32 x=LD(u32,4,(4294967264u+r5),4932428u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b435e;
goto L4b4352;
L4b434f:steps+=1;
{u32 x=LD(u8,1,(12u+r2),4932431u),y=(((r2>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(12u+r2),z,4932431u);}
L4b4352:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932443u,4932438u);r4=p;pc=t;goto out;}
L4b435b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b435e:steps+=3;
{u32 x=8080644u,p=r4-4;ST(u32,4,p,x,4932446u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932459u,4932454u);r4=p;pc=t;goto out;}
L4b436b:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),36u,4932462u);
r2=LD(u32,4,(0u+r7),4932466u);
r2=LD(u32,4,(64u+r2),4932468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932471u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932475u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932480u,4932478u);r4=p;pc=t;goto out;}
L4b4380:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932487u,4932482u);r4=p;pc=t;goto out;}
L4b4387:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539672u),r0,4932490u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932500u,4932495u);r4=p;pc=t;goto out;}
L4b4394:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932500u);
{u32 x=LD(u32,4,(4294967264u+r5),4932503u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b43a9;
L4b439d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932518u,4932513u);r4=p;pc=t;goto out;}
L4b43a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b43a9:steps+=3;
{u32 x=8080664u,p=r4-4;ST(u32,4,p,x,4932521u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932534u,4932529u);r4=p;pc=t;goto out;}
L4b43b6:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),37u,4932537u);
r2=LD(u32,4,(0u+r7),4932541u);
r2=LD(u32,4,(64u+r2),4932543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932546u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932550u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932555u,4932553u);r4=p;pc=t;goto out;}
L4b43cb:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932562u,4932557u);r4=p;pc=t;goto out;}
L4b43d2:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539808u),r0,4932565u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932575u,4932570u);r4=p;pc=t;goto out;}
L4b43df:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932575u);
{u32 x=LD(u32,4,(4294967264u+r5),4932578u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b43f4;
L4b43e8:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932593u,4932588u);r4=p;pc=t;goto out;}
L4b43f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b43f4:steps+=3;
{u32 x=8080684u,p=r4-4;ST(u32,4,p,x,4932596u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932609u,4932604u);r4=p;pc=t;goto out;}
L4b4401:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),38u,4932612u);
r2=LD(u32,4,(0u+r7),4932616u);
r2=LD(u32,4,(64u+r2),4932618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932621u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932625u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932630u,4932628u);r4=p;pc=t;goto out;}
L4b4416:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932637u,4932632u);r4=p;pc=t;goto out;}
L4b441d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539584u),r0,4932640u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932650u,4932645u);r4=p;pc=t;goto out;}
L4b442a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932650u);
{u32 x=LD(u32,4,(4294967264u+r5),4932653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b443f;
L4b4433:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932662u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932668u,4932663u);r4=p;pc=t;goto out;}
L4b443c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b443f:steps+=3;
{u32 x=8080708u,p=r4-4;ST(u32,4,p,x,4932671u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932684u,4932679u);r4=p;pc=t;goto out;}
L4b444c:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),39u,4932687u);
r2=LD(u32,4,(0u+r7),4932691u);
r2=LD(u32,4,(64u+r2),4932693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932696u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932700u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932705u,4932703u);r4=p;pc=t;goto out;}
L4b4461:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932712u,4932707u);r4=p;pc=t;goto out;}
L4b4468:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539280u),r0,4932715u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932725u,4932720u);r4=p;pc=t;goto out;}
L4b4475:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932725u);
{u32 x=LD(u32,4,(4294967264u+r5),4932728u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b448a;
L4b447e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932743u,4932738u);r4=p;pc=t;goto out;}
L4b4487:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b448a:steps+=3;
{u32 x=8080724u,p=r4-4;ST(u32,4,p,x,4932746u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932759u,4932754u);r4=p;pc=t;goto out;}
L4b4497:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),40u,4932762u);
r2=LD(u32,4,(0u+r7),4932766u);
r2=LD(u32,4,(64u+r2),4932768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932771u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932775u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932780u,4932778u);r4=p;pc=t;goto out;}
L4b44ac:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4932787u,4932782u);r4=p;pc=t;goto out;}
L4b44b3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538920u),r0,4932790u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4932800u,4932795u);r4=p;pc=t;goto out;}
L4b44c0:steps+=4;
r6=16u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4932805u);
{u32 x=LD(u32,4,(4294967264u+r5),4932808u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b44d9;
L4b44cd:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4932813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932816u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932822u,4932817u);r4=p;pc=t;goto out;}
L4b44d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b44d9:steps+=3;
{u32 x=8080744u,p=r4-4;ST(u32,4,p,x,4932825u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4932838u,4932833u);r4=p;pc=t;goto out;}
L4b44e6:steps+=7;
ST(u8,1,(4294967292u+r5),41u,4932838u);
r2=LD(u32,4,(0u+r7),4932842u);
r2=LD(u32,4,(68u+r2),4932844u);
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932850u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4932855u,4932853u);r4=p;pc=t;goto out;}
L4b44f7:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),4932855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539380u),r0,4932858u);
if(cf)goto L4b450d;
L4b4501:steps+=3;
r0=LD(u32,4,(4294967216u+r5),4932865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4932874u,4932869u);r4=p;pc=t;goto out;}
L4b450a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b450d:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4932879u);
ST(u32,4,(0u+X->fs),r1,4932882u);
{u32 x=LD(u32,4,r4,4932889u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4932890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4932891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4932892u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4932895u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4932896u);r4+=4;goto out;}
L4b4521:steps+=2;
r0=4932903u;
{pc=LD(u32,4,r4,4932902u);r4+=4;goto out;}
L4b4527:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4932905u);
ST(u32,4,(0u+X->fs),r1,4932908u);
{u32 x=LD(u32,4,r4,4932915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4932916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4932917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4932918u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4932921u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4932922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b4540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4932928u:goto L4b4540;
case 4933013u:goto L4b4595;
case 4933034u:goto L4b45aa;
case 4933041u:goto L4b45b1;
case 4933054u:goto L4b45be;
case 4933063u:goto L4b45c7;
case 4933072u:goto L4b45d0;
case 4933075u:goto L4b45d3;
case 4933103u:goto L4b45ef;
case 4933124u:goto L4b4604;
case 4933131u:goto L4b460b;
case 4933144u:goto L4b4618;
case 4933153u:goto L4b4621;
case 4933162u:goto L4b462a;
case 4933165u:goto L4b462d;
case 4933193u:goto L4b4649;
case 4933214u:goto L4b465e;
case 4933221u:goto L4b4665;
case 4933234u:goto L4b4672;
case 4933243u:goto L4b467b;
case 4933252u:goto L4b4684;
case 4933255u:goto L4b4687;
case 4933283u:goto L4b46a3;
case 4933304u:goto L4b46b8;
case 4933311u:goto L4b46bf;
case 4933324u:goto L4b46cc;
case 4933333u:goto L4b46d5;
case 4933342u:goto L4b46de;
case 4933345u:goto L4b46e1;
case 4933373u:goto L4b46fd;
case 4933394u:goto L4b4712;
case 4933401u:goto L4b4719;
case 4933414u:goto L4b4726;
case 4933423u:goto L4b472f;
case 4933432u:goto L4b4738;
case 4933435u:goto L4b473b;
case 4933463u:goto L4b4757;
case 4933484u:goto L4b476c;
case 4933491u:goto L4b4773;
case 4933504u:goto L4b4780;
case 4933513u:goto L4b4789;
case 4933522u:goto L4b4792;
case 4933525u:goto L4b4795;
case 4933553u:goto L4b47b1;
case 4933574u:goto L4b47c6;
case 4933581u:goto L4b47cd;
case 4933594u:goto L4b47da;
case 4933603u:goto L4b47e3;
case 4933612u:goto L4b47ec;
case 4933615u:goto L4b47ef;
case 4933643u:goto L4b480b;
case 4933664u:goto L4b4820;
case 4933671u:goto L4b4827;
case 4933684u:goto L4b4834;
case 4933693u:goto L4b483d;
case 4933702u:goto L4b4846;
case 4933705u:goto L4b4849;
case 4933733u:goto L4b4865;
case 4933754u:goto L4b487a;
case 4933761u:goto L4b4881;
case 4933774u:goto L4b488e;
case 4933783u:goto L4b4897;
case 4933792u:goto L4b48a0;
case 4933795u:goto L4b48a3;
case 4933823u:goto L4b48bf;
case 4933844u:goto L4b48d4;
case 4933851u:goto L4b48db;
case 4933864u:goto L4b48e8;
case 4933873u:goto L4b48f1;
case 4933882u:goto L4b48fa;
case 4933885u:goto L4b48fd;
case 4933913u:goto L4b4919;
case 4933934u:goto L4b492e;
case 4933941u:goto L4b4935;
case 4933954u:goto L4b4942;
case 4933963u:goto L4b494b;
case 4933972u:goto L4b4954;
case 4933975u:goto L4b4957;
case 4934003u:goto L4b4973;
case 4934024u:goto L4b4988;
case 4934031u:goto L4b498f;
case 4934044u:goto L4b499c;
case 4934053u:goto L4b49a5;
case 4934062u:goto L4b49ae;
case 4934065u:goto L4b49b1;
case 4934093u:goto L4b49cd;
case 4934114u:goto L4b49e2;
case 4934121u:goto L4b49e9;
case 4934134u:goto L4b49f6;
case 4934143u:goto L4b49ff;
case 4934152u:goto L4b4a08;
case 4934155u:goto L4b4a0b;
case 4934183u:goto L4b4a27;
case 4934204u:goto L4b4a3c;
case 4934211u:goto L4b4a43;
case 4934224u:goto L4b4a50;
case 4934233u:goto L4b4a59;
case 4934242u:goto L4b4a62;
case 4934245u:goto L4b4a65;
case 4934273u:goto L4b4a81;
case 4934294u:goto L4b4a96;
case 4934301u:goto L4b4a9d;
case 4934314u:goto L4b4aaa;
case 4934323u:goto L4b4ab3;
case 4934332u:goto L4b4abc;
case 4934335u:goto L4b4abf;
case 4934363u:goto L4b4adb;
case 4934384u:goto L4b4af0;
case 4934391u:goto L4b4af7;
case 4934404u:goto L4b4b04;
case 4934413u:goto L4b4b0d;
case 4934422u:goto L4b4b16;
case 4934425u:goto L4b4b19;
case 4934453u:goto L4b4b35;
case 4934474u:goto L4b4b4a;
case 4934481u:goto L4b4b51;
case 4934494u:goto L4b4b5e;
case 4934503u:goto L4b4b67;
case 4934512u:goto L4b4b70;
case 4934515u:goto L4b4b73;
case 4934543u:goto L4b4b8f;
case 4934564u:goto L4b4ba4;
case 4934571u:goto L4b4bab;
case 4934584u:goto L4b4bb8;
case 4934593u:goto L4b4bc1;
case 4934602u:goto L4b4bca;
case 4934605u:goto L4b4bcd;
case 4934633u:goto L4b4be9;
case 4934654u:goto L4b4bfe;
case 4934661u:goto L4b4c05;
case 4934674u:goto L4b4c12;
case 4934683u:goto L4b4c1b;
case 4934692u:goto L4b4c24;
case 4934695u:goto L4b4c27;
case 4934723u:goto L4b4c43;
case 4934744u:goto L4b4c58;
case 4934751u:goto L4b4c5f;
case 4934764u:goto L4b4c6c;
case 4934773u:goto L4b4c75;
case 4934782u:goto L4b4c7e;
case 4934785u:goto L4b4c81;
case 4934813u:goto L4b4c9d;
case 4934834u:goto L4b4cb2;
case 4934841u:goto L4b4cb9;
case 4934854u:goto L4b4cc6;
case 4934863u:goto L4b4ccf;
case 4934872u:goto L4b4cd8;
case 4934875u:goto L4b4cdb;
case 4934903u:goto L4b4cf7;
case 4934924u:goto L4b4d0c;
case 4934931u:goto L4b4d13;
case 4934944u:goto L4b4d20;
case 4934950u:goto L4b4d26;
case 4934959u:goto L4b4d2f;
case 4934962u:goto L4b4d32;
case 4934982u:goto L4b4d46;
case 4934988u:goto L4b4d4c;
default:goto out_flags;}
L4b4540:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4932928u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4932931u);r4=p;}
{u32 x=7806640u,p=r4-4;ST(u32,4,p,x,4932933u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4932938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932944u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4932948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4932949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4932950u);r4=p;}
r0=LD(u32,4,(8474856u),4932951u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932958u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4932962u);
ST(u32,4,(4294967280u+r5),r4,4932968u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4932975u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4932978u);r4=p;}
{u32 x=8080756u,p=r4-4;ST(u32,4,p,x,4932980u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(8546543u),1u,4932988u);
ST(u32,4,(4294967252u+r5),15u,4932995u);
ST(u32,4,(4294967248u+r5),r3,4933002u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933005u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933013u,4933008u);r4=p;pc=t;goto out;}
L4b4595:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4933013u);
r0=LD(u32,4,(0u+r7),4933017u);
r0=LD(u32,4,(64u+r0),4933019u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933025u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4933029u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4933034u,4933032u);r4=p;pc=t;goto out;}
L4b45aa:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933041u,4933036u);r4=p;pc=t;goto out;}
L4b45b1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540744u),r0,4933044u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933054u,4933049u);r4=p;pc=t;goto out;}
L4b45be:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933054u);
{u32 x=LD(u32,4,(4294967252u+r5),4933057u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b45d3;
L4b45c7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4933063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933066u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933072u,4933067u);r4=p;pc=t;goto out;}
L4b45d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b45d3:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4933075u);r4=p;}
{u32 x=8080792u,p=r4-4;ST(u32,4,p,x,4933077u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933085u);
ST(u32,4,(4294967248u+r5),r3,4933092u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933095u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933103u,4933098u);r4=p;pc=t;goto out;}
L4b45ef:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4933106u);
r2=LD(u32,4,(0u+r7),4933110u);
r2=LD(u32,4,(64u+r2),4933112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933115u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933119u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933124u,4933122u);r4=p;pc=t;goto out;}
L4b4604:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933131u,4933126u);r4=p;pc=t;goto out;}
L4b460b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539656u),r0,4933134u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933144u,4933139u);r4=p;pc=t;goto out;}
L4b4618:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933144u);
{u32 x=LD(u32,4,(4294967252u+r5),4933147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b462d;
L4b4621:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933156u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933162u,4933157u);r4=p;pc=t;goto out;}
L4b462a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b462d:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4933165u);r4=p;}
{u32 x=8080828u,p=r4-4;ST(u32,4,p,x,4933167u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933175u);
ST(u32,4,(4294967248u+r5),r3,4933182u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933185u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933193u,4933188u);r4=p;pc=t;goto out;}
L4b4649:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4933196u);
r2=LD(u32,4,(0u+r7),4933200u);
r2=LD(u32,4,(64u+r2),4933202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933205u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933209u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933214u,4933212u);r4=p;pc=t;goto out;}
L4b465e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933221u,4933216u);r4=p;pc=t;goto out;}
L4b4665:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540536u),r0,4933224u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933234u,4933229u);r4=p;pc=t;goto out;}
L4b4672:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933234u);
{u32 x=LD(u32,4,(4294967252u+r5),4933237u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4687;
L4b467b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933252u,4933247u);r4=p;pc=t;goto out;}
L4b4684:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4687:steps+=7;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,4933255u);r4=p;}
{u32 x=8080864u,p=r4-4;ST(u32,4,p,x,4933257u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933265u);
ST(u32,4,(4294967248u+r5),r3,4933272u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933275u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933283u,4933278u);r4=p;pc=t;goto out;}
L4b46a3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4933286u);
r2=LD(u32,4,(0u+r7),4933290u);
r2=LD(u32,4,(64u+r2),4933292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933295u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933299u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933304u,4933302u);r4=p;pc=t;goto out;}
L4b46b8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933311u,4933306u);r4=p;pc=t;goto out;}
L4b46bf:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539212u),r0,4933314u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933324u,4933319u);r4=p;pc=t;goto out;}
L4b46cc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933324u);
{u32 x=LD(u32,4,(4294967252u+r5),4933327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b46e1;
L4b46d5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933336u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933342u,4933337u);r4=p;pc=t;goto out;}
L4b46de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b46e1:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4933345u);r4=p;}
{u32 x=8080900u,p=r4-4;ST(u32,4,p,x,4933347u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933355u);
ST(u32,4,(4294967248u+r5),r3,4933362u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933365u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933373u,4933368u);r4=p;pc=t;goto out;}
L4b46fd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4933376u);
r2=LD(u32,4,(0u+r7),4933380u);
r2=LD(u32,4,(64u+r2),4933382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933385u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933389u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933394u,4933392u);r4=p;pc=t;goto out;}
L4b4712:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933401u,4933396u);r4=p;pc=t;goto out;}
L4b4719:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540612u),r0,4933404u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933414u,4933409u);r4=p;pc=t;goto out;}
L4b4726:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933414u);
{u32 x=LD(u32,4,(4294967252u+r5),4933417u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b473b;
L4b472f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933426u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933432u,4933427u);r4=p;pc=t;goto out;}
L4b4738:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b473b:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4933435u);r4=p;}
{u32 x=8080928u,p=r4-4;ST(u32,4,p,x,4933437u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933445u);
ST(u32,4,(4294967248u+r5),r3,4933452u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933455u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933463u,4933458u);r4=p;pc=t;goto out;}
L4b4757:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4933466u);
r2=LD(u32,4,(0u+r7),4933470u);
r2=LD(u32,4,(64u+r2),4933472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933475u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933479u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933484u,4933482u);r4=p;pc=t;goto out;}
L4b476c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933491u,4933486u);r4=p;pc=t;goto out;}
L4b4773:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540516u),r0,4933494u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933504u,4933499u);r4=p;pc=t;goto out;}
L4b4780:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933504u);
{u32 x=LD(u32,4,(4294967252u+r5),4933507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4795;
L4b4789:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933522u,4933517u);r4=p;pc=t;goto out;}
L4b4792:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4795:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4933525u);r4=p;}
{u32 x=8080956u,p=r4-4;ST(u32,4,p,x,4933527u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933535u);
ST(u32,4,(4294967248u+r5),r3,4933542u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933545u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933553u,4933548u);r4=p;pc=t;goto out;}
L4b47b1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4933556u);
r2=LD(u32,4,(0u+r7),4933560u);
r2=LD(u32,4,(64u+r2),4933562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933565u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933569u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933574u,4933572u);r4=p;pc=t;goto out;}
L4b47c6:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933581u,4933576u);r4=p;pc=t;goto out;}
L4b47cd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538868u),r0,4933584u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933594u,4933589u);r4=p;pc=t;goto out;}
L4b47da:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933594u);
{u32 x=LD(u32,4,(4294967252u+r5),4933597u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b47ef;
L4b47e3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933606u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933612u,4933607u);r4=p;pc=t;goto out;}
L4b47ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b47ef:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4933615u);r4=p;}
{u32 x=8080984u,p=r4-4;ST(u32,4,p,x,4933617u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933625u);
ST(u32,4,(4294967248u+r5),r3,4933632u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933635u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933643u,4933638u);r4=p;pc=t;goto out;}
L4b480b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4933646u);
r2=LD(u32,4,(0u+r7),4933650u);
r2=LD(u32,4,(64u+r2),4933652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933655u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933659u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933664u,4933662u);r4=p;pc=t;goto out;}
L4b4820:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933671u,4933666u);r4=p;pc=t;goto out;}
L4b4827:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539364u),r0,4933674u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933684u,4933679u);r4=p;pc=t;goto out;}
L4b4834:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933684u);
{u32 x=LD(u32,4,(4294967252u+r5),4933687u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4849;
L4b483d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933702u,4933697u);r4=p;pc=t;goto out;}
L4b4846:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4849:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4933705u);r4=p;}
{u32 x=8081016u,p=r4-4;ST(u32,4,p,x,4933707u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933715u);
ST(u32,4,(4294967248u+r5),r3,4933722u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933725u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933733u,4933728u);r4=p;pc=t;goto out;}
L4b4865:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4933736u);
r2=LD(u32,4,(0u+r7),4933740u);
r2=LD(u32,4,(64u+r2),4933742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933745u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933749u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933754u,4933752u);r4=p;pc=t;goto out;}
L4b487a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933761u,4933756u);r4=p;pc=t;goto out;}
L4b4881:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539688u),r0,4933764u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933774u,4933769u);r4=p;pc=t;goto out;}
L4b488e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933774u);
{u32 x=LD(u32,4,(4294967252u+r5),4933777u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b48a3;
L4b4897:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933792u,4933787u);r4=p;pc=t;goto out;}
L4b48a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b48a3:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4933795u);r4=p;}
{u32 x=8081048u,p=r4-4;ST(u32,4,p,x,4933797u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933805u);
ST(u32,4,(4294967248u+r5),r3,4933812u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933815u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933823u,4933818u);r4=p;pc=t;goto out;}
L4b48bf:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4933826u);
r2=LD(u32,4,(0u+r7),4933830u);
r2=LD(u32,4,(64u+r2),4933832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933835u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933839u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933844u,4933842u);r4=p;pc=t;goto out;}
L4b48d4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933851u,4933846u);r4=p;pc=t;goto out;}
L4b48db:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540596u),r0,4933854u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933864u,4933859u);r4=p;pc=t;goto out;}
L4b48e8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933864u);
{u32 x=LD(u32,4,(4294967252u+r5),4933867u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b48fd;
L4b48f1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933876u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933882u,4933877u);r4=p;pc=t;goto out;}
L4b48fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b48fd:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4933885u);r4=p;}
{u32 x=8081084u,p=r4-4;ST(u32,4,p,x,4933887u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933895u);
ST(u32,4,(4294967248u+r5),r3,4933902u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933905u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4933913u,4933908u);r4=p;pc=t;goto out;}
L4b4919:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4933916u);
r2=LD(u32,4,(0u+r7),4933920u);
r2=LD(u32,4,(64u+r2),4933922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933925u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933929u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4933934u,4933932u);r4=p;pc=t;goto out;}
L4b492e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4933941u,4933936u);r4=p;pc=t;goto out;}
L4b4935:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539592u),r0,4933944u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4933954u,4933949u);r4=p;pc=t;goto out;}
L4b4942:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4933954u);
{u32 x=LD(u32,4,(4294967252u+r5),4933957u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4957;
L4b494b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4933963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933966u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4933972u,4933967u);r4=p;pc=t;goto out;}
L4b4954:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4957:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4933975u);r4=p;}
{u32 x=8081112u,p=r4-4;ST(u32,4,p,x,4933977u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4933985u);
ST(u32,4,(4294967248u+r5),r3,4933992u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4933995u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934003u,4933998u);r4=p;pc=t;goto out;}
L4b4973:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4934006u);
r2=LD(u32,4,(0u+r7),4934010u);
r2=LD(u32,4,(64u+r2),4934012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934015u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934019u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934024u,4934022u);r4=p;pc=t;goto out;}
L4b4988:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934031u,4934026u);r4=p;pc=t;goto out;}
L4b498f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539936u),r0,4934034u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934044u,4934039u);r4=p;pc=t;goto out;}
L4b499c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934044u);
{u32 x=LD(u32,4,(4294967252u+r5),4934047u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b49b1;
L4b49a5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934062u,4934057u);r4=p;pc=t;goto out;}
L4b49ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b49b1:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4934065u);r4=p;}
{u32 x=8081144u,p=r4-4;ST(u32,4,p,x,4934067u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934075u);
ST(u32,4,(4294967248u+r5),r3,4934082u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934085u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934093u,4934088u);r4=p;pc=t;goto out;}
L4b49cd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4934096u);
r2=LD(u32,4,(0u+r7),4934100u);
r2=LD(u32,4,(64u+r2),4934102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934105u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934109u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934114u,4934112u);r4=p;pc=t;goto out;}
L4b49e2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934121u,4934116u);r4=p;pc=t;goto out;}
L4b49e9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539224u),r0,4934124u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934134u,4934129u);r4=p;pc=t;goto out;}
L4b49f6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934134u);
{u32 x=LD(u32,4,(4294967252u+r5),4934137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4a0b;
L4b49ff:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934146u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934152u,4934147u);r4=p;pc=t;goto out;}
L4b4a08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4a0b:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4934155u);r4=p;}
{u32 x=8081172u,p=r4-4;ST(u32,4,p,x,4934157u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934165u);
ST(u32,4,(4294967248u+r5),r3,4934172u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934175u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934183u,4934178u);r4=p;pc=t;goto out;}
L4b4a27:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4934186u);
r2=LD(u32,4,(0u+r7),4934190u);
r2=LD(u32,4,(64u+r2),4934192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934195u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934199u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934204u,4934202u);r4=p;pc=t;goto out;}
L4b4a3c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934211u,4934206u);r4=p;pc=t;goto out;}
L4b4a43:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539300u),r0,4934214u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934224u,4934219u);r4=p;pc=t;goto out;}
L4b4a50:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934224u);
{u32 x=LD(u32,4,(4294967252u+r5),4934227u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4a65;
L4b4a59:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934242u,4934237u);r4=p;pc=t;goto out;}
L4b4a62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4a65:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4934245u);r4=p;}
{u32 x=8081204u,p=r4-4;ST(u32,4,p,x,4934247u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934255u);
ST(u32,4,(4294967248u+r5),r3,4934262u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934265u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934273u,4934268u);r4=p;pc=t;goto out;}
L4b4a81:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4934276u);
r2=LD(u32,4,(0u+r7),4934280u);
r2=LD(u32,4,(64u+r2),4934282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934285u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934289u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934294u,4934292u);r4=p;pc=t;goto out;}
L4b4a96:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934301u,4934296u);r4=p;pc=t;goto out;}
L4b4a9d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539724u),r0,4934304u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934314u,4934309u);r4=p;pc=t;goto out;}
L4b4aaa:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934314u);
{u32 x=LD(u32,4,(4294967252u+r5),4934317u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4abf;
L4b4ab3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934332u,4934327u);r4=p;pc=t;goto out;}
L4b4abc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4abf:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4934335u);r4=p;}
{u32 x=8081236u,p=r4-4;ST(u32,4,p,x,4934337u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934345u);
ST(u32,4,(4294967248u+r5),r3,4934352u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934355u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934363u,4934358u);r4=p;pc=t;goto out;}
L4b4adb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4934366u);
r2=LD(u32,4,(0u+r7),4934370u);
r2=LD(u32,4,(64u+r2),4934372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934375u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934379u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934384u,4934382u);r4=p;pc=t;goto out;}
L4b4af0:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934391u,4934386u);r4=p;pc=t;goto out;}
L4b4af7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540060u),r0,4934394u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934404u,4934399u);r4=p;pc=t;goto out;}
L4b4b04:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934404u);
{u32 x=LD(u32,4,(4294967252u+r5),4934407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4b19;
L4b4b0d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934422u,4934417u);r4=p;pc=t;goto out;}
L4b4b16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4b19:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4934425u);r4=p;}
{u32 x=8081264u,p=r4-4;ST(u32,4,p,x,4934427u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934435u);
ST(u32,4,(4294967248u+r5),r3,4934442u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934445u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934453u,4934448u);r4=p;pc=t;goto out;}
L4b4b35:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4934456u);
r2=LD(u32,4,(0u+r7),4934460u);
r2=LD(u32,4,(64u+r2),4934462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934465u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934469u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934474u,4934472u);r4=p;pc=t;goto out;}
L4b4b4a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934481u,4934476u);r4=p;pc=t;goto out;}
L4b4b51:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540188u),r0,4934484u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934494u,4934489u);r4=p;pc=t;goto out;}
L4b4b5e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934494u);
{u32 x=LD(u32,4,(4294967252u+r5),4934497u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4b73;
L4b4b67:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934506u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934512u,4934507u);r4=p;pc=t;goto out;}
L4b4b70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4b73:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4934515u);r4=p;}
{u32 x=8081300u,p=r4-4;ST(u32,4,p,x,4934517u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934525u);
ST(u32,4,(4294967248u+r5),r3,4934532u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934535u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934543u,4934538u);r4=p;pc=t;goto out;}
L4b4b8f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),18u,4934546u);
r2=LD(u32,4,(0u+r7),4934550u);
r2=LD(u32,4,(64u+r2),4934552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934555u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934559u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934564u,4934562u);r4=p;pc=t;goto out;}
L4b4ba4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934571u,4934566u);r4=p;pc=t;goto out;}
L4b4bab:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539908u),r0,4934574u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934584u,4934579u);r4=p;pc=t;goto out;}
L4b4bb8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934584u);
{u32 x=LD(u32,4,(4294967252u+r5),4934587u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4bcd;
L4b4bc1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934602u,4934597u);r4=p;pc=t;goto out;}
L4b4bca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4bcd:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4934605u);r4=p;}
{u32 x=8081332u,p=r4-4;ST(u32,4,p,x,4934607u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934615u);
ST(u32,4,(4294967248u+r5),r3,4934622u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934625u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934633u,4934628u);r4=p;pc=t;goto out;}
L4b4be9:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),19u,4934636u);
r2=LD(u32,4,(0u+r7),4934640u);
r2=LD(u32,4,(64u+r2),4934642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934645u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934649u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934654u,4934652u);r4=p;pc=t;goto out;}
L4b4bfe:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934661u,4934656u);r4=p;pc=t;goto out;}
L4b4c05:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539680u),r0,4934664u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934674u,4934669u);r4=p;pc=t;goto out;}
L4b4c12:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934674u);
{u32 x=LD(u32,4,(4294967252u+r5),4934677u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4c27;
L4b4c1b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934686u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934692u,4934687u);r4=p;pc=t;goto out;}
L4b4c24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4c27:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4934695u);r4=p;}
{u32 x=8081364u,p=r4-4;ST(u32,4,p,x,4934697u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934705u);
ST(u32,4,(4294967248u+r5),r3,4934712u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934715u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934723u,4934718u);r4=p;pc=t;goto out;}
L4b4c43:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),20u,4934726u);
r2=LD(u32,4,(0u+r7),4934730u);
r2=LD(u32,4,(64u+r2),4934732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934735u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934739u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934744u,4934742u);r4=p;pc=t;goto out;}
L4b4c58:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934751u,4934746u);r4=p;pc=t;goto out;}
L4b4c5f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538956u),r0,4934754u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934764u,4934759u);r4=p;pc=t;goto out;}
L4b4c6c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934764u);
{u32 x=LD(u32,4,(4294967252u+r5),4934767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4c81;
L4b4c75:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934782u,4934777u);r4=p;pc=t;goto out;}
L4b4c7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4c81:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4934785u);r4=p;}
{u32 x=8081392u,p=r4-4;ST(u32,4,p,x,4934787u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4934795u);
ST(u32,4,(4294967248u+r5),r3,4934802u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4934805u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934813u,4934808u);r4=p;pc=t;goto out;}
L4b4c9d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),21u,4934816u);
r2=LD(u32,4,(0u+r7),4934820u);
r2=LD(u32,4,(64u+r2),4934822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934825u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934829u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934834u,4934832u);r4=p;pc=t;goto out;}
L4b4cb2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934841u,4934836u);r4=p;pc=t;goto out;}
L4b4cb9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540492u),r0,4934844u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934854u,4934849u);r4=p;pc=t;goto out;}
L4b4cc6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4934854u);
{u32 x=LD(u32,4,(4294967252u+r5),4934857u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4cdb;
L4b4ccf:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4934863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934872u,4934867u);r4=p;pc=t;goto out;}
L4b4cd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4cdb:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4934875u);r4=p;}
{u32 x=8081424u,p=r4-4;ST(u32,4,p,x,4934877u);r4=p;}
r1=(4294967200u+r5);
ST(u32,4,(4294967224u+r5),15u,4934885u);
ST(u32,4,(4294967220u+r5),r3,4934892u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),4934895u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4934903u,4934898u);r4=p;pc=t;goto out;}
L4b4cf7:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),22u,4934906u);
r2=LD(u32,4,(0u+r7),4934910u);
r2=LD(u32,4,(64u+r2),4934912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934915u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934919u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4934924u,4934922u);r4=p;pc=t;goto out;}
L4b4d0c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4934931u,4934926u);r4=p;pc=t;goto out;}
L4b4d13:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(8539516u),r0,4934934u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4934944u,4934939u);r4=p;pc=t;goto out;}
L4b4d20:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4934944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4d32;
L4b4d26:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4934950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4934959u,4934954u);r4=p;pc=t;goto out;}
L4b4d2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4d32:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4934964u);
ST(u32,4,(0u+X->fs),r1,4934967u);
{u32 x=LD(u32,4,r4,4934974u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4934975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4934976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4934977u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4934980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4934981u);r4+=4;goto out;}
L4b4d46:steps+=2;
r0=4934988u;
{pc=LD(u32,4,r4,4934987u);r4+=4;goto out;}
L4b4d4c:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4934990u);
ST(u32,4,(0u+X->fs),r1,4934993u);
{u32 x=LD(u32,4,r4,4935000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4935001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4935002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935003u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4935006u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4935007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b4d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935008u:goto L4b4d60;
case 4935093u:goto L4b4db5;
case 4935114u:goto L4b4dca;
case 4935121u:goto L4b4dd1;
case 4935134u:goto L4b4dde;
case 4935143u:goto L4b4de7;
case 4935152u:goto L4b4df0;
case 4935155u:goto L4b4df3;
case 4935183u:goto L4b4e0f;
case 4935204u:goto L4b4e24;
case 4935211u:goto L4b4e2b;
case 4935224u:goto L4b4e38;
case 4935233u:goto L4b4e41;
case 4935242u:goto L4b4e4a;
case 4935245u:goto L4b4e4d;
case 4935273u:goto L4b4e69;
case 4935294u:goto L4b4e7e;
case 4935301u:goto L4b4e85;
case 4935314u:goto L4b4e92;
case 4935323u:goto L4b4e9b;
case 4935332u:goto L4b4ea4;
case 4935335u:goto L4b4ea7;
case 4935363u:goto L4b4ec3;
case 4935384u:goto L4b4ed8;
case 4935391u:goto L4b4edf;
case 4935404u:goto L4b4eec;
case 4935410u:goto L4b4ef2;
case 4935419u:goto L4b4efb;
case 4935422u:goto L4b4efe;
case 4935442u:goto L4b4f12;
case 4935448u:goto L4b4f18;
default:goto out_flags;}
L4b4d60:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935008u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4935011u);r4=p;}
{u32 x=7806432u,p=r4-4;ST(u32,4,p,x,4935013u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4935018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935024u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935030u);r4=p;}
r0=LD(u32,4,(8474856u),4935031u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935038u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4935042u);
ST(u32,4,(4294967280u+r5),r4,4935048u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4935055u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4935058u);r4=p;}
{u32 x=8081460u,p=r4-4;ST(u32,4,p,x,4935060u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(8546543u),1u,4935068u);
ST(u32,4,(4294967252u+r5),15u,4935075u);
ST(u32,4,(4294967248u+r5),r3,4935082u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935085u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935093u,4935088u);r4=p;pc=t;goto out;}
L4b4db5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4935093u);
r0=LD(u32,4,(0u+r7),4935097u);
r0=LD(u32,4,(64u+r0),4935099u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935105u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935109u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4935114u,4935112u);r4=p;pc=t;goto out;}
L4b4dca:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935121u,4935116u);r4=p;pc=t;goto out;}
L4b4dd1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538964u),r0,4935124u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935134u,4935129u);r4=p;pc=t;goto out;}
L4b4dde:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935134u);
{u32 x=LD(u32,4,(4294967252u+r5),4935137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4df3;
L4b4de7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4935143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935146u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935152u,4935147u);r4=p;pc=t;goto out;}
L4b4df0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4df3:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4935155u);r4=p;}
{u32 x=8081488u,p=r4-4;ST(u32,4,p,x,4935157u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935165u);
ST(u32,4,(4294967248u+r5),r3,4935172u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935175u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935183u,4935178u);r4=p;pc=t;goto out;}
L4b4e0f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4935186u);
r2=LD(u32,4,(0u+r7),4935190u);
r2=LD(u32,4,(64u+r2),4935192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935195u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935199u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935204u,4935202u);r4=p;pc=t;goto out;}
L4b4e24:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935211u,4935206u);r4=p;pc=t;goto out;}
L4b4e2b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540100u),r0,4935214u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935224u,4935219u);r4=p;pc=t;goto out;}
L4b4e38:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935224u);
{u32 x=LD(u32,4,(4294967252u+r5),4935227u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4e4d;
L4b4e41:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4935233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935242u,4935237u);r4=p;pc=t;goto out;}
L4b4e4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4e4d:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4935245u);r4=p;}
{u32 x=8081512u,p=r4-4;ST(u32,4,p,x,4935247u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935255u);
ST(u32,4,(4294967248u+r5),r3,4935262u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935265u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935273u,4935268u);r4=p;pc=t;goto out;}
L4b4e69:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4935276u);
r2=LD(u32,4,(0u+r7),4935280u);
r2=LD(u32,4,(64u+r2),4935282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935285u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935289u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935294u,4935292u);r4=p;pc=t;goto out;}
L4b4e7e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935301u,4935296u);r4=p;pc=t;goto out;}
L4b4e85:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540112u),r0,4935304u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935314u,4935309u);r4=p;pc=t;goto out;}
L4b4e92:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935314u);
{u32 x=LD(u32,4,(4294967252u+r5),4935317u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4ea7;
L4b4e9b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4935323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935332u,4935327u);r4=p;pc=t;goto out;}
L4b4ea4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4ea7:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4935335u);r4=p;}
{u32 x=8081536u,p=r4-4;ST(u32,4,p,x,4935337u);r4=p;}
r1=(4294967200u+r5);
ST(u32,4,(4294967224u+r5),15u,4935345u);
ST(u32,4,(4294967220u+r5),r3,4935352u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),4935355u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935363u,4935358u);r4=p;pc=t;goto out;}
L4b4ec3:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),4u,4935366u);
r2=LD(u32,4,(0u+r7),4935370u);
r2=LD(u32,4,(64u+r2),4935372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935375u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935379u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935384u,4935382u);r4=p;pc=t;goto out;}
L4b4ed8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935391u,4935386u);r4=p;pc=t;goto out;}
L4b4edf:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(8539104u),r0,4935394u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935404u,4935399u);r4=p;pc=t;goto out;}
L4b4eec:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4935404u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4efe;
L4b4ef2:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4935410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935419u,4935414u);r4=p;pc=t;goto out;}
L4b4efb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4efe:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4935424u);
ST(u32,4,(0u+X->fs),r1,4935427u);
{u32 x=LD(u32,4,r4,4935434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4935435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4935436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935437u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4935440u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4935441u);r4+=4;goto out;}
L4b4f12:steps+=2;
r0=4935448u;
{pc=LD(u32,4,r4,4935447u);r4+=4;goto out;}
L4b4f18:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4935450u);
ST(u32,4,(0u+X->fs),r1,4935453u);
{u32 x=LD(u32,4,r4,4935460u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4935461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4935462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935463u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4935466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4935467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b4f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935472u:goto L4b4f30;
case 4935557u:goto L4b4f85;
case 4935578u:goto L4b4f9a;
case 4935585u:goto L4b4fa1;
case 4935598u:goto L4b4fae;
case 4935607u:goto L4b4fb7;
case 4935616u:goto L4b4fc0;
case 4935619u:goto L4b4fc3;
case 4935647u:goto L4b4fdf;
case 4935668u:goto L4b4ff4;
case 4935675u:goto L4b4ffb;
case 4935688u:goto L4b5008;
case 4935697u:goto L4b5011;
case 4935706u:goto L4b501a;
case 4935709u:goto L4b501d;
case 4935737u:goto L4b5039;
case 4935758u:goto L4b504e;
case 4935765u:goto L4b5055;
case 4935778u:goto L4b5062;
case 4935787u:goto L4b506b;
case 4935796u:goto L4b5074;
case 4935799u:goto L4b5077;
case 4935827u:goto L4b5093;
case 4935848u:goto L4b50a8;
case 4935855u:goto L4b50af;
case 4935868u:goto L4b50bc;
case 4935877u:goto L4b50c5;
case 4935886u:goto L4b50ce;
case 4935889u:goto L4b50d1;
case 4935917u:goto L4b50ed;
case 4935938u:goto L4b5102;
case 4935945u:goto L4b5109;
case 4935958u:goto L4b5116;
case 4935967u:goto L4b511f;
case 4935976u:goto L4b5128;
case 4935979u:goto L4b512b;
case 4936007u:goto L4b5147;
case 4936028u:goto L4b515c;
case 4936035u:goto L4b5163;
case 4936048u:goto L4b5170;
case 4936057u:goto L4b5179;
case 4936066u:goto L4b5182;
case 4936069u:goto L4b5185;
case 4936097u:goto L4b51a1;
case 4936118u:goto L4b51b6;
case 4936125u:goto L4b51bd;
case 4936138u:goto L4b51ca;
case 4936147u:goto L4b51d3;
case 4936156u:goto L4b51dc;
case 4936159u:goto L4b51df;
case 4936187u:goto L4b51fb;
case 4936208u:goto L4b5210;
case 4936215u:goto L4b5217;
case 4936228u:goto L4b5224;
case 4936237u:goto L4b522d;
case 4936246u:goto L4b5236;
case 4936249u:goto L4b5239;
case 4936257u:goto L4b5241;
case 4936275u:goto L4b5253;
case 4936277u:goto L4b5255;
case 4936298u:goto L4b526a;
case 4936305u:goto L4b5271;
case 4936318u:goto L4b527e;
case 4936327u:goto L4b5287;
case 4936336u:goto L4b5290;
case 4936339u:goto L4b5293;
case 4936367u:goto L4b52af;
case 4936388u:goto L4b52c4;
case 4936395u:goto L4b52cb;
case 4936408u:goto L4b52d8;
case 4936417u:goto L4b52e1;
case 4936426u:goto L4b52ea;
case 4936429u:goto L4b52ed;
case 4936457u:goto L4b5309;
case 4936478u:goto L4b531e;
case 4936485u:goto L4b5325;
case 4936498u:goto L4b5332;
case 4936507u:goto L4b533b;
case 4936516u:goto L4b5344;
case 4936519u:goto L4b5347;
case 4936547u:goto L4b5363;
case 4936568u:goto L4b5378;
case 4936575u:goto L4b537f;
case 4936588u:goto L4b538c;
case 4936597u:goto L4b5395;
case 4936606u:goto L4b539e;
case 4936609u:goto L4b53a1;
case 4936637u:goto L4b53bd;
case 4936658u:goto L4b53d2;
case 4936665u:goto L4b53d9;
case 4936678u:goto L4b53e6;
case 4936687u:goto L4b53ef;
case 4936696u:goto L4b53f8;
case 4936699u:goto L4b53fb;
case 4936727u:goto L4b5417;
case 4936748u:goto L4b542c;
case 4936755u:goto L4b5433;
case 4936768u:goto L4b5440;
case 4936777u:goto L4b5449;
case 4936786u:goto L4b5452;
case 4936789u:goto L4b5455;
case 4936817u:goto L4b5471;
case 4936838u:goto L4b5486;
case 4936845u:goto L4b548d;
case 4936858u:goto L4b549a;
case 4936867u:goto L4b54a3;
case 4936876u:goto L4b54ac;
case 4936879u:goto L4b54af;
case 4936907u:goto L4b54cb;
case 4936928u:goto L4b54e0;
case 4936935u:goto L4b54e7;
case 4936948u:goto L4b54f4;
case 4936957u:goto L4b54fd;
case 4936966u:goto L4b5506;
case 4936969u:goto L4b5509;
case 4936997u:goto L4b5525;
case 4937018u:goto L4b553a;
case 4937025u:goto L4b5541;
case 4937038u:goto L4b554e;
case 4937047u:goto L4b5557;
case 4937056u:goto L4b5560;
case 4937059u:goto L4b5563;
case 4937087u:goto L4b557f;
case 4937108u:goto L4b5594;
case 4937115u:goto L4b559b;
case 4937128u:goto L4b55a8;
case 4937137u:goto L4b55b1;
case 4937146u:goto L4b55ba;
case 4937149u:goto L4b55bd;
case 4937177u:goto L4b55d9;
case 4937198u:goto L4b55ee;
case 4937205u:goto L4b55f5;
case 4937218u:goto L4b5602;
case 4937227u:goto L4b560b;
case 4937236u:goto L4b5614;
case 4937239u:goto L4b5617;
case 4937267u:goto L4b5633;
case 4937288u:goto L4b5648;
case 4937295u:goto L4b564f;
case 4937299u:goto L4b5653;
case 4937308u:goto L4b565c;
case 4937317u:goto L4b5665;
case 4937326u:goto L4b566e;
case 4937329u:goto L4b5671;
case 4937357u:goto L4b568d;
case 4937378u:goto L4b56a2;
case 4937385u:goto L4b56a9;
case 4937398u:goto L4b56b6;
case 4937407u:goto L4b56bf;
case 4937416u:goto L4b56c8;
case 4937419u:goto L4b56cb;
case 4937447u:goto L4b56e7;
case 4937468u:goto L4b56fc;
case 4937475u:goto L4b5703;
case 4937488u:goto L4b5710;
case 4937497u:goto L4b5719;
case 4937506u:goto L4b5722;
case 4937509u:goto L4b5725;
case 4937537u:goto L4b5741;
case 4937558u:goto L4b5756;
case 4937565u:goto L4b575d;
case 4937578u:goto L4b576a;
case 4937587u:goto L4b5773;
case 4937596u:goto L4b577c;
case 4937599u:goto L4b577f;
case 4937627u:goto L4b579b;
case 4937648u:goto L4b57b0;
case 4937655u:goto L4b57b7;
case 4937668u:goto L4b57c4;
case 4937677u:goto L4b57cd;
case 4937686u:goto L4b57d6;
case 4937689u:goto L4b57d9;
case 4937702u:goto L4b57e6;
case 4937723u:goto L4b57fb;
case 4937730u:goto L4b5802;
case 4937743u:goto L4b580f;
case 4937749u:goto L4b5815;
case 4937758u:goto L4b581e;
case 4937761u:goto L4b5821;
case 4937781u:goto L4b5835;
case 4937787u:goto L4b583b;
default:goto out_flags;}
L4b4f30:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935472u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4935475u);r4=p;}
{u32 x=7806360u,p=r4-4;ST(u32,4,p,x,4935477u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4935482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935488u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935494u);r4=p;}
r0=LD(u32,4,(8474856u),4935495u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935502u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4935506u);
ST(u32,4,(4294967280u+r5),r4,4935512u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4935519u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4935522u);r4=p;}
{u32 x=8081560u,p=r4-4;ST(u32,4,p,x,4935524u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(8546543u),1u,4935532u);
ST(u32,4,(4294967252u+r5),15u,4935539u);
ST(u32,4,(4294967248u+r5),r3,4935546u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935549u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935557u,4935552u);r4=p;pc=t;goto out;}
L4b4f85:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4935557u);
r0=LD(u32,4,(0u+r7),4935561u);
r0=LD(u32,4,(64u+r0),4935563u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935569u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935573u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4935578u,4935576u);r4=p;pc=t;goto out;}
L4b4f9a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935585u,4935580u);r4=p;pc=t;goto out;}
L4b4fa1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540292u),r0,4935588u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935598u,4935593u);r4=p;pc=t;goto out;}
L4b4fae:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935598u);
{u32 x=LD(u32,4,(4294967252u+r5),4935601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4fc3;
L4b4fb7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4935607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935616u,4935611u);r4=p;pc=t;goto out;}
L4b4fc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4fc3:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4935619u);r4=p;}
{u32 x=8081576u,p=r4-4;ST(u32,4,p,x,4935621u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935629u);
ST(u32,4,(4294967248u+r5),r3,4935636u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935639u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935647u,4935642u);r4=p;pc=t;goto out;}
L4b4fdf:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4935650u);
r2=LD(u32,4,(0u+r7),4935654u);
r2=LD(u32,4,(64u+r2),4935656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935659u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935663u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935668u,4935666u);r4=p;pc=t;goto out;}
L4b4ff4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935675u,4935670u);r4=p;pc=t;goto out;}
L4b4ffb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539120u),r0,4935678u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935688u,4935683u);r4=p;pc=t;goto out;}
L4b5008:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935688u);
{u32 x=LD(u32,4,(4294967252u+r5),4935691u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b501d;
L4b5011:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4935697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935706u,4935701u);r4=p;pc=t;goto out;}
L4b501a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b501d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4935709u);r4=p;}
{u32 x=8081592u,p=r4-4;ST(u32,4,p,x,4935711u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935719u);
ST(u32,4,(4294967248u+r5),r3,4935726u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935729u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935737u,4935732u);r4=p;pc=t;goto out;}
L4b5039:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4935740u);
r2=LD(u32,4,(0u+r7),4935744u);
r2=LD(u32,4,(64u+r2),4935746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935749u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935753u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935758u,4935756u);r4=p;pc=t;goto out;}
L4b504e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935765u,4935760u);r4=p;pc=t;goto out;}
L4b5055:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539444u),r0,4935768u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935778u,4935773u);r4=p;pc=t;goto out;}
L4b5062:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935778u);
{u32 x=LD(u32,4,(4294967252u+r5),4935781u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5077;
L4b506b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4935787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935796u,4935791u);r4=p;pc=t;goto out;}
L4b5074:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5077:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4935799u);r4=p;}
{u32 x=8081608u,p=r4-4;ST(u32,4,p,x,4935801u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935809u);
ST(u32,4,(4294967248u+r5),r3,4935816u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935819u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935827u,4935822u);r4=p;pc=t;goto out;}
L4b5093:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4935830u);
r2=LD(u32,4,(0u+r7),4935834u);
r2=LD(u32,4,(64u+r2),4935836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935839u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935843u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935848u,4935846u);r4=p;pc=t;goto out;}
L4b50a8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935855u,4935850u);r4=p;pc=t;goto out;}
L4b50af:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539176u),r0,4935858u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935868u,4935863u);r4=p;pc=t;goto out;}
L4b50bc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935868u);
{u32 x=LD(u32,4,(4294967252u+r5),4935871u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b50d1;
L4b50c5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4935877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935886u,4935881u);r4=p;pc=t;goto out;}
L4b50ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b50d1:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4935889u);r4=p;}
{u32 x=8081624u,p=r4-4;ST(u32,4,p,x,4935891u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935899u);
ST(u32,4,(4294967248u+r5),r3,4935906u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935909u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4935917u,4935912u);r4=p;pc=t;goto out;}
L4b50ed:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4935920u);
r2=LD(u32,4,(0u+r7),4935924u);
r2=LD(u32,4,(64u+r2),4935926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935929u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935933u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4935938u,4935936u);r4=p;pc=t;goto out;}
L4b5102:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4935945u,4935940u);r4=p;pc=t;goto out;}
L4b5109:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539668u),r0,4935948u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4935958u,4935953u);r4=p;pc=t;goto out;}
L4b5116:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4935958u);
{u32 x=LD(u32,4,(4294967252u+r5),4935961u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b512b;
L4b511f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4935967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935970u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4935976u,4935971u);r4=p;pc=t;goto out;}
L4b5128:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b512b:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4935979u);r4=p;}
{u32 x=8081640u,p=r4-4;ST(u32,4,p,x,4935981u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4935989u);
ST(u32,4,(4294967248u+r5),r3,4935996u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4935999u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936007u,4936002u);r4=p;pc=t;goto out;}
L4b5147:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4936010u);
r2=LD(u32,4,(0u+r7),4936014u);
r2=LD(u32,4,(64u+r2),4936016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936019u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936023u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936028u,4936026u);r4=p;pc=t;goto out;}
L4b515c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936035u,4936030u);r4=p;pc=t;goto out;}
L4b5163:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538992u),r0,4936038u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936048u,4936043u);r4=p;pc=t;goto out;}
L4b5170:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936048u);
{u32 x=LD(u32,4,(4294967252u+r5),4936051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5185;
L4b5179:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936060u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936066u,4936061u);r4=p;pc=t;goto out;}
L4b5182:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5185:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4936069u);r4=p;}
{u32 x=8081660u,p=r4-4;ST(u32,4,p,x,4936071u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936079u);
ST(u32,4,(4294967248u+r5),r3,4936086u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936089u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936097u,4936092u);r4=p;pc=t;goto out;}
L4b51a1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4936100u);
r2=LD(u32,4,(0u+r7),4936104u);
r2=LD(u32,4,(64u+r2),4936106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936109u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936113u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936118u,4936116u);r4=p;pc=t;goto out;}
L4b51b6:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936125u,4936120u);r4=p;pc=t;goto out;}
L4b51bd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540472u),r0,4936128u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936138u,4936133u);r4=p;pc=t;goto out;}
L4b51ca:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936138u);
{u32 x=LD(u32,4,(4294967252u+r5),4936141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b51df;
L4b51d3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936150u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936156u,4936151u);r4=p;pc=t;goto out;}
L4b51dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b51df:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4936159u);r4=p;}
{u32 x=8081676u,p=r4-4;ST(u32,4,p,x,4936161u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936169u);
ST(u32,4,(4294967248u+r5),r3,4936176u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936179u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936187u,4936182u);r4=p;pc=t;goto out;}
L4b51fb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4936190u);
r2=LD(u32,4,(0u+r7),4936194u);
r2=LD(u32,4,(64u+r2),4936196u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936199u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936203u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936208u,4936206u);r4=p;pc=t;goto out;}
L4b5210:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936215u,4936210u);r4=p;pc=t;goto out;}
L4b5217:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540132u),r0,4936218u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936228u,4936223u);r4=p;pc=t;goto out;}
L4b5224:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936228u);
{u32 x=LD(u32,4,(4294967252u+r5),4936231u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5239;
L4b522d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936246u,4936241u);r4=p;pc=t;goto out;}
L4b5236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5239:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4936249u);r4=p;}
{u32 x=8081700u,p=r4-4;ST(u32,4,p,x,4936251u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936259u);
ST(u32,4,(4294967248u+r5),r3,4936266u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936269u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936277u,4936272u);r4=p;pc=t;goto out;}
L4b5241:steps+=6;
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=265569735u;
{u32 x=LD(u8,1,(0u+r0),4936263u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4936263u);}
{u32 x=LD(u8,1,(1569247325u+r1),4936265u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1569247325u+r1),z,4936265u);}
{u32 k=(171u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
X->fpc=4936274u;X->fault=2;goto fault;
L4b5253:steps+=1;
X->fpc=4936275u;X->fault=2;goto fault;
L4b5255:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4936280u);
r2=LD(u32,4,(0u+r7),4936284u);
r2=LD(u32,4,(64u+r2),4936286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936289u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936293u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936298u,4936296u);r4=p;pc=t;goto out;}
L4b526a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936305u,4936300u);r4=p;pc=t;goto out;}
L4b5271:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540020u),r0,4936308u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936318u,4936313u);r4=p;pc=t;goto out;}
L4b527e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936318u);
{u32 x=LD(u32,4,(4294967252u+r5),4936321u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5293;
L4b5287:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936330u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936336u,4936331u);r4=p;pc=t;goto out;}
L4b5290:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5293:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4936339u);r4=p;}
{u32 x=8081720u,p=r4-4;ST(u32,4,p,x,4936341u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936349u);
ST(u32,4,(4294967248u+r5),r3,4936356u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936359u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936367u,4936362u);r4=p;pc=t;goto out;}
L4b52af:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4936370u);
r2=LD(u32,4,(0u+r7),4936374u);
r2=LD(u32,4,(64u+r2),4936376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936379u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936383u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936388u,4936386u);r4=p;pc=t;goto out;}
L4b52c4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936395u,4936390u);r4=p;pc=t;goto out;}
L4b52cb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540732u),r0,4936398u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936408u,4936403u);r4=p;pc=t;goto out;}
L4b52d8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936408u);
{u32 x=LD(u32,4,(4294967252u+r5),4936411u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b52ed;
L4b52e1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936420u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936426u,4936421u);r4=p;pc=t;goto out;}
L4b52ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b52ed:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4936429u);r4=p;}
{u32 x=8081740u,p=r4-4;ST(u32,4,p,x,4936431u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936439u);
ST(u32,4,(4294967248u+r5),r3,4936446u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936449u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936457u,4936452u);r4=p;pc=t;goto out;}
L4b5309:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4936460u);
r2=LD(u32,4,(0u+r7),4936464u);
r2=LD(u32,4,(64u+r2),4936466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936469u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936473u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936478u,4936476u);r4=p;pc=t;goto out;}
L4b531e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936485u,4936480u);r4=p;pc=t;goto out;}
L4b5325:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540120u),r0,4936488u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936498u,4936493u);r4=p;pc=t;goto out;}
L4b5332:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936498u);
{u32 x=LD(u32,4,(4294967252u+r5),4936501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5347;
L4b533b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936510u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936516u,4936511u);r4=p;pc=t;goto out;}
L4b5344:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5347:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4936519u);r4=p;}
{u32 x=8081756u,p=r4-4;ST(u32,4,p,x,4936521u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936529u);
ST(u32,4,(4294967248u+r5),r3,4936536u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936539u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936547u,4936542u);r4=p;pc=t;goto out;}
L4b5363:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4936550u);
r2=LD(u32,4,(0u+r7),4936554u);
r2=LD(u32,4,(64u+r2),4936556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936559u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936563u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936568u,4936566u);r4=p;pc=t;goto out;}
L4b5378:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936575u,4936570u);r4=p;pc=t;goto out;}
L4b537f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540552u),r0,4936578u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936588u,4936583u);r4=p;pc=t;goto out;}
L4b538c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936588u);
{u32 x=LD(u32,4,(4294967252u+r5),4936591u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b53a1;
L4b5395:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936606u,4936601u);r4=p;pc=t;goto out;}
L4b539e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b53a1:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4936609u);r4=p;}
{u32 x=8081772u,p=r4-4;ST(u32,4,p,x,4936611u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936619u);
ST(u32,4,(4294967248u+r5),r3,4936626u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936629u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936637u,4936632u);r4=p;pc=t;goto out;}
L4b53bd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4936640u);
r2=LD(u32,4,(0u+r7),4936644u);
r2=LD(u32,4,(64u+r2),4936646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936649u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936653u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936658u,4936656u);r4=p;pc=t;goto out;}
L4b53d2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936665u,4936660u);r4=p;pc=t;goto out;}
L4b53d9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540320u),r0,4936668u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936678u,4936673u);r4=p;pc=t;goto out;}
L4b53e6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936678u);
{u32 x=LD(u32,4,(4294967252u+r5),4936681u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b53fb;
L4b53ef:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936690u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936696u,4936691u);r4=p;pc=t;goto out;}
L4b53f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b53fb:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4936699u);r4=p;}
{u32 x=8081792u,p=r4-4;ST(u32,4,p,x,4936701u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936709u);
ST(u32,4,(4294967248u+r5),r3,4936716u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936719u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936727u,4936722u);r4=p;pc=t;goto out;}
L4b5417:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4936730u);
r2=LD(u32,4,(0u+r7),4936734u);
r2=LD(u32,4,(64u+r2),4936736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936739u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936743u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936748u,4936746u);r4=p;pc=t;goto out;}
L4b542c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936755u,4936750u);r4=p;pc=t;goto out;}
L4b5433:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540316u),r0,4936758u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936768u,4936763u);r4=p;pc=t;goto out;}
L4b5440:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936768u);
{u32 x=LD(u32,4,(4294967252u+r5),4936771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5455;
L4b5449:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936786u,4936781u);r4=p;pc=t;goto out;}
L4b5452:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5455:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4936789u);r4=p;}
{u32 x=8081808u,p=r4-4;ST(u32,4,p,x,4936791u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936799u);
ST(u32,4,(4294967248u+r5),r3,4936806u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936809u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936817u,4936812u);r4=p;pc=t;goto out;}
L4b5471:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4936820u);
r2=LD(u32,4,(0u+r7),4936824u);
r2=LD(u32,4,(64u+r2),4936826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936829u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936833u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936838u,4936836u);r4=p;pc=t;goto out;}
L4b5486:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936845u,4936840u);r4=p;pc=t;goto out;}
L4b548d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540548u),r0,4936848u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936858u,4936853u);r4=p;pc=t;goto out;}
L4b549a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936858u);
{u32 x=LD(u32,4,(4294967252u+r5),4936861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b54af;
L4b54a3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936870u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936876u,4936871u);r4=p;pc=t;goto out;}
L4b54ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b54af:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4936879u);r4=p;}
{u32 x=8081832u,p=r4-4;ST(u32,4,p,x,4936881u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936889u);
ST(u32,4,(4294967248u+r5),r3,4936896u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936899u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936907u,4936902u);r4=p;pc=t;goto out;}
L4b54cb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4936910u);
r2=LD(u32,4,(0u+r7),4936914u);
r2=LD(u32,4,(64u+r2),4936916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936919u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936923u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4936928u,4936926u);r4=p;pc=t;goto out;}
L4b54e0:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4936935u,4936930u);r4=p;pc=t;goto out;}
L4b54e7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540764u),r0,4936938u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4936948u,4936943u);r4=p;pc=t;goto out;}
L4b54f4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4936948u);
{u32 x=LD(u32,4,(4294967252u+r5),4936951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5509;
L4b54fd:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4936957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4936966u,4936961u);r4=p;pc=t;goto out;}
L4b5506:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5509:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4936969u);r4=p;}
{u32 x=8081856u,p=r4-4;ST(u32,4,p,x,4936971u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4936979u);
ST(u32,4,(4294967248u+r5),r3,4936986u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4936989u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4936997u,4936992u);r4=p;pc=t;goto out;}
L4b5525:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4937000u);
r2=LD(u32,4,(0u+r7),4937004u);
r2=LD(u32,4,(64u+r2),4937006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937009u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937013u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937018u,4937016u);r4=p;pc=t;goto out;}
L4b553a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937025u,4937020u);r4=p;pc=t;goto out;}
L4b5541:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539500u),r0,4937028u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937038u,4937033u);r4=p;pc=t;goto out;}
L4b554e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937038u);
{u32 x=LD(u32,4,(4294967252u+r5),4937041u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5563;
L4b5557:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937050u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937056u,4937051u);r4=p;pc=t;goto out;}
L4b5560:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5563:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4937059u);r4=p;}
{u32 x=8081880u,p=r4-4;ST(u32,4,p,x,4937061u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937069u);
ST(u32,4,(4294967248u+r5),r3,4937076u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937079u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937087u,4937082u);r4=p;pc=t;goto out;}
L4b557f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),18u,4937090u);
r2=LD(u32,4,(0u+r7),4937094u);
r2=LD(u32,4,(64u+r2),4937096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937099u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937103u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937108u,4937106u);r4=p;pc=t;goto out;}
L4b5594:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937115u,4937110u);r4=p;pc=t;goto out;}
L4b559b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540428u),r0,4937118u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937128u,4937123u);r4=p;pc=t;goto out;}
L4b55a8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937128u);
{u32 x=LD(u32,4,(4294967252u+r5),4937131u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b55bd;
L4b55b1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937140u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937146u,4937141u);r4=p;pc=t;goto out;}
L4b55ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b55bd:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4937149u);r4=p;}
{u32 x=8081900u,p=r4-4;ST(u32,4,p,x,4937151u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937159u);
ST(u32,4,(4294967248u+r5),r3,4937166u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937169u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937177u,4937172u);r4=p;pc=t;goto out;}
L4b55d9:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),19u,4937180u);
r2=LD(u32,4,(0u+r7),4937184u);
r2=LD(u32,4,(64u+r2),4937186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937189u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937193u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937198u,4937196u);r4=p;pc=t;goto out;}
L4b55ee:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937205u,4937200u);r4=p;pc=t;goto out;}
L4b55f5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538916u),r0,4937208u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937218u,4937213u);r4=p;pc=t;goto out;}
L4b5602:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937218u);
{u32 x=LD(u32,4,(4294967252u+r5),4937221u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5617;
L4b560b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937236u,4937231u);r4=p;pc=t;goto out;}
L4b5614:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5617:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4937239u);r4=p;}
{u32 x=8081920u,p=r4-4;ST(u32,4,p,x,4937241u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937249u);
ST(u32,4,(4294967248u+r5),r3,4937256u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937259u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937267u,4937262u);r4=p;pc=t;goto out;}
L4b5633:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),20u,4937270u);
r2=LD(u32,4,(0u+r7),4937274u);
r2=LD(u32,4,(64u+r2),4937276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937279u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937283u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937288u,4937286u);r4=p;pc=t;goto out;}
L4b5648:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937295u,4937290u);r4=p;pc=t;goto out;}
L4b564f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540580u),r0,4937298u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937308u,4937303u);r4=p;pc=t;goto out;}
L4b5653:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937299u;if(X->exec(X->cpu,60,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 4937299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937300u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),4937301u),y=(232u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4937301u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4233988096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967252u+r5),4937311u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5671;
goto L4b5665;
L4b565c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937308u);
{u32 x=LD(u32,4,(4294967252u+r5),4937311u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5671;
L4b5665:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937326u,4937321u);r4=p;pc=t;goto out;}
L4b566e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5671:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4937329u);r4=p;}
{u32 x=8081936u,p=r4-4;ST(u32,4,p,x,4937331u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937339u);
ST(u32,4,(4294967248u+r5),r3,4937346u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937349u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937357u,4937352u);r4=p;pc=t;goto out;}
L4b568d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),21u,4937360u);
r2=LD(u32,4,(0u+r7),4937364u);
r2=LD(u32,4,(64u+r2),4937366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937369u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937373u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937378u,4937376u);r4=p;pc=t;goto out;}
L4b56a2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937385u,4937380u);r4=p;pc=t;goto out;}
L4b56a9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539096u),r0,4937388u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937398u,4937393u);r4=p;pc=t;goto out;}
L4b56b6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937398u);
{u32 x=LD(u32,4,(4294967252u+r5),4937401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b56cb;
L4b56bf:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937416u,4937411u);r4=p;pc=t;goto out;}
L4b56c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b56cb:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4937419u);r4=p;}
{u32 x=8081956u,p=r4-4;ST(u32,4,p,x,4937421u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937429u);
ST(u32,4,(4294967248u+r5),r3,4937436u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937439u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937447u,4937442u);r4=p;pc=t;goto out;}
L4b56e7:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),22u,4937450u);
r2=LD(u32,4,(0u+r7),4937454u);
r2=LD(u32,4,(64u+r2),4937456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937459u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937463u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937468u,4937466u);r4=p;pc=t;goto out;}
L4b56fc:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937475u,4937470u);r4=p;pc=t;goto out;}
L4b5703:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539320u),r0,4937478u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937488u,4937483u);r4=p;pc=t;goto out;}
L4b5710:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937488u);
{u32 x=LD(u32,4,(4294967252u+r5),4937491u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5725;
L4b5719:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937500u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937506u,4937501u);r4=p;pc=t;goto out;}
L4b5722:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5725:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4937509u);r4=p;}
{u32 x=8081972u,p=r4-4;ST(u32,4,p,x,4937511u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937519u);
ST(u32,4,(4294967248u+r5),r3,4937526u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937529u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937537u,4937532u);r4=p;pc=t;goto out;}
L4b5741:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),23u,4937540u);
r2=LD(u32,4,(0u+r7),4937544u);
r2=LD(u32,4,(64u+r2),4937546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937549u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937553u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937558u,4937556u);r4=p;pc=t;goto out;}
L4b5756:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937565u,4937560u);r4=p;pc=t;goto out;}
L4b575d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539208u),r0,4937568u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937578u,4937573u);r4=p;pc=t;goto out;}
L4b576a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937578u);
{u32 x=LD(u32,4,(4294967252u+r5),4937581u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b577f;
L4b5773:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937596u,4937591u);r4=p;pc=t;goto out;}
L4b577c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b577f:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4937599u);r4=p;}
{u32 x=8081992u,p=r4-4;ST(u32,4,p,x,4937601u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937609u);
ST(u32,4,(4294967248u+r5),r3,4937616u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937619u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937627u,4937622u);r4=p;pc=t;goto out;}
L4b579b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),24u,4937630u);
r2=LD(u32,4,(0u+r7),4937634u);
r2=LD(u32,4,(64u+r2),4937636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937639u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937643u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937648u,4937646u);r4=p;pc=t;goto out;}
L4b57b0:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937655u,4937650u);r4=p;pc=t;goto out;}
L4b57b7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538972u),r0,4937658u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937668u,4937663u);r4=p;pc=t;goto out;}
L4b57c4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937668u);
{u32 x=LD(u32,4,(4294967252u+r5),4937671u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b57d9;
L4b57cd:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4937677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937686u,4937681u);r4=p;pc=t;goto out;}
L4b57d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b57d9:steps+=3;
{u32 x=8082012u,p=r4-4;ST(u32,4,p,x,4937689u);r4=p;}
r1=(4294967200u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4937702u,4937697u);r4=p;pc=t;goto out;}
L4b57e6:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),25u,4937705u);
r2=LD(u32,4,(0u+r7),4937709u);
r2=LD(u32,4,(64u+r2),4937711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937714u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937718u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4937723u,4937721u);r4=p;pc=t;goto out;}
L4b57fb:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937730u,4937725u);r4=p;pc=t;goto out;}
L4b5802:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(8539348u),r0,4937733u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937743u,4937738u);r4=p;pc=t;goto out;}
L4b580f:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4937743u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5821;
L4b5815:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4937749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937752u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937758u,4937753u);r4=p;pc=t;goto out;}
L4b581e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5821:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4937763u);
ST(u32,4,(0u+X->fs),r1,4937766u);
{u32 x=LD(u32,4,r4,4937773u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4937774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4937775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4937776u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4937779u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4937780u);r4+=4;goto out;}
L4b5835:steps+=2;
r0=4937787u;
{pc=LD(u32,4,r4,4937786u);r4+=4;goto out;}
L4b583b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4937789u);
ST(u32,4,(0u+X->fs),r1,4937792u);
{u32 x=LD(u32,4,r4,4937799u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4937800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4937801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4937802u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4937805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4937806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b5850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4937808u:goto L4b5850;
case 4937893u:goto L4b58a5;
case 4937914u:goto L4b58ba;
case 4937921u:goto L4b58c1;
case 4937934u:goto L4b58ce;
case 4937943u:goto L4b58d7;
case 4937952u:goto L4b58e0;
case 4937955u:goto L4b58e3;
case 4937983u:goto L4b58ff;
case 4938004u:goto L4b5914;
case 4938011u:goto L4b591b;
case 4938024u:goto L4b5928;
case 4938033u:goto L4b5931;
case 4938042u:goto L4b593a;
case 4938045u:goto L4b593d;
case 4938073u:goto L4b5959;
case 4938094u:goto L4b596e;
case 4938101u:goto L4b5975;
case 4938114u:goto L4b5982;
case 4938123u:goto L4b598b;
case 4938132u:goto L4b5994;
case 4938135u:goto L4b5997;
case 4938163u:goto L4b59b3;
case 4938184u:goto L4b59c8;
case 4938191u:goto L4b59cf;
case 4938204u:goto L4b59dc;
case 4938213u:goto L4b59e5;
case 4938222u:goto L4b59ee;
case 4938225u:goto L4b59f1;
case 4938253u:goto L4b5a0d;
case 4938274u:goto L4b5a22;
case 4938281u:goto L4b5a29;
case 4938294u:goto L4b5a36;
case 4938303u:goto L4b5a3f;
case 4938312u:goto L4b5a48;
case 4938315u:goto L4b5a4b;
case 4938343u:goto L4b5a67;
case 4938364u:goto L4b5a7c;
case 4938371u:goto L4b5a83;
case 4938384u:goto L4b5a90;
case 4938393u:goto L4b5a99;
case 4938402u:goto L4b5aa2;
case 4938405u:goto L4b5aa5;
case 4938433u:goto L4b5ac1;
case 4938454u:goto L4b5ad6;
case 4938461u:goto L4b5add;
case 4938474u:goto L4b5aea;
case 4938483u:goto L4b5af3;
case 4938492u:goto L4b5afc;
case 4938495u:goto L4b5aff;
case 4938523u:goto L4b5b1b;
case 4938544u:goto L4b5b30;
case 4938551u:goto L4b5b37;
case 4938564u:goto L4b5b44;
case 4938573u:goto L4b5b4d;
case 4938582u:goto L4b5b56;
case 4938585u:goto L4b5b59;
case 4938613u:goto L4b5b75;
case 4938634u:goto L4b5b8a;
case 4938641u:goto L4b5b91;
case 4938654u:goto L4b5b9e;
case 4938663u:goto L4b5ba7;
case 4938672u:goto L4b5bb0;
case 4938675u:goto L4b5bb3;
case 4938703u:goto L4b5bcf;
case 4938724u:goto L4b5be4;
case 4938731u:goto L4b5beb;
case 4938744u:goto L4b5bf8;
case 4938753u:goto L4b5c01;
case 4938762u:goto L4b5c0a;
case 4938765u:goto L4b5c0d;
case 4938793u:goto L4b5c29;
case 4938814u:goto L4b5c3e;
case 4938821u:goto L4b5c45;
case 4938834u:goto L4b5c52;
case 4938843u:goto L4b5c5b;
case 4938852u:goto L4b5c64;
case 4938855u:goto L4b5c67;
case 4938883u:goto L4b5c83;
case 4938904u:goto L4b5c98;
case 4938911u:goto L4b5c9f;
case 4938924u:goto L4b5cac;
case 4938933u:goto L4b5cb5;
case 4938942u:goto L4b5cbe;
case 4938945u:goto L4b5cc1;
case 4938973u:goto L4b5cdd;
case 4938994u:goto L4b5cf2;
case 4939001u:goto L4b5cf9;
case 4939014u:goto L4b5d06;
case 4939023u:goto L4b5d0f;
case 4939032u:goto L4b5d18;
case 4939035u:goto L4b5d1b;
case 4939063u:goto L4b5d37;
case 4939084u:goto L4b5d4c;
case 4939091u:goto L4b5d53;
case 4939104u:goto L4b5d60;
case 4939113u:goto L4b5d69;
case 4939122u:goto L4b5d72;
case 4939125u:goto L4b5d75;
case 4939153u:goto L4b5d91;
case 4939174u:goto L4b5da6;
case 4939181u:goto L4b5dad;
case 4939194u:goto L4b5dba;
case 4939203u:goto L4b5dc3;
case 4939212u:goto L4b5dcc;
case 4939215u:goto L4b5dcf;
case 4939243u:goto L4b5deb;
case 4939264u:goto L4b5e00;
case 4939271u:goto L4b5e07;
case 4939284u:goto L4b5e14;
case 4939293u:goto L4b5e1d;
case 4939302u:goto L4b5e26;
case 4939305u:goto L4b5e29;
case 4939333u:goto L4b5e45;
case 4939354u:goto L4b5e5a;
case 4939361u:goto L4b5e61;
case 4939374u:goto L4b5e6e;
case 4939383u:goto L4b5e77;
case 4939392u:goto L4b5e80;
case 4939395u:goto L4b5e83;
case 4939423u:goto L4b5e9f;
case 4939444u:goto L4b5eb4;
case 4939451u:goto L4b5ebb;
case 4939464u:goto L4b5ec8;
case 4939473u:goto L4b5ed1;
case 4939482u:goto L4b5eda;
case 4939485u:goto L4b5edd;
case 4939513u:goto L4b5ef9;
case 4939534u:goto L4b5f0e;
case 4939541u:goto L4b5f15;
case 4939554u:goto L4b5f22;
case 4939563u:goto L4b5f2b;
case 4939572u:goto L4b5f34;
case 4939575u:goto L4b5f37;
case 4939603u:goto L4b5f53;
case 4939624u:goto L4b5f68;
case 4939631u:goto L4b5f6f;
case 4939644u:goto L4b5f7c;
case 4939653u:goto L4b5f85;
case 4939662u:goto L4b5f8e;
case 4939665u:goto L4b5f91;
case 4939693u:goto L4b5fad;
case 4939714u:goto L4b5fc2;
case 4939721u:goto L4b5fc9;
case 4939734u:goto L4b5fd6;
case 4939743u:goto L4b5fdf;
case 4939752u:goto L4b5fe8;
case 4939755u:goto L4b5feb;
case 4939783u:goto L4b6007;
case 4939804u:goto L4b601c;
case 4939811u:goto L4b6023;
case 4939824u:goto L4b6030;
case 4939833u:goto L4b6039;
case 4939842u:goto L4b6042;
case 4939845u:goto L4b6045;
case 4939873u:goto L4b6061;
case 4939894u:goto L4b6076;
case 4939901u:goto L4b607d;
case 4939914u:goto L4b608a;
case 4939923u:goto L4b6093;
case 4939932u:goto L4b609c;
case 4939935u:goto L4b609f;
case 4939963u:goto L4b60bb;
case 4939984u:goto L4b60d0;
case 4939991u:goto L4b60d7;
case 4940004u:goto L4b60e4;
case 4940013u:goto L4b60ed;
case 4940022u:goto L4b60f6;
case 4940025u:goto L4b60f9;
case 4940038u:goto L4b6106;
case 4940059u:goto L4b611b;
case 4940066u:goto L4b6122;
case 4940079u:goto L4b612f;
case 4940088u:goto L4b6138;
case 4940097u:goto L4b6141;
case 4940100u:goto L4b6144;
case 4940113u:goto L4b6151;
case 4940134u:goto L4b6166;
case 4940141u:goto L4b616d;
case 4940154u:goto L4b617a;
case 4940163u:goto L4b6183;
case 4940172u:goto L4b618c;
case 4940175u:goto L4b618f;
case 4940188u:goto L4b619c;
case 4940209u:goto L4b61b1;
case 4940216u:goto L4b61b8;
case 4940229u:goto L4b61c5;
case 4940238u:goto L4b61ce;
case 4940247u:goto L4b61d7;
case 4940250u:goto L4b61da;
case 4940263u:goto L4b61e7;
case 4940284u:goto L4b61fc;
case 4940291u:goto L4b6203;
case 4940304u:goto L4b6210;
case 4940313u:goto L4b6219;
case 4940322u:goto L4b6222;
case 4940325u:goto L4b6225;
case 4940338u:goto L4b6232;
case 4940359u:goto L4b6247;
case 4940366u:goto L4b624e;
case 4940379u:goto L4b625b;
case 4940388u:goto L4b6264;
case 4940397u:goto L4b626d;
case 4940400u:goto L4b6270;
case 4940413u:goto L4b627d;
case 4940434u:goto L4b6292;
case 4940441u:goto L4b6299;
case 4940454u:goto L4b62a6;
case 4940463u:goto L4b62af;
case 4940472u:goto L4b62b8;
case 4940475u:goto L4b62bb;
case 4940488u:goto L4b62c8;
case 4940509u:goto L4b62dd;
case 4940516u:goto L4b62e4;
case 4940529u:goto L4b62f1;
case 4940538u:goto L4b62fa;
case 4940547u:goto L4b6303;
case 4940550u:goto L4b6306;
case 4940563u:goto L4b6313;
case 4940584u:goto L4b6328;
case 4940591u:goto L4b632f;
case 4940604u:goto L4b633c;
case 4940610u:goto L4b6342;
case 4940619u:goto L4b634b;
case 4940622u:goto L4b634e;
case 4940642u:goto L4b6362;
case 4940648u:goto L4b6368;
default:goto out_flags;}
L4b5850:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4937808u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4937811u);r4=p;}
{u32 x=7806128u,p=r4-4;ST(u32,4,p,x,4937813u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4937818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937824u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4937828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4937829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4937830u);r4=p;}
r0=LD(u32,4,(8474856u),4937831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937838u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4937842u);
ST(u32,4,(4294967280u+r5),r4,4937848u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4937855u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4937858u);r4=p;}
{u32 x=8082028u,p=r4-4;ST(u32,4,p,x,4937860u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(8546543u),1u,4937868u);
ST(u32,4,(4294967252u+r5),15u,4937875u);
ST(u32,4,(4294967248u+r5),r3,4937882u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937885u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937893u,4937888u);r4=p;pc=t;goto out;}
L4b58a5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4937893u);
r0=LD(u32,4,(0u+r7),4937897u);
r0=LD(u32,4,(64u+r0),4937899u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937905u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4937909u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4937914u,4937912u);r4=p;pc=t;goto out;}
L4b58ba:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4937921u,4937916u);r4=p;pc=t;goto out;}
L4b58c1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539160u),r0,4937924u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4937934u,4937929u);r4=p;pc=t;goto out;}
L4b58ce:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4937934u);
{u32 x=LD(u32,4,(4294967252u+r5),4937937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b58e3;
L4b58d7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4937943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937946u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4937952u,4937947u);r4=p;pc=t;goto out;}
L4b58e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b58e3:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4937955u);r4=p;}
{u32 x=8082048u,p=r4-4;ST(u32,4,p,x,4937957u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4937965u);
ST(u32,4,(4294967248u+r5),r3,4937972u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4937975u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4937983u,4937978u);r4=p;pc=t;goto out;}
L4b58ff:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4937986u);
r2=LD(u32,4,(0u+r7),4937990u);
r2=LD(u32,4,(64u+r2),4937992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937995u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937999u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938004u,4938002u);r4=p;pc=t;goto out;}
L4b5914:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938011u,4938006u);r4=p;pc=t;goto out;}
L4b591b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539780u),r0,4938014u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938024u,4938019u);r4=p;pc=t;goto out;}
L4b5928:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938024u);
{u32 x=LD(u32,4,(4294967252u+r5),4938027u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b593d;
L4b5931:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938042u,4938037u);r4=p;pc=t;goto out;}
L4b593a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b593d:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4938045u);r4=p;}
{u32 x=8082072u,p=r4-4;ST(u32,4,p,x,4938047u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938055u);
ST(u32,4,(4294967248u+r5),r3,4938062u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938065u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938073u,4938068u);r4=p;pc=t;goto out;}
L4b5959:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4938076u);
r2=LD(u32,4,(0u+r7),4938080u);
r2=LD(u32,4,(64u+r2),4938082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938085u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938089u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938094u,4938092u);r4=p;pc=t;goto out;}
L4b596e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938101u,4938096u);r4=p;pc=t;goto out;}
L4b5975:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540740u),r0,4938104u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938114u,4938109u);r4=p;pc=t;goto out;}
L4b5982:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938114u);
{u32 x=LD(u32,4,(4294967252u+r5),4938117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5997;
L4b598b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938132u,4938127u);r4=p;pc=t;goto out;}
L4b5994:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5997:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4938135u);r4=p;}
{u32 x=8082096u,p=r4-4;ST(u32,4,p,x,4938137u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938145u);
ST(u32,4,(4294967248u+r5),r3,4938152u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938155u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938163u,4938158u);r4=p;pc=t;goto out;}
L4b59b3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4938166u);
r2=LD(u32,4,(0u+r7),4938170u);
r2=LD(u32,4,(64u+r2),4938172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938175u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938179u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938184u,4938182u);r4=p;pc=t;goto out;}
L4b59c8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938191u,4938186u);r4=p;pc=t;goto out;}
L4b59cf:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539776u),r0,4938194u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938204u,4938199u);r4=p;pc=t;goto out;}
L4b59dc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938204u);
{u32 x=LD(u32,4,(4294967252u+r5),4938207u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b59f1;
L4b59e5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938216u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938222u,4938217u);r4=p;pc=t;goto out;}
L4b59ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b59f1:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4938225u);r4=p;}
{u32 x=8082112u,p=r4-4;ST(u32,4,p,x,4938227u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938235u);
ST(u32,4,(4294967248u+r5),r3,4938242u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938245u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938253u,4938248u);r4=p;pc=t;goto out;}
L4b5a0d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4938256u);
r2=LD(u32,4,(0u+r7),4938260u);
r2=LD(u32,4,(64u+r2),4938262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938265u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938269u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938274u,4938272u);r4=p;pc=t;goto out;}
L4b5a22:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938281u,4938276u);r4=p;pc=t;goto out;}
L4b5a29:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539496u),r0,4938284u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938294u,4938289u);r4=p;pc=t;goto out;}
L4b5a36:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938294u);
{u32 x=LD(u32,4,(4294967252u+r5),4938297u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5a4b;
L4b5a3f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938312u,4938307u);r4=p;pc=t;goto out;}
L4b5a48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5a4b:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4938315u);r4=p;}
{u32 x=8082132u,p=r4-4;ST(u32,4,p,x,4938317u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938325u);
ST(u32,4,(4294967248u+r5),r3,4938332u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938335u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938343u,4938338u);r4=p;pc=t;goto out;}
L4b5a67:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4938346u);
r2=LD(u32,4,(0u+r7),4938350u);
r2=LD(u32,4,(64u+r2),4938352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938355u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938359u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938364u,4938362u);r4=p;pc=t;goto out;}
L4b5a7c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938371u,4938366u);r4=p;pc=t;goto out;}
L4b5a83:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539080u),r0,4938374u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938384u,4938379u);r4=p;pc=t;goto out;}
L4b5a90:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938384u);
{u32 x=LD(u32,4,(4294967252u+r5),4938387u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5aa5;
L4b5a99:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938396u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938402u,4938397u);r4=p;pc=t;goto out;}
L4b5aa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5aa5:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4938405u);r4=p;}
{u32 x=8082144u,p=r4-4;ST(u32,4,p,x,4938407u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938415u);
ST(u32,4,(4294967248u+r5),r3,4938422u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938425u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938433u,4938428u);r4=p;pc=t;goto out;}
L4b5ac1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4938436u);
r2=LD(u32,4,(0u+r7),4938440u);
r2=LD(u32,4,(64u+r2),4938442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938445u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938449u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938454u,4938452u);r4=p;pc=t;goto out;}
L4b5ad6:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938461u,4938456u);r4=p;pc=t;goto out;}
L4b5add:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539076u),r0,4938464u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938474u,4938469u);r4=p;pc=t;goto out;}
L4b5aea:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938474u);
{u32 x=LD(u32,4,(4294967252u+r5),4938477u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5aff;
L4b5af3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938486u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938492u,4938487u);r4=p;pc=t;goto out;}
L4b5afc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5aff:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4938495u);r4=p;}
{u32 x=8082164u,p=r4-4;ST(u32,4,p,x,4938497u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938505u);
ST(u32,4,(4294967248u+r5),r3,4938512u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938515u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938523u,4938518u);r4=p;pc=t;goto out;}
L4b5b1b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4938526u);
r2=LD(u32,4,(0u+r7),4938530u);
r2=LD(u32,4,(64u+r2),4938532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938535u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938539u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938544u,4938542u);r4=p;pc=t;goto out;}
L4b5b30:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938551u,4938546u);r4=p;pc=t;goto out;}
L4b5b37:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540504u),r0,4938554u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938564u,4938559u);r4=p;pc=t;goto out;}
L4b5b44:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938564u);
{u32 x=LD(u32,4,(4294967252u+r5),4938567u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5b59;
L4b5b4d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938582u,4938577u);r4=p;pc=t;goto out;}
L4b5b56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5b59:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4938585u);r4=p;}
{u32 x=8082184u,p=r4-4;ST(u32,4,p,x,4938587u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938595u);
ST(u32,4,(4294967248u+r5),r3,4938602u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938605u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938613u,4938608u);r4=p;pc=t;goto out;}
L4b5b75:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4938616u);
r2=LD(u32,4,(0u+r7),4938620u);
r2=LD(u32,4,(64u+r2),4938622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938625u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938629u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938634u,4938632u);r4=p;pc=t;goto out;}
L4b5b8a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938641u,4938636u);r4=p;pc=t;goto out;}
L4b5b91:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540688u),r0,4938644u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938654u,4938649u);r4=p;pc=t;goto out;}
L4b5b9e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938654u);
{u32 x=LD(u32,4,(4294967252u+r5),4938657u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5bb3;
L4b5ba7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938672u,4938667u);r4=p;pc=t;goto out;}
L4b5bb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5bb3:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4938675u);r4=p;}
{u32 x=8082212u,p=r4-4;ST(u32,4,p,x,4938677u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938685u);
ST(u32,4,(4294967248u+r5),r3,4938692u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938695u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938703u,4938698u);r4=p;pc=t;goto out;}
L4b5bcf:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4938706u);
r2=LD(u32,4,(0u+r7),4938710u);
r2=LD(u32,4,(64u+r2),4938712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938715u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938719u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938724u,4938722u);r4=p;pc=t;goto out;}
L4b5be4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938731u,4938726u);r4=p;pc=t;goto out;}
L4b5beb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539152u),r0,4938734u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938744u,4938739u);r4=p;pc=t;goto out;}
L4b5bf8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938744u);
{u32 x=LD(u32,4,(4294967252u+r5),4938747u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5c0d;
L4b5c01:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938756u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938762u,4938757u);r4=p;pc=t;goto out;}
L4b5c0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5c0d:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4938765u);r4=p;}
{u32 x=8082236u,p=r4-4;ST(u32,4,p,x,4938767u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938775u);
ST(u32,4,(4294967248u+r5),r3,4938782u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938785u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938793u,4938788u);r4=p;pc=t;goto out;}
L4b5c29:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4938796u);
r2=LD(u32,4,(0u+r7),4938800u);
r2=LD(u32,4,(64u+r2),4938802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938805u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938809u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938814u,4938812u);r4=p;pc=t;goto out;}
L4b5c3e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938821u,4938816u);r4=p;pc=t;goto out;}
L4b5c45:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539804u),r0,4938824u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938834u,4938829u);r4=p;pc=t;goto out;}
L4b5c52:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938834u);
{u32 x=LD(u32,4,(4294967252u+r5),4938837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5c67;
L4b5c5b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938852u,4938847u);r4=p;pc=t;goto out;}
L4b5c64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5c67:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4938855u);r4=p;}
{u32 x=8082260u,p=r4-4;ST(u32,4,p,x,4938857u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938865u);
ST(u32,4,(4294967248u+r5),r3,4938872u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938875u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938883u,4938878u);r4=p;pc=t;goto out;}
L4b5c83:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4938886u);
r2=LD(u32,4,(0u+r7),4938890u);
r2=LD(u32,4,(64u+r2),4938892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938895u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938899u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938904u,4938902u);r4=p;pc=t;goto out;}
L4b5c98:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4938911u,4938906u);r4=p;pc=t;goto out;}
L4b5c9f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538864u),r0,4938914u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4938924u,4938919u);r4=p;pc=t;goto out;}
L4b5cac:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4938924u);
{u32 x=LD(u32,4,(4294967252u+r5),4938927u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5cc1;
L4b5cb5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4938933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4938942u,4938937u);r4=p;pc=t;goto out;}
L4b5cbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5cc1:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4938945u);r4=p;}
{u32 x=8082280u,p=r4-4;ST(u32,4,p,x,4938947u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4938955u);
ST(u32,4,(4294967248u+r5),r3,4938962u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4938965u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4938973u,4938968u);r4=p;pc=t;goto out;}
L4b5cdd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4938976u);
r2=LD(u32,4,(0u+r7),4938980u);
r2=LD(u32,4,(64u+r2),4938982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938985u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938989u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4938994u,4938992u);r4=p;pc=t;goto out;}
L4b5cf2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939001u,4938996u);r4=p;pc=t;goto out;}
L4b5cf9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540056u),r0,4939004u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939014u,4939009u);r4=p;pc=t;goto out;}
L4b5d06:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939014u);
{u32 x=LD(u32,4,(4294967252u+r5),4939017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5d1b;
L4b5d0f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939026u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939032u,4939027u);r4=p;pc=t;goto out;}
L4b5d18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5d1b:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4939035u);r4=p;}
{u32 x=8082300u,p=r4-4;ST(u32,4,p,x,4939037u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939045u);
ST(u32,4,(4294967248u+r5),r3,4939052u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939055u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939063u,4939058u);r4=p;pc=t;goto out;}
L4b5d37:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4939066u);
r2=LD(u32,4,(0u+r7),4939070u);
r2=LD(u32,4,(64u+r2),4939072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939075u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939079u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939084u,4939082u);r4=p;pc=t;goto out;}
L4b5d4c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939091u,4939086u);r4=p;pc=t;goto out;}
L4b5d53:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540152u),r0,4939094u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939104u,4939099u);r4=p;pc=t;goto out;}
L4b5d60:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939104u);
{u32 x=LD(u32,4,(4294967252u+r5),4939107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5d75;
L4b5d69:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939122u,4939117u);r4=p;pc=t;goto out;}
L4b5d72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5d75:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4939125u);r4=p;}
{u32 x=8082324u,p=r4-4;ST(u32,4,p,x,4939127u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939135u);
ST(u32,4,(4294967248u+r5),r3,4939142u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939145u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939153u,4939148u);r4=p;pc=t;goto out;}
L4b5d91:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4939156u);
r2=LD(u32,4,(0u+r7),4939160u);
r2=LD(u32,4,(64u+r2),4939162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939165u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939169u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939174u,4939172u);r4=p;pc=t;goto out;}
L4b5da6:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939181u,4939176u);r4=p;pc=t;goto out;}
L4b5dad:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539032u),r0,4939184u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939194u,4939189u);r4=p;pc=t;goto out;}
L4b5dba:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939194u);
{u32 x=LD(u32,4,(4294967252u+r5),4939197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5dcf;
L4b5dc3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939212u,4939207u);r4=p;pc=t;goto out;}
L4b5dcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5dcf:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4939215u);r4=p;}
{u32 x=8082348u,p=r4-4;ST(u32,4,p,x,4939217u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939225u);
ST(u32,4,(4294967248u+r5),r3,4939232u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939235u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939243u,4939238u);r4=p;pc=t;goto out;}
L4b5deb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4939246u);
r2=LD(u32,4,(0u+r7),4939250u);
r2=LD(u32,4,(64u+r2),4939252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939255u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939259u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939264u,4939262u);r4=p;pc=t;goto out;}
L4b5e00:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939271u,4939266u);r4=p;pc=t;goto out;}
L4b5e07:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540260u),r0,4939274u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939284u,4939279u);r4=p;pc=t;goto out;}
L4b5e14:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939284u);
{u32 x=LD(u32,4,(4294967252u+r5),4939287u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5e29;
L4b5e1d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939302u,4939297u);r4=p;pc=t;goto out;}
L4b5e26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5e29:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4939305u);r4=p;}
{u32 x=8082364u,p=r4-4;ST(u32,4,p,x,4939307u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939315u);
ST(u32,4,(4294967248u+r5),r3,4939322u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939325u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939333u,4939328u);r4=p;pc=t;goto out;}
L4b5e45:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4939336u);
r2=LD(u32,4,(0u+r7),4939340u);
r2=LD(u32,4,(64u+r2),4939342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939345u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939349u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939354u,4939352u);r4=p;pc=t;goto out;}
L4b5e5a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939361u,4939356u);r4=p;pc=t;goto out;}
L4b5e61:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540220u),r0,4939364u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939374u,4939369u);r4=p;pc=t;goto out;}
L4b5e6e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939374u);
{u32 x=LD(u32,4,(4294967252u+r5),4939377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5e83;
L4b5e77:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939392u,4939387u);r4=p;pc=t;goto out;}
L4b5e80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5e83:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4939395u);r4=p;}
{u32 x=8082384u,p=r4-4;ST(u32,4,p,x,4939397u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939405u);
ST(u32,4,(4294967248u+r5),r3,4939412u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939415u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939423u,4939418u);r4=p;pc=t;goto out;}
L4b5e9f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),18u,4939426u);
r2=LD(u32,4,(0u+r7),4939430u);
r2=LD(u32,4,(64u+r2),4939432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939435u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939439u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939444u,4939442u);r4=p;pc=t;goto out;}
L4b5eb4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939451u,4939446u);r4=p;pc=t;goto out;}
L4b5ebb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539464u),r0,4939454u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939464u,4939459u);r4=p;pc=t;goto out;}
L4b5ec8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939464u);
{u32 x=LD(u32,4,(4294967252u+r5),4939467u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5edd;
L4b5ed1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939482u,4939477u);r4=p;pc=t;goto out;}
L4b5eda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5edd:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4939485u);r4=p;}
{u32 x=8082404u,p=r4-4;ST(u32,4,p,x,4939487u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939495u);
ST(u32,4,(4294967248u+r5),r3,4939502u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939505u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939513u,4939508u);r4=p;pc=t;goto out;}
L4b5ef9:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),19u,4939516u);
r2=LD(u32,4,(0u+r7),4939520u);
r2=LD(u32,4,(64u+r2),4939522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939525u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939529u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939534u,4939532u);r4=p;pc=t;goto out;}
L4b5f0e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939541u,4939536u);r4=p;pc=t;goto out;}
L4b5f15:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540052u),r0,4939544u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939554u,4939549u);r4=p;pc=t;goto out;}
L4b5f22:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939554u);
{u32 x=LD(u32,4,(4294967252u+r5),4939557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5f37;
L4b5f2b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939566u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939572u,4939567u);r4=p;pc=t;goto out;}
L4b5f34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5f37:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4939575u);r4=p;}
{u32 x=8082424u,p=r4-4;ST(u32,4,p,x,4939577u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939585u);
ST(u32,4,(4294967248u+r5),r3,4939592u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939595u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939603u,4939598u);r4=p;pc=t;goto out;}
L4b5f53:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),20u,4939606u);
r2=LD(u32,4,(0u+r7),4939610u);
r2=LD(u32,4,(64u+r2),4939612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939615u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939619u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939624u,4939622u);r4=p;pc=t;goto out;}
L4b5f68:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939631u,4939626u);r4=p;pc=t;goto out;}
L4b5f6f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540700u),r0,4939634u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939644u,4939639u);r4=p;pc=t;goto out;}
L4b5f7c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939644u);
{u32 x=LD(u32,4,(4294967252u+r5),4939647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5f91;
L4b5f85:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939662u,4939657u);r4=p;pc=t;goto out;}
L4b5f8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5f91:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4939665u);r4=p;}
{u32 x=8082448u,p=r4-4;ST(u32,4,p,x,4939667u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939675u);
ST(u32,4,(4294967248u+r5),r3,4939682u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939685u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939693u,4939688u);r4=p;pc=t;goto out;}
L4b5fad:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),21u,4939696u);
r2=LD(u32,4,(0u+r7),4939700u);
r2=LD(u32,4,(64u+r2),4939702u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939705u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939709u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939714u,4939712u);r4=p;pc=t;goto out;}
L4b5fc2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939721u,4939716u);r4=p;pc=t;goto out;}
L4b5fc9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539232u),r0,4939724u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939734u,4939729u);r4=p;pc=t;goto out;}
L4b5fd6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939734u);
{u32 x=LD(u32,4,(4294967252u+r5),4939737u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5feb;
L4b5fdf:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939746u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939752u,4939747u);r4=p;pc=t;goto out;}
L4b5fe8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5feb:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4939755u);r4=p;}
{u32 x=8082468u,p=r4-4;ST(u32,4,p,x,4939757u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939765u);
ST(u32,4,(4294967248u+r5),r3,4939772u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939775u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939783u,4939778u);r4=p;pc=t;goto out;}
L4b6007:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),22u,4939786u);
r2=LD(u32,4,(0u+r7),4939790u);
r2=LD(u32,4,(64u+r2),4939792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939795u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939799u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939804u,4939802u);r4=p;pc=t;goto out;}
L4b601c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939811u,4939806u);r4=p;pc=t;goto out;}
L4b6023:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539276u),r0,4939814u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939824u,4939819u);r4=p;pc=t;goto out;}
L4b6030:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939824u);
{u32 x=LD(u32,4,(4294967252u+r5),4939827u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6045;
L4b6039:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939842u,4939837u);r4=p;pc=t;goto out;}
L4b6042:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6045:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4939845u);r4=p;}
{u32 x=8082488u,p=r4-4;ST(u32,4,p,x,4939847u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939855u);
ST(u32,4,(4294967248u+r5),r3,4939862u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939865u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939873u,4939868u);r4=p;pc=t;goto out;}
L4b6061:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),23u,4939876u);
r2=LD(u32,4,(0u+r7),4939880u);
r2=LD(u32,4,(64u+r2),4939882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939885u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939889u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939894u,4939892u);r4=p;pc=t;goto out;}
L4b6076:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939901u,4939896u);r4=p;pc=t;goto out;}
L4b607d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540376u),r0,4939904u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4939914u,4939909u);r4=p;pc=t;goto out;}
L4b608a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4939914u);
{u32 x=LD(u32,4,(4294967252u+r5),4939917u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b609f;
L4b6093:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4939923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4939932u,4939927u);r4=p;pc=t;goto out;}
L4b609c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b609f:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4939935u);r4=p;}
{u32 x=8082516u,p=r4-4;ST(u32,4,p,x,4939937u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4939945u);
ST(u32,4,(4294967248u+r5),r3,4939952u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4939955u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4939963u,4939958u);r4=p;pc=t;goto out;}
L4b60bb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),24u,4939966u);
r2=LD(u32,4,(0u+r7),4939970u);
r2=LD(u32,4,(64u+r2),4939972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939975u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939979u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4939984u,4939982u);r4=p;pc=t;goto out;}
L4b60d0:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4939991u,4939986u);r4=p;pc=t;goto out;}
L4b60d7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539376u),r0,4939994u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940004u,4939999u);r4=p;pc=t;goto out;}
L4b60e4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940004u);
{u32 x=LD(u32,4,(4294967252u+r5),4940007u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b60f9;
L4b60ed:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940022u,4940017u);r4=p;pc=t;goto out;}
L4b60f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b60f9:steps+=3;
{u32 x=8082544u,p=r4-4;ST(u32,4,p,x,4940025u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940038u,4940033u);r4=p;pc=t;goto out;}
L4b6106:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),25u,4940041u);
r2=LD(u32,4,(0u+r7),4940045u);
r2=LD(u32,4,(64u+r2),4940047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940050u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940054u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940059u,4940057u);r4=p;pc=t;goto out;}
L4b611b:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940066u,4940061u);r4=p;pc=t;goto out;}
L4b6122:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539004u),r0,4940069u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940079u,4940074u);r4=p;pc=t;goto out;}
L4b612f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940079u);
{u32 x=LD(u32,4,(4294967252u+r5),4940082u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6144;
L4b6138:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940097u,4940092u);r4=p;pc=t;goto out;}
L4b6141:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6144:steps+=3;
{u32 x=8082560u,p=r4-4;ST(u32,4,p,x,4940100u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940113u,4940108u);r4=p;pc=t;goto out;}
L4b6151:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),26u,4940116u);
r2=LD(u32,4,(0u+r7),4940120u);
r2=LD(u32,4,(64u+r2),4940122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940125u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940129u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940134u,4940132u);r4=p;pc=t;goto out;}
L4b6166:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940141u,4940136u);r4=p;pc=t;goto out;}
L4b616d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539512u),r0,4940144u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940154u,4940149u);r4=p;pc=t;goto out;}
L4b617a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940154u);
{u32 x=LD(u32,4,(4294967252u+r5),4940157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b618f;
L4b6183:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940172u,4940167u);r4=p;pc=t;goto out;}
L4b618c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b618f:steps+=3;
{u32 x=8082580u,p=r4-4;ST(u32,4,p,x,4940175u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940188u,4940183u);r4=p;pc=t;goto out;}
L4b619c:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),27u,4940191u);
r2=LD(u32,4,(0u+r7),4940195u);
r2=LD(u32,4,(64u+r2),4940197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940200u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940204u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940209u,4940207u);r4=p;pc=t;goto out;}
L4b61b1:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940216u,4940211u);r4=p;pc=t;goto out;}
L4b61b8:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539644u),r0,4940219u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940229u,4940224u);r4=p;pc=t;goto out;}
L4b61c5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940229u);
{u32 x=LD(u32,4,(4294967252u+r5),4940232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b61da;
L4b61ce:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940241u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940247u,4940242u);r4=p;pc=t;goto out;}
L4b61d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b61da:steps+=3;
{u32 x=8082596u,p=r4-4;ST(u32,4,p,x,4940250u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940263u,4940258u);r4=p;pc=t;goto out;}
L4b61e7:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),28u,4940266u);
r2=LD(u32,4,(0u+r7),4940270u);
r2=LD(u32,4,(64u+r2),4940272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940275u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940279u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940284u,4940282u);r4=p;pc=t;goto out;}
L4b61fc:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940291u,4940286u);r4=p;pc=t;goto out;}
L4b6203:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540512u),r0,4940294u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940304u,4940299u);r4=p;pc=t;goto out;}
L4b6210:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940304u);
{u32 x=LD(u32,4,(4294967252u+r5),4940307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6225;
L4b6219:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940322u,4940317u);r4=p;pc=t;goto out;}
L4b6222:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6225:steps+=3;
{u32 x=8082616u,p=r4-4;ST(u32,4,p,x,4940325u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940338u,4940333u);r4=p;pc=t;goto out;}
L4b6232:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),29u,4940341u);
r2=LD(u32,4,(0u+r7),4940345u);
r2=LD(u32,4,(64u+r2),4940347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940350u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940354u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940359u,4940357u);r4=p;pc=t;goto out;}
L4b6247:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940366u,4940361u);r4=p;pc=t;goto out;}
L4b624e:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539676u),r0,4940369u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940379u,4940374u);r4=p;pc=t;goto out;}
L4b625b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940379u);
{u32 x=LD(u32,4,(4294967252u+r5),4940382u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6270;
L4b6264:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940391u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940397u,4940392u);r4=p;pc=t;goto out;}
L4b626d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6270:steps+=3;
{u32 x=8082636u,p=r4-4;ST(u32,4,p,x,4940400u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940413u,4940408u);r4=p;pc=t;goto out;}
L4b627d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),30u,4940416u);
r2=LD(u32,4,(0u+r7),4940420u);
r2=LD(u32,4,(64u+r2),4940422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940425u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940429u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940434u,4940432u);r4=p;pc=t;goto out;}
L4b6292:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940441u,4940436u);r4=p;pc=t;goto out;}
L4b6299:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539228u),r0,4940444u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940454u,4940449u);r4=p;pc=t;goto out;}
L4b62a6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940454u);
{u32 x=LD(u32,4,(4294967252u+r5),4940457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b62bb;
L4b62af:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940472u,4940467u);r4=p;pc=t;goto out;}
L4b62b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b62bb:steps+=3;
{u32 x=8082652u,p=r4-4;ST(u32,4,p,x,4940475u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940488u,4940483u);r4=p;pc=t;goto out;}
L4b62c8:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),31u,4940491u);
r2=LD(u32,4,(0u+r7),4940495u);
r2=LD(u32,4,(64u+r2),4940497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940500u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940504u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940509u,4940507u);r4=p;pc=t;goto out;}
L4b62dd:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940516u,4940511u);r4=p;pc=t;goto out;}
L4b62e4:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540080u),r0,4940519u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940529u,4940524u);r4=p;pc=t;goto out;}
L4b62f1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940529u);
{u32 x=LD(u32,4,(4294967252u+r5),4940532u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6306;
L4b62fa:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4940538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940541u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940547u,4940542u);r4=p;pc=t;goto out;}
L4b6303:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6306:steps+=3;
{u32 x=8082668u,p=r4-4;ST(u32,4,p,x,4940550u);r4=p;}
r1=(4294967200u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4940563u,4940558u);r4=p;pc=t;goto out;}
L4b6313:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),32u,4940566u);
r2=LD(u32,4,(0u+r7),4940570u);
r2=LD(u32,4,(64u+r2),4940572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940575u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940579u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940584u,4940582u);r4=p;pc=t;goto out;}
L4b6328:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940591u,4940586u);r4=p;pc=t;goto out;}
L4b632f:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(8540760u),r0,4940594u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940604u,4940599u);r4=p;pc=t;goto out;}
L4b633c:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4940604u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b634e;
L4b6342:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4940610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940613u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940619u,4940614u);r4=p;pc=t;goto out;}
L4b634b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b634e:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4940624u);
ST(u32,4,(0u+X->fs),r1,4940627u);
{u32 x=LD(u32,4,r4,4940634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4940635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940637u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4940640u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4940641u);r4+=4;goto out;}
L4b6362:steps+=2;
r0=4940648u;
{pc=LD(u32,4,r4,4940647u);r4+=4;goto out;}
L4b6368:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4940650u);
ST(u32,4,(0u+X->fs),r1,4940653u);
{u32 x=LD(u32,4,r4,4940660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4940661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940663u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4940666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4940667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4940672u:goto L4b6380;
case 4940757u:goto L4b63d5;
case 4940778u:goto L4b63ea;
case 4940785u:goto L4b63f1;
case 4940798u:goto L4b63fe;
case 4940807u:goto L4b6407;
case 4940816u:goto L4b6410;
case 4940819u:goto L4b6413;
case 4940847u:goto L4b642f;
case 4940868u:goto L4b6444;
case 4940875u:goto L4b644b;
case 4940888u:goto L4b6458;
case 4940897u:goto L4b6461;
case 4940906u:goto L4b646a;
case 4940909u:goto L4b646d;
case 4940937u:goto L4b6489;
case 4940958u:goto L4b649e;
case 4940965u:goto L4b64a5;
case 4940978u:goto L4b64b2;
case 4940987u:goto L4b64bb;
case 4940996u:goto L4b64c4;
case 4940999u:goto L4b64c7;
case 4941027u:goto L4b64e3;
case 4941048u:goto L4b64f8;
case 4941055u:goto L4b64ff;
case 4941068u:goto L4b650c;
case 4941077u:goto L4b6515;
case 4941086u:goto L4b651e;
case 4941089u:goto L4b6521;
case 4941117u:goto L4b653d;
case 4941138u:goto L4b6552;
case 4941145u:goto L4b6559;
case 4941158u:goto L4b6566;
case 4941167u:goto L4b656f;
case 4941176u:goto L4b6578;
case 4941179u:goto L4b657b;
case 4941207u:goto L4b6597;
case 4941228u:goto L4b65ac;
case 4941235u:goto L4b65b3;
case 4941248u:goto L4b65c0;
case 4941257u:goto L4b65c9;
case 4941266u:goto L4b65d2;
case 4941269u:goto L4b65d5;
case 4941294u:goto L4b65ee;
case 4941297u:goto L4b65f1;
case 4941303u:goto L4b65f7;
case 4941318u:goto L4b6606;
case 4941325u:goto L4b660d;
case 4941338u:goto L4b661a;
case 4941347u:goto L4b6623;
case 4941356u:goto L4b662c;
case 4941359u:goto L4b662f;
case 4941387u:goto L4b664b;
case 4941408u:goto L4b6660;
case 4941415u:goto L4b6667;
case 4941428u:goto L4b6674;
case 4941437u:goto L4b667d;
case 4941446u:goto L4b6686;
case 4941449u:goto L4b6689;
case 4941477u:goto L4b66a5;
case 4941498u:goto L4b66ba;
case 4941505u:goto L4b66c1;
case 4941518u:goto L4b66ce;
case 4941527u:goto L4b66d7;
case 4941536u:goto L4b66e0;
case 4941539u:goto L4b66e3;
case 4941567u:goto L4b66ff;
case 4941588u:goto L4b6714;
case 4941595u:goto L4b671b;
case 4941608u:goto L4b6728;
case 4941617u:goto L4b6731;
case 4941626u:goto L4b673a;
case 4941629u:goto L4b673d;
case 4941657u:goto L4b6759;
case 4941678u:goto L4b676e;
case 4941685u:goto L4b6775;
case 4941698u:goto L4b6782;
case 4941707u:goto L4b678b;
case 4941716u:goto L4b6794;
case 4941719u:goto L4b6797;
case 4941747u:goto L4b67b3;
case 4941768u:goto L4b67c8;
case 4941775u:goto L4b67cf;
case 4941788u:goto L4b67dc;
case 4941797u:goto L4b67e5;
case 4941806u:goto L4b67ee;
case 4941809u:goto L4b67f1;
case 4941837u:goto L4b680d;
case 4941858u:goto L4b6822;
case 4941865u:goto L4b6829;
case 4941878u:goto L4b6836;
case 4941887u:goto L4b683f;
case 4941896u:goto L4b6848;
case 4941899u:goto L4b684b;
case 4941927u:goto L4b6867;
case 4941948u:goto L4b687c;
case 4941955u:goto L4b6883;
case 4941968u:goto L4b6890;
case 4941977u:goto L4b6899;
case 4941986u:goto L4b68a2;
case 4941989u:goto L4b68a5;
case 4942017u:goto L4b68c1;
case 4942038u:goto L4b68d6;
case 4942045u:goto L4b68dd;
case 4942058u:goto L4b68ea;
case 4942067u:goto L4b68f3;
case 4942076u:goto L4b68fc;
case 4942079u:goto L4b68ff;
case 4942107u:goto L4b691b;
case 4942128u:goto L4b6930;
case 4942135u:goto L4b6937;
case 4942148u:goto L4b6944;
case 4942157u:goto L4b694d;
case 4942166u:goto L4b6956;
case 4942169u:goto L4b6959;
case 4942197u:goto L4b6975;
case 4942218u:goto L4b698a;
case 4942225u:goto L4b6991;
case 4942238u:goto L4b699e;
case 4942247u:goto L4b69a7;
case 4942256u:goto L4b69b0;
case 4942259u:goto L4b69b3;
case 4942287u:goto L4b69cf;
case 4942308u:goto L4b69e4;
case 4942315u:goto L4b69eb;
case 4942328u:goto L4b69f8;
case 4942337u:goto L4b6a01;
case 4942346u:goto L4b6a0a;
case 4942349u:goto L4b6a0d;
case 4942377u:goto L4b6a29;
case 4942398u:goto L4b6a3e;
case 4942405u:goto L4b6a45;
case 4942418u:goto L4b6a52;
case 4942427u:goto L4b6a5b;
case 4942436u:goto L4b6a64;
case 4942439u:goto L4b6a67;
case 4942467u:goto L4b6a83;
case 4942488u:goto L4b6a98;
case 4942495u:goto L4b6a9f;
case 4942508u:goto L4b6aac;
case 4942517u:goto L4b6ab5;
case 4942526u:goto L4b6abe;
case 4942529u:goto L4b6ac1;
case 4942557u:goto L4b6add;
case 4942578u:goto L4b6af2;
case 4942585u:goto L4b6af9;
case 4942598u:goto L4b6b06;
case 4942607u:goto L4b6b0f;
case 4942616u:goto L4b6b18;
case 4942619u:goto L4b6b1b;
case 4942632u:goto L4b6b28;
case 4942653u:goto L4b6b3d;
case 4942660u:goto L4b6b44;
case 4942673u:goto L4b6b51;
case 4942682u:goto L4b6b5a;
case 4942691u:goto L4b6b63;
case 4942694u:goto L4b6b66;
case 4942707u:goto L4b6b73;
case 4942728u:goto L4b6b88;
case 4942735u:goto L4b6b8f;
case 4942748u:goto L4b6b9c;
case 4942757u:goto L4b6ba5;
case 4942766u:goto L4b6bae;
case 4942769u:goto L4b6bb1;
case 4942782u:goto L4b6bbe;
case 4942803u:goto L4b6bd3;
case 4942810u:goto L4b6bda;
case 4942823u:goto L4b6be7;
case 4942832u:goto L4b6bf0;
case 4942841u:goto L4b6bf9;
case 4942844u:goto L4b6bfc;
case 4942857u:goto L4b6c09;
case 4942878u:goto L4b6c1e;
case 4942885u:goto L4b6c25;
case 4942898u:goto L4b6c32;
case 4942907u:goto L4b6c3b;
case 4942916u:goto L4b6c44;
case 4942919u:goto L4b6c47;
case 4942932u:goto L4b6c54;
case 4942953u:goto L4b6c69;
case 4942960u:goto L4b6c70;
case 4942973u:goto L4b6c7d;
case 4942982u:goto L4b6c86;
case 4942991u:goto L4b6c8f;
case 4942994u:goto L4b6c92;
case 4943007u:goto L4b6c9f;
case 4943028u:goto L4b6cb4;
case 4943035u:goto L4b6cbb;
case 4943048u:goto L4b6cc8;
case 4943057u:goto L4b6cd1;
case 4943066u:goto L4b6cda;
case 4943069u:goto L4b6cdd;
case 4943082u:goto L4b6cea;
case 4943103u:goto L4b6cff;
case 4943110u:goto L4b6d06;
case 4943123u:goto L4b6d13;
case 4943132u:goto L4b6d1c;
case 4943141u:goto L4b6d25;
case 4943144u:goto L4b6d28;
case 4943157u:goto L4b6d35;
case 4943178u:goto L4b6d4a;
case 4943185u:goto L4b6d51;
case 4943198u:goto L4b6d5e;
case 4943207u:goto L4b6d67;
case 4943216u:goto L4b6d70;
case 4943219u:goto L4b6d73;
case 4943232u:goto L4b6d80;
case 4943253u:goto L4b6d95;
case 4943260u:goto L4b6d9c;
case 4943273u:goto L4b6da9;
case 4943282u:goto L4b6db2;
case 4943291u:goto L4b6dbb;
case 4943294u:goto L4b6dbe;
case 4943307u:goto L4b6dcb;
case 4943328u:goto L4b6de0;
case 4943335u:goto L4b6de7;
case 4943348u:goto L4b6df4;
case 4943357u:goto L4b6dfd;
case 4943366u:goto L4b6e06;
case 4943369u:goto L4b6e09;
case 4943382u:goto L4b6e16;
case 4943403u:goto L4b6e2b;
case 4943410u:goto L4b6e32;
case 4943423u:goto L4b6e3f;
case 4943432u:goto L4b6e48;
case 4943441u:goto L4b6e51;
case 4943444u:goto L4b6e54;
case 4943457u:goto L4b6e61;
case 4943478u:goto L4b6e76;
case 4943485u:goto L4b6e7d;
case 4943498u:goto L4b6e8a;
case 4943507u:goto L4b6e93;
case 4943516u:goto L4b6e9c;
case 4943519u:goto L4b6e9f;
case 4943532u:goto L4b6eac;
case 4943553u:goto L4b6ec1;
case 4943560u:goto L4b6ec8;
case 4943573u:goto L4b6ed5;
case 4943582u:goto L4b6ede;
case 4943591u:goto L4b6ee7;
case 4943594u:goto L4b6eea;
case 4943607u:goto L4b6ef7;
case 4943628u:goto L4b6f0c;
case 4943635u:goto L4b6f13;
case 4943648u:goto L4b6f20;
case 4943657u:goto L4b6f29;
case 4943666u:goto L4b6f32;
case 4943669u:goto L4b6f35;
case 4943682u:goto L4b6f42;
case 4943703u:goto L4b6f57;
case 4943710u:goto L4b6f5e;
case 4943723u:goto L4b6f6b;
case 4943732u:goto L4b6f74;
case 4943741u:goto L4b6f7d;
case 4943744u:goto L4b6f80;
case 4943757u:goto L4b6f8d;
case 4943778u:goto L4b6fa2;
case 4943785u:goto L4b6fa9;
case 4943798u:goto L4b6fb6;
case 4943807u:goto L4b6fbf;
case 4943816u:goto L4b6fc8;
case 4943819u:goto L4b6fcb;
case 4943832u:goto L4b6fd8;
case 4943853u:goto L4b6fed;
case 4943860u:goto L4b6ff4;
case 4943873u:goto L4b7001;
case 4943882u:goto L4b700a;
case 4943891u:goto L4b7013;
case 4943894u:goto L4b7016;
case 4943907u:goto L4b7023;
case 4943928u:goto L4b7038;
case 4943935u:goto L4b703f;
case 4943948u:goto L4b704c;
case 4943957u:goto L4b7055;
case 4943966u:goto L4b705e;
case 4943969u:goto L4b7061;
case 4943982u:goto L4b706e;
case 4944003u:goto L4b7083;
case 4944010u:goto L4b708a;
case 4944023u:goto L4b7097;
case 4944032u:goto L4b70a0;
case 4944041u:goto L4b70a9;
case 4944044u:goto L4b70ac;
case 4944057u:goto L4b70b9;
case 4944078u:goto L4b70ce;
case 4944085u:goto L4b70d5;
case 4944098u:goto L4b70e2;
case 4944107u:goto L4b70eb;
case 4944116u:goto L4b70f4;
case 4944119u:goto L4b70f7;
case 4944132u:goto L4b7104;
case 4944153u:goto L4b7119;
case 4944160u:goto L4b7120;
case 4944173u:goto L4b712d;
case 4944182u:goto L4b7136;
case 4944191u:goto L4b713f;
case 4944194u:goto L4b7142;
case 4944207u:goto L4b714f;
case 4944228u:goto L4b7164;
case 4944235u:goto L4b716b;
case 4944248u:goto L4b7178;
case 4944257u:goto L4b7181;
case 4944266u:goto L4b718a;
case 4944269u:goto L4b718d;
case 4944282u:goto L4b719a;
case 4944303u:goto L4b71af;
case 4944310u:goto L4b71b6;
case 4944323u:goto L4b71c3;
case 4944332u:goto L4b71cc;
case 4944341u:goto L4b71d5;
case 4944344u:goto L4b71d8;
case 4944357u:goto L4b71e5;
case 4944378u:goto L4b71fa;
case 4944385u:goto L4b7201;
case 4944398u:goto L4b720e;
case 4944407u:goto L4b7217;
case 4944416u:goto L4b7220;
case 4944419u:goto L4b7223;
case 4944432u:goto L4b7230;
case 4944453u:goto L4b7245;
case 4944460u:goto L4b724c;
case 4944473u:goto L4b7259;
case 4944482u:goto L4b7262;
case 4944491u:goto L4b726b;
case 4944494u:goto L4b726e;
case 4944507u:goto L4b727b;
case 4944528u:goto L4b7290;
case 4944535u:goto L4b7297;
case 4944548u:goto L4b72a4;
case 4944557u:goto L4b72ad;
case 4944566u:goto L4b72b6;
case 4944569u:goto L4b72b9;
case 4944582u:goto L4b72c6;
case 4944603u:goto L4b72db;
case 4944610u:goto L4b72e2;
case 4944623u:goto L4b72ef;
case 4944632u:goto L4b72f8;
case 4944641u:goto L4b7301;
case 4944644u:goto L4b7304;
case 4944657u:goto L4b7311;
case 4944678u:goto L4b7326;
case 4944685u:goto L4b732d;
case 4944698u:goto L4b733a;
case 4944707u:goto L4b7343;
case 4944716u:goto L4b734c;
case 4944719u:goto L4b734f;
case 4944732u:goto L4b735c;
case 4944753u:goto L4b7371;
case 4944760u:goto L4b7378;
case 4944773u:goto L4b7385;
case 4944782u:goto L4b738e;
case 4944791u:goto L4b7397;
case 4944794u:goto L4b739a;
case 4944807u:goto L4b73a7;
case 4944828u:goto L4b73bc;
case 4944835u:goto L4b73c3;
case 4944848u:goto L4b73d0;
case 4944857u:goto L4b73d9;
case 4944866u:goto L4b73e2;
case 4944869u:goto L4b73e5;
case 4944882u:goto L4b73f2;
case 4944903u:goto L4b7407;
case 4944910u:goto L4b740e;
case 4944923u:goto L4b741b;
case 4944932u:goto L4b7424;
case 4944941u:goto L4b742d;
case 4944944u:goto L4b7430;
case 4944957u:goto L4b743d;
case 4944978u:goto L4b7452;
case 4944985u:goto L4b7459;
case 4944998u:goto L4b7466;
case 4945007u:goto L4b746f;
case 4945016u:goto L4b7478;
case 4945019u:goto L4b747b;
case 4945032u:goto L4b7488;
case 4945053u:goto L4b749d;
case 4945060u:goto L4b74a4;
case 4945073u:goto L4b74b1;
case 4945082u:goto L4b74ba;
case 4945091u:goto L4b74c3;
case 4945094u:goto L4b74c6;
case 4945107u:goto L4b74d3;
case 4945128u:goto L4b74e8;
case 4945135u:goto L4b74ef;
case 4945148u:goto L4b74fc;
case 4945157u:goto L4b7505;
case 4945166u:goto L4b750e;
case 4945169u:goto L4b7511;
case 4945182u:goto L4b751e;
case 4945203u:goto L4b7533;
case 4945210u:goto L4b753a;
case 4945223u:goto L4b7547;
case 4945232u:goto L4b7550;
case 4945241u:goto L4b7559;
case 4945244u:goto L4b755c;
case 4945257u:goto L4b7569;
case 4945278u:goto L4b757e;
case 4945285u:goto L4b7585;
case 4945298u:goto L4b7592;
case 4945311u:goto L4b759f;
case 4945320u:goto L4b75a8;
case 4945323u:goto L4b75ab;
case 4945336u:goto L4b75b8;
case 4945353u:goto L4b75c9;
case 4945366u:goto L4b75d6;
case 4945375u:goto L4b75df;
case 4945378u:goto L4b75e2;
case 4945391u:goto L4b75ef;
case 4945408u:goto L4b7600;
case 4945421u:goto L4b760d;
case 4945430u:goto L4b7616;
case 4945433u:goto L4b7619;
case 4945446u:goto L4b7626;
case 4945463u:goto L4b7637;
case 4945476u:goto L4b7644;
case 4945485u:goto L4b764d;
case 4945488u:goto L4b7650;
case 4945501u:goto L4b765d;
case 4945518u:goto L4b766e;
case 4945531u:goto L4b767b;
case 4945540u:goto L4b7684;
case 4945543u:goto L4b7687;
case 4945556u:goto L4b7694;
case 4945573u:goto L4b76a5;
case 4945586u:goto L4b76b2;
case 4945595u:goto L4b76bb;
case 4945598u:goto L4b76be;
case 4945611u:goto L4b76cb;
case 4945628u:goto L4b76dc;
case 4945641u:goto L4b76e9;
case 4945650u:goto L4b76f2;
case 4945653u:goto L4b76f5;
case 4945666u:goto L4b7702;
case 4945683u:goto L4b7713;
case 4945696u:goto L4b7720;
case 4945705u:goto L4b7729;
case 4945708u:goto L4b772c;
case 4945721u:goto L4b7739;
case 4945738u:goto L4b774a;
case 4945751u:goto L4b7757;
case 4945760u:goto L4b7760;
case 4945763u:goto L4b7763;
case 4945776u:goto L4b7770;
case 4945793u:goto L4b7781;
case 4945806u:goto L4b778e;
case 4945815u:goto L4b7797;
case 4945818u:goto L4b779a;
case 4945831u:goto L4b77a7;
case 4945848u:goto L4b77b8;
case 4945861u:goto L4b77c5;
case 4945870u:goto L4b77ce;
case 4945873u:goto L4b77d1;
case 4945886u:goto L4b77de;
case 4945903u:goto L4b77ef;
case 4945916u:goto L4b77fc;
case 4945925u:goto L4b7805;
case 4945928u:goto L4b7808;
case 4945941u:goto L4b7815;
case 4945958u:goto L4b7826;
case 4945971u:goto L4b7833;
case 4945980u:goto L4b783c;
case 4945983u:goto L4b783f;
case 4945996u:goto L4b784c;
case 4946013u:goto L4b785d;
case 4946023u:goto L4b7867;
case 4946032u:goto L4b7870;
case 4946035u:goto L4b7873;
case 4946055u:goto L4b7887;
case 4946061u:goto L4b788d;
default:goto out_flags;}
L4b6380:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4940672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940675u);r4=p;}
{u32 x=7805840u,p=r4-4;ST(u32,4,p,x,4940677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4940682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940688u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4940692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4940693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4940694u);r4=p;}
r0=LD(u32,4,(8474856u),4940695u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940702u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4940706u);
ST(u32,4,(4294967280u+r5),r4,4940712u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4940719u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4940722u);r4=p;}
{u32 x=8082684u,p=r4-4;ST(u32,4,p,x,4940724u);r4=p;}
r1=(4294967240u+r5);
ST(u8,1,(8546543u),1u,4940732u);
ST(u32,4,(4294967264u+r5),15u,4940739u);
ST(u32,4,(4294967260u+r5),r3,4940746u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4940749u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4940757u,4940752u);r4=p;pc=t;goto out;}
L4b63d5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4940757u);
r0=LD(u32,4,(0u+r7),4940761u);
r0=LD(u32,4,(64u+r0),4940763u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940769u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4940773u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4940778u,4940776u);r4=p;pc=t;goto out;}
L4b63ea:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940785u,4940780u);r4=p;pc=t;goto out;}
L4b63f1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540508u),r0,4940788u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940798u,4940793u);r4=p;pc=t;goto out;}
L4b63fe:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940798u);
{u32 x=LD(u32,4,(4294967264u+r5),4940801u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6413;
L4b6407:steps+=3;
r1=LD(u32,4,(4294967244u+r5),4940807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940810u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940816u,4940811u);r4=p;pc=t;goto out;}
L4b6410:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6413:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4940819u);r4=p;}
{u32 x=8082700u,p=r4-4;ST(u32,4,p,x,4940821u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4940829u);
ST(u32,4,(4294967260u+r5),r3,4940836u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4940839u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4940847u,4940842u);r4=p;pc=t;goto out;}
L4b642f:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),2u,4940850u);
r2=LD(u32,4,(0u+r7),4940854u);
r2=LD(u32,4,(64u+r2),4940856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940859u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940863u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940868u,4940866u);r4=p;pc=t;goto out;}
L4b6444:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940875u,4940870u);r4=p;pc=t;goto out;}
L4b644b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539744u),r0,4940878u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940888u,4940883u);r4=p;pc=t;goto out;}
L4b6458:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940888u);
{u32 x=LD(u32,4,(4294967264u+r5),4940891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b646d;
L4b6461:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4940897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940906u,4940901u);r4=p;pc=t;goto out;}
L4b646a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b646d:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4940909u);r4=p;}
{u32 x=8082724u,p=r4-4;ST(u32,4,p,x,4940911u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4940919u);
ST(u32,4,(4294967260u+r5),r3,4940926u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4940929u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4940937u,4940932u);r4=p;pc=t;goto out;}
L4b6489:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),3u,4940940u);
r2=LD(u32,4,(0u+r7),4940944u);
r2=LD(u32,4,(64u+r2),4940946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940949u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940953u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4940958u,4940956u);r4=p;pc=t;goto out;}
L4b649e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4940965u,4940960u);r4=p;pc=t;goto out;}
L4b64a5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539068u),r0,4940968u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4940978u,4940973u);r4=p;pc=t;goto out;}
L4b64b2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4940978u);
{u32 x=LD(u32,4,(4294967264u+r5),4940981u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b64c7;
L4b64bb:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4940987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940990u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4940996u,4940991u);r4=p;pc=t;goto out;}
L4b64c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b64c7:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4940999u);r4=p;}
{u32 x=8082748u,p=r4-4;ST(u32,4,p,x,4941001u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941009u);
ST(u32,4,(4294967260u+r5),r3,4941016u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941019u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941027u,4941022u);r4=p;pc=t;goto out;}
L4b64e3:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),4u,4941030u);
r2=LD(u32,4,(0u+r7),4941034u);
r2=LD(u32,4,(64u+r2),4941036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941039u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941043u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941048u,4941046u);r4=p;pc=t;goto out;}
L4b64f8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941055u,4941050u);r4=p;pc=t;goto out;}
L4b64ff:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540480u),r0,4941058u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941068u,4941063u);r4=p;pc=t;goto out;}
L4b650c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941068u);
{u32 x=LD(u32,4,(4294967264u+r5),4941071u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6521;
L4b6515:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941086u,4941081u);r4=p;pc=t;goto out;}
L4b651e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6521:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4941089u);r4=p;}
{u32 x=8082772u,p=r4-4;ST(u32,4,p,x,4941091u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941099u);
ST(u32,4,(4294967260u+r5),r3,4941106u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941109u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941117u,4941112u);r4=p;pc=t;goto out;}
L4b653d:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),5u,4941120u);
r2=LD(u32,4,(0u+r7),4941124u);
r2=LD(u32,4,(64u+r2),4941126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941129u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941133u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941138u,4941136u);r4=p;pc=t;goto out;}
L4b6552:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941145u,4941140u);r4=p;pc=t;goto out;}
L4b6559:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539052u),r0,4941148u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941158u,4941153u);r4=p;pc=t;goto out;}
L4b6566:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941158u);
{u32 x=LD(u32,4,(4294967264u+r5),4941161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b657b;
L4b656f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941170u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941176u,4941171u);r4=p;pc=t;goto out;}
L4b6578:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b657b:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4941179u);r4=p;}
{u32 x=8082792u,p=r4-4;ST(u32,4,p,x,4941181u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941189u);
ST(u32,4,(4294967260u+r5),r3,4941196u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941199u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941207u,4941202u);r4=p;pc=t;goto out;}
L4b6597:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),6u,4941210u);
r2=LD(u32,4,(0u+r7),4941214u);
r2=LD(u32,4,(64u+r2),4941216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941219u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941223u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941228u,4941226u);r4=p;pc=t;goto out;}
L4b65ac:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941235u,4941230u);r4=p;pc=t;goto out;}
L4b65b3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539492u),r0,4941238u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941248u,4941243u);r4=p;pc=t;goto out;}
L4b65c0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941248u);
{u32 x=LD(u32,4,(4294967264u+r5),4941251u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b65d5;
L4b65c9:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941266u,4941261u);r4=p;pc=t;goto out;}
L4b65d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b65d5:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4941269u);r4=p;}
{u32 x=8082812u,p=r4-4;ST(u32,4,p,x,4941271u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941279u);
ST(u32,4,(4294967260u+r5),r3,4941286u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941289u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941297u,4941292u);r4=p;pc=t;goto out;}
L4b65ee:steps+=2;
r0=1166934004u;
X->fpc=4941299u;X->fault=2;goto fault;
L4b65f1:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),7u,4941300u);
r2=LD(u32,4,(0u+r7),4941304u);
r2=LD(u32,4,(64u+r2),4941306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941309u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941313u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941318u,4941316u);r4=p;pc=t;goto out;}
L4b65f7:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4941303u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4941303u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),4941304u);
r2=LD(u32,4,(64u+r2),4941306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941309u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941313u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941318u,4941316u);r4=p;pc=t;goto out;}
L4b6606:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941325u,4941320u);r4=p;pc=t;goto out;}
L4b660d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540460u),r0,4941328u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941338u,4941333u);r4=p;pc=t;goto out;}
L4b661a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941338u);
{u32 x=LD(u32,4,(4294967264u+r5),4941341u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b662f;
L4b6623:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941356u,4941351u);r4=p;pc=t;goto out;}
L4b662c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b662f:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4941359u);r4=p;}
{u32 x=8082832u,p=r4-4;ST(u32,4,p,x,4941361u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941369u);
ST(u32,4,(4294967260u+r5),r3,4941376u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941379u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941387u,4941382u);r4=p;pc=t;goto out;}
L4b664b:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),8u,4941390u);
r2=LD(u32,4,(0u+r7),4941394u);
r2=LD(u32,4,(64u+r2),4941396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941399u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941403u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941408u,4941406u);r4=p;pc=t;goto out;}
L4b6660:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941415u,4941410u);r4=p;pc=t;goto out;}
L4b6667:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539488u),r0,4941418u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941428u,4941423u);r4=p;pc=t;goto out;}
L4b6674:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941428u);
{u32 x=LD(u32,4,(4294967264u+r5),4941431u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6689;
L4b667d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941446u,4941441u);r4=p;pc=t;goto out;}
L4b6686:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6689:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4941449u);r4=p;}
{u32 x=8082852u,p=r4-4;ST(u32,4,p,x,4941451u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941459u);
ST(u32,4,(4294967260u+r5),r3,4941466u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941469u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941477u,4941472u);r4=p;pc=t;goto out;}
L4b66a5:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),9u,4941480u);
r2=LD(u32,4,(0u+r7),4941484u);
r2=LD(u32,4,(64u+r2),4941486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941489u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941493u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941498u,4941496u);r4=p;pc=t;goto out;}
L4b66ba:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941505u,4941500u);r4=p;pc=t;goto out;}
L4b66c1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540544u),r0,4941508u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941518u,4941513u);r4=p;pc=t;goto out;}
L4b66ce:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941518u);
{u32 x=LD(u32,4,(4294967264u+r5),4941521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b66e3;
L4b66d7:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941536u,4941531u);r4=p;pc=t;goto out;}
L4b66e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b66e3:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4941539u);r4=p;}
{u32 x=8082868u,p=r4-4;ST(u32,4,p,x,4941541u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941549u);
ST(u32,4,(4294967260u+r5),r3,4941556u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941559u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941567u,4941562u);r4=p;pc=t;goto out;}
L4b66ff:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),10u,4941570u);
r2=LD(u32,4,(0u+r7),4941574u);
r2=LD(u32,4,(64u+r2),4941576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941579u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941583u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941588u,4941586u);r4=p;pc=t;goto out;}
L4b6714:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941595u,4941590u);r4=p;pc=t;goto out;}
L4b671b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538852u),r0,4941598u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941608u,4941603u);r4=p;pc=t;goto out;}
L4b6728:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941608u);
{u32 x=LD(u32,4,(4294967264u+r5),4941611u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b673d;
L4b6731:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941620u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941626u,4941621u);r4=p;pc=t;goto out;}
L4b673a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b673d:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4941629u);r4=p;}
{u32 x=8082888u,p=r4-4;ST(u32,4,p,x,4941631u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941639u);
ST(u32,4,(4294967260u+r5),r3,4941646u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941649u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941657u,4941652u);r4=p;pc=t;goto out;}
L4b6759:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),11u,4941660u);
r2=LD(u32,4,(0u+r7),4941664u);
r2=LD(u32,4,(64u+r2),4941666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941669u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941673u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941678u,4941676u);r4=p;pc=t;goto out;}
L4b676e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941685u,4941680u);r4=p;pc=t;goto out;}
L4b6775:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540540u),r0,4941688u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941698u,4941693u);r4=p;pc=t;goto out;}
L4b6782:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941698u);
{u32 x=LD(u32,4,(4294967264u+r5),4941701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6797;
L4b678b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941710u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941716u,4941711u);r4=p;pc=t;goto out;}
L4b6794:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6797:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4941719u);r4=p;}
{u32 x=8082908u,p=r4-4;ST(u32,4,p,x,4941721u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941729u);
ST(u32,4,(4294967260u+r5),r3,4941736u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941739u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941747u,4941742u);r4=p;pc=t;goto out;}
L4b67b3:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),12u,4941750u);
r2=LD(u32,4,(0u+r7),4941754u);
r2=LD(u32,4,(64u+r2),4941756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941759u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941763u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941768u,4941766u);r4=p;pc=t;goto out;}
L4b67c8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941775u,4941770u);r4=p;pc=t;goto out;}
L4b67cf:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540208u),r0,4941778u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941788u,4941783u);r4=p;pc=t;goto out;}
L4b67dc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941788u);
{u32 x=LD(u32,4,(4294967264u+r5),4941791u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b67f1;
L4b67e5:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941806u,4941801u);r4=p;pc=t;goto out;}
L4b67ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b67f1:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4941809u);r4=p;}
{u32 x=8082928u,p=r4-4;ST(u32,4,p,x,4941811u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941819u);
ST(u32,4,(4294967260u+r5),r3,4941826u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941829u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941837u,4941832u);r4=p;pc=t;goto out;}
L4b680d:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),13u,4941840u);
r2=LD(u32,4,(0u+r7),4941844u);
r2=LD(u32,4,(64u+r2),4941846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941849u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941853u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941858u,4941856u);r4=p;pc=t;goto out;}
L4b6822:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941865u,4941860u);r4=p;pc=t;goto out;}
L4b6829:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539196u),r0,4941868u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941878u,4941873u);r4=p;pc=t;goto out;}
L4b6836:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941878u);
{u32 x=LD(u32,4,(4294967264u+r5),4941881u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b684b;
L4b683f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941896u,4941891u);r4=p;pc=t;goto out;}
L4b6848:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b684b:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4941899u);r4=p;}
{u32 x=8082948u,p=r4-4;ST(u32,4,p,x,4941901u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941909u);
ST(u32,4,(4294967260u+r5),r3,4941916u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4941919u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4941927u,4941922u);r4=p;pc=t;goto out;}
L4b6867:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),14u,4941930u);
r2=LD(u32,4,(0u+r7),4941934u);
r2=LD(u32,4,(64u+r2),4941936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941939u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941943u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4941948u,4941946u);r4=p;pc=t;goto out;}
L4b687c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4941955u,4941950u);r4=p;pc=t;goto out;}
L4b6883:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540608u),r0,4941958u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4941968u,4941963u);r4=p;pc=t;goto out;}
L4b6890:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4941968u);
{u32 x=LD(u32,4,(4294967264u+r5),4941971u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b68a5;
L4b6899:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4941977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4941986u,4941981u);r4=p;pc=t;goto out;}
L4b68a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b68a5:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4941989u);r4=p;}
{u32 x=8082972u,p=r4-4;ST(u32,4,p,x,4941991u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4941999u);
ST(u32,4,(4294967260u+r5),r3,4942006u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942009u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942017u,4942012u);r4=p;pc=t;goto out;}
L4b68c1:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),15u,4942020u);
r2=LD(u32,4,(0u+r7),4942024u);
r2=LD(u32,4,(64u+r2),4942026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942029u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942033u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942038u,4942036u);r4=p;pc=t;goto out;}
L4b68d6:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942045u,4942040u);r4=p;pc=t;goto out;}
L4b68dd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538896u),r0,4942048u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942058u,4942053u);r4=p;pc=t;goto out;}
L4b68ea:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942058u);
{u32 x=LD(u32,4,(4294967264u+r5),4942061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b68ff;
L4b68f3:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942070u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942076u,4942071u);r4=p;pc=t;goto out;}
L4b68fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b68ff:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4942079u);r4=p;}
{u32 x=8083000u,p=r4-4;ST(u32,4,p,x,4942081u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4942089u);
ST(u32,4,(4294967260u+r5),r3,4942096u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942099u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942107u,4942102u);r4=p;pc=t;goto out;}
L4b691b:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),16u,4942110u);
r2=LD(u32,4,(0u+r7),4942114u);
r2=LD(u32,4,(64u+r2),4942116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942119u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942123u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942128u,4942126u);r4=p;pc=t;goto out;}
L4b6930:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942135u,4942130u);r4=p;pc=t;goto out;}
L4b6937:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539072u),r0,4942138u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942148u,4942143u);r4=p;pc=t;goto out;}
L4b6944:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942148u);
{u32 x=LD(u32,4,(4294967264u+r5),4942151u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6959;
L4b694d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942166u,4942161u);r4=p;pc=t;goto out;}
L4b6956:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6959:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4942169u);r4=p;}
{u32 x=8083024u,p=r4-4;ST(u32,4,p,x,4942171u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4942179u);
ST(u32,4,(4294967260u+r5),r3,4942186u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942189u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942197u,4942192u);r4=p;pc=t;goto out;}
L4b6975:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),17u,4942200u);
r2=LD(u32,4,(0u+r7),4942204u);
r2=LD(u32,4,(64u+r2),4942206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942209u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942213u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942218u,4942216u);r4=p;pc=t;goto out;}
L4b698a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942225u,4942220u);r4=p;pc=t;goto out;}
L4b6991:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540528u),r0,4942228u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942238u,4942233u);r4=p;pc=t;goto out;}
L4b699e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942238u);
{u32 x=LD(u32,4,(4294967264u+r5),4942241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b69b3;
L4b69a7:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942250u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942256u,4942251u);r4=p;pc=t;goto out;}
L4b69b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b69b3:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4942259u);r4=p;}
{u32 x=8083052u,p=r4-4;ST(u32,4,p,x,4942261u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4942269u);
ST(u32,4,(4294967260u+r5),r3,4942276u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942279u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942287u,4942282u);r4=p;pc=t;goto out;}
L4b69cf:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),18u,4942290u);
r2=LD(u32,4,(0u+r7),4942294u);
r2=LD(u32,4,(64u+r2),4942296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942299u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942303u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942308u,4942306u);r4=p;pc=t;goto out;}
L4b69e4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942315u,4942310u);r4=p;pc=t;goto out;}
L4b69eb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540640u),r0,4942318u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942328u,4942323u);r4=p;pc=t;goto out;}
L4b69f8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942328u);
{u32 x=LD(u32,4,(4294967264u+r5),4942331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6a0d;
L4b6a01:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942346u,4942341u);r4=p;pc=t;goto out;}
L4b6a0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6a0d:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4942349u);r4=p;}
{u32 x=8083076u,p=r4-4;ST(u32,4,p,x,4942351u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4942359u);
ST(u32,4,(4294967260u+r5),r3,4942366u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942369u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942377u,4942372u);r4=p;pc=t;goto out;}
L4b6a29:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),19u,4942380u);
r2=LD(u32,4,(0u+r7),4942384u);
r2=LD(u32,4,(64u+r2),4942386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942389u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942393u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942398u,4942396u);r4=p;pc=t;goto out;}
L4b6a3e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942405u,4942400u);r4=p;pc=t;goto out;}
L4b6a45:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539192u),r0,4942408u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942418u,4942413u);r4=p;pc=t;goto out;}
L4b6a52:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942418u);
{u32 x=LD(u32,4,(4294967264u+r5),4942421u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6a67;
L4b6a5b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942436u,4942431u);r4=p;pc=t;goto out;}
L4b6a64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6a67:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4942439u);r4=p;}
{u32 x=8083104u,p=r4-4;ST(u32,4,p,x,4942441u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4942449u);
ST(u32,4,(4294967260u+r5),r3,4942456u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942459u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942467u,4942462u);r4=p;pc=t;goto out;}
L4b6a83:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),20u,4942470u);
r2=LD(u32,4,(0u+r7),4942474u);
r2=LD(u32,4,(64u+r2),4942476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942479u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942483u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942488u,4942486u);r4=p;pc=t;goto out;}
L4b6a98:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942495u,4942490u);r4=p;pc=t;goto out;}
L4b6a9f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540672u),r0,4942498u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942508u,4942503u);r4=p;pc=t;goto out;}
L4b6aac:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942508u);
{u32 x=LD(u32,4,(4294967264u+r5),4942511u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6ac1;
L4b6ab5:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942520u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942526u,4942521u);r4=p;pc=t;goto out;}
L4b6abe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6ac1:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4942529u);r4=p;}
{u32 x=8083132u,p=r4-4;ST(u32,4,p,x,4942531u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4942539u);
ST(u32,4,(4294967260u+r5),r3,4942546u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4942549u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4942557u,4942552u);r4=p;pc=t;goto out;}
L4b6add:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),21u,4942560u);
r2=LD(u32,4,(0u+r7),4942564u);
r2=LD(u32,4,(64u+r2),4942566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942569u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942573u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942578u,4942576u);r4=p;pc=t;goto out;}
L4b6af2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942585u,4942580u);r4=p;pc=t;goto out;}
L4b6af9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539732u),r0,4942588u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942598u,4942593u);r4=p;pc=t;goto out;}
L4b6b06:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942598u);
{u32 x=LD(u32,4,(4294967264u+r5),4942601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6b1b;
L4b6b0f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942616u,4942611u);r4=p;pc=t;goto out;}
L4b6b18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6b1b:steps+=3;
{u32 x=8083160u,p=r4-4;ST(u32,4,p,x,4942619u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4942632u,4942627u);r4=p;pc=t;goto out;}
L4b6b28:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),22u,4942635u);
r2=LD(u32,4,(0u+r7),4942639u);
r2=LD(u32,4,(64u+r2),4942641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942644u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942648u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942653u,4942651u);r4=p;pc=t;goto out;}
L4b6b3d:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942660u,4942655u);r4=p;pc=t;goto out;}
L4b6b44:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540204u),r0,4942663u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942673u,4942668u);r4=p;pc=t;goto out;}
L4b6b51:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942673u);
{u32 x=LD(u32,4,(4294967264u+r5),4942676u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6b66;
L4b6b5a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942685u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942691u,4942686u);r4=p;pc=t;goto out;}
L4b6b63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6b66:steps+=3;
{u32 x=8083188u,p=r4-4;ST(u32,4,p,x,4942694u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4942707u,4942702u);r4=p;pc=t;goto out;}
L4b6b73:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),23u,4942710u);
r2=LD(u32,4,(0u+r7),4942714u);
r2=LD(u32,4,(64u+r2),4942716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942719u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942723u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942728u,4942726u);r4=p;pc=t;goto out;}
L4b6b88:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942735u,4942730u);r4=p;pc=t;goto out;}
L4b6b8f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540408u),r0,4942738u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942748u,4942743u);r4=p;pc=t;goto out;}
L4b6b9c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942748u);
{u32 x=LD(u32,4,(4294967264u+r5),4942751u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6bb1;
L4b6ba5:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942766u,4942761u);r4=p;pc=t;goto out;}
L4b6bae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6bb1:steps+=3;
{u32 x=8083212u,p=r4-4;ST(u32,4,p,x,4942769u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4942782u,4942777u);r4=p;pc=t;goto out;}
L4b6bbe:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),24u,4942785u);
r2=LD(u32,4,(0u+r7),4942789u);
r2=LD(u32,4,(64u+r2),4942791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942794u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942798u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942803u,4942801u);r4=p;pc=t;goto out;}
L4b6bd3:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942810u,4942805u);r4=p;pc=t;goto out;}
L4b6bda:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540044u),r0,4942813u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942823u,4942818u);r4=p;pc=t;goto out;}
L4b6be7:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942823u);
{u32 x=LD(u32,4,(4294967264u+r5),4942826u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6bfc;
L4b6bf0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942835u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942841u,4942836u);r4=p;pc=t;goto out;}
L4b6bf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6bfc:steps+=3;
{u32 x=8083232u,p=r4-4;ST(u32,4,p,x,4942844u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4942857u,4942852u);r4=p;pc=t;goto out;}
L4b6c09:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),25u,4942860u);
r2=LD(u32,4,(0u+r7),4942864u);
r2=LD(u32,4,(64u+r2),4942866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942869u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942873u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942878u,4942876u);r4=p;pc=t;goto out;}
L4b6c1e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942885u,4942880u);r4=p;pc=t;goto out;}
L4b6c25:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540224u),r0,4942888u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942898u,4942893u);r4=p;pc=t;goto out;}
L4b6c32:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942898u);
{u32 x=LD(u32,4,(4294967264u+r5),4942901u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6c47;
L4b6c3b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942910u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942916u,4942911u);r4=p;pc=t;goto out;}
L4b6c44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6c47:steps+=3;
{u32 x=8083252u,p=r4-4;ST(u32,4,p,x,4942919u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4942932u,4942927u);r4=p;pc=t;goto out;}
L4b6c54:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),26u,4942935u);
r2=LD(u32,4,(0u+r7),4942939u);
r2=LD(u32,4,(64u+r2),4942941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942944u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942948u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4942953u,4942951u);r4=p;pc=t;goto out;}
L4b6c69:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4942960u,4942955u);r4=p;pc=t;goto out;}
L4b6c70:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539700u),r0,4942963u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4942973u,4942968u);r4=p;pc=t;goto out;}
L4b6c7d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4942973u);
{u32 x=LD(u32,4,(4294967264u+r5),4942976u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6c92;
L4b6c86:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4942982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4942991u,4942986u);r4=p;pc=t;goto out;}
L4b6c8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6c92:steps+=3;
{u32 x=8083272u,p=r4-4;ST(u32,4,p,x,4942994u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943007u,4943002u);r4=p;pc=t;goto out;}
L4b6c9f:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),27u,4943010u);
r2=LD(u32,4,(0u+r7),4943014u);
r2=LD(u32,4,(64u+r2),4943016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943019u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943023u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943028u,4943026u);r4=p;pc=t;goto out;}
L4b6cb4:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943035u,4943030u);r4=p;pc=t;goto out;}
L4b6cbb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540388u),r0,4943038u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943048u,4943043u);r4=p;pc=t;goto out;}
L4b6cc8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943048u);
{u32 x=LD(u32,4,(4294967264u+r5),4943051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6cdd;
L4b6cd1:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943060u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943066u,4943061u);r4=p;pc=t;goto out;}
L4b6cda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6cdd:steps+=3;
{u32 x=8083292u,p=r4-4;ST(u32,4,p,x,4943069u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943082u,4943077u);r4=p;pc=t;goto out;}
L4b6cea:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),28u,4943085u);
r2=LD(u32,4,(0u+r7),4943089u);
r2=LD(u32,4,(64u+r2),4943091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943094u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943098u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943103u,4943101u);r4=p;pc=t;goto out;}
L4b6cff:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943110u,4943105u);r4=p;pc=t;goto out;}
L4b6d06:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539900u),r0,4943113u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943123u,4943118u);r4=p;pc=t;goto out;}
L4b6d13:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943123u);
{u32 x=LD(u32,4,(4294967264u+r5),4943126u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6d28;
L4b6d1c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943132u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943141u,4943136u);r4=p;pc=t;goto out;}
L4b6d25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6d28:steps+=3;
{u32 x=8083312u,p=r4-4;ST(u32,4,p,x,4943144u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943157u,4943152u);r4=p;pc=t;goto out;}
L4b6d35:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),29u,4943160u);
r2=LD(u32,4,(0u+r7),4943164u);
r2=LD(u32,4,(64u+r2),4943166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943169u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943173u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943178u,4943176u);r4=p;pc=t;goto out;}
L4b6d4a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943185u,4943180u);r4=p;pc=t;goto out;}
L4b6d51:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539508u),r0,4943188u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943198u,4943193u);r4=p;pc=t;goto out;}
L4b6d5e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943198u);
{u32 x=LD(u32,4,(4294967264u+r5),4943201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6d73;
L4b6d67:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943216u,4943211u);r4=p;pc=t;goto out;}
L4b6d70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6d73:steps+=3;
{u32 x=8083332u,p=r4-4;ST(u32,4,p,x,4943219u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943232u,4943227u);r4=p;pc=t;goto out;}
L4b6d80:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),30u,4943235u);
r2=LD(u32,4,(0u+r7),4943239u);
r2=LD(u32,4,(64u+r2),4943241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943244u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943248u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943253u,4943251u);r4=p;pc=t;goto out;}
L4b6d95:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943260u,4943255u);r4=p;pc=t;goto out;}
L4b6d9c:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540592u),r0,4943263u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943273u,4943268u);r4=p;pc=t;goto out;}
L4b6da9:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943273u);
{u32 x=LD(u32,4,(4294967264u+r5),4943276u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6dbe;
L4b6db2:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943285u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943291u,4943286u);r4=p;pc=t;goto out;}
L4b6dbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6dbe:steps+=3;
{u32 x=8083352u,p=r4-4;ST(u32,4,p,x,4943294u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943307u,4943302u);r4=p;pc=t;goto out;}
L4b6dcb:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),31u,4943310u);
r2=LD(u32,4,(0u+r7),4943314u);
r2=LD(u32,4,(64u+r2),4943316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943319u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943323u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943328u,4943326u);r4=p;pc=t;goto out;}
L4b6de0:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943335u,4943330u);r4=p;pc=t;goto out;}
L4b6de7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540288u),r0,4943338u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943348u,4943343u);r4=p;pc=t;goto out;}
L4b6df4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943348u);
{u32 x=LD(u32,4,(4294967264u+r5),4943351u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6e09;
L4b6dfd:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943366u,4943361u);r4=p;pc=t;goto out;}
L4b6e06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6e09:steps+=3;
{u32 x=8083372u,p=r4-4;ST(u32,4,p,x,4943369u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943382u,4943377u);r4=p;pc=t;goto out;}
L4b6e16:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),32u,4943385u);
r2=LD(u32,4,(0u+r7),4943389u);
r2=LD(u32,4,(64u+r2),4943391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943394u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943398u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943403u,4943401u);r4=p;pc=t;goto out;}
L4b6e2b:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943410u,4943405u);r4=p;pc=t;goto out;}
L4b6e32:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539012u),r0,4943413u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943423u,4943418u);r4=p;pc=t;goto out;}
L4b6e3f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943423u);
{u32 x=LD(u32,4,(4294967264u+r5),4943426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6e54;
L4b6e48:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943441u,4943436u);r4=p;pc=t;goto out;}
L4b6e51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6e54:steps+=3;
{u32 x=8083392u,p=r4-4;ST(u32,4,p,x,4943444u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943457u,4943452u);r4=p;pc=t;goto out;}
L4b6e61:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),33u,4943460u);
r2=LD(u32,4,(0u+r7),4943464u);
r2=LD(u32,4,(64u+r2),4943466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943469u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943473u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943478u,4943476u);r4=p;pc=t;goto out;}
L4b6e76:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943485u,4943480u);r4=p;pc=t;goto out;}
L4b6e7d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540576u),r0,4943488u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943498u,4943493u);r4=p;pc=t;goto out;}
L4b6e8a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943498u);
{u32 x=LD(u32,4,(4294967264u+r5),4943501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6e9f;
L4b6e93:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943510u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943516u,4943511u);r4=p;pc=t;goto out;}
L4b6e9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6e9f:steps+=3;
{u32 x=8083412u,p=r4-4;ST(u32,4,p,x,4943519u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943532u,4943527u);r4=p;pc=t;goto out;}
L4b6eac:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),34u,4943535u);
r2=LD(u32,4,(0u+r7),4943539u);
r2=LD(u32,4,(64u+r2),4943541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943544u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943548u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943553u,4943551u);r4=p;pc=t;goto out;}
L4b6ec1:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943560u,4943555u);r4=p;pc=t;goto out;}
L4b6ec8:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540048u),r0,4943563u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943573u,4943568u);r4=p;pc=t;goto out;}
L4b6ed5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943573u);
{u32 x=LD(u32,4,(4294967264u+r5),4943576u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6eea;
L4b6ede:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943591u,4943586u);r4=p;pc=t;goto out;}
L4b6ee7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6eea:steps+=3;
{u32 x=8083432u,p=r4-4;ST(u32,4,p,x,4943594u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943607u,4943602u);r4=p;pc=t;goto out;}
L4b6ef7:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),35u,4943610u);
r2=LD(u32,4,(0u+r7),4943614u);
r2=LD(u32,4,(64u+r2),4943616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943619u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943623u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943628u,4943626u);r4=p;pc=t;goto out;}
L4b6f0c:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943635u,4943630u);r4=p;pc=t;goto out;}
L4b6f13:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539324u),r0,4943638u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943648u,4943643u);r4=p;pc=t;goto out;}
L4b6f20:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943648u);
{u32 x=LD(u32,4,(4294967264u+r5),4943651u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6f35;
L4b6f29:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943660u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943666u,4943661u);r4=p;pc=t;goto out;}
L4b6f32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6f35:steps+=3;
{u32 x=8083452u,p=r4-4;ST(u32,4,p,x,4943669u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943682u,4943677u);r4=p;pc=t;goto out;}
L4b6f42:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),36u,4943685u);
r2=LD(u32,4,(0u+r7),4943689u);
r2=LD(u32,4,(64u+r2),4943691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943694u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943698u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943703u,4943701u);r4=p;pc=t;goto out;}
L4b6f57:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943710u,4943705u);r4=p;pc=t;goto out;}
L4b6f5e:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539648u),r0,4943713u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943723u,4943718u);r4=p;pc=t;goto out;}
L4b6f6b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943723u);
{u32 x=LD(u32,4,(4294967264u+r5),4943726u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6f80;
L4b6f74:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943735u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943741u,4943736u);r4=p;pc=t;goto out;}
L4b6f7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6f80:steps+=3;
{u32 x=8083472u,p=r4-4;ST(u32,4,p,x,4943744u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943757u,4943752u);r4=p;pc=t;goto out;}
L4b6f8d:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),37u,4943760u);
r2=LD(u32,4,(0u+r7),4943764u);
r2=LD(u32,4,(64u+r2),4943766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943769u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943773u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943778u,4943776u);r4=p;pc=t;goto out;}
L4b6fa2:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943785u,4943780u);r4=p;pc=t;goto out;}
L4b6fa9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540216u),r0,4943788u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943798u,4943793u);r4=p;pc=t;goto out;}
L4b6fb6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943798u);
{u32 x=LD(u32,4,(4294967264u+r5),4943801u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6fcb;
L4b6fbf:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943810u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943816u,4943811u);r4=p;pc=t;goto out;}
L4b6fc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6fcb:steps+=3;
{u32 x=8083492u,p=r4-4;ST(u32,4,p,x,4943819u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943832u,4943827u);r4=p;pc=t;goto out;}
L4b6fd8:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),38u,4943835u);
r2=LD(u32,4,(0u+r7),4943839u);
r2=LD(u32,4,(64u+r2),4943841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943844u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943848u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943853u,4943851u);r4=p;pc=t;goto out;}
L4b6fed:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943860u,4943855u);r4=p;pc=t;goto out;}
L4b6ff4:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540248u),r0,4943863u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943873u,4943868u);r4=p;pc=t;goto out;}
L4b7001:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943873u);
{u32 x=LD(u32,4,(4294967264u+r5),4943876u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7016;
L4b700a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943885u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943891u,4943886u);r4=p;pc=t;goto out;}
L4b7013:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7016:steps+=3;
{u32 x=8083512u,p=r4-4;ST(u32,4,p,x,4943894u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943907u,4943902u);r4=p;pc=t;goto out;}
L4b7023:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),39u,4943910u);
r2=LD(u32,4,(0u+r7),4943914u);
r2=LD(u32,4,(64u+r2),4943916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943919u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943923u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4943928u,4943926u);r4=p;pc=t;goto out;}
L4b7038:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4943935u,4943930u);r4=p;pc=t;goto out;}
L4b703f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539188u),r0,4943938u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4943948u,4943943u);r4=p;pc=t;goto out;}
L4b704c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4943948u);
{u32 x=LD(u32,4,(4294967264u+r5),4943951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7061;
L4b7055:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4943957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4943966u,4943961u);r4=p;pc=t;goto out;}
L4b705e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7061:steps+=3;
{u32 x=8083532u,p=r4-4;ST(u32,4,p,x,4943969u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4943982u,4943977u);r4=p;pc=t;goto out;}
L4b706e:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),40u,4943985u);
r2=LD(u32,4,(0u+r7),4943989u);
r2=LD(u32,4,(64u+r2),4943991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943994u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943998u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944003u,4944001u);r4=p;pc=t;goto out;}
L4b7083:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944010u,4944005u);r4=p;pc=t;goto out;}
L4b708a:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539856u),r0,4944013u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944023u,4944018u);r4=p;pc=t;goto out;}
L4b7097:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944023u);
{u32 x=LD(u32,4,(4294967264u+r5),4944026u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b70ac;
L4b70a0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944035u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944041u,4944036u);r4=p;pc=t;goto out;}
L4b70a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b70ac:steps+=3;
{u32 x=8083552u,p=r4-4;ST(u32,4,p,x,4944044u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944057u,4944052u);r4=p;pc=t;goto out;}
L4b70b9:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),41u,4944060u);
r2=LD(u32,4,(0u+r7),4944064u);
r2=LD(u32,4,(64u+r2),4944066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944069u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944073u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944078u,4944076u);r4=p;pc=t;goto out;}
L4b70ce:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944085u,4944080u);r4=p;pc=t;goto out;}
L4b70d5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539424u),r0,4944088u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944098u,4944093u);r4=p;pc=t;goto out;}
L4b70e2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944098u);
{u32 x=LD(u32,4,(4294967264u+r5),4944101u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b70f7;
L4b70eb:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944110u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944116u,4944111u);r4=p;pc=t;goto out;}
L4b70f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b70f7:steps+=3;
{u32 x=8083572u,p=r4-4;ST(u32,4,p,x,4944119u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944132u,4944127u);r4=p;pc=t;goto out;}
L4b7104:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),42u,4944135u);
r2=LD(u32,4,(0u+r7),4944139u);
r2=LD(u32,4,(64u+r2),4944141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944144u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944148u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944153u,4944151u);r4=p;pc=t;goto out;}
L4b7119:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944160u,4944155u);r4=p;pc=t;goto out;}
L4b7120:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538856u),r0,4944163u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944173u,4944168u);r4=p;pc=t;goto out;}
L4b712d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944173u);
{u32 x=LD(u32,4,(4294967264u+r5),4944176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7142;
L4b7136:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944185u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944191u,4944186u);r4=p;pc=t;goto out;}
L4b713f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7142:steps+=3;
{u32 x=8083592u,p=r4-4;ST(u32,4,p,x,4944194u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944207u,4944202u);r4=p;pc=t;goto out;}
L4b714f:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),43u,4944210u);
r2=LD(u32,4,(0u+r7),4944214u);
r2=LD(u32,4,(64u+r2),4944216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944219u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944223u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944228u,4944226u);r4=p;pc=t;goto out;}
L4b7164:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944235u,4944230u);r4=p;pc=t;goto out;}
L4b716b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538952u),r0,4944238u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944248u,4944243u);r4=p;pc=t;goto out;}
L4b7178:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944248u);
{u32 x=LD(u32,4,(4294967264u+r5),4944251u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b718d;
L4b7181:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944266u,4944261u);r4=p;pc=t;goto out;}
L4b718a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b718d:steps+=3;
{u32 x=8083612u,p=r4-4;ST(u32,4,p,x,4944269u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944282u,4944277u);r4=p;pc=t;goto out;}
L4b719a:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),44u,4944285u);
r2=LD(u32,4,(0u+r7),4944289u);
r2=LD(u32,4,(64u+r2),4944291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944294u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944298u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944303u,4944301u);r4=p;pc=t;goto out;}
L4b71af:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944310u,4944305u);r4=p;pc=t;goto out;}
L4b71b6:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539252u),r0,4944313u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944323u,4944318u);r4=p;pc=t;goto out;}
L4b71c3:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944323u);
{u32 x=LD(u32,4,(4294967264u+r5),4944326u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b71d8;
L4b71cc:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944335u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944341u,4944336u);r4=p;pc=t;goto out;}
L4b71d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b71d8:steps+=3;
{u32 x=8083632u,p=r4-4;ST(u32,4,p,x,4944344u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944357u,4944352u);r4=p;pc=t;goto out;}
L4b71e5:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),45u,4944360u);
r2=LD(u32,4,(0u+r7),4944364u);
r2=LD(u32,4,(64u+r2),4944366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944369u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944373u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944378u,4944376u);r4=p;pc=t;goto out;}
L4b71fa:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944385u,4944380u);r4=p;pc=t;goto out;}
L4b7201:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8538840u),r0,4944388u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944398u,4944393u);r4=p;pc=t;goto out;}
L4b720e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944398u);
{u32 x=LD(u32,4,(4294967264u+r5),4944401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7223;
L4b7217:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944416u,4944411u);r4=p;pc=t;goto out;}
L4b7220:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7223:steps+=3;
{u32 x=8083652u,p=r4-4;ST(u32,4,p,x,4944419u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944432u,4944427u);r4=p;pc=t;goto out;}
L4b7230:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),46u,4944435u);
r2=LD(u32,4,(0u+r7),4944439u);
r2=LD(u32,4,(64u+r2),4944441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944444u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944448u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944453u,4944451u);r4=p;pc=t;goto out;}
L4b7245:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944460u,4944455u);r4=p;pc=t;goto out;}
L4b724c:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540524u),r0,4944463u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944473u,4944468u);r4=p;pc=t;goto out;}
L4b7259:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944473u);
{u32 x=LD(u32,4,(4294967264u+r5),4944476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b726e;
L4b7262:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944485u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944491u,4944486u);r4=p;pc=t;goto out;}
L4b726b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b726e:steps+=3;
{u32 x=8083672u,p=r4-4;ST(u32,4,p,x,4944494u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944507u,4944502u);r4=p;pc=t;goto out;}
L4b727b:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),47u,4944510u);
r2=LD(u32,4,(0u+r7),4944514u);
r2=LD(u32,4,(64u+r2),4944516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944519u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944523u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944528u,4944526u);r4=p;pc=t;goto out;}
L4b7290:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944535u,4944530u);r4=p;pc=t;goto out;}
L4b7297:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539064u),r0,4944538u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944548u,4944543u);r4=p;pc=t;goto out;}
L4b72a4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944548u);
{u32 x=LD(u32,4,(4294967264u+r5),4944551u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b72b9;
L4b72ad:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944560u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944566u,4944561u);r4=p;pc=t;goto out;}
L4b72b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b72b9:steps+=3;
{u32 x=8083692u,p=r4-4;ST(u32,4,p,x,4944569u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944582u,4944577u);r4=p;pc=t;goto out;}
L4b72c6:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),48u,4944585u);
r2=LD(u32,4,(0u+r7),4944589u);
r2=LD(u32,4,(64u+r2),4944591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944594u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944598u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944603u,4944601u);r4=p;pc=t;goto out;}
L4b72db:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944610u,4944605u);r4=p;pc=t;goto out;}
L4b72e2:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540124u),r0,4944613u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944623u,4944618u);r4=p;pc=t;goto out;}
L4b72ef:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944623u);
{u32 x=LD(u32,4,(4294967264u+r5),4944626u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7304;
L4b72f8:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944635u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944641u,4944636u);r4=p;pc=t;goto out;}
L4b7301:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7304:steps+=3;
{u32 x=8083712u,p=r4-4;ST(u32,4,p,x,4944644u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944657u,4944652u);r4=p;pc=t;goto out;}
L4b7311:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),49u,4944660u);
r2=LD(u32,4,(0u+r7),4944664u);
r2=LD(u32,4,(64u+r2),4944666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944669u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944673u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944678u,4944676u);r4=p;pc=t;goto out;}
L4b7326:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944685u,4944680u);r4=p;pc=t;goto out;}
L4b732d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540172u),r0,4944688u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944698u,4944693u);r4=p;pc=t;goto out;}
L4b733a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944698u);
{u32 x=LD(u32,4,(4294967264u+r5),4944701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b734f;
L4b7343:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944710u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944716u,4944711u);r4=p;pc=t;goto out;}
L4b734c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b734f:steps+=3;
{u32 x=8083732u,p=r4-4;ST(u32,4,p,x,4944719u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944732u,4944727u);r4=p;pc=t;goto out;}
L4b735c:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),50u,4944735u);
r2=LD(u32,4,(0u+r7),4944739u);
r2=LD(u32,4,(64u+r2),4944741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944744u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944748u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944753u,4944751u);r4=p;pc=t;goto out;}
L4b7371:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944760u,4944755u);r4=p;pc=t;goto out;}
L4b7378:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540720u),r0,4944763u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944773u,4944768u);r4=p;pc=t;goto out;}
L4b7385:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944773u);
{u32 x=LD(u32,4,(4294967264u+r5),4944776u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b739a;
L4b738e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944785u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944791u,4944786u);r4=p;pc=t;goto out;}
L4b7397:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b739a:steps+=3;
{u32 x=8083752u,p=r4-4;ST(u32,4,p,x,4944794u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944807u,4944802u);r4=p;pc=t;goto out;}
L4b73a7:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),51u,4944810u);
r2=LD(u32,4,(0u+r7),4944814u);
r2=LD(u32,4,(64u+r2),4944816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944819u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944823u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944828u,4944826u);r4=p;pc=t;goto out;}
L4b73bc:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944835u,4944830u);r4=p;pc=t;goto out;}
L4b73c3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539536u),r0,4944838u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944848u,4944843u);r4=p;pc=t;goto out;}
L4b73d0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944848u);
{u32 x=LD(u32,4,(4294967264u+r5),4944851u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b73e5;
L4b73d9:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944866u,4944861u);r4=p;pc=t;goto out;}
L4b73e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b73e5:steps+=3;
{u32 x=8083772u,p=r4-4;ST(u32,4,p,x,4944869u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944882u,4944877u);r4=p;pc=t;goto out;}
L4b73f2:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),52u,4944885u);
r2=LD(u32,4,(0u+r7),4944889u);
r2=LD(u32,4,(64u+r2),4944891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944894u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944898u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944903u,4944901u);r4=p;pc=t;goto out;}
L4b7407:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944910u,4944905u);r4=p;pc=t;goto out;}
L4b740e:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539876u),r0,4944913u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944923u,4944918u);r4=p;pc=t;goto out;}
L4b741b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944923u);
{u32 x=LD(u32,4,(4294967264u+r5),4944926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7430;
L4b7424:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4944932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944935u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4944941u,4944936u);r4=p;pc=t;goto out;}
L4b742d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7430:steps+=3;
{u32 x=8083792u,p=r4-4;ST(u32,4,p,x,4944944u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4944957u,4944952u);r4=p;pc=t;goto out;}
L4b743d:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),53u,4944960u);
r2=LD(u32,4,(0u+r7),4944964u);
r2=LD(u32,4,(64u+r2),4944966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944969u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944973u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4944978u,4944976u);r4=p;pc=t;goto out;}
L4b7452:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4944985u,4944980u);r4=p;pc=t;goto out;}
L4b7459:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539792u),r0,4944988u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4944998u,4944993u);r4=p;pc=t;goto out;}
L4b7466:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4944998u);
{u32 x=LD(u32,4,(4294967264u+r5),4945001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b747b;
L4b746f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945010u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945016u,4945011u);r4=p;pc=t;goto out;}
L4b7478:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b747b:steps+=3;
{u32 x=8083812u,p=r4-4;ST(u32,4,p,x,4945019u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945032u,4945027u);r4=p;pc=t;goto out;}
L4b7488:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),54u,4945035u);
r2=LD(u32,4,(0u+r7),4945039u);
r2=LD(u32,4,(64u+r2),4945041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945044u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945048u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945053u,4945051u);r4=p;pc=t;goto out;}
L4b749d:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4945060u,4945055u);r4=p;pc=t;goto out;}
L4b74a4:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540328u),r0,4945063u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4945073u,4945068u);r4=p;pc=t;goto out;}
L4b74b1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945073u);
{u32 x=LD(u32,4,(4294967264u+r5),4945076u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b74c6;
L4b74ba:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945085u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945091u,4945086u);r4=p;pc=t;goto out;}
L4b74c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b74c6:steps+=3;
{u32 x=8083836u,p=r4-4;ST(u32,4,p,x,4945094u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945107u,4945102u);r4=p;pc=t;goto out;}
L4b74d3:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),55u,4945110u);
r2=LD(u32,4,(0u+r7),4945114u);
r2=LD(u32,4,(64u+r2),4945116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945119u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945123u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945128u,4945126u);r4=p;pc=t;goto out;}
L4b74e8:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4945135u,4945130u);r4=p;pc=t;goto out;}
L4b74ef:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540196u),r0,4945138u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4945148u,4945143u);r4=p;pc=t;goto out;}
L4b74fc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945148u);
{u32 x=LD(u32,4,(4294967264u+r5),4945151u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7511;
L4b7505:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945166u,4945161u);r4=p;pc=t;goto out;}
L4b750e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7511:steps+=3;
{u32 x=8083860u,p=r4-4;ST(u32,4,p,x,4945169u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945182u,4945177u);r4=p;pc=t;goto out;}
L4b751e:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),56u,4945185u);
r2=LD(u32,4,(0u+r7),4945189u);
r2=LD(u32,4,(64u+r2),4945191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945194u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945198u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945203u,4945201u);r4=p;pc=t;goto out;}
L4b7533:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4945210u,4945205u);r4=p;pc=t;goto out;}
L4b753a:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8539000u),r0,4945213u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4945223u,4945218u);r4=p;pc=t;goto out;}
L4b7547:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945223u);
{u32 x=LD(u32,4,(4294967264u+r5),4945226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b755c;
L4b7550:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945241u,4945236u);r4=p;pc=t;goto out;}
L4b7559:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b755c:steps+=3;
{u32 x=8083888u,p=r4-4;ST(u32,4,p,x,4945244u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945257u,4945252u);r4=p;pc=t;goto out;}
L4b7569:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),57u,4945260u);
r2=LD(u32,4,(0u+r7),4945264u);
r2=LD(u32,4,(64u+r2),4945266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945269u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945273u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945278u,4945276u);r4=p;pc=t;goto out;}
L4b757e:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4945285u,4945280u);r4=p;pc=t;goto out;}
L4b7585:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(8540668u),r0,4945288u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4945298u,4945293u);r4=p;pc=t;goto out;}
L4b7592:steps+=4;
r6=16u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945303u);
{u32 x=LD(u32,4,(4294967264u+r5),4945306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b75ab;
L4b759f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945314u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945320u,4945315u);r4=p;pc=t;goto out;}
L4b75a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b75ab:steps+=3;
{u32 x=8083912u,p=r4-4;ST(u32,4,p,x,4945323u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945336u,4945331u);r4=p;pc=t;goto out;}
L4b75b8:steps+=7;
ST(u8,1,(4294967292u+r5),58u,4945336u);
r2=LD(u32,4,(0u+r7),4945340u);
r2=LD(u32,4,(68u+r2),4945342u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945348u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945353u,4945351u);r4=p;pc=t;goto out;}
L4b75c9:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945353u);
{u32 x=LD(u32,4,(4294967264u+r5),4945356u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539440u),r0,4945359u);
if(cf)goto L4b75e2;
L4b75d6:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945369u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945375u,4945370u);r4=p;pc=t;goto out;}
L4b75df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b75e2:steps+=3;
{u32 x=8083932u,p=r4-4;ST(u32,4,p,x,4945378u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945391u,4945386u);r4=p;pc=t;goto out;}
L4b75ef:steps+=7;
ST(u8,1,(4294967292u+r5),59u,4945391u);
r2=LD(u32,4,(0u+r7),4945395u);
r2=LD(u32,4,(68u+r2),4945397u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945403u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945408u,4945406u);r4=p;pc=t;goto out;}
L4b7600:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945408u);
{u32 x=LD(u32,4,(4294967264u+r5),4945411u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540572u),r0,4945414u);
if(cf)goto L4b7619;
L4b760d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945430u,4945425u);r4=p;pc=t;goto out;}
L4b7616:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7619:steps+=3;
{u32 x=8083952u,p=r4-4;ST(u32,4,p,x,4945433u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945446u,4945441u);r4=p;pc=t;goto out;}
L4b7626:steps+=7;
ST(u8,1,(4294967292u+r5),60u,4945446u);
r2=LD(u32,4,(0u+r7),4945450u);
r2=LD(u32,4,(68u+r2),4945452u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945458u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945463u,4945461u);r4=p;pc=t;goto out;}
L4b7637:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945463u);
{u32 x=LD(u32,4,(4294967264u+r5),4945466u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539932u),r0,4945469u);
if(cf)goto L4b7650;
L4b7644:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945479u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945485u,4945480u);r4=p;pc=t;goto out;}
L4b764d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7650:steps+=3;
{u32 x=8083968u,p=r4-4;ST(u32,4,p,x,4945488u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945501u,4945496u);r4=p;pc=t;goto out;}
L4b765d:steps+=7;
ST(u8,1,(4294967292u+r5),61u,4945501u);
r2=LD(u32,4,(0u+r7),4945505u);
r2=LD(u32,4,(68u+r2),4945507u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945513u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945518u,4945516u);r4=p;pc=t;goto out;}
L4b766e:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945518u);
{u32 x=LD(u32,4,(4294967264u+r5),4945521u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539620u),r0,4945524u);
if(cf)goto L4b7687;
L4b767b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945534u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945540u,4945535u);r4=p;pc=t;goto out;}
L4b7684:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7687:steps+=3;
{u32 x=8083988u,p=r4-4;ST(u32,4,p,x,4945543u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945556u,4945551u);r4=p;pc=t;goto out;}
L4b7694:steps+=7;
ST(u8,1,(4294967292u+r5),62u,4945556u);
r2=LD(u32,4,(0u+r7),4945560u);
r2=LD(u32,4,(68u+r2),4945562u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945568u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945573u,4945571u);r4=p;pc=t;goto out;}
L4b76a5:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945573u);
{u32 x=LD(u32,4,(4294967264u+r5),4945576u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539524u),r0,4945579u);
if(cf)goto L4b76be;
L4b76b2:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945589u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945595u,4945590u);r4=p;pc=t;goto out;}
L4b76bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b76be:steps+=3;
{u32 x=8084012u,p=r4-4;ST(u32,4,p,x,4945598u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945611u,4945606u);r4=p;pc=t;goto out;}
L4b76cb:steps+=7;
ST(u8,1,(4294967292u+r5),63u,4945611u);
r2=LD(u32,4,(0u+r7),4945615u);
r2=LD(u32,4,(68u+r2),4945617u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945623u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945628u,4945626u);r4=p;pc=t;goto out;}
L4b76dc:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945628u);
{u32 x=LD(u32,4,(4294967264u+r5),4945631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538888u),r0,4945634u);
if(cf)goto L4b76f5;
L4b76e9:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945650u,4945645u);r4=p;pc=t;goto out;}
L4b76f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b76f5:steps+=3;
{u32 x=8084036u,p=r4-4;ST(u32,4,p,x,4945653u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945666u,4945661u);r4=p;pc=t;goto out;}
L4b7702:steps+=7;
ST(u8,1,(4294967292u+r5),64u,4945666u);
r2=LD(u32,4,(0u+r7),4945670u);
r2=LD(u32,4,(68u+r2),4945672u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945678u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945683u,4945681u);r4=p;pc=t;goto out;}
L4b7713:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945683u);
{u32 x=LD(u32,4,(4294967264u+r5),4945686u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539384u),r0,4945689u);
if(cf)goto L4b772c;
L4b7720:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945699u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945705u,4945700u);r4=p;pc=t;goto out;}
L4b7729:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b772c:steps+=3;
{u32 x=8084060u,p=r4-4;ST(u32,4,p,x,4945708u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945721u,4945716u);r4=p;pc=t;goto out;}
L4b7739:steps+=7;
ST(u8,1,(4294967292u+r5),65u,4945721u);
r2=LD(u32,4,(0u+r7),4945725u);
r2=LD(u32,4,(68u+r2),4945727u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945733u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945738u,4945736u);r4=p;pc=t;goto out;}
L4b774a:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945738u);
{u32 x=LD(u32,4,(4294967264u+r5),4945741u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539764u),r0,4945744u);
if(cf)goto L4b7763;
L4b7757:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945754u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945760u,4945755u);r4=p;pc=t;goto out;}
L4b7760:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7763:steps+=3;
{u32 x=8084084u,p=r4-4;ST(u32,4,p,x,4945763u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945776u,4945771u);r4=p;pc=t;goto out;}
L4b7770:steps+=7;
ST(u8,1,(4294967292u+r5),66u,4945776u);
r2=LD(u32,4,(0u+r7),4945780u);
r2=LD(u32,4,(68u+r2),4945782u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945788u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945793u,4945791u);r4=p;pc=t;goto out;}
L4b7781:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945793u);
{u32 x=LD(u32,4,(4294967264u+r5),4945796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540096u),r0,4945799u);
if(cf)goto L4b779a;
L4b778e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945815u,4945810u);r4=p;pc=t;goto out;}
L4b7797:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b779a:steps+=3;
{u32 x=8084104u,p=r4-4;ST(u32,4,p,x,4945818u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945831u,4945826u);r4=p;pc=t;goto out;}
L4b77a7:steps+=7;
ST(u8,1,(4294967292u+r5),67u,4945831u);
r2=LD(u32,4,(0u+r7),4945835u);
r2=LD(u32,4,(68u+r2),4945837u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945843u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945848u,4945846u);r4=p;pc=t;goto out;}
L4b77b8:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945848u);
{u32 x=LD(u32,4,(4294967264u+r5),4945851u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540756u),r0,4945854u);
if(cf)goto L4b77d1;
L4b77c5:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945870u,4945865u);r4=p;pc=t;goto out;}
L4b77ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b77d1:steps+=3;
{u32 x=8084120u,p=r4-4;ST(u32,4,p,x,4945873u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945886u,4945881u);r4=p;pc=t;goto out;}
L4b77de:steps+=7;
ST(u8,1,(4294967292u+r5),68u,4945886u);
r2=LD(u32,4,(0u+r7),4945890u);
r2=LD(u32,4,(68u+r2),4945892u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945898u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945903u,4945901u);r4=p;pc=t;goto out;}
L4b77ef:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945903u);
{u32 x=LD(u32,4,(4294967264u+r5),4945906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8540624u),r0,4945909u);
if(cf)goto L4b7808;
L4b77fc:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945919u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945925u,4945920u);r4=p;pc=t;goto out;}
L4b7805:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7808:steps+=3;
{u32 x=8084140u,p=r4-4;ST(u32,4,p,x,4945928u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945941u,4945936u);r4=p;pc=t;goto out;}
L4b7815:steps+=7;
ST(u8,1,(4294967292u+r5),69u,4945941u);
r2=LD(u32,4,(0u+r7),4945945u);
r2=LD(u32,4,(68u+r2),4945947u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945953u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4945958u,4945956u);r4=p;pc=t;goto out;}
L4b7826:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4945958u);
{u32 x=LD(u32,4,(4294967264u+r5),4945961u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539044u),r0,4945964u);
if(cf)goto L4b783f;
L4b7833:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4945971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4945980u,4945975u);r4=p;pc=t;goto out;}
L4b783c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b783f:steps+=3;
{u32 x=8084160u,p=r4-4;ST(u32,4,p,x,4945983u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4945996u,4945991u);r4=p;pc=t;goto out;}
L4b784c:steps+=7;
ST(u8,1,(4294967292u+r5),70u,4945996u);
r2=LD(u32,4,(0u+r7),4946000u);
r2=LD(u32,4,(68u+r2),4946002u);
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946008u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4946013u,4946011u);r4=p;pc=t;goto out;}
L4b785d:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),4946013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8539960u),r0,4946016u);
if(cf)goto L4b7873;
L4b7867:steps+=3;
r0=LD(u32,4,(4294967216u+r5),4946023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946026u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4946032u,4946027u);r4=p;pc=t;goto out;}
L4b7870:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7873:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4946037u);
ST(u32,4,(0u+X->fs),r1,4946040u);
{u32 x=LD(u32,4,r4,4946047u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946050u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4946053u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4946054u);r4+=4;goto out;}
L4b7887:steps+=2;
r0=4946061u;
{pc=LD(u32,4,r4,4946060u);r4+=4;goto out;}
L4b788d:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4946063u);
ST(u32,4,(0u+X->fs),r1,4946066u);
{u32 x=LD(u32,4,r4,4946073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946076u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4946079u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4946080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
