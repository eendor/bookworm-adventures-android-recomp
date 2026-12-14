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
u32 a1_f69ec30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6941744u:goto L69ec30;
case 6941836u:goto L69ec8c;
case 6941840u:goto L69ec90;
case 6941845u:goto L69ec95;
case 6941853u:goto L69ec9d;
case 6941858u:goto L69eca2;
case 6941862u:goto L69eca6;
case 6941870u:goto L69ecae;
case 6941872u:goto L69ecb0;
case 6941883u:goto L69ecbb;
case 6941890u:goto L69ecc2;
case 6941892u:goto L69ecc4;
case 6941894u:goto L69ecc6;
case 6941898u:goto L69ecca;
case 6941913u:goto L69ecd9;
case 6941920u:goto L69ece0;
case 6941929u:goto L69ece9;
case 6941942u:goto L69ecf6;
case 6941957u:goto L69ed05;
case 6941992u:goto L69ed28;
case 6942002u:goto L69ed32;
case 6942005u:goto L69ed35;
case 6942037u:goto L69ed55;
default:goto out_flags;}
L69ec30:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6941744u);r4=p;}
{u32 x=7942136u,p=r4-4;ST(u32,4,p,x,6941746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6941751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941757u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6941761u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6941768u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941772u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6941773u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941774u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941775u);r4=p;}
r0=LD(u32,4,(8474856u),6941776u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941783u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6941788u);
r5=LD(u32,4,(68u+r4),6941794u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6941800u);
ST(u32,4,(40u+r4),r3,6941808u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6941812u);
ST(u32,4,(60u+r4),r3,6941816u);
r0=LD(u32,4,(8547524u),6941820u);
r7=LD(u32,4,(120u+r0),6941825u);
r6=LD(u32,4,(12u+r7),6941828u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6941831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ecca;
L69ec8c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecca;
L69ec90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6941840u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ec9d;
L69ec95:steps+=3;
r1=LD(u32,4,(8u+r6),6941845u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L69ecc6;
L69ec9d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6941858u,6941853u);r4=p;pc=t;goto out;}
L69eca2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecae;
L69eca6:steps+=3;
r6=LD(u32,4,(8u+r6),6941862u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69ecb0;
L69ecae:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69ecb0:steps+=4;
r0=LD(u32,4,(16u+r7),6941872u);
r1=LD(u32,4,(60u+r0),6941875u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6941878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ecc4;
L69ecbb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6941890u,6941885u);r4=p;pc=t;goto out;}
L69ecc2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69ecc4:steps+=1;
r1=r6;
L69ecc6:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ecd9;
L69ecca:steps+=5;
r2=LD(u32,4,(7980676u),6941898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6941904u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6941905u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941907u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6941913u,6941908u);r4=p;pc=t;goto out;}
L69ecd9:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L69ece0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6941920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6941920u;goto out_flags;}goto L69ece0;}
L69ece9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941932u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6941942u,6941937u);r4=p;pc=t;goto out;}
L69ecf6:steps+=5;
r1=LD(u32,4,(76u+r4),6941942u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941950u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6941953u),p=r4-4;ST(u32,4,p,6941957u,6941953u);r4=p;pc=t;goto out;}
L69ed05:steps+=9;
r2=LD(u32,4,(8547524u),6941957u);
r1=LD(u32,4,(120u+r2),6941963u);
r2=LD(u32,4,(8u+r1),6941966u);
ST(u32,4,(8u+r2),r0,6941969u);
r0=16u;
ST(u32,4,(0u+r2),4u,6941977u);
{u32 x=LD(u32,4,(8u+r1),6941983u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6941983u);}
{u32 x=LD(u32,4,(44u+r4),6941986u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ed35;
L69ed28:steps+=3;
r0=LD(u32,4,(24u+r4),6941992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6942002u,6941997u);r4=p;pc=t;goto out;}
L69ed32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ed35:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),6942010u);
ST(u32,4,(0u+X->fs),r1,6942014u);
{u32 x=LD(u32,4,r4,6942021u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6942022u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6942023u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6942024u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6942025u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6942026u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6942037u,6942032u);r4=p;pc=t;goto out;}
L69ed55:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6942040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ed60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6942048u:goto L69ed60;
case 6942064u:goto L69ed70;
case 6942068u:goto L69ed74;
case 6942073u:goto L69ed79;
case 6942088u:goto L69ed88;
case 6942093u:goto L69ed8d;
case 6942097u:goto L69ed91;
case 6942103u:goto L69ed97;
case 6942108u:goto L69ed9c;
case 6942114u:goto L69eda2;
case 6942121u:goto L69eda9;
case 6942123u:goto L69edab;
case 6942143u:goto L69edbf;
default:goto out_flags;}
L69ed60:steps+=5;
r0=LD(u32,4,(8547524u),6942048u);
r0=LD(u32,4,(120u+r0),6942053u);
r1=LD(u32,4,(12u+r0),6942056u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6942059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ed79;
L69ed70:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ed79;
L69ed74:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6942068u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ed88;
L69ed79:steps+=5;
r1=LD(u32,4,(7980660u),6942073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942079u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942082u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6942088u,6942083u);r4=p;pc=t;goto out;}
L69ed88:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6942088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69eda9;
L69ed8d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eda9;
L69ed91:steps+=3;
r0=LD(u32,4,(0u+r1),6942097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eda9;
L69ed97:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eda2;
L69ed9c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6942108u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eda9;
L69eda2:steps+=2;
r0=1u;
goto L69edab;
L69eda9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69edab:steps+=7;
r1=LD(u32,4,(12u+r4),6942123u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6942129u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6942138u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6942139u),p=r4-4;ST(u32,4,p,6942143u,6942139u);r4=p;pc=t;goto out;}
L69edbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6942145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69edd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6942160u:goto L69edd0;
case 6942188u:goto L69edec;
case 6942192u:goto L69edf0;
case 6942197u:goto L69edf5;
case 6942206u:goto L69edfe;
case 6942210u:goto L69ee02;
case 6942217u:goto L69ee09;
case 6942225u:goto L69ee11;
case 6942229u:goto L69ee15;
case 6942234u:goto L69ee1a;
case 6942243u:goto L69ee23;
case 6942247u:goto L69ee27;
case 6942262u:goto L69ee36;
case 6942266u:goto L69ee3a;
case 6942279u:goto L69ee47;
default:goto out_flags;}
L69edd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6942160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6942166u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942175u);r4=p;}
r6=LD(u32,4,(120u+r0),6942176u);
r0=LD(u32,4,(12u+r6),6942179u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942185u);r4=p;}
if(!cf)goto L69ee36;
L69edec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee36;
L69edf0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942192u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee02;
L69edf5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942206u,6942201u);r4=p;pc=t;goto out;}
L69edfe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee36;
L69ee02:steps+=3;
r3=LD(u32,4,(8u+r0),6942210u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ee3a;
L69ee09:steps+=3;
r0=LD(u32,4,(12u+r6),6942217u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ee27;
L69ee11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee27;
L69ee15:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942229u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee3a;
L69ee1a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942243u,6942238u);r4=p;pc=t;goto out;}
L69ee23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ee3a;
L69ee27:steps+=5;
r1=LD(u32,4,(7980672u),6942247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942253u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942256u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6942262u,6942257u);r4=p;pc=t;goto out;}
L69ee36:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6942217u;goto out_flags;}goto L69ee09;}
L69ee3a:steps+=5;
r2=LD(u32,4,(8u+r5),6942266u);
r0=LD(u32,4,(16u+r5),6942269u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942272u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6942276u),p=r4-4;ST(u32,4,p,6942279u,6942276u);r4=p;pc=t;goto out;}
L69ee47:steps+=7;
{u32 x=LD(u32,4,r4,6942279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6942280u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6942283u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6942286u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6942287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ee70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6942320u:goto L69ee70;
case 6942335u:goto L69ee7f;
case 6942358u:goto L69ee96;
default:goto out_flags;}
L69ee70:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942327u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942328u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6942335u,6942330u);r4=p;pc=t;goto out;}
L69ee7f:steps+=7;
r1=LD(u32,4,(12u+r4),6942335u);
r2=LD(u32,4,(20u+r4),6942339u);
r0=LD(u32,4,(28u+r4),6942343u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942350u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6942354u),p=r4-4;ST(u32,4,p,6942358u,6942354u);r4=p;pc=t;goto out;}
L69ee96:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6942363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69eea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6942368u:goto L69eea0;
case 6942469u:goto L69ef05;
case 6942473u:goto L69ef09;
case 6942478u:goto L69ef0e;
case 6942486u:goto L69ef16;
case 6942491u:goto L69ef1b;
case 6942495u:goto L69ef1f;
case 6942503u:goto L69ef27;
case 6942505u:goto L69ef29;
case 6942516u:goto L69ef34;
case 6942523u:goto L69ef3b;
case 6942527u:goto L69ef3f;
case 6942541u:goto L69ef4d;
case 6942546u:goto L69ef52;
case 6942555u:goto L69ef5b;
case 6942568u:goto L69ef68;
case 6942588u:goto L69ef7c;
case 6942592u:goto L69ef80;
case 6942597u:goto L69ef85;
case 6942606u:goto L69ef8e;
case 6942610u:goto L69ef92;
case 6942617u:goto L69ef99;
case 6942628u:goto L69efa4;
case 6942632u:goto L69efa8;
case 6942637u:goto L69efad;
case 6942646u:goto L69efb6;
case 6942650u:goto L69efba;
case 6942665u:goto L69efc9;
case 6942669u:goto L69efcd;
case 6942687u:goto L69efdf;
case 6942694u:goto L69efe6;
case 6942704u:goto L69eff0;
case 6942707u:goto L69eff3;
case 6942735u:goto L69f00f;
default:goto out_flags;}
L69eea0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6942368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6942374u);r4=p;}
{u32 x=7942088u,p=r4-4;ST(u32,4,p,x,6942376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6942381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942387u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6942391u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6942398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942404u);r4=p;}
r0=LD(u32,4,(8474856u),6942405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942412u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6942417u);
r0=LD(u32,4,(8u+r5),6942423u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r0,6942428u);
ST(u32,4,(76u+r4),15u,6942432u);
ST(u32,4,(72u+r4),r3,6942440u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6942444u);
ST(u32,4,(96u+r4),r3,6942448u);
r1=LD(u32,4,(8547524u),6942452u);
r7=LD(u32,4,(120u+r1),6942458u);
r6=LD(u32,4,(12u+r7),6942461u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6942464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ef3f;
L69ef05:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef3f;
L69ef09:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6942473u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ef16;
L69ef0e:steps+=3;
r6=LD(u32,4,(8u+r6),6942478u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69ef3b;
L69ef16:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6942491u,6942486u);r4=p;pc=t;goto out;}
L69ef1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef27;
L69ef1f:steps+=3;
r6=LD(u32,4,(8u+r6),6942495u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69ef29;
L69ef27:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69ef29:steps+=4;
r0=LD(u32,4,(16u+r7),6942505u);
r2=LD(u32,4,(60u+r0),6942508u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6942511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ef3b;
L69ef34:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6942523u,6942518u);r4=p;pc=t;goto out;}
L69ef3b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ef4d;
L69ef3f:steps+=5;
r0=LD(u32,4,(7980676u),6942527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942532u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942535u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6942541u,6942536u);r4=p;pc=t;goto out;}
L69ef4d:steps+=2;
r0=r6;
r2=(1u+r0);
L69ef52:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6942546u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6942546u;goto out_flags;}goto L69ef52;}
L69ef5b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942558u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6942568u,6942563u);r4=p;pc=t;goto out;}
L69ef68:steps+=6;
r1=LD(u32,4,(8547524u),6942568u);
r6=LD(u32,4,(120u+r1),6942574u);
r0=LD(u32,4,(12u+r6),6942577u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69efc9;
L69ef7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69efc9;
L69ef80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942592u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef92;
L69ef85:steps+=2;
r7=(20u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942606u,6942601u);r4=p;pc=t;goto out;}
L69ef8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69efc9;
L69ef92:steps+=3;
r3=LD(u32,4,(8u+r0),6942610u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69efcd;
L69ef99:steps+=4;
r0=LD(u32,4,(12u+r6),6942617u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69efba;
L69efa4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69efba;
L69efa8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942632u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69efcd;
L69efad:steps+=2;
r7=(36u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942646u,6942641u);r4=p;pc=t;goto out;}
L69efb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69efcd;
L69efba:steps+=5;
r2=LD(u32,4,(7980672u),6942650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6942656u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6942657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942659u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6942665u,6942660u);r4=p;pc=t;goto out;}
L69efc9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6942617u;goto out_flags;}goto L69ef99;}
L69efcd:steps+=7;
r2=LD(u32,4,(16u+r4),6942669u);
r1=LD(u32,4,(16u+r5),6942673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942676u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942681u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6942684u),p=r4-4;ST(u32,4,p,6942687u,6942684u);r4=p;pc=t;goto out;}
L69efdf:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6942687u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69eff3;
L69efe6:steps+=3;
r0=LD(u32,4,(56u+r4),6942694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942698u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6942704u,6942699u);r4=p;pc=t;goto out;}
L69eff0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69eff3:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),6942709u);
ST(u32,4,(0u+X->fs),r1,6942713u);
{u32 x=LD(u32,4,r4,6942720u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6942721u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6942722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6942723u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),6942724u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6942735u,6942730u);r4=p;pc=t;goto out;}
L69f00f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6942737u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6942738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6942752u:goto L69f020;
case 6942780u:goto L69f03c;
case 6942784u:goto L69f040;
case 6942789u:goto L69f045;
case 6942798u:goto L69f04e;
case 6942802u:goto L69f052;
case 6942813u:goto L69f05d;
case 6942821u:goto L69f065;
case 6942825u:goto L69f069;
case 6942830u:goto L69f06e;
case 6942839u:goto L69f077;
case 6942843u:goto L69f07b;
case 6942858u:goto L69f08a;
case 6942868u:goto L69f094;
case 6942888u:goto L69f0a8;
case 6942892u:goto L69f0ac;
case 6942897u:goto L69f0b1;
case 6942906u:goto L69f0ba;
case 6942910u:goto L69f0be;
case 6942917u:goto L69f0c5;
case 6942928u:goto L69f0d0;
case 6942932u:goto L69f0d4;
case 6942937u:goto L69f0d9;
case 6942946u:goto L69f0e2;
case 6942950u:goto L69f0e6;
case 6942964u:goto L69f0f4;
case 6942968u:goto L69f0f8;
case 6942986u:goto L69f10a;
default:goto out_flags;}
L69f020:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6942752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6942758u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942767u);r4=p;}
r6=LD(u32,4,(120u+r0),6942768u);
r0=LD(u32,4,(12u+r6),6942771u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942777u);r4=p;}
if(!cf)goto L69f08a;
L69f03c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f08a;
L69f040:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942784u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f052;
L69f045:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942798u,6942793u);r4=p;pc=t;goto out;}
L69f04e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f08a;
L69f052:steps+=4;
r0=LD(u32,4,(8u+r0),6942802u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6942807u);
if(!zf)goto L69f094;
L69f05d:steps+=3;
r0=LD(u32,4,(12u+r6),6942813u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f07b;
L69f065:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f07b;
L69f069:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942825u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f094;
L69f06e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942839u,6942834u);r4=p;pc=t;goto out;}
L69f077:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f094;
L69f07b:steps+=5;
r1=LD(u32,4,(7980672u),6942843u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942849u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942852u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6942858u,6942853u);r4=p;pc=t;goto out;}
L69f08a:steps+=2;
ST(u32,4,(12u+r4),0u,6942858u);
{if(steps>=X->end){pc=6942813u;goto out_flags;}goto L69f05d;}
L69f094:steps+=6;
r2=LD(u32,4,(8547524u),6942868u);
r6=LD(u32,4,(120u+r2),6942874u);
r0=LD(u32,4,(12u+r6),6942877u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f0f4;
L69f0a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f0f4;
L69f0ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942892u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f0be;
L69f0b1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942906u,6942901u);r4=p;pc=t;goto out;}
L69f0ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f0f4;
L69f0be:steps+=3;
r3=LD(u32,4,(8u+r0),6942910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f0f8;
L69f0c5:steps+=4;
r0=LD(u32,4,(12u+r6),6942917u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6942923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f0e6;
L69f0d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f0e6;
L69f0d4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6942932u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f0f8;
L69f0d9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6942946u,6942941u);r4=p;pc=t;goto out;}
L69f0e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f0f8;
L69f0e6:steps+=5;
r0=LD(u32,4,(7980672u),6942950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942955u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6942956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942958u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6942964u,6942959u);r4=p;pc=t;goto out;}
L69f0f4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6942917u;goto out_flags;}goto L69f0c5;}
L69f0f8:steps+=7;
r1=LD(u32,4,(12u+r4),6942968u);
r2=LD(u32,4,(16u+r5),6942972u);
r0=LD(u32,4,(8u+r5),6942975u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942978u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942979u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6942983u),p=r4-4;ST(u32,4,p,6942986u,6942983u);r4=p;pc=t;goto out;}
L69f10a:steps+=7;
{u32 x=LD(u32,4,r4,6942986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6942987u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6942990u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6942993u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6942994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6943056u:goto L69f150;
case 6943084u:goto L69f16c;
case 6943088u:goto L69f170;
case 6943093u:goto L69f175;
case 6943102u:goto L69f17e;
case 6943106u:goto L69f182;
case 6943113u:goto L69f189;
case 6943121u:goto L69f191;
case 6943125u:goto L69f195;
case 6943130u:goto L69f19a;
case 6943139u:goto L69f1a3;
case 6943143u:goto L69f1a7;
case 6943158u:goto L69f1b6;
case 6943162u:goto L69f1ba;
case 6943175u:goto L69f1c7;
default:goto out_flags;}
L69f150:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6943056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6943062u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943070u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943071u);r4=p;}
r6=LD(u32,4,(120u+r0),6943072u);
r0=LD(u32,4,(12u+r6),6943075u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943081u);r4=p;}
if(!cf)goto L69f1b6;
L69f16c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f1b6;
L69f170:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943088u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f182;
L69f175:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943102u,6943097u);r4=p;pc=t;goto out;}
L69f17e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f1b6;
L69f182:steps+=3;
r3=LD(u32,4,(8u+r0),6943106u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f1ba;
L69f189:steps+=3;
r0=LD(u32,4,(12u+r6),6943113u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f1a7;
L69f191:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f1a7;
L69f195:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943125u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f1ba;
L69f19a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943139u,6943134u);r4=p;pc=t;goto out;}
L69f1a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f1ba;
L69f1a7:steps+=5;
r1=LD(u32,4,(7980672u),6943143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943149u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6943150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943152u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943158u,6943153u);r4=p;pc=t;goto out;}
L69f1b6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6943113u;goto out_flags;}goto L69f189;}
L69f1ba:steps+=5;
r2=LD(u32,4,(8u+r5),6943162u);
r0=LD(u32,4,(16u+r5),6943165u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943168u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6943172u),p=r4-4;ST(u32,4,p,6943175u,6943172u);r4=p;pc=t;goto out;}
L69f1c7:steps+=7;
{u32 x=LD(u32,4,r4,6943175u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6943176u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6943179u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6943182u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6943183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6943248u:goto L69f210;
case 6943264u:goto L69f220;
case 6943268u:goto L69f224;
case 6943273u:goto L69f229;
case 6943288u:goto L69f238;
case 6943293u:goto L69f23d;
case 6943297u:goto L69f241;
case 6943303u:goto L69f247;
case 6943308u:goto L69f24c;
case 6943314u:goto L69f252;
case 6943321u:goto L69f259;
case 6943323u:goto L69f25b;
case 6943343u:goto L69f26f;
default:goto out_flags;}
L69f210:steps+=5;
r0=LD(u32,4,(8547524u),6943248u);
r0=LD(u32,4,(120u+r0),6943253u);
r1=LD(u32,4,(12u+r0),6943256u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6943259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f229;
L69f220:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f229;
L69f224:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6943268u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f238;
L69f229:steps+=5;
r1=LD(u32,4,(7980660u),6943273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943279u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6943280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943282u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943288u,6943283u);r4=p;pc=t;goto out;}
L69f238:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6943288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f259;
L69f23d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f259;
L69f241:steps+=3;
r0=LD(u32,4,(0u+r1),6943297u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f259;
L69f247:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f252;
L69f24c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6943308u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f259;
L69f252:steps+=2;
r0=1u;
goto L69f25b;
L69f259:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f25b:steps+=7;
r1=LD(u32,4,(12u+r4),6943323u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6943329u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6943338u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6943339u),p=r4-4;ST(u32,4,p,6943343u,6943339u);r4=p;pc=t;goto out;}
L69f26f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6943345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6943360u:goto L69f280;
case 6943390u:goto L69f29e;
case 6943394u:goto L69f2a2;
case 6943399u:goto L69f2a7;
case 6943408u:goto L69f2b0;
case 6943412u:goto L69f2b4;
case 6943423u:goto L69f2bf;
case 6943431u:goto L69f2c7;
case 6943435u:goto L69f2cb;
case 6943440u:goto L69f2d0;
case 6943449u:goto L69f2d9;
case 6943453u:goto L69f2dd;
case 6943468u:goto L69f2ec;
case 6943474u:goto L69f2f2;
case 6943494u:goto L69f306;
case 6943498u:goto L69f30a;
case 6943503u:goto L69f30f;
case 6943512u:goto L69f318;
case 6943516u:goto L69f31c;
case 6943527u:goto L69f327;
case 6943538u:goto L69f332;
case 6943542u:goto L69f336;
case 6943547u:goto L69f33b;
case 6943556u:goto L69f344;
case 6943560u:goto L69f348;
case 6943574u:goto L69f356;
case 6943580u:goto L69f35c;
case 6943600u:goto L69f370;
case 6943604u:goto L69f374;
case 6943609u:goto L69f379;
case 6943618u:goto L69f382;
case 6943622u:goto L69f386;
case 6943633u:goto L69f391;
case 6943644u:goto L69f39c;
case 6943648u:goto L69f3a0;
case 6943653u:goto L69f3a5;
case 6943662u:goto L69f3ae;
case 6943666u:goto L69f3b2;
case 6943681u:goto L69f3c1;
case 6943687u:goto L69f3c7;
case 6943706u:goto L69f3da;
case 6943710u:goto L69f3de;
case 6943715u:goto L69f3e3;
case 6943724u:goto L69f3ec;
case 6943728u:goto L69f3f0;
case 6943735u:goto L69f3f7;
case 6943746u:goto L69f402;
case 6943750u:goto L69f406;
case 6943755u:goto L69f40b;
case 6943764u:goto L69f414;
case 6943768u:goto L69f418;
case 6943783u:goto L69f427;
case 6943811u:goto L69f443;
default:goto out_flags;}
L69f280:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6943360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6943366u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943375u);r4=p;}
r6=LD(u32,4,(120u+r0),6943376u);
r0=LD(u32,4,(12u+r6),6943379u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943387u);r4=p;}
if(!cf)goto L69f2ec;
L69f29e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2ec;
L69f2a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943394u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2b4;
L69f2a7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943408u,6943403u);r4=p;pc=t;goto out;}
L69f2b0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2ec;
L69f2b4:steps+=4;
r0=LD(u32,4,(8u+r0),6943412u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6943417u);
if(!zf)goto L69f2f2;
L69f2bf:steps+=3;
r0=LD(u32,4,(12u+r6),6943423u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f2dd;
L69f2c7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2dd;
L69f2cb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943435u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2f2;
L69f2d0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943449u,6943444u);r4=p;pc=t;goto out;}
L69f2d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f2f2;
L69f2dd:steps+=5;
r1=LD(u32,4,(7980672u),6943453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943459u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6943460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943462u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943468u,6943463u);r4=p;pc=t;goto out;}
L69f2ec:steps+=2;
ST(u32,4,(20u+r4),r3,6943468u);
{if(steps>=X->end){pc=6943423u;goto out_flags;}goto L69f2bf;}
L69f2f2:steps+=6;
r2=LD(u32,4,(8547524u),6943474u);
r6=LD(u32,4,(120u+r2),6943480u);
r0=LD(u32,4,(12u+r6),6943483u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f356;
L69f306:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f356;
L69f30a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943498u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f31c;
L69f30f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943512u,6943507u);r4=p;pc=t;goto out;}
L69f318:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f356;
L69f31c:steps+=4;
r0=LD(u32,4,(8u+r0),6943516u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6943521u);
if(!zf)goto L69f35c;
L69f327:steps+=4;
r0=LD(u32,4,(12u+r6),6943527u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f348;
L69f332:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f348;
L69f336:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943542u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f35c;
L69f33b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943556u,6943551u);r4=p;pc=t;goto out;}
L69f344:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f35c;
L69f348:steps+=5;
r0=LD(u32,4,(7980672u),6943560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943565u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6943566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943568u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943574u,6943569u);r4=p;pc=t;goto out;}
L69f356:steps+=2;
ST(u32,4,(16u+r4),r3,6943574u);
{if(steps>=X->end){pc=6943527u;goto out_flags;}goto L69f327;}
L69f35c:steps+=6;
r1=LD(u32,4,(8547524u),6943580u);
r6=LD(u32,4,(120u+r1),6943586u);
r0=LD(u32,4,(12u+r6),6943589u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f3c1;
L69f370:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3c1;
L69f374:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943604u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f386;
L69f379:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943618u,6943613u);r4=p;pc=t;goto out;}
L69f382:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3c1;
L69f386:steps+=4;
r0=LD(u32,4,(8u+r0),6943622u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6943627u);
if(!zf)goto L69f3c7;
L69f391:steps+=4;
r0=LD(u32,4,(12u+r6),6943633u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f3b2;
L69f39c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3b2;
L69f3a0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943648u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3c7;
L69f3a5:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943662u,6943657u);r4=p;pc=t;goto out;}
L69f3ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f3c7;
L69f3b2:steps+=5;
r2=LD(u32,4,(7980672u),6943666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6943672u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6943673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943675u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943681u,6943676u);r4=p;pc=t;goto out;}
L69f3c1:steps+=2;
ST(u32,4,(12u+r4),r3,6943681u);
{if(steps>=X->end){pc=6943633u;goto out_flags;}goto L69f391;}
L69f3c7:steps+=6;
r0=LD(u32,4,(8547524u),6943687u);
r6=LD(u32,4,(120u+r0),6943692u);
r0=LD(u32,4,(12u+r6),6943695u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f3f7;
L69f3da:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3f7;
L69f3de:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943710u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3f0;
L69f3e3:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943724u,6943719u);r4=p;pc=t;goto out;}
L69f3ec:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f3f7;
L69f3f0:steps+=3;
r3=LD(u32,4,(8u+r0),6943728u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f427;
L69f3f7:steps+=4;
r0=LD(u32,4,(12u+r6),6943735u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6943741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f418;
L69f402:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f418;
L69f406:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6943750u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f427;
L69f40b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6943764u,6943759u);r4=p;pc=t;goto out;}
L69f414:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f427;
L69f418:steps+=5;
r1=LD(u32,4,(7980672u),6943768u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943774u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6943775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943777u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943783u,6943778u);r4=p;pc=t;goto out;}
L69f427:steps+=11;
r2=LD(u32,4,(12u+r4),6943783u);
r0=LD(u32,4,(16u+r4),6943787u);
r1=LD(u32,4,(20u+r4),6943791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6943796u);r4=p;}
r2=LD(u32,4,(16u+r5),6943797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943800u);r4=p;}
r0=LD(u32,4,(8u+r5),6943801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943804u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6943808u),p=r4-4;ST(u32,4,p,6943811u,6943808u);r4=p;pc=t;goto out;}
L69f443:steps+=7;
{u32 x=LD(u32,4,r4,6943811u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6943812u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6943815u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6943818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6943819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6943824u:goto L69f450;
case 6943843u:goto L69f463;
case 6943865u:goto L69f479;
default:goto out_flags;}
L69f450:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943827u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943832u);r4=p;}
r7=1u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6943843u,6943838u);r4=p;pc=t;goto out;}
L69f463:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6943843u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6943843u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),6943847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943851u);r4=p;}
r1=LD(u32,4,(28u+r4),6943852u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6943856u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6943856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(32u+r4),6943861u),p=r4-4;ST(u32,4,p,6943865u,6943861u);r4=p;pc=t;goto out;}
L69f479:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6943867u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6943871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6943872u:goto L69f480;
case 6943888u:goto L69f490;
case 6943892u:goto L69f494;
case 6943897u:goto L69f499;
case 6943912u:goto L69f4a8;
case 6943917u:goto L69f4ad;
case 6943921u:goto L69f4b1;
case 6943927u:goto L69f4b7;
case 6943932u:goto L69f4bc;
case 6943938u:goto L69f4c2;
case 6943945u:goto L69f4c9;
case 6943947u:goto L69f4cb;
case 6943967u:goto L69f4df;
default:goto out_flags;}
L69f480:steps+=5;
r0=LD(u32,4,(8547524u),6943872u);
r0=LD(u32,4,(120u+r0),6943877u);
r1=LD(u32,4,(12u+r0),6943880u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6943883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f499;
L69f490:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f499;
L69f494:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6943892u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f4a8;
L69f499:steps+=5;
r1=LD(u32,4,(7980660u),6943897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943903u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6943904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943906u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6943912u,6943907u);r4=p;pc=t;goto out;}
L69f4a8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6943912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f4c9;
L69f4ad:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f4c9;
L69f4b1:steps+=3;
r0=LD(u32,4,(0u+r1),6943921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f4c9;
L69f4b7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f4c2;
L69f4bc:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6943932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f4c9;
L69f4c2:steps+=2;
r0=1u;
goto L69f4cb;
L69f4c9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f4cb:steps+=7;
r1=LD(u32,4,(12u+r4),6943947u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6943953u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6943962u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6943963u),p=r4-4;ST(u32,4,p,6943967u,6943963u);r4=p;pc=t;goto out;}
L69f4df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6943969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6944000u:goto L69f500;
case 6944028u:goto L69f51c;
case 6944032u:goto L69f520;
case 6944037u:goto L69f525;
case 6944046u:goto L69f52e;
case 6944050u:goto L69f532;
case 6944057u:goto L69f539;
case 6944065u:goto L69f541;
case 6944069u:goto L69f545;
case 6944074u:goto L69f54a;
case 6944083u:goto L69f553;
case 6944087u:goto L69f557;
case 6944102u:goto L69f566;
case 6944106u:goto L69f56a;
case 6944119u:goto L69f577;
default:goto out_flags;}
L69f500:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6944000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6944006u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944015u);r4=p;}
r6=LD(u32,4,(120u+r0),6944016u);
r0=LD(u32,4,(12u+r6),6944019u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6944022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944025u);r4=p;}
if(!cf)goto L69f566;
L69f51c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f566;
L69f520:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6944032u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f532;
L69f525:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6944046u,6944041u);r4=p;pc=t;goto out;}
L69f52e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f566;
L69f532:steps+=3;
r3=LD(u32,4,(8u+r0),6944050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f56a;
L69f539:steps+=3;
r0=LD(u32,4,(12u+r6),6944057u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6944060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f557;
L69f541:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f557;
L69f545:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6944069u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f56a;
L69f54a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6944083u,6944078u);r4=p;pc=t;goto out;}
L69f553:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f56a;
L69f557:steps+=5;
r1=LD(u32,4,(7980672u),6944087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944096u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6944102u,6944097u);r4=p;pc=t;goto out;}
L69f566:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6944057u;goto out_flags;}goto L69f539;}
L69f56a:steps+=5;
r2=LD(u32,4,(8u+r5),6944106u);
r0=LD(u32,4,(16u+r5),6944109u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944112u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6944116u),p=r4-4;ST(u32,4,p,6944119u,6944116u);r4=p;pc=t;goto out;}
L69f577:steps+=7;
{u32 x=LD(u32,4,r4,6944119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6944120u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6944123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6944126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6944127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6944352u:goto L69f660;
case 6944380u:goto L69f67c;
case 6944384u:goto L69f680;
case 6944389u:goto L69f685;
case 6944398u:goto L69f68e;
case 6944402u:goto L69f692;
case 6944409u:goto L69f699;
case 6944417u:goto L69f6a1;
case 6944421u:goto L69f6a5;
case 6944426u:goto L69f6aa;
case 6944435u:goto L69f6b3;
case 6944439u:goto L69f6b7;
case 6944454u:goto L69f6c6;
case 6944458u:goto L69f6ca;
case 6944471u:goto L69f6d7;
default:goto out_flags;}
L69f660:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6944352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6944358u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944367u);r4=p;}
r6=LD(u32,4,(120u+r0),6944368u);
r0=LD(u32,4,(12u+r6),6944371u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6944374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944377u);r4=p;}
if(!cf)goto L69f6c6;
L69f67c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6c6;
L69f680:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6944384u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f692;
L69f685:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6944398u,6944393u);r4=p;pc=t;goto out;}
L69f68e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6c6;
L69f692:steps+=3;
r3=LD(u32,4,(8u+r0),6944402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f6ca;
L69f699:steps+=3;
r0=LD(u32,4,(12u+r6),6944409u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6944412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f6b7;
L69f6a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6b7;
L69f6a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6944421u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6ca;
L69f6aa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6944435u,6944430u);r4=p;pc=t;goto out;}
L69f6b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f6ca;
L69f6b7:steps+=5;
r1=LD(u32,4,(7980672u),6944439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944445u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944448u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6944454u,6944449u);r4=p;pc=t;goto out;}
L69f6c6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6944409u;goto out_flags;}goto L69f699;}
L69f6ca:steps+=5;
r2=LD(u32,4,(8u+r5),6944458u);
r0=LD(u32,4,(16u+r5),6944461u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944464u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6944468u),p=r4-4;ST(u32,4,p,6944471u,6944468u);r4=p;pc=t;goto out;}
L69f6d7:steps+=7;
{u32 x=LD(u32,4,r4,6944471u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6944472u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6944475u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6944478u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6944479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6944544u:goto L69f720;
case 6944560u:goto L69f730;
case 6944564u:goto L69f734;
case 6944569u:goto L69f739;
case 6944584u:goto L69f748;
case 6944589u:goto L69f74d;
case 6944593u:goto L69f751;
case 6944599u:goto L69f757;
case 6944604u:goto L69f75c;
case 6944610u:goto L69f762;
case 6944617u:goto L69f769;
case 6944619u:goto L69f76b;
case 6944639u:goto L69f77f;
default:goto out_flags;}
L69f720:steps+=5;
r0=LD(u32,4,(8547524u),6944544u);
r0=LD(u32,4,(120u+r0),6944549u);
r1=LD(u32,4,(12u+r0),6944552u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6944555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f739;
L69f730:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f739;
L69f734:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6944564u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f748;
L69f739:steps+=5;
r1=LD(u32,4,(7980660u),6944569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944575u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944578u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6944584u,6944579u);r4=p;pc=t;goto out;}
L69f748:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6944584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f769;
L69f74d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f769;
L69f751:steps+=3;
r0=LD(u32,4,(0u+r1),6944593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f769;
L69f757:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f762;
L69f75c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6944604u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f769;
L69f762:steps+=2;
r0=1u;
goto L69f76b;
L69f769:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f76b:steps+=7;
r1=LD(u32,4,(12u+r4),6944619u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6944625u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6944634u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6944635u),p=r4-4;ST(u32,4,p,6944639u,6944635u);r4=p;pc=t;goto out;}
L69f77f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6944641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6944656u:goto L69f790;
case 6944684u:goto L69f7ac;
case 6944688u:goto L69f7b0;
case 6944693u:goto L69f7b5;
case 6944702u:goto L69f7be;
case 6944706u:goto L69f7c2;
case 6944713u:goto L69f7c9;
case 6944721u:goto L69f7d1;
case 6944725u:goto L69f7d5;
case 6944730u:goto L69f7da;
case 6944739u:goto L69f7e3;
case 6944743u:goto L69f7e7;
case 6944758u:goto L69f7f6;
case 6944762u:goto L69f7fa;
case 6944775u:goto L69f807;
default:goto out_flags;}
L69f790:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6944656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6944662u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944671u);r4=p;}
r6=LD(u32,4,(120u+r0),6944672u);
r0=LD(u32,4,(12u+r6),6944675u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6944678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944681u);r4=p;}
if(!cf)goto L69f7f6;
L69f7ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f7f6;
L69f7b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6944688u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f7c2;
L69f7b5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6944702u,6944697u);r4=p;pc=t;goto out;}
L69f7be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f7f6;
L69f7c2:steps+=3;
r3=LD(u32,4,(8u+r0),6944706u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f7fa;
L69f7c9:steps+=3;
r0=LD(u32,4,(12u+r6),6944713u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6944716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f7e7;
L69f7d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f7e7;
L69f7d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6944725u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f7fa;
L69f7da:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6944739u,6944734u);r4=p;pc=t;goto out;}
L69f7e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f7fa;
L69f7e7:steps+=5;
r1=LD(u32,4,(7980672u),6944743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944749u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944752u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6944758u,6944753u);r4=p;pc=t;goto out;}
L69f7f6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6944713u;goto out_flags;}goto L69f7c9;}
L69f7fa:steps+=5;
r2=LD(u32,4,(16u+r5),6944762u);
r0=LD(u32,4,(8u+r5),6944765u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944768u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6944772u),p=r4-4;ST(u32,4,p,6944775u,6944772u);r4=p;pc=t;goto out;}
L69f807:steps+=13;
r1=LD(u32,4,(8547524u),6944775u);
r1=LD(u32,4,(120u+r1),6944781u);
r2=LD(u32,4,(8u+r1),6944784u);
{u32 x=LD(u32,4,r4,6944787u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6944788u);
{u32 x=LD(u32,4,r4,6944791u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6944792u);
{u32 x=LD(u32,4,(8u+r1),6944798u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6944798u);}
r0=1u;
{u32 x=LD(u32,4,r4,6944807u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6944810u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6944811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6944896u:goto L69f880;
case 6944911u:goto L69f88f;
case 6944934u:goto L69f8a6;
default:goto out_flags;}
L69f880:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944903u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944904u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6944911u,6944906u);r4=p;pc=t;goto out;}
L69f88f:steps+=7;
r1=LD(u32,4,(12u+r4),6944911u);
r2=LD(u32,4,(20u+r4),6944915u);
r0=LD(u32,4,(28u+r4),6944919u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944926u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6944930u),p=r4-4;ST(u32,4,p,6944934u,6944930u);r4=p;pc=t;goto out;}
L69f8a6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6944939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6944992u:goto L69f8e0;
case 6945020u:goto L69f8fc;
case 6945024u:goto L69f900;
case 6945029u:goto L69f905;
case 6945038u:goto L69f90e;
case 6945042u:goto L69f912;
case 6945053u:goto L69f91d;
case 6945061u:goto L69f925;
case 6945065u:goto L69f929;
case 6945070u:goto L69f92e;
case 6945079u:goto L69f937;
case 6945083u:goto L69f93b;
case 6945098u:goto L69f94a;
case 6945108u:goto L69f954;
case 6945128u:goto L69f968;
case 6945132u:goto L69f96c;
case 6945137u:goto L69f971;
case 6945146u:goto L69f97a;
case 6945150u:goto L69f97e;
case 6945157u:goto L69f985;
case 6945168u:goto L69f990;
case 6945172u:goto L69f994;
case 6945177u:goto L69f999;
case 6945186u:goto L69f9a2;
case 6945190u:goto L69f9a6;
case 6945204u:goto L69f9b4;
case 6945208u:goto L69f9b8;
case 6945226u:goto L69f9ca;
default:goto out_flags;}
L69f8e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6944992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6944998u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6945006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945007u);r4=p;}
r6=LD(u32,4,(120u+r0),6945008u);
r0=LD(u32,4,(12u+r6),6945011u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6945017u);r4=p;}
if(!cf)goto L69f94a;
L69f8fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f94a;
L69f900:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f912;
L69f905:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945038u,6945033u);r4=p;pc=t;goto out;}
L69f90e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f94a;
L69f912:steps+=4;
r0=LD(u32,4,(8u+r0),6945042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6945047u);
if(!zf)goto L69f954;
L69f91d:steps+=3;
r0=LD(u32,4,(12u+r6),6945053u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f93b;
L69f925:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f93b;
L69f929:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945065u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f954;
L69f92e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945079u,6945074u);r4=p;pc=t;goto out;}
L69f937:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f954;
L69f93b:steps+=5;
r1=LD(u32,4,(7980672u),6945083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945089u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6945090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945092u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945098u,6945093u);r4=p;pc=t;goto out;}
L69f94a:steps+=2;
ST(u32,4,(12u+r4),0u,6945098u);
{if(steps>=X->end){pc=6945053u;goto out_flags;}goto L69f91d;}
L69f954:steps+=6;
r2=LD(u32,4,(8547524u),6945108u);
r6=LD(u32,4,(120u+r2),6945114u);
r0=LD(u32,4,(12u+r6),6945117u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f9b4;
L69f968:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f9b4;
L69f96c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945132u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f97e;
L69f971:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945146u,6945141u);r4=p;pc=t;goto out;}
L69f97a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f9b4;
L69f97e:steps+=3;
r3=LD(u32,4,(8u+r0),6945150u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f9b8;
L69f985:steps+=4;
r0=LD(u32,4,(12u+r6),6945157u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f9a6;
L69f990:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f9a6;
L69f994:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945172u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f9b8;
L69f999:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945186u,6945181u);r4=p;pc=t;goto out;}
L69f9a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f9b8;
L69f9a6:steps+=5;
r0=LD(u32,4,(7980672u),6945190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945195u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6945196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945198u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945204u,6945199u);r4=p;pc=t;goto out;}
L69f9b4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6945157u;goto out_flags;}goto L69f985;}
L69f9b8:steps+=7;
r1=LD(u32,4,(12u+r4),6945208u);
r2=LD(u32,4,(16u+r5),6945212u);
r0=LD(u32,4,(8u+r5),6945215u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6945218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945219u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6945223u),p=r4-4;ST(u32,4,p,6945226u,6945223u);r4=p;pc=t;goto out;}
L69f9ca:steps+=7;
{u32 x=LD(u32,4,r4,6945226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6945227u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6945230u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6945233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6945234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945248u:goto L69f9e0;
case 6945276u:goto L69f9fc;
case 6945280u:goto L69fa00;
case 6945285u:goto L69fa05;
case 6945294u:goto L69fa0e;
case 6945298u:goto L69fa12;
case 6945305u:goto L69fa19;
case 6945313u:goto L69fa21;
case 6945317u:goto L69fa25;
case 6945322u:goto L69fa2a;
case 6945331u:goto L69fa33;
case 6945335u:goto L69fa37;
case 6945350u:goto L69fa46;
case 6945354u:goto L69fa4a;
case 6945367u:goto L69fa57;
default:goto out_flags;}
L69f9e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6945248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6945254u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6945262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945263u);r4=p;}
r6=LD(u32,4,(120u+r0),6945264u);
r0=LD(u32,4,(12u+r6),6945267u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6945273u);r4=p;}
if(!cf)goto L69fa46;
L69f9fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa46;
L69fa00:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945280u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa12;
L69fa05:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945294u,6945289u);r4=p;pc=t;goto out;}
L69fa0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa46;
L69fa12:steps+=3;
r3=LD(u32,4,(8u+r0),6945298u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fa4a;
L69fa19:steps+=3;
r0=LD(u32,4,(12u+r6),6945305u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fa37;
L69fa21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa37;
L69fa25:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945317u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa4a;
L69fa2a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945331u,6945326u);r4=p;pc=t;goto out;}
L69fa33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fa4a;
L69fa37:steps+=5;
r1=LD(u32,4,(7980672u),6945335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945341u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6945342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945344u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945350u,6945345u);r4=p;pc=t;goto out;}
L69fa46:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6945305u;goto out_flags;}goto L69fa19;}
L69fa4a:steps+=5;
r2=LD(u32,4,(8u+r5),6945354u);
r0=LD(u32,4,(16u+r5),6945357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6945360u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6945364u),p=r4-4;ST(u32,4,p,6945367u,6945364u);r4=p;pc=t;goto out;}
L69fa57:steps+=7;
{u32 x=LD(u32,4,r4,6945367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6945368u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6945371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6945374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6945375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945376u:goto L69fa60;
case 6945406u:goto L69fa7e;
case 6945410u:goto L69fa82;
case 6945415u:goto L69fa87;
case 6945424u:goto L69fa90;
case 6945428u:goto L69fa94;
case 6945439u:goto L69fa9f;
case 6945447u:goto L69faa7;
case 6945451u:goto L69faab;
case 6945456u:goto L69fab0;
case 6945465u:goto L69fab9;
case 6945469u:goto L69fabd;
case 6945484u:goto L69facc;
case 6945490u:goto L69fad2;
case 6945510u:goto L69fae6;
case 6945514u:goto L69faea;
case 6945519u:goto L69faef;
case 6945528u:goto L69faf8;
case 6945532u:goto L69fafc;
case 6945543u:goto L69fb07;
case 6945554u:goto L69fb12;
case 6945558u:goto L69fb16;
case 6945563u:goto L69fb1b;
case 6945572u:goto L69fb24;
case 6945576u:goto L69fb28;
case 6945590u:goto L69fb36;
case 6945596u:goto L69fb3c;
case 6945616u:goto L69fb50;
case 6945620u:goto L69fb54;
case 6945625u:goto L69fb59;
case 6945634u:goto L69fb62;
case 6945638u:goto L69fb66;
case 6945649u:goto L69fb71;
case 6945660u:goto L69fb7c;
case 6945664u:goto L69fb80;
case 6945669u:goto L69fb85;
case 6945678u:goto L69fb8e;
case 6945682u:goto L69fb92;
case 6945697u:goto L69fba1;
case 6945703u:goto L69fba7;
case 6945722u:goto L69fbba;
case 6945726u:goto L69fbbe;
case 6945731u:goto L69fbc3;
case 6945740u:goto L69fbcc;
case 6945744u:goto L69fbd0;
case 6945751u:goto L69fbd7;
case 6945762u:goto L69fbe2;
case 6945766u:goto L69fbe6;
case 6945771u:goto L69fbeb;
case 6945780u:goto L69fbf4;
case 6945784u:goto L69fbf8;
case 6945799u:goto L69fc07;
case 6945827u:goto L69fc23;
default:goto out_flags;}
L69fa60:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6945376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6945382u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6945390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945391u);r4=p;}
r6=LD(u32,4,(120u+r0),6945392u);
r0=LD(u32,4,(12u+r6),6945395u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6945403u);r4=p;}
if(!cf)goto L69facc;
L69fa7e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69facc;
L69fa82:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945410u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa94;
L69fa87:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945424u,6945419u);r4=p;pc=t;goto out;}
L69fa90:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69facc;
L69fa94:steps+=4;
r0=LD(u32,4,(8u+r0),6945428u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6945433u);
if(!zf)goto L69fad2;
L69fa9f:steps+=3;
r0=LD(u32,4,(12u+r6),6945439u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fabd;
L69faa7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fabd;
L69faab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945451u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fad2;
L69fab0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945465u,6945460u);r4=p;pc=t;goto out;}
L69fab9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fad2;
L69fabd:steps+=5;
r1=LD(u32,4,(7980672u),6945469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945475u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6945476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945478u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945484u,6945479u);r4=p;pc=t;goto out;}
L69facc:steps+=2;
ST(u32,4,(20u+r4),r3,6945484u);
{if(steps>=X->end){pc=6945439u;goto out_flags;}goto L69fa9f;}
L69fad2:steps+=6;
r2=LD(u32,4,(8547524u),6945490u);
r6=LD(u32,4,(120u+r2),6945496u);
r0=LD(u32,4,(12u+r6),6945499u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fb36;
L69fae6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb36;
L69faea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945514u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fafc;
L69faef:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945528u,6945523u);r4=p;pc=t;goto out;}
L69faf8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb36;
L69fafc:steps+=4;
r0=LD(u32,4,(8u+r0),6945532u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6945537u);
if(!zf)goto L69fb3c;
L69fb07:steps+=4;
r0=LD(u32,4,(12u+r6),6945543u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fb28;
L69fb12:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb28;
L69fb16:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945558u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb3c;
L69fb1b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945572u,6945567u);r4=p;pc=t;goto out;}
L69fb24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fb3c;
L69fb28:steps+=5;
r0=LD(u32,4,(7980672u),6945576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945581u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6945582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945584u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945590u,6945585u);r4=p;pc=t;goto out;}
L69fb36:steps+=2;
ST(u32,4,(16u+r4),r3,6945590u);
{if(steps>=X->end){pc=6945543u;goto out_flags;}goto L69fb07;}
L69fb3c:steps+=6;
r1=LD(u32,4,(8547524u),6945596u);
r6=LD(u32,4,(120u+r1),6945602u);
r0=LD(u32,4,(12u+r6),6945605u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fba1;
L69fb50:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fba1;
L69fb54:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945620u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb66;
L69fb59:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945634u,6945629u);r4=p;pc=t;goto out;}
L69fb62:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fba1;
L69fb66:steps+=4;
r0=LD(u32,4,(8u+r0),6945638u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6945643u);
if(!zf)goto L69fba7;
L69fb71:steps+=4;
r0=LD(u32,4,(12u+r6),6945649u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fb92;
L69fb7c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb92;
L69fb80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945664u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fba7;
L69fb85:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945678u,6945673u);r4=p;pc=t;goto out;}
L69fb8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fba7;
L69fb92:steps+=5;
r2=LD(u32,4,(7980672u),6945682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945688u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6945689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945691u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945697u,6945692u);r4=p;pc=t;goto out;}
L69fba1:steps+=2;
ST(u32,4,(12u+r4),r3,6945697u);
{if(steps>=X->end){pc=6945649u;goto out_flags;}goto L69fb71;}
L69fba7:steps+=6;
r0=LD(u32,4,(8547524u),6945703u);
r6=LD(u32,4,(120u+r0),6945708u);
r0=LD(u32,4,(12u+r6),6945711u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fbd7;
L69fbba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fbd7;
L69fbbe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945726u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fbd0;
L69fbc3:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945740u,6945735u);r4=p;pc=t;goto out;}
L69fbcc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fbd7;
L69fbd0:steps+=3;
r3=LD(u32,4,(8u+r0),6945744u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fc07;
L69fbd7:steps+=4;
r0=LD(u32,4,(12u+r6),6945751u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6945757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69fbf8;
L69fbe2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fbf8;
L69fbe6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6945766u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fc07;
L69fbeb:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6945780u,6945775u);r4=p;pc=t;goto out;}
L69fbf4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fc07;
L69fbf8:steps+=5;
r1=LD(u32,4,(7980672u),6945784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945790u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6945791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945793u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6945799u,6945794u);r4=p;pc=t;goto out;}
L69fc07:steps+=11;
r2=LD(u32,4,(12u+r4),6945799u);
r0=LD(u32,4,(16u+r4),6945803u);
r1=LD(u32,4,(20u+r4),6945807u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6945811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945812u);r4=p;}
r2=LD(u32,4,(16u+r5),6945813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945816u);r4=p;}
r0=LD(u32,4,(8u+r5),6945817u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945820u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6945824u),p=r4-4;ST(u32,4,p,6945827u,6945824u);r4=p;pc=t;goto out;}
L69fc23:steps+=7;
{u32 x=LD(u32,4,r4,6945827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6945828u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6945831u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6945834u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6945835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945856u:goto L69fc40;
case 6945873u:goto L69fc51;
default:goto out_flags;}
L69fc40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945856u);r4=p;}
r0=LD(u32,4,(12u+r4),6945857u);
r1=LD(u32,4,(8u+r4),6945861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945865u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945866u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945867u);r4=p;}
{u32 t=6949440u,p=r4-4;ST(u32,4,p,6945873u,6945868u);r4=p;pc=t;goto out;}
L69fc51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6945876u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6945877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945888u:goto L69fc60;
case 6945905u:goto L69fc71;
default:goto out_flags;}
L69fc60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945888u);r4=p;}
r0=LD(u32,4,(12u+r4),6945889u);
r1=LD(u32,4,(8u+r4),6945893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945898u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945899u);r4=p;}
{u32 t=6949728u,p=r4-4;ST(u32,4,p,6945905u,6945900u);r4=p;pc=t;goto out;}
L69fc71:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6945908u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6945909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945920u:goto L69fc80;
case 6945937u:goto L69fc91;
default:goto out_flags;}
L69fc80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945920u);r4=p;}
r0=LD(u32,4,(12u+r4),6945921u);
r1=LD(u32,4,(8u+r4),6945925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945931u);r4=p;}
{u32 t=6949984u,p=r4-4;ST(u32,4,p,6945937u,6945932u);r4=p;pc=t;goto out;}
L69fc91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6945940u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6945941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945952u:goto L69fca0;
case 6945969u:goto L69fcb1;
default:goto out_flags;}
L69fca0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945952u);r4=p;}
r0=LD(u32,4,(12u+r4),6945953u);
r1=LD(u32,4,(8u+r4),6945957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945963u);r4=p;}
{u32 t=6950448u,p=r4-4;ST(u32,4,p,6945969u,6945964u);r4=p;pc=t;goto out;}
L69fcb1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6945972u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6945973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6945984u:goto L69fcc0;
case 6946001u:goto L69fcd1;
default:goto out_flags;}
L69fcc0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945984u);r4=p;}
r0=LD(u32,4,(12u+r4),6945985u);
r1=LD(u32,4,(8u+r4),6945989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945994u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6945995u);r4=p;}
{u32 t=6950576u,p=r4-4;ST(u32,4,p,6946001u,6945996u);r4=p;pc=t;goto out;}
L69fcd1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946004u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946080u:goto L69fd20;
case 6946097u:goto L69fd31;
default:goto out_flags;}
L69fd20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946080u);r4=p;}
r0=LD(u32,4,(12u+r4),6946081u);
r1=LD(u32,4,(8u+r4),6946085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946091u);r4=p;}
{u32 t=6950768u,p=r4-4;ST(u32,4,p,6946097u,6946092u);r4=p;pc=t;goto out;}
L69fd31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946100u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946112u:goto L69fd40;
case 6946129u:goto L69fd51;
default:goto out_flags;}
L69fd40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946112u);r4=p;}
r0=LD(u32,4,(12u+r4),6946113u);
r1=LD(u32,4,(8u+r4),6946117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946122u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946123u);r4=p;}
{u32 t=6950992u,p=r4-4;ST(u32,4,p,6946129u,6946124u);r4=p;pc=t;goto out;}
L69fd51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946132u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946144u:goto L69fd60;
case 6946161u:goto L69fd71;
default:goto out_flags;}
L69fd60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946144u);r4=p;}
r0=LD(u32,4,(12u+r4),6946145u);
r1=LD(u32,4,(8u+r4),6946149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946153u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946155u);r4=p;}
{u32 t=6951344u,p=r4-4;ST(u32,4,p,6946161u,6946156u);r4=p;pc=t;goto out;}
L69fd71:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946164u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946176u:goto L69fd80;
case 6946193u:goto L69fd91;
default:goto out_flags;}
L69fd80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946176u);r4=p;}
r0=LD(u32,4,(12u+r4),6946177u);
r1=LD(u32,4,(8u+r4),6946181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946187u);r4=p;}
{u32 t=6951504u,p=r4-4;ST(u32,4,p,6946193u,6946188u);r4=p;pc=t;goto out;}
L69fd91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946196u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946208u:goto L69fda0;
case 6946225u:goto L69fdb1;
default:goto out_flags;}
L69fda0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946208u);r4=p;}
r0=LD(u32,4,(12u+r4),6946209u);
r1=LD(u32,4,(8u+r4),6946213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946219u);r4=p;}
{u32 t=6951904u,p=r4-4;ST(u32,4,p,6946225u,6946220u);r4=p;pc=t;goto out;}
L69fdb1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946240u:goto L69fdc0;
case 6946257u:goto L69fdd1;
default:goto out_flags;}
L69fdc0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946240u);r4=p;}
r0=LD(u32,4,(12u+r4),6946241u);
r1=LD(u32,4,(8u+r4),6946245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946250u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946251u);r4=p;}
{u32 t=6952176u,p=r4-4;ST(u32,4,p,6946257u,6946252u);r4=p;pc=t;goto out;}
L69fdd1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946260u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946368u:goto L69fe40;
case 6946385u:goto L69fe51;
default:goto out_flags;}
L69fe40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946368u);r4=p;}
r0=LD(u32,4,(12u+r4),6946369u);
r1=LD(u32,4,(8u+r4),6946373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946379u);r4=p;}
{u32 t=6952704u,p=r4-4;ST(u32,4,p,6946385u,6946380u);r4=p;pc=t;goto out;}
L69fe51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946388u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fe60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946400u:goto L69fe60;
case 6946417u:goto L69fe71;
default:goto out_flags;}
L69fe60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946400u);r4=p;}
r0=LD(u32,4,(12u+r4),6946401u);
r1=LD(u32,4,(8u+r4),6946405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946411u);r4=p;}
{u32 t=6952992u,p=r4-4;ST(u32,4,p,6946417u,6946412u);r4=p;pc=t;goto out;}
L69fe71:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946420u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fe80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946432u:goto L69fe80;
case 6946449u:goto L69fe91;
default:goto out_flags;}
L69fe80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946432u);r4=p;}
r0=LD(u32,4,(12u+r4),6946433u);
r1=LD(u32,4,(8u+r4),6946437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946443u);r4=p;}
{u32 t=6953248u,p=r4-4;ST(u32,4,p,6946449u,6946444u);r4=p;pc=t;goto out;}
L69fe91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946452u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946464u:goto L69fea0;
case 6946481u:goto L69feb1;
default:goto out_flags;}
L69fea0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946464u);r4=p;}
r0=LD(u32,4,(12u+r4),6946465u);
r1=LD(u32,4,(8u+r4),6946469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946475u);r4=p;}
{u32 t=6953712u,p=r4-4;ST(u32,4,p,6946481u,6946476u);r4=p;pc=t;goto out;}
L69feb1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946484u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69fec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946496u:goto L69fec0;
case 6946513u:goto L69fed1;
default:goto out_flags;}
L69fec0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946496u);r4=p;}
r0=LD(u32,4,(12u+r4),6946497u);
r1=LD(u32,4,(8u+r4),6946501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946507u);r4=p;}
{u32 t=6953840u,p=r4-4;ST(u32,4,p,6946513u,6946508u);r4=p;pc=t;goto out;}
L69fed1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946516u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946592u:goto L69ff20;
case 6946609u:goto L69ff31;
default:goto out_flags;}
L69ff20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946592u);r4=p;}
r0=LD(u32,4,(12u+r4),6946593u);
r1=LD(u32,4,(8u+r4),6946597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946603u);r4=p;}
{u32 t=6954032u,p=r4-4;ST(u32,4,p,6946609u,6946604u);r4=p;pc=t;goto out;}
L69ff31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946612u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ff40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946624u:goto L69ff40;
case 6946641u:goto L69ff51;
default:goto out_flags;}
L69ff40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946624u);r4=p;}
r0=LD(u32,4,(12u+r4),6946625u);
r1=LD(u32,4,(8u+r4),6946629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946633u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946635u);r4=p;}
{u32 t=6954256u,p=r4-4;ST(u32,4,p,6946641u,6946636u);r4=p;pc=t;goto out;}
L69ff51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946644u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ff60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946656u:goto L69ff60;
case 6946673u:goto L69ff71;
default:goto out_flags;}
L69ff60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946656u);r4=p;}
r0=LD(u32,4,(12u+r4),6946657u);
r1=LD(u32,4,(8u+r4),6946661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946666u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946667u);r4=p;}
{u32 t=6954608u,p=r4-4;ST(u32,4,p,6946673u,6946668u);r4=p;pc=t;goto out;}
L69ff71:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946676u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ff80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946688u:goto L69ff80;
case 6946705u:goto L69ff91;
default:goto out_flags;}
L69ff80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946688u);r4=p;}
r0=LD(u32,4,(12u+r4),6946689u);
r1=LD(u32,4,(8u+r4),6946693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946697u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946699u);r4=p;}
{u32 t=6954768u,p=r4-4;ST(u32,4,p,6946705u,6946700u);r4=p;pc=t;goto out;}
L69ff91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946708u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946720u:goto L69ffa0;
case 6946737u:goto L69ffb1;
default:goto out_flags;}
L69ffa0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946720u);r4=p;}
r0=LD(u32,4,(12u+r4),6946721u);
r1=LD(u32,4,(8u+r4),6946725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946731u);r4=p;}
{u32 t=6955168u,p=r4-4;ST(u32,4,p,6946737u,6946732u);r4=p;pc=t;goto out;}
L69ffb1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946740u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ffc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946752u:goto L69ffc0;
case 6946769u:goto L69ffd1;
case 6946816u:goto L6a0000;
case 6946826u:goto L6a000a;
default:goto out_flags;}
L69ffc0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946752u);r4=p;}
r0=LD(u32,4,(12u+r4),6946753u);
r1=LD(u32,4,(8u+r4),6946757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946763u);r4=p;}
{u32 t=6955440u,p=r4-4;ST(u32,4,p,6946769u,6946764u);r4=p;pc=t;goto out;}
L69ffd1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946772u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946773u);r4+=4;goto out;}
L6a0000:steps+=3;
r0=LD(u32,4,(8u+r4),6946816u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(4u+r4),6946822u),p=r4-4;ST(u32,4,p,6946826u,6946822u);r4=p;pc=t;goto out;}
L6a000a:steps+=8;
r2=LD(u32,4,(8547524u),6946826u);
r1=LD(u32,4,(120u+r2),6946832u);
r2=LD(u32,4,(8u+r1),6946835u);
ST(u32,4,(8u+r2),r0,6946838u);
ST(u32,4,(0u+r2),4u,6946841u);
{u32 x=LD(u32,4,(8u+r1),6946847u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6946847u);}
r0=1u;
{pc=LD(u32,4,r4,6946856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946880u:goto L6a0040;
case 6946897u:goto L6a0051;
default:goto out_flags;}
L6a0040:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946880u);r4=p;}
r0=LD(u32,4,(12u+r4),6946881u);
r1=LD(u32,4,(8u+r4),6946885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946890u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946891u);r4=p;}
{u32 t=6955968u,p=r4-4;ST(u32,4,p,6946897u,6946892u);r4=p;pc=t;goto out;}
L6a0051:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946900u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946912u:goto L6a0060;
case 6946922u:goto L6a006a;
case 6946929u:goto L6a0071;
default:goto out_flags;}
L6a0060:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946912u);r4=p;}
r0=LD(u32,4,(12u+r4),6946913u);
r1=LD(u32,4,(8u+r4),6946917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946921u);r4=p;}
L6a006a:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946923u);r4=p;}
{u32 t=6956256u,p=r4-4;ST(u32,4,p,6946929u,6946924u);r4=p;pc=t;goto out;}
L6a0071:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946932u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946944u:goto L6a0080;
case 6946955u:goto L6a008b;
case 6946961u:goto L6a0091;
default:goto out_flags;}
L6a0080:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946944u);r4=p;}
r0=LD(u32,4,(12u+r4),6946945u);
r1=LD(u32,4,(8u+r4),6946949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946954u);r4=p;}
L6a008b:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946955u);r4=p;}
{u32 t=6956512u,p=r4-4;ST(u32,4,p,6946961u,6946956u);r4=p;pc=t;goto out;}
L6a0091:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946964u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a00a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6946976u:goto L6a00a0;
case 6946993u:goto L6a00b1;
default:goto out_flags;}
L6a00a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946976u);r4=p;}
r0=LD(u32,4,(12u+r4),6946977u);
r1=LD(u32,4,(8u+r4),6946981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6946985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6946986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6946987u);r4=p;}
{u32 t=6956976u,p=r4-4;ST(u32,4,p,6946993u,6946988u);r4=p;pc=t;goto out;}
L6a00b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6946996u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6946997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a00c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947008u:goto L6a00c0;
case 6947025u:goto L6a00d1;
default:goto out_flags;}
L6a00c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947008u);r4=p;}
r0=LD(u32,4,(12u+r4),6947009u);
r1=LD(u32,4,(8u+r4),6947013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947019u);r4=p;}
{u32 t=6957104u,p=r4-4;ST(u32,4,p,6947025u,6947020u);r4=p;pc=t;goto out;}
L6a00d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947028u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947104u:goto L6a0120;
case 6947121u:goto L6a0131;
default:goto out_flags;}
L6a0120:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947104u);r4=p;}
r0=LD(u32,4,(12u+r4),6947105u);
r1=LD(u32,4,(8u+r4),6947109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947115u);r4=p;}
{u32 t=6957296u,p=r4-4;ST(u32,4,p,6947121u,6947116u);r4=p;pc=t;goto out;}
L6a0131:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947124u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947136u:goto L6a0140;
case 6947153u:goto L6a0151;
default:goto out_flags;}
L6a0140:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947136u);r4=p;}
r0=LD(u32,4,(12u+r4),6947137u);
r1=LD(u32,4,(8u+r4),6947141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947145u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947147u);r4=p;}
{u32 t=6957520u,p=r4-4;ST(u32,4,p,6947153u,6947148u);r4=p;pc=t;goto out;}
L6a0151:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947156u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947168u:goto L6a0160;
case 6947185u:goto L6a0171;
default:goto out_flags;}
L6a0160:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947168u);r4=p;}
r0=LD(u32,4,(12u+r4),6947169u);
r1=LD(u32,4,(8u+r4),6947173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947177u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947179u);r4=p;}
{u32 t=6957872u,p=r4-4;ST(u32,4,p,6947185u,6947180u);r4=p;pc=t;goto out;}
L6a0171:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947188u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947200u:goto L6a0180;
case 6947217u:goto L6a0191;
default:goto out_flags;}
L6a0180:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947200u);r4=p;}
r0=LD(u32,4,(12u+r4),6947201u);
r1=LD(u32,4,(8u+r4),6947205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947211u);r4=p;}
{u32 t=6958032u,p=r4-4;ST(u32,4,p,6947217u,6947212u);r4=p;pc=t;goto out;}
L6a0191:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947220u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a01a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947232u:goto L6a01a0;
case 6947249u:goto L6a01b1;
default:goto out_flags;}
L6a01a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947232u);r4=p;}
r0=LD(u32,4,(12u+r4),6947233u);
r1=LD(u32,4,(8u+r4),6947237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947243u);r4=p;}
{u32 t=6958432u,p=r4-4;ST(u32,4,p,6947249u,6947244u);r4=p;pc=t;goto out;}
L6a01b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947252u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a01c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947264u:goto L6a01c0;
case 6947281u:goto L6a01d1;
default:goto out_flags;}
L6a01c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947264u);r4=p;}
r0=LD(u32,4,(12u+r4),6947265u);
r1=LD(u32,4,(8u+r4),6947269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947274u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947275u);r4=p;}
{u32 t=6958704u,p=r4-4;ST(u32,4,p,6947281u,6947276u);r4=p;pc=t;goto out;}
L6a01d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947392u:goto L6a0240;
case 6947409u:goto L6a0251;
default:goto out_flags;}
L6a0240:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947392u);r4=p;}
r0=LD(u32,4,(12u+r4),6947393u);
r1=LD(u32,4,(8u+r4),6947397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947403u);r4=p;}
{u32 t=6959232u,p=r4-4;ST(u32,4,p,6947409u,6947404u);r4=p;pc=t;goto out;}
L6a0251:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947424u:goto L6a0260;
case 6947441u:goto L6a0271;
default:goto out_flags;}
L6a0260:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947424u);r4=p;}
r0=LD(u32,4,(12u+r4),6947425u);
r1=LD(u32,4,(8u+r4),6947429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947435u);r4=p;}
{u32 t=6959520u,p=r4-4;ST(u32,4,p,6947441u,6947436u);r4=p;pc=t;goto out;}
L6a0271:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947444u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947456u:goto L6a0280;
case 6947473u:goto L6a0291;
default:goto out_flags;}
L6a0280:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947456u);r4=p;}
r0=LD(u32,4,(12u+r4),6947457u);
r1=LD(u32,4,(8u+r4),6947461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947467u);r4=p;}
{u32 t=6959776u,p=r4-4;ST(u32,4,p,6947473u,6947468u);r4=p;pc=t;goto out;}
L6a0291:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947476u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a02a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947488u:goto L6a02a0;
case 6947505u:goto L6a02b1;
default:goto out_flags;}
L6a02a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947488u);r4=p;}
r0=LD(u32,4,(12u+r4),6947489u);
r1=LD(u32,4,(8u+r4),6947493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947499u);r4=p;}
{u32 t=6960240u,p=r4-4;ST(u32,4,p,6947505u,6947500u);r4=p;pc=t;goto out;}
L6a02b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947508u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a02c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947520u:goto L6a02c0;
case 6947537u:goto L6a02d1;
default:goto out_flags;}
L6a02c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947520u);r4=p;}
r0=LD(u32,4,(12u+r4),6947521u);
r1=LD(u32,4,(8u+r4),6947525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947531u);r4=p;}
{u32 t=6960368u,p=r4-4;ST(u32,4,p,6947537u,6947532u);r4=p;pc=t;goto out;}
L6a02d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947540u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947616u:goto L6a0320;
case 6947633u:goto L6a0331;
default:goto out_flags;}
L6a0320:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947616u);r4=p;}
r0=LD(u32,4,(12u+r4),6947617u);
r1=LD(u32,4,(8u+r4),6947621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947626u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947627u);r4=p;}
{u32 t=6960560u,p=r4-4;ST(u32,4,p,6947633u,6947628u);r4=p;pc=t;goto out;}
L6a0331:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947648u:goto L6a0340;
case 6947665u:goto L6a0351;
default:goto out_flags;}
L6a0340:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947648u);r4=p;}
r0=LD(u32,4,(12u+r4),6947649u);
r1=LD(u32,4,(8u+r4),6947653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947657u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947659u);r4=p;}
{u32 t=6960784u,p=r4-4;ST(u32,4,p,6947665u,6947660u);r4=p;pc=t;goto out;}
L6a0351:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947668u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947680u:goto L6a0360;
case 6947697u:goto L6a0371;
default:goto out_flags;}
L6a0360:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947680u);r4=p;}
r0=LD(u32,4,(12u+r4),6947681u);
r1=LD(u32,4,(8u+r4),6947685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947691u);r4=p;}
{u32 t=6961136u,p=r4-4;ST(u32,4,p,6947697u,6947692u);r4=p;pc=t;goto out;}
L6a0371:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947700u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947712u:goto L6a0380;
case 6947729u:goto L6a0391;
default:goto out_flags;}
L6a0380:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947712u);r4=p;}
r0=LD(u32,4,(12u+r4),6947713u);
r1=LD(u32,4,(8u+r4),6947717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947723u);r4=p;}
{u32 t=6961296u,p=r4-4;ST(u32,4,p,6947729u,6947724u);r4=p;pc=t;goto out;}
L6a0391:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947732u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a03a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947744u:goto L6a03a0;
case 6947761u:goto L6a03b1;
default:goto out_flags;}
L6a03a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947744u);r4=p;}
r0=LD(u32,4,(12u+r4),6947745u);
r1=LD(u32,4,(8u+r4),6947749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947755u);r4=p;}
{u32 t=6961696u,p=r4-4;ST(u32,4,p,6947761u,6947756u);r4=p;pc=t;goto out;}
L6a03b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947764u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a03c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947776u:goto L6a03c0;
case 6947793u:goto L6a03d1;
default:goto out_flags;}
L6a03c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947776u);r4=p;}
r0=LD(u32,4,(12u+r4),6947777u);
r1=LD(u32,4,(8u+r4),6947781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947787u);r4=p;}
{u32 t=6961968u,p=r4-4;ST(u32,4,p,6947793u,6947788u);r4=p;pc=t;goto out;}
L6a03d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947796u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947904u:goto L6a0440;
case 6947921u:goto L6a0451;
default:goto out_flags;}
L6a0440:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947904u);r4=p;}
r0=LD(u32,4,(12u+r4),6947905u);
r1=LD(u32,4,(8u+r4),6947909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947915u);r4=p;}
{u32 t=6962496u,p=r4-4;ST(u32,4,p,6947921u,6947916u);r4=p;pc=t;goto out;}
L6a0451:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947924u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947936u:goto L6a0460;
case 6947953u:goto L6a0471;
default:goto out_flags;}
L6a0460:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947936u);r4=p;}
r0=LD(u32,4,(12u+r4),6947937u);
r1=LD(u32,4,(8u+r4),6947941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947947u);r4=p;}
{u32 t=6962784u,p=r4-4;ST(u32,4,p,6947953u,6947948u);r4=p;pc=t;goto out;}
L6a0471:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947956u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6947968u:goto L6a0480;
case 6947985u:goto L6a0491;
default:goto out_flags;}
L6a0480:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947968u);r4=p;}
r0=LD(u32,4,(12u+r4),6947969u);
r1=LD(u32,4,(8u+r4),6947973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6947977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6947978u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6947979u);r4=p;}
{u32 t=6963040u,p=r4-4;ST(u32,4,p,6947985u,6947980u);r4=p;pc=t;goto out;}
L6a0491:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6947988u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6947989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a04a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948000u:goto L6a04a0;
case 6948017u:goto L6a04b1;
default:goto out_flags;}
L6a04a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948000u);r4=p;}
r0=LD(u32,4,(12u+r4),6948001u);
r1=LD(u32,4,(8u+r4),6948005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948010u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948011u);r4=p;}
{u32 t=6963504u,p=r4-4;ST(u32,4,p,6948017u,6948012u);r4=p;pc=t;goto out;}
L6a04b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948020u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a04c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948032u:goto L6a04c0;
case 6948049u:goto L6a04d1;
default:goto out_flags;}
L6a04c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948032u);r4=p;}
r0=LD(u32,4,(12u+r4),6948033u);
r1=LD(u32,4,(8u+r4),6948037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948041u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948042u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948043u);r4=p;}
{u32 t=6963632u,p=r4-4;ST(u32,4,p,6948049u,6948044u);r4=p;pc=t;goto out;}
L6a04d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948052u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948128u:goto L6a0520;
case 6948145u:goto L6a0531;
default:goto out_flags;}
L6a0520:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948128u);r4=p;}
r0=LD(u32,4,(12u+r4),6948129u);
r1=LD(u32,4,(8u+r4),6948133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948139u);r4=p;}
{u32 t=6963824u,p=r4-4;ST(u32,4,p,6948145u,6948140u);r4=p;pc=t;goto out;}
L6a0531:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948148u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948160u:goto L6a0540;
case 6948177u:goto L6a0551;
default:goto out_flags;}
L6a0540:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948160u);r4=p;}
r0=LD(u32,4,(12u+r4),6948161u);
r1=LD(u32,4,(8u+r4),6948165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948170u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948171u);r4=p;}
{u32 t=6964048u,p=r4-4;ST(u32,4,p,6948177u,6948172u);r4=p;pc=t;goto out;}
L6a0551:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948180u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948192u:goto L6a0560;
case 6948209u:goto L6a0571;
default:goto out_flags;}
L6a0560:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948192u);r4=p;}
r0=LD(u32,4,(12u+r4),6948193u);
r1=LD(u32,4,(8u+r4),6948197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948201u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948202u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948203u);r4=p;}
{u32 t=6964400u,p=r4-4;ST(u32,4,p,6948209u,6948204u);r4=p;pc=t;goto out;}
L6a0571:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948212u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948224u:goto L6a0580;
case 6948241u:goto L6a0591;
default:goto out_flags;}
L6a0580:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948224u);r4=p;}
r0=LD(u32,4,(12u+r4),6948225u);
r1=LD(u32,4,(8u+r4),6948229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948233u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948234u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948235u);r4=p;}
{u32 t=6964560u,p=r4-4;ST(u32,4,p,6948241u,6948236u);r4=p;pc=t;goto out;}
L6a0591:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948244u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a05a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948256u:goto L6a05a0;
case 6948273u:goto L6a05b1;
default:goto out_flags;}
L6a05a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948256u);r4=p;}
r0=LD(u32,4,(12u+r4),6948257u);
r1=LD(u32,4,(8u+r4),6948261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948265u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948266u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948267u);r4=p;}
{u32 t=6964960u,p=r4-4;ST(u32,4,p,6948273u,6948268u);r4=p;pc=t;goto out;}
L6a05b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948276u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a05c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948288u:goto L6a05c0;
case 6948305u:goto L6a05d1;
default:goto out_flags;}
L6a05c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948288u);r4=p;}
r0=LD(u32,4,(12u+r4),6948289u);
r1=LD(u32,4,(8u+r4),6948293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948298u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948299u);r4=p;}
{u32 t=6965232u,p=r4-4;ST(u32,4,p,6948305u,6948300u);r4=p;pc=t;goto out;}
L6a05d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948308u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948416u:goto L6a0640;
case 6948433u:goto L6a0651;
default:goto out_flags;}
L6a0640:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948416u);r4=p;}
r0=LD(u32,4,(12u+r4),6948417u);
r1=LD(u32,4,(8u+r4),6948421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948426u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948427u);r4=p;}
{u32 t=6965760u,p=r4-4;ST(u32,4,p,6948433u,6948428u);r4=p;pc=t;goto out;}
L6a0651:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948436u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948448u:goto L6a0660;
case 6948465u:goto L6a0671;
default:goto out_flags;}
L6a0660:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948448u);r4=p;}
r0=LD(u32,4,(12u+r4),6948449u);
r1=LD(u32,4,(8u+r4),6948453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948457u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948458u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948459u);r4=p;}
{u32 t=6966048u,p=r4-4;ST(u32,4,p,6948465u,6948460u);r4=p;pc=t;goto out;}
L6a0671:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948468u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948480u:goto L6a0680;
case 6948497u:goto L6a0691;
default:goto out_flags;}
L6a0680:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948480u);r4=p;}
r0=LD(u32,4,(12u+r4),6948481u);
r1=LD(u32,4,(8u+r4),6948485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948491u);r4=p;}
{u32 t=6966304u,p=r4-4;ST(u32,4,p,6948497u,6948492u);r4=p;pc=t;goto out;}
L6a0691:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948500u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a06a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948512u:goto L6a06a0;
case 6948529u:goto L6a06b1;
default:goto out_flags;}
L6a06a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948512u);r4=p;}
r0=LD(u32,4,(12u+r4),6948513u);
r1=LD(u32,4,(8u+r4),6948517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948523u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6948529u,6948524u);r4=p;pc=t;goto out;}
L6a06b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948532u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a06c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948544u:goto L6a06c0;
case 6948561u:goto L6a06d1;
default:goto out_flags;}
L6a06c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948544u);r4=p;}
r0=LD(u32,4,(12u+r4),6948545u);
r1=LD(u32,4,(8u+r4),6948549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948554u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948555u);r4=p;}
{u32 t=6966896u,p=r4-4;ST(u32,4,p,6948561u,6948556u);r4=p;pc=t;goto out;}
L6a06d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948564u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948640u:goto L6a0720;
case 6948657u:goto L6a0731;
default:goto out_flags;}
L6a0720:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948640u);r4=p;}
r0=LD(u32,4,(12u+r4),6948641u);
r1=LD(u32,4,(8u+r4),6948645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948651u);r4=p;}
{u32 t=6967088u,p=r4-4;ST(u32,4,p,6948657u,6948652u);r4=p;pc=t;goto out;}
L6a0731:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948660u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948672u:goto L6a0740;
case 6948689u:goto L6a0751;
default:goto out_flags;}
L6a0740:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948672u);r4=p;}
r0=LD(u32,4,(12u+r4),6948673u);
r1=LD(u32,4,(8u+r4),6948677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948683u);r4=p;}
{u32 t=6967312u,p=r4-4;ST(u32,4,p,6948689u,6948684u);r4=p;pc=t;goto out;}
L6a0751:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948704u:goto L6a0760;
case 6948721u:goto L6a0771;
default:goto out_flags;}
L6a0760:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948704u);r4=p;}
r0=LD(u32,4,(12u+r4),6948705u);
r1=LD(u32,4,(8u+r4),6948709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948713u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948714u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948715u);r4=p;}
{u32 t=6967664u,p=r4-4;ST(u32,4,p,6948721u,6948716u);r4=p;pc=t;goto out;}
L6a0771:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948724u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948736u:goto L6a0780;
case 6948753u:goto L6a0791;
default:goto out_flags;}
L6a0780:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948736u);r4=p;}
r0=LD(u32,4,(12u+r4),6948737u);
r1=LD(u32,4,(8u+r4),6948741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948747u);r4=p;}
{u32 t=6967824u,p=r4-4;ST(u32,4,p,6948753u,6948748u);r4=p;pc=t;goto out;}
L6a0791:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948756u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a07a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948768u:goto L6a07a0;
case 6948785u:goto L6a07b1;
default:goto out_flags;}
L6a07a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948768u);r4=p;}
r0=LD(u32,4,(12u+r4),6948769u);
r1=LD(u32,4,(8u+r4),6948773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948779u);r4=p;}
{u32 t=6968224u,p=r4-4;ST(u32,4,p,6948785u,6948780u);r4=p;pc=t;goto out;}
L6a07b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948788u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a07c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948800u:goto L6a07c0;
case 6948817u:goto L6a07d1;
default:goto out_flags;}
L6a07c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948800u);r4=p;}
r0=LD(u32,4,(12u+r4),6948801u);
r1=LD(u32,4,(8u+r4),6948805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948811u);r4=p;}
{u32 t=6968496u,p=r4-4;ST(u32,4,p,6948817u,6948812u);r4=p;pc=t;goto out;}
L6a07d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948820u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948928u:goto L6a0840;
case 6948945u:goto L6a0851;
default:goto out_flags;}
L6a0840:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948928u);r4=p;}
r0=LD(u32,4,(12u+r4),6948929u);
r1=LD(u32,4,(8u+r4),6948933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948939u);r4=p;}
{u32 t=6969024u,p=r4-4;ST(u32,4,p,6948945u,6948940u);r4=p;pc=t;goto out;}
L6a0851:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948948u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948960u:goto L6a0860;
case 6948977u:goto L6a0871;
default:goto out_flags;}
L6a0860:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948960u);r4=p;}
r0=LD(u32,4,(12u+r4),6948961u);
r1=LD(u32,4,(8u+r4),6948965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6948969u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948970u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6948971u);r4=p;}
{u32 t=6969312u,p=r4-4;ST(u32,4,p,6948977u,6948972u);r4=p;pc=t;goto out;}
L6a0871:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6948980u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6948981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6948992u:goto L6a0880;
case 6949009u:goto L6a0891;
default:goto out_flags;}
L6a0880:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6948992u);r4=p;}
r0=LD(u32,4,(12u+r4),6948993u);
r1=LD(u32,4,(8u+r4),6948997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949002u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949003u);r4=p;}
{u32 t=6969568u,p=r4-4;ST(u32,4,p,6949009u,6949004u);r4=p;pc=t;goto out;}
L6a0891:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949012u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a08a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949024u:goto L6a08a0;
case 6949041u:goto L6a08b1;
default:goto out_flags;}
L6a08a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949024u);r4=p;}
r0=LD(u32,4,(12u+r4),6949025u);
r1=LD(u32,4,(8u+r4),6949029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949033u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949034u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949035u);r4=p;}
{u32 t=6970032u,p=r4-4;ST(u32,4,p,6949041u,6949036u);r4=p;pc=t;goto out;}
L6a08b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949044u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a08c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949056u:goto L6a08c0;
case 6949073u:goto L6a08d1;
default:goto out_flags;}
L6a08c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949056u);r4=p;}
r0=LD(u32,4,(12u+r4),6949057u);
r1=LD(u32,4,(8u+r4),6949061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949066u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949067u);r4=p;}
{u32 t=6970160u,p=r4-4;ST(u32,4,p,6949073u,6949068u);r4=p;pc=t;goto out;}
L6a08d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949076u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949152u:goto L6a0920;
case 6949169u:goto L6a0931;
default:goto out_flags;}
L6a0920:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949152u);r4=p;}
r0=LD(u32,4,(12u+r4),6949153u);
r1=LD(u32,4,(8u+r4),6949157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949163u);r4=p;}
{u32 t=6970352u,p=r4-4;ST(u32,4,p,6949169u,6949164u);r4=p;pc=t;goto out;}
L6a0931:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949172u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949184u:goto L6a0940;
case 6949201u:goto L6a0951;
default:goto out_flags;}
L6a0940:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949184u);r4=p;}
r0=LD(u32,4,(12u+r4),6949185u);
r1=LD(u32,4,(8u+r4),6949189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949195u);r4=p;}
{u32 t=6970576u,p=r4-4;ST(u32,4,p,6949201u,6949196u);r4=p;pc=t;goto out;}
L6a0951:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949204u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949216u:goto L6a0960;
case 6949233u:goto L6a0971;
default:goto out_flags;}
L6a0960:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949216u);r4=p;}
r0=LD(u32,4,(12u+r4),6949217u);
r1=LD(u32,4,(8u+r4),6949221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949227u);r4=p;}
{u32 t=6970928u,p=r4-4;ST(u32,4,p,6949233u,6949228u);r4=p;pc=t;goto out;}
L6a0971:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949236u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949248u:goto L6a0980;
case 6949265u:goto L6a0991;
default:goto out_flags;}
L6a0980:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949248u);r4=p;}
r0=LD(u32,4,(12u+r4),6949249u);
r1=LD(u32,4,(8u+r4),6949253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949259u);r4=p;}
{u32 t=6971088u,p=r4-4;ST(u32,4,p,6949265u,6949260u);r4=p;pc=t;goto out;}
L6a0991:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949268u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a09a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949280u:goto L6a09a0;
case 6949297u:goto L6a09b1;
default:goto out_flags;}
L6a09a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949280u);r4=p;}
r0=LD(u32,4,(12u+r4),6949281u);
r1=LD(u32,4,(8u+r4),6949285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949291u);r4=p;}
{u32 t=6971488u,p=r4-4;ST(u32,4,p,6949297u,6949292u);r4=p;pc=t;goto out;}
L6a09b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949300u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a09c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949312u:goto L6a09c0;
case 6949329u:goto L6a09d1;
default:goto out_flags;}
L6a09c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949312u);r4=p;}
r0=LD(u32,4,(12u+r4),6949313u);
r1=LD(u32,4,(8u+r4),6949317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6949323u);r4=p;}
{u32 t=6971760u,p=r4-4;ST(u32,4,p,6949329u,6949324u);r4=p;pc=t;goto out;}
L6a09d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6949332u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6949333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949440u:goto L6a0a40;
case 6949468u:goto L6a0a5c;
case 6949472u:goto L6a0a60;
case 6949477u:goto L6a0a65;
case 6949486u:goto L6a0a6e;
case 6949490u:goto L6a0a72;
case 6949501u:goto L6a0a7d;
case 6949509u:goto L6a0a85;
case 6949513u:goto L6a0a89;
case 6949518u:goto L6a0a8e;
case 6949527u:goto L6a0a97;
case 6949531u:goto L6a0a9b;
case 6949546u:goto L6a0aaa;
case 6949556u:goto L6a0ab4;
case 6949576u:goto L6a0ac8;
case 6949580u:goto L6a0acc;
case 6949585u:goto L6a0ad1;
case 6949594u:goto L6a0ada;
case 6949598u:goto L6a0ade;
case 6949605u:goto L6a0ae5;
case 6949616u:goto L6a0af0;
case 6949620u:goto L6a0af4;
case 6949625u:goto L6a0af9;
case 6949634u:goto L6a0b02;
case 6949638u:goto L6a0b06;
case 6949652u:goto L6a0b14;
case 6949656u:goto L6a0b18;
case 6949674u:goto L6a0b2a;
default:goto out_flags;}
L6a0a40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6949440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6949446u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6949454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949455u);r4=p;}
r6=LD(u32,4,(120u+r0),6949456u);
r0=LD(u32,4,(12u+r6),6949459u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6949462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6949465u);r4=p;}
if(!cf)goto L6a0aaa;
L6a0a5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0aaa;
L6a0a60:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949472u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0a72;
L6a0a65:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949486u,6949481u);r4=p;pc=t;goto out;}
L6a0a6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0aaa;
L6a0a72:steps+=4;
r0=LD(u32,4,(8u+r0),6949490u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6949495u);
if(!zf)goto L6a0ab4;
L6a0a7d:steps+=3;
r0=LD(u32,4,(12u+r6),6949501u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6949504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0a9b;
L6a0a85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0a9b;
L6a0a89:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949513u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ab4;
L6a0a8e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949527u,6949522u);r4=p;pc=t;goto out;}
L6a0a97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0ab4;
L6a0a9b:steps+=5;
r1=LD(u32,4,(7980672u),6949531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949537u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6949538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949540u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6949546u,6949541u);r4=p;pc=t;goto out;}
L6a0aaa:steps+=2;
ST(u32,4,(12u+r4),0u,6949546u);
{if(steps>=X->end){pc=6949501u;goto out_flags;}goto L6a0a7d;}
L6a0ab4:steps+=6;
r2=LD(u32,4,(8547524u),6949556u);
r3=LD(u32,4,(120u+r2),6949562u);
r0=LD(u32,4,(12u+r3),6949565u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6949571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0b14;
L6a0ac8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0b14;
L6a0acc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949580u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ade;
L6a0ad1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949594u,6949589u);r4=p;pc=t;goto out;}
L6a0ada:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0b14;
L6a0ade:steps+=3;
r6=LD(u32,4,(8u+r0),6949598u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0b18;
L6a0ae5:steps+=4;
r0=LD(u32,4,(12u+r3),6949605u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6949611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0b06;
L6a0af0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0b06;
L6a0af4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949620u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0b18;
L6a0af9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949634u,6949629u);r4=p;pc=t;goto out;}
L6a0b02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0b18;
L6a0b06:steps+=5;
r0=LD(u32,4,(7980672u),6949638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949643u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6949644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6949646u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6949652u,6949647u);r4=p;pc=t;goto out;}
L6a0b14:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6949605u;goto out_flags;}goto L6a0ae5;}
L6a0b18:steps+=7;
r1=LD(u32,4,(12u+r4),6949656u);
r2=LD(u32,4,(8u+r5),6949660u);
r0=LD(u32,4,(16u+r5),6949663u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949666u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949667u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6949671u),p=r4-4;ST(u32,4,p,6949674u,6949671u);r4=p;pc=t;goto out;}
L6a0b2a:steps+=16;
r1=LD(u32,4,(8547524u),6949674u);
r1=LD(u32,4,(120u+r1),6949680u);
r6=LD(u32,4,(8u+r1),6949683u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6949693u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6949694u);
r0=1u;
ST(u32,4,(8u+r6),r2,6949705u);
{u32 x=LD(u32,4,(8u+r1),6949708u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6949708u);}
{u32 x=LD(u32,4,r4,6949712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6949713u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6949716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6949717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949728u:goto L6a0b60;
case 6949756u:goto L6a0b7c;
case 6949760u:goto L6a0b80;
case 6949765u:goto L6a0b85;
case 6949774u:goto L6a0b8e;
case 6949778u:goto L6a0b92;
case 6949789u:goto L6a0b9d;
case 6949797u:goto L6a0ba5;
case 6949801u:goto L6a0ba9;
case 6949806u:goto L6a0bae;
case 6949815u:goto L6a0bb7;
case 6949819u:goto L6a0bbb;
case 6949834u:goto L6a0bca;
case 6949844u:goto L6a0bd4;
case 6949864u:goto L6a0be8;
case 6949868u:goto L6a0bec;
case 6949873u:goto L6a0bf1;
case 6949882u:goto L6a0bfa;
case 6949886u:goto L6a0bfe;
case 6949893u:goto L6a0c05;
case 6949904u:goto L6a0c10;
case 6949908u:goto L6a0c14;
case 6949913u:goto L6a0c19;
case 6949922u:goto L6a0c22;
case 6949926u:goto L6a0c26;
case 6949940u:goto L6a0c34;
case 6949944u:goto L6a0c38;
case 6949962u:goto L6a0c4a;
default:goto out_flags;}
L6a0b60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6949728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6949734u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6949742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949743u);r4=p;}
r6=LD(u32,4,(120u+r0),6949744u);
r0=LD(u32,4,(12u+r6),6949747u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6949750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6949753u);r4=p;}
if(!cf)goto L6a0bca;
L6a0b7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0bca;
L6a0b80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949760u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0b92;
L6a0b85:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949774u,6949769u);r4=p;pc=t;goto out;}
L6a0b8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0bca;
L6a0b92:steps+=4;
r0=LD(u32,4,(8u+r0),6949778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6949783u);
if(!zf)goto L6a0bd4;
L6a0b9d:steps+=3;
r0=LD(u32,4,(12u+r6),6949789u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6949792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0bbb;
L6a0ba5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0bbb;
L6a0ba9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949801u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0bd4;
L6a0bae:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949815u,6949810u);r4=p;pc=t;goto out;}
L6a0bb7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0bd4;
L6a0bbb:steps+=5;
r1=LD(u32,4,(7980672u),6949819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949825u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6949826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949828u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6949834u,6949829u);r4=p;pc=t;goto out;}
L6a0bca:steps+=2;
ST(u32,4,(12u+r4),0u,6949834u);
{if(steps>=X->end){pc=6949789u;goto out_flags;}goto L6a0b9d;}
L6a0bd4:steps+=6;
r2=LD(u32,4,(8547524u),6949844u);
r6=LD(u32,4,(120u+r2),6949850u);
r0=LD(u32,4,(12u+r6),6949853u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6949859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0c34;
L6a0be8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0c34;
L6a0bec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949868u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0bfe;
L6a0bf1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949882u,6949877u);r4=p;pc=t;goto out;}
L6a0bfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0c34;
L6a0bfe:steps+=3;
r3=LD(u32,4,(8u+r0),6949886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0c38;
L6a0c05:steps+=4;
r0=LD(u32,4,(12u+r6),6949893u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6949899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0c26;
L6a0c10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0c26;
L6a0c14:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6949908u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0c38;
L6a0c19:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6949922u,6949917u);r4=p;pc=t;goto out;}
L6a0c22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0c38;
L6a0c26:steps+=5;
r0=LD(u32,4,(7980672u),6949926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6949931u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6949932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949934u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6949940u,6949935u);r4=p;pc=t;goto out;}
L6a0c34:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6949893u;goto out_flags;}goto L6a0c05;}
L6a0c38:steps+=7;
r1=LD(u32,4,(12u+r4),6949944u);
r2=LD(u32,4,(16u+r5),6949948u);
r0=LD(u32,4,(8u+r5),6949951u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6949954u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6949955u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6949959u),p=r4-4;ST(u32,4,p,6949962u,6949959u);r4=p;pc=t;goto out;}
L6a0c4a:steps+=7;
{u32 x=LD(u32,4,r4,6949962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6949963u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6949966u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6949969u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6949970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6949984u:goto L6a0c60;
case 6950014u:goto L6a0c7e;
case 6950018u:goto L6a0c82;
case 6950023u:goto L6a0c87;
case 6950032u:goto L6a0c90;
case 6950036u:goto L6a0c94;
case 6950047u:goto L6a0c9f;
case 6950055u:goto L6a0ca7;
case 6950059u:goto L6a0cab;
case 6950064u:goto L6a0cb0;
case 6950073u:goto L6a0cb9;
case 6950077u:goto L6a0cbd;
case 6950092u:goto L6a0ccc;
case 6950098u:goto L6a0cd2;
case 6950118u:goto L6a0ce6;
case 6950122u:goto L6a0cea;
case 6950127u:goto L6a0cef;
case 6950136u:goto L6a0cf8;
case 6950140u:goto L6a0cfc;
case 6950151u:goto L6a0d07;
case 6950162u:goto L6a0d12;
case 6950166u:goto L6a0d16;
case 6950171u:goto L6a0d1b;
case 6950180u:goto L6a0d24;
case 6950184u:goto L6a0d28;
case 6950198u:goto L6a0d36;
case 6950204u:goto L6a0d3c;
case 6950224u:goto L6a0d50;
case 6950228u:goto L6a0d54;
case 6950233u:goto L6a0d59;
case 6950242u:goto L6a0d62;
case 6950246u:goto L6a0d66;
case 6950257u:goto L6a0d71;
case 6950268u:goto L6a0d7c;
case 6950272u:goto L6a0d80;
case 6950277u:goto L6a0d85;
case 6950286u:goto L6a0d8e;
case 6950290u:goto L6a0d92;
case 6950305u:goto L6a0da1;
case 6950311u:goto L6a0da7;
case 6950330u:goto L6a0dba;
case 6950334u:goto L6a0dbe;
case 6950339u:goto L6a0dc3;
case 6950348u:goto L6a0dcc;
case 6950352u:goto L6a0dd0;
case 6950359u:goto L6a0dd7;
case 6950370u:goto L6a0de2;
case 6950374u:goto L6a0de6;
case 6950379u:goto L6a0deb;
case 6950388u:goto L6a0df4;
case 6950392u:goto L6a0df8;
case 6950407u:goto L6a0e07;
case 6950435u:goto L6a0e23;
default:goto out_flags;}
L6a0c60:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6949984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6949990u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6949998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6949999u);r4=p;}
r6=LD(u32,4,(120u+r0),6950000u);
r0=LD(u32,4,(12u+r6),6950003u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6950011u);r4=p;}
if(!cf)goto L6a0ccc;
L6a0c7e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ccc;
L6a0c82:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950018u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0c94;
L6a0c87:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950032u,6950027u);r4=p;pc=t;goto out;}
L6a0c90:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ccc;
L6a0c94:steps+=4;
r0=LD(u32,4,(8u+r0),6950036u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6950041u);
if(!zf)goto L6a0cd2;
L6a0c9f:steps+=3;
r0=LD(u32,4,(12u+r6),6950047u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0cbd;
L6a0ca7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0cbd;
L6a0cab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950059u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0cd2;
L6a0cb0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950073u,6950068u);r4=p;pc=t;goto out;}
L6a0cb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0cd2;
L6a0cbd:steps+=5;
r1=LD(u32,4,(7980672u),6950077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950083u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6950084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950086u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950092u,6950087u);r4=p;pc=t;goto out;}
L6a0ccc:steps+=2;
ST(u32,4,(20u+r4),r3,6950092u);
{if(steps>=X->end){pc=6950047u;goto out_flags;}goto L6a0c9f;}
L6a0cd2:steps+=6;
r2=LD(u32,4,(8547524u),6950098u);
r6=LD(u32,4,(120u+r2),6950104u);
r0=LD(u32,4,(12u+r6),6950107u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0d36;
L6a0ce6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d36;
L6a0cea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950122u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0cfc;
L6a0cef:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950136u,6950131u);r4=p;pc=t;goto out;}
L6a0cf8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d36;
L6a0cfc:steps+=4;
r0=LD(u32,4,(8u+r0),6950140u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6950145u);
if(!zf)goto L6a0d3c;
L6a0d07:steps+=4;
r0=LD(u32,4,(12u+r6),6950151u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0d28;
L6a0d12:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d28;
L6a0d16:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950166u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d3c;
L6a0d1b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950180u,6950175u);r4=p;pc=t;goto out;}
L6a0d24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0d3c;
L6a0d28:steps+=5;
r0=LD(u32,4,(7980672u),6950184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6950189u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6950190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950192u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950198u,6950193u);r4=p;pc=t;goto out;}
L6a0d36:steps+=2;
ST(u32,4,(16u+r4),r3,6950198u);
{if(steps>=X->end){pc=6950151u;goto out_flags;}goto L6a0d07;}
L6a0d3c:steps+=6;
r1=LD(u32,4,(8547524u),6950204u);
r6=LD(u32,4,(120u+r1),6950210u);
r0=LD(u32,4,(12u+r6),6950213u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0da1;
L6a0d50:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0da1;
L6a0d54:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950228u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d66;
L6a0d59:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950242u,6950237u);r4=p;pc=t;goto out;}
L6a0d62:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0da1;
L6a0d66:steps+=4;
r0=LD(u32,4,(8u+r0),6950246u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6950251u);
if(!zf)goto L6a0da7;
L6a0d71:steps+=4;
r0=LD(u32,4,(12u+r6),6950257u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0d92;
L6a0d7c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d92;
L6a0d80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950272u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0da7;
L6a0d85:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950286u,6950281u);r4=p;pc=t;goto out;}
L6a0d8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0da7;
L6a0d92:steps+=5;
r2=LD(u32,4,(7980672u),6950290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6950296u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6950297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950299u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950305u,6950300u);r4=p;pc=t;goto out;}
L6a0da1:steps+=2;
ST(u32,4,(12u+r4),r3,6950305u);
{if(steps>=X->end){pc=6950257u;goto out_flags;}goto L6a0d71;}
L6a0da7:steps+=6;
r0=LD(u32,4,(8547524u),6950311u);
r6=LD(u32,4,(120u+r0),6950316u);
r0=LD(u32,4,(12u+r6),6950319u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0dd7;
L6a0dba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0dd7;
L6a0dbe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950334u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0dd0;
L6a0dc3:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950348u,6950343u);r4=p;pc=t;goto out;}
L6a0dcc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0dd7;
L6a0dd0:steps+=3;
r3=LD(u32,4,(8u+r0),6950352u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0e07;
L6a0dd7:steps+=4;
r0=LD(u32,4,(12u+r6),6950359u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0df8;
L6a0de2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0df8;
L6a0de6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950374u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e07;
L6a0deb:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950388u,6950383u);r4=p;pc=t;goto out;}
L6a0df4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0e07;
L6a0df8:steps+=5;
r1=LD(u32,4,(7980672u),6950392u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950398u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6950399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950401u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950407u,6950402u);r4=p;pc=t;goto out;}
L6a0e07:steps+=11;
r2=LD(u32,4,(12u+r4),6950407u);
r0=LD(u32,4,(16u+r4),6950411u);
r1=LD(u32,4,(20u+r4),6950415u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6950419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6950420u);r4=p;}
r2=LD(u32,4,(16u+r5),6950421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6950424u);r4=p;}
r0=LD(u32,4,(8u+r5),6950425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950428u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6950432u),p=r4-4;ST(u32,4,p,6950435u,6950432u);r4=p;pc=t;goto out;}
L6a0e23:steps+=7;
{u32 x=LD(u32,4,r4,6950435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6950436u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6950439u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6950442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6950443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6950448u:goto L6a0e30;
case 6950476u:goto L6a0e4c;
case 6950480u:goto L6a0e50;
case 6950485u:goto L6a0e55;
case 6950494u:goto L6a0e5e;
case 6950498u:goto L6a0e62;
case 6950505u:goto L6a0e69;
case 6950513u:goto L6a0e71;
case 6950517u:goto L6a0e75;
case 6950522u:goto L6a0e7a;
case 6950531u:goto L6a0e83;
case 6950535u:goto L6a0e87;
case 6950550u:goto L6a0e96;
case 6950554u:goto L6a0e9a;
case 6950567u:goto L6a0ea7;
default:goto out_flags;}
L6a0e30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6950448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6950454u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6950462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950463u);r4=p;}
r6=LD(u32,4,(120u+r0),6950464u);
r0=LD(u32,4,(12u+r6),6950467u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6950473u);r4=p;}
if(!cf)goto L6a0e96;
L6a0e4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e96;
L6a0e50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950480u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e62;
L6a0e55:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950494u,6950489u);r4=p;pc=t;goto out;}
L6a0e5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e96;
L6a0e62:steps+=3;
r3=LD(u32,4,(8u+r0),6950498u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0e9a;
L6a0e69:steps+=3;
r0=LD(u32,4,(12u+r6),6950505u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0e87;
L6a0e71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e87;
L6a0e75:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950517u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e9a;
L6a0e7a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950531u,6950526u);r4=p;pc=t;goto out;}
L6a0e83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0e9a;
L6a0e87:steps+=5;
r1=LD(u32,4,(7980672u),6950535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950541u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6950542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950544u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950550u,6950545u);r4=p;pc=t;goto out;}
L6a0e96:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6950505u;goto out_flags;}goto L6a0e69;}
L6a0e9a:steps+=5;
r2=LD(u32,4,(8u+r5),6950554u);
r0=LD(u32,4,(16u+r5),6950557u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6950560u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6950564u),p=r4-4;ST(u32,4,p,6950567u,6950564u);r4=p;pc=t;goto out;}
L6a0ea7:steps+=7;
{u32 x=LD(u32,4,r4,6950567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6950568u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6950571u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6950574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6950575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6950576u:goto L6a0eb0;
case 6950596u:goto L6a0ec4;
case 6950600u:goto L6a0ec8;
case 6950605u:goto L6a0ecd;
case 6950613u:goto L6a0ed5;
case 6950618u:goto L6a0eda;
case 6950622u:goto L6a0ede;
case 6950630u:goto L6a0ee6;
case 6950632u:goto L6a0ee8;
case 6950643u:goto L6a0ef3;
case 6950650u:goto L6a0efa;
case 6950654u:goto L6a0efe;
case 6950669u:goto L6a0f0d;
case 6950684u:goto L6a0f1c;
default:goto out_flags;}
L6a0eb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950576u);r4=p;}
r0=LD(u32,4,(8547524u),6950577u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6950582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6950584u);r4=p;}
r7=LD(u32,4,(120u+r0),6950585u);
r6=LD(u32,4,(12u+r7),6950588u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6950591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0efe;
L6a0ec4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0efe;
L6a0ec8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6950600u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0ed5;
L6a0ecd:steps+=3;
r6=LD(u32,4,(8u+r6),6950605u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a0efa;
L6a0ed5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6950618u,6950613u);r4=p;pc=t;goto out;}
L6a0eda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ee6;
L6a0ede:steps+=3;
r6=LD(u32,4,(8u+r6),6950622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a0ee8;
L6a0ee6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0ee8:steps+=4;
r0=LD(u32,4,(16u+r7),6950632u);
r1=LD(u32,4,(60u+r0),6950635u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6950638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a0efa;
L6a0ef3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6950650u,6950645u);r4=p;pc=t;goto out;}
L6a0efa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0f0d;
L6a0efe:steps+=5;
r2=LD(u32,4,(7980676u),6950654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6950660u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6950661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6950663u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950669u,6950664u);r4=p;pc=t;goto out;}
L6a0f0d:steps+=5;
r0=LD(u32,4,(28u+r4),6950669u);
r1=LD(u32,4,(20u+r4),6950673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950677u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6950680u),p=r4-4;ST(u32,4,p,6950684u,6950680u);r4=p;pc=t;goto out;}
L6a0f1c:steps+=6;
{u32 x=LD(u32,4,r4,6950684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6950685u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6950688u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6950689u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6950690u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a0f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6950768u:goto L6a0f70;
case 6950796u:goto L6a0f8c;
case 6950800u:goto L6a0f90;
case 6950805u:goto L6a0f95;
case 6950814u:goto L6a0f9e;
case 6950818u:goto L6a0fa2;
case 6950825u:goto L6a0fa9;
case 6950833u:goto L6a0fb1;
case 6950837u:goto L6a0fb5;
case 6950842u:goto L6a0fba;
case 6950851u:goto L6a0fc3;
case 6950855u:goto L6a0fc7;
case 6950870u:goto L6a0fd6;
case 6950874u:goto L6a0fda;
case 6950894u:goto L6a0fee;
case 6950898u:goto L6a0ff2;
case 6950905u:goto L6a0ff9;
case 6950919u:goto L6a1007;
case 6950930u:goto L6a1012;
case 6950934u:goto L6a1016;
case 6950940u:goto L6a101c;
case 6950945u:goto L6a1021;
case 6950951u:goto L6a1027;
case 6950958u:goto L6a102e;
case 6950960u:goto L6a1030;
case 6950979u:goto L6a1043;
default:goto out_flags;}
L6a0f70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6950768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6950774u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6950782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950783u);r4=p;}
r6=LD(u32,4,(120u+r0),6950784u);
r0=LD(u32,4,(12u+r6),6950787u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6950793u);r4=p;}
if(!cf)goto L6a0fd6;
L6a0f8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0fd6;
L6a0f90:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950800u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0fa2;
L6a0f95:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950814u,6950809u);r4=p;pc=t;goto out;}
L6a0f9e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0fd6;
L6a0fa2:steps+=3;
r3=LD(u32,4,(8u+r0),6950818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0fda;
L6a0fa9:steps+=3;
r0=LD(u32,4,(12u+r6),6950825u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6950828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0fc7;
L6a0fb1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0fc7;
L6a0fb5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6950837u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0fda;
L6a0fba:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6950851u,6950846u);r4=p;pc=t;goto out;}
L6a0fc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0fda;
L6a0fc7:steps+=5;
r1=LD(u32,4,(7980672u),6950855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950861u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6950862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6950864u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950870u,6950865u);r4=p;pc=t;goto out;}
L6a0fd6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6950825u;goto out_flags;}goto L6a0fa9;}
L6a0fda:steps+=6;
r2=LD(u32,4,(8547524u),6950874u);
r1=LD(u32,4,(120u+r2),6950880u);
r0=LD(u32,4,(12u+r1),6950883u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6950889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a0ff9;
L6a0fee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ff9;
L6a0ff2:steps+=3;
r0=LD(u32,4,(0u+r0),6950898u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1007;
L6a0ff9:steps+=5;
r0=LD(u32,4,(7980660u),6950905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6950910u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6950911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950913u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6950919u,6950914u);r4=p;pc=t;goto out;}
L6a1007:steps+=4;
r0=LD(u32,4,(12u+r1),6950919u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6950925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a102e;
L6a1012:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a102e;
L6a1016:steps+=3;
r1=LD(u32,4,(0u+r0),6950934u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a102e;
L6a101c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1027;
L6a1021:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6950945u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a102e;
L6a1027:steps+=2;
r0=1u;
goto L6a1030;
L6a102e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1030:steps+=8;
r2=LD(u32,4,(8u+r5),6950960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6950965u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6950971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6950972u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6950976u),p=r4-4;ST(u32,4,p,6950979u,6950976u);r4=p;pc=t;goto out;}
L6a1043:steps+=7;
{u32 x=LD(u32,4,r4,6950979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6950980u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6950983u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6950986u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6950987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6950992u:goto L6a1050;
case 6951020u:goto L6a106c;
case 6951026u:goto L6a1072;
case 6951031u:goto L6a1077;
case 6951040u:goto L6a1080;
case 6951044u:goto L6a1084;
case 6951055u:goto L6a108f;
case 6951063u:goto L6a1097;
case 6951067u:goto L6a109b;
case 6951072u:goto L6a10a0;
case 6951081u:goto L6a10a9;
case 6951085u:goto L6a10ad;
case 6951100u:goto L6a10bc;
case 6951108u:goto L6a10c4;
case 6951128u:goto L6a10d8;
case 6951132u:goto L6a10dc;
case 6951137u:goto L6a10e1;
case 6951146u:goto L6a10ea;
case 6951150u:goto L6a10ee;
case 6951161u:goto L6a10f9;
case 6951172u:goto L6a1104;
case 6951176u:goto L6a1108;
case 6951181u:goto L6a110d;
case 6951190u:goto L6a1116;
case 6951194u:goto L6a111a;
case 6951208u:goto L6a1128;
case 6951214u:goto L6a112e;
case 6951234u:goto L6a1142;
case 6951238u:goto L6a1146;
case 6951243u:goto L6a114b;
case 6951252u:goto L6a1154;
case 6951256u:goto L6a1158;
case 6951263u:goto L6a115f;
case 6951274u:goto L6a116a;
case 6951278u:goto L6a116e;
case 6951283u:goto L6a1173;
case 6951284u:goto L6a1174;
case 6951286u:goto L6a1176;
case 6951290u:goto L6a117a;
case 6951292u:goto L6a117c;
case 6951296u:goto L6a1180;
case 6951311u:goto L6a118f;
case 6951322u:goto L6a119a;
case 6951334u:goto L6a11a6;
default:goto out_flags;}
L6a1050:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6950992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6950998u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6951006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951007u);r4=p;}
r6=LD(u32,4,(120u+r0),6951008u);
r0=LD(u32,4,(12u+r6),6951011u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6951017u);r4=p;}
if(!cf)goto L6a10bc;
L6a106c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a10bc;
L6a1072:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951026u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1084;
L6a1077:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951040u,6951035u);r4=p;pc=t;goto out;}
L6a1080:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a10bc;
L6a1084:steps+=4;
r0=LD(u32,4,(8u+r0),6951044u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6951049u);
if(!zf)goto L6a10c4;
L6a108f:steps+=3;
r0=LD(u32,4,(12u+r6),6951055u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a10ad;
L6a1097:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a10ad;
L6a109b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951067u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a10c4;
L6a10a0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951081u,6951076u);r4=p;pc=t;goto out;}
L6a10a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a10c4;
L6a10ad:steps+=5;
r1=LD(u32,4,(7980672u),6951085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6951091u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6951092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951094u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951100u,6951095u);r4=p;pc=t;goto out;}
L6a10bc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6951102u);
{if(steps>=X->end){pc=6951055u;goto out_flags;}goto L6a108f;}
L6a10c4:steps+=6;
r2=LD(u32,4,(8547524u),6951108u);
r6=LD(u32,4,(120u+r2),6951114u);
r0=LD(u32,4,(12u+r6),6951117u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1128;
L6a10d8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1128;
L6a10dc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951132u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a10ee;
L6a10e1:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951146u,6951141u);r4=p;pc=t;goto out;}
L6a10ea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1128;
L6a10ee:steps+=4;
r0=LD(u32,4,(8u+r0),6951150u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6951155u);
if(!zf)goto L6a112e;
L6a10f9:steps+=4;
r0=LD(u32,4,(12u+r6),6951161u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a111a;
L6a1104:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a111a;
L6a1108:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951176u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a112e;
L6a110d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951190u,6951185u);r4=p;pc=t;goto out;}
L6a1116:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a112e;
L6a111a:steps+=5;
r0=LD(u32,4,(7980672u),6951194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6951199u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6951200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951202u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951208u,6951203u);r4=p;pc=t;goto out;}
L6a1128:steps+=2;
ST(u32,4,(16u+r4),r3,6951208u);
{if(steps>=X->end){pc=6951161u;goto out_flags;}goto L6a10f9;}
L6a112e:steps+=6;
r1=LD(u32,4,(8547524u),6951214u);
r6=LD(u32,4,(120u+r1),6951220u);
r0=LD(u32,4,(12u+r6),6951223u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a115f;
L6a1142:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a115f;
L6a1146:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951238u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1158;
L6a114b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951252u,6951247u);r4=p;pc=t;goto out;}
L6a1154:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a115f;
L6a1158:steps+=3;
r3=LD(u32,4,(8u+r0),6951256u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a118f;
L6a115f:steps+=4;
r0=LD(u32,4,(12u+r6),6951263u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1180;
L6a116a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1180;
L6a116e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951278u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a118f;
L6a1173:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951292u,6951287u);r4=p;pc=t;goto out;}
L6a1174:steps+=1;
if((sf^of))goto L6a119a;
L6a1176:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){pc=6951379u;goto out_flags;}
L6a117a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6951290u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6951290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(2333046208u+r5),6951291u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333046208u+r5),z,6951291u);}
{u32 x=r0,y=(7980672u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6951302u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6951303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951305u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951311u,6951306u);r4=p;pc=t;goto out;}
L6a117c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a118f;
L6a1180:steps+=5;
r2=LD(u32,4,(7980672u),6951296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6951302u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6951303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951305u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951311u,6951306u);r4=p;pc=t;goto out;}
L6a118f:steps+=3;
r0=LD(u32,4,(16u+r4),6951311u);
r1=LD(u32,4,(20u+r4),6951315u);
r2=LD(u32,4,(16u+r5),6951319u);
L6a119a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6951322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6951323u);r4=p;}
r0=LD(u32,4,(8u+r5),6951324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6951327u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6951331u),p=r4-4;ST(u32,4,p,6951334u,6951331u);r4=p;pc=t;goto out;}
L6a11a6:steps+=7;
{u32 x=LD(u32,4,r4,6951334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6951335u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6951338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6951341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6951342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a11b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6951344u:goto L6a11b0;
case 6951372u:goto L6a11cc;
case 6951376u:goto L6a11d0;
case 6951379u:goto L6a11d3;
case 6951381u:goto L6a11d5;
case 6951390u:goto L6a11de;
case 6951394u:goto L6a11e2;
case 6951401u:goto L6a11e9;
case 6951409u:goto L6a11f1;
case 6951413u:goto L6a11f5;
case 6951418u:goto L6a11fa;
case 6951427u:goto L6a1203;
case 6951431u:goto L6a1207;
case 6951446u:goto L6a1216;
case 6951450u:goto L6a121a;
case 6951465u:goto L6a1229;
case 6951485u:goto L6a123d;
default:goto out_flags;}
L6a11b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6951344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6951350u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6951358u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951359u);r4=p;}
r6=LD(u32,4,(120u+r0),6951360u);
r0=LD(u32,4,(12u+r6),6951363u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6951369u);r4=p;}
if(!cf)goto L6a1216;
L6a11cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1216;
L6a11d0:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6951376u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6a11d3:steps+=1;
if(zf)goto L6a11e2;
L6a11d5:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951390u,6951385u);r4=p;pc=t;goto out;}
L6a11de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1216;
L6a11e2:steps+=3;
r3=LD(u32,4,(8u+r0),6951394u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a121a;
L6a11e9:steps+=3;
r0=LD(u32,4,(12u+r6),6951401u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1207;
L6a11f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1207;
L6a11f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951413u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a121a;
L6a11fa:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951427u,6951422u);r4=p;pc=t;goto out;}
L6a1203:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a121a;
L6a1207:steps+=5;
r1=LD(u32,4,(7980672u),6951431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6951437u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6951438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951440u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951446u,6951441u);r4=p;pc=t;goto out;}
L6a1216:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6951401u;goto out_flags;}goto L6a11e9;}
L6a121a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6951454u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6951465u,6951460u);r4=p;pc=t;goto out;}
L6a1229:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6951465u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6951465u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6951469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6951472u);r4=p;}
r1=LD(u32,4,(8u+r5),6951473u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6951476u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6951476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6951479u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6951482u),p=r4-4;ST(u32,4,p,6951485u,6951482u);r4=p;pc=t;goto out;}
L6a123d:steps+=7;
{u32 x=LD(u32,4,r4,6951485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6951486u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6951489u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6951492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6951493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6951504u:goto L6a1250;
case 6951585u:goto L6a12a1;
case 6951589u:goto L6a12a5;
case 6951594u:goto L6a12aa;
case 6951603u:goto L6a12b3;
case 6951607u:goto L6a12b7;
case 6951618u:goto L6a12c2;
case 6951626u:goto L6a12ca;
case 6951630u:goto L6a12ce;
case 6951635u:goto L6a12d3;
case 6951644u:goto L6a12dc;
case 6951648u:goto L6a12e0;
case 6951663u:goto L6a12ef;
case 6951669u:goto L6a12f5;
case 6951708u:goto L6a131c;
case 6951712u:goto L6a1320;
case 6951717u:goto L6a1325;
case 6951725u:goto L6a132d;
case 6951730u:goto L6a1332;
case 6951734u:goto L6a1336;
case 6951742u:goto L6a133e;
case 6951744u:goto L6a1340;
case 6951755u:goto L6a134b;
case 6951762u:goto L6a1352;
case 6951764u:goto L6a1354;
case 6951768u:goto L6a1358;
case 6951783u:goto L6a1367;
case 6951792u:goto L6a1370;
case 6951801u:goto L6a1379;
case 6951814u:goto L6a1386;
case 6951837u:goto L6a139d;
case 6951844u:goto L6a13a4;
case 6951854u:goto L6a13ae;
case 6951857u:goto L6a13b1;
case 6951885u:goto L6a13cd;
default:goto out_flags;}
L6a1250:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6951504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6951510u);r4=p;}
{u32 x=7942040u,p=r4-4;ST(u32,4,p,x,6951512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6951517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6951523u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6951527u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6951534u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6951538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6951540u);r4=p;}
r0=LD(u32,4,(8474856u),6951541u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6951548u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6951553u);
r0=LD(u32,4,(8u+r5),6951559u);
r1=LD(u32,4,(8547524u),6951562u);
r6=LD(u32,4,(120u+r1),6951568u);
ST(u32,4,(24u+r4),r0,6951571u);
r0=LD(u32,4,(12u+r6),6951575u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a12ef;
L6a12a1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a12ef;
L6a12a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951589u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a12b7;
L6a12aa:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951603u,6951598u);r4=p;pc=t;goto out;}
L6a12b3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a12ef;
L6a12b7:steps+=4;
r0=LD(u32,4,(8u+r0),6951607u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6951612u);
if(!zf)goto L6a12f5;
L6a12c2:steps+=3;
r0=LD(u32,4,(12u+r6),6951618u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a12e0;
L6a12ca:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a12e0;
L6a12ce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951630u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a12f5;
L6a12d3:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951644u,6951639u);r4=p;pc=t;goto out;}
L6a12dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a12f5;
L6a12e0:steps+=5;
r2=LD(u32,4,(7980672u),6951648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6951654u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6951655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951657u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951663u,6951658u);r4=p;pc=t;goto out;}
L6a12ef:steps+=2;
ST(u32,4,(20u+r4),r3,6951663u);
{if(steps>=X->end){pc=6951618u;goto out_flags;}goto L6a12c2;}
L6a12f5:steps+=10;
ST(u32,4,(84u+r4),15u,6951669u);
ST(u32,4,(80u+r4),r3,6951677u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6951681u);
ST(u32,4,(104u+r4),r3,6951685u);
r0=LD(u32,4,(8547524u),6951689u);
r7=LD(u32,4,(120u+r0),6951694u);
r6=LD(u32,4,(12u+r7),6951697u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6951703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1358;
L6a131c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1358;
L6a1320:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6951712u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a132d;
L6a1325:steps+=3;
r6=LD(u32,4,(8u+r6),6951717u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a1354;
L6a132d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6951730u,6951725u);r4=p;pc=t;goto out;}
L6a1332:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a133e;
L6a1336:steps+=3;
r6=LD(u32,4,(8u+r6),6951734u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a1340;
L6a133e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1340:steps+=4;
r0=LD(u32,4,(16u+r7),6951744u);
r1=LD(u32,4,(60u+r0),6951747u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6951750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1354;
L6a134b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6951762u,6951757u);r4=p;pc=t;goto out;}
L6a1352:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a1354:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1367;
L6a1358:steps+=5;
r2=LD(u32,4,(7980676u),6951768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6951774u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6951775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6951777u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6951783u,6951778u);r4=p;pc=t;goto out;}
L6a1367:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a1370:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6951792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6951792u;goto out_flags;}goto L6a1370;}
L6a1379:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6951803u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951804u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6951814u,6951809u);r4=p;pc=t;goto out;}
L6a1386:steps+=8;
r1=LD(u32,4,(20u+r4),6951814u);
r2=LD(u32,4,(16u+r5),6951818u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6951825u);r4=p;}
r0=LD(u32,4,(28u+r4),6951826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6951830u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6951834u),p=r4-4;ST(u32,4,p,6951837u,6951834u);r4=p;pc=t;goto out;}
L6a139d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6951837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a13b1;
L6a13a4:steps+=3;
r1=LD(u32,4,(64u+r4),6951844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6951848u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6951854u,6951849u);r4=p;pc=t;goto out;}
L6a13ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a13b1:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6951859u);
ST(u32,4,(0u+X->fs),r1,6951863u);
{u32 x=LD(u32,4,r4,6951870u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6951871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6951872u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6951873u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6951874u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6951885u,6951880u);r4=p;pc=t;goto out;}
L6a13cd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6951887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6951888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a13e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6951904u:goto L6a13e0;
case 6951932u:goto L6a13fc;
case 6951936u:goto L6a1400;
case 6951941u:goto L6a1405;
case 6951950u:goto L6a140e;
case 6951954u:goto L6a1412;
case 6951965u:goto L6a141d;
case 6951973u:goto L6a1425;
case 6951977u:goto L6a1429;
case 6951982u:goto L6a142e;
case 6951991u:goto L6a1437;
case 6951995u:goto L6a143b;
case 6952010u:goto L6a144a;
case 6952020u:goto L6a1454;
case 6952040u:goto L6a1468;
case 6952044u:goto L6a146c;
case 6952049u:goto L6a1471;
case 6952057u:goto L6a1479;
case 6952062u:goto L6a147e;
case 6952066u:goto L6a1482;
case 6952074u:goto L6a148a;
case 6952076u:goto L6a148c;
case 6952087u:goto L6a1497;
case 6952094u:goto L6a149e;
case 6952098u:goto L6a14a2;
case 6952113u:goto L6a14b1;
case 6952130u:goto L6a14c2;
default:goto out_flags;}
L6a13e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6951904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6951910u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6951918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6951919u);r4=p;}
r6=LD(u32,4,(120u+r0),6951920u);
r0=LD(u32,4,(12u+r6),6951923u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6951929u);r4=p;}
if(!cf)goto L6a144a;
L6a13fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a144a;
L6a1400:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951936u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1412;
L6a1405:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951950u,6951945u);r4=p;pc=t;goto out;}
L6a140e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a144a;
L6a1412:steps+=4;
r0=LD(u32,4,(8u+r0),6951954u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6951959u);
if(!zf)goto L6a1454;
L6a141d:steps+=3;
r0=LD(u32,4,(12u+r6),6951965u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6951968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a143b;
L6a1425:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a143b;
L6a1429:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6951977u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1454;
L6a142e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6951991u,6951986u);r4=p;pc=t;goto out;}
L6a1437:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1454;
L6a143b:steps+=5;
r1=LD(u32,4,(7980672u),6951995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6952001u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6952002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952004u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6952010u,6952005u);r4=p;pc=t;goto out;}
L6a144a:steps+=2;
ST(u32,4,(12u+r4),0u,6952010u);
{if(steps>=X->end){pc=6951965u;goto out_flags;}goto L6a141d;}
L6a1454:steps+=6;
r2=LD(u32,4,(8547524u),6952020u);
r7=LD(u32,4,(120u+r2),6952026u);
r6=LD(u32,4,(12u+r7),6952029u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6952035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a14a2;
L6a1468:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a14a2;
L6a146c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6952044u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1479;
L6a1471:steps+=3;
r6=LD(u32,4,(8u+r6),6952049u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a149e;
L6a1479:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6952062u,6952057u);r4=p;pc=t;goto out;}
L6a147e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a148a;
L6a1482:steps+=3;
r6=LD(u32,4,(8u+r6),6952066u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a148c;
L6a148a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a148c:steps+=4;
r0=LD(u32,4,(16u+r7),6952076u);
r1=LD(u32,4,(60u+r0),6952079u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6952082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a149e;
L6a1497:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6952094u,6952089u);r4=p;pc=t;goto out;}
L6a149e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a14b1;
L6a14a2:steps+=5;
r2=LD(u32,4,(7980676u),6952098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6952104u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6952105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6952107u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6952113u,6952108u);r4=p;pc=t;goto out;}
L6a14b1:steps+=7;
r0=LD(u32,4,(12u+r4),6952113u);
r2=LD(u32,4,(8u+r5),6952117u);
r1=LD(u32,4,(16u+r5),6952120u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952124u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6952127u),p=r4-4;ST(u32,4,p,6952130u,6952127u);r4=p;pc=t;goto out;}
L6a14c2:steps+=16;
r1=LD(u32,4,(8547524u),6952130u);
r1=LD(u32,4,(120u+r1),6952136u);
r6=LD(u32,4,(8u+r1),6952139u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6952149u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6952150u);
r0=1u;
ST(u32,4,(8u+r6),r2,6952161u);
{u32 x=LD(u32,4,(8u+r1),6952164u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6952164u);}
{u32 x=LD(u32,4,r4,6952168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6952169u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6952172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6952173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a14f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6952176u:goto L6a14f0;
case 6952257u:goto L6a1541;
case 6952261u:goto L6a1545;
case 6952266u:goto L6a154a;
case 6952275u:goto L6a1553;
case 6952279u:goto L6a1557;
case 6952290u:goto L6a1562;
case 6952298u:goto L6a156a;
case 6952302u:goto L6a156e;
case 6952307u:goto L6a1573;
case 6952316u:goto L6a157c;
case 6952320u:goto L6a1580;
case 6952335u:goto L6a158f;
case 6952341u:goto L6a1595;
case 6952380u:goto L6a15bc;
case 6952384u:goto L6a15c0;
case 6952389u:goto L6a15c5;
case 6952397u:goto L6a15cd;
case 6952402u:goto L6a15d2;
case 6952406u:goto L6a15d6;
case 6952414u:goto L6a15de;
case 6952416u:goto L6a15e0;
case 6952427u:goto L6a15eb;
case 6952434u:goto L6a15f2;
case 6952436u:goto L6a15f4;
case 6952440u:goto L6a15f8;
case 6952455u:goto L6a1607;
case 6952464u:goto L6a1610;
case 6952473u:goto L6a1619;
case 6952486u:goto L6a1626;
case 6952509u:goto L6a163d;
case 6952551u:goto L6a1667;
case 6952561u:goto L6a1671;
case 6952564u:goto L6a1674;
case 6952595u:goto L6a1693;
default:goto out_flags;}
L6a14f0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6952176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6952182u);r4=p;}
{u32 x=7941992u,p=r4-4;ST(u32,4,p,x,6952184u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6952189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952195u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6952199u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6952206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6952212u);r4=p;}
r0=LD(u32,4,(8474856u),6952213u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952220u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6952225u);
r0=LD(u32,4,(8u+r5),6952231u);
r1=LD(u32,4,(8547524u),6952234u);
r6=LD(u32,4,(120u+r1),6952240u);
ST(u32,4,(24u+r4),r0,6952243u);
r0=LD(u32,4,(12u+r6),6952247u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6952252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a158f;
L6a1541:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a158f;
L6a1545:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6952261u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1557;
L6a154a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6952275u,6952270u);r4=p;pc=t;goto out;}
L6a1553:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a158f;
L6a1557:steps+=4;
r0=LD(u32,4,(8u+r0),6952279u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6952284u);
if(!zf)goto L6a1595;
L6a1562:steps+=3;
r0=LD(u32,4,(12u+r6),6952290u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6952293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1580;
L6a156a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1580;
L6a156e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6952302u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1595;
L6a1573:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6952316u,6952311u);r4=p;pc=t;goto out;}
L6a157c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1595;
L6a1580:steps+=5;
r2=LD(u32,4,(7980672u),6952320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6952326u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6952327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952329u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6952335u,6952330u);r4=p;pc=t;goto out;}
L6a158f:steps+=2;
ST(u32,4,(20u+r4),r3,6952335u);
{if(steps>=X->end){pc=6952290u;goto out_flags;}goto L6a1562;}
L6a1595:steps+=10;
ST(u32,4,(84u+r4),15u,6952341u);
ST(u32,4,(80u+r4),r3,6952349u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6952353u);
ST(u32,4,(104u+r4),r3,6952357u);
r0=LD(u32,4,(8547524u),6952361u);
r7=LD(u32,4,(120u+r0),6952366u);
r6=LD(u32,4,(12u+r7),6952369u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6952375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a15f8;
L6a15bc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a15f8;
L6a15c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6952384u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15cd;
L6a15c5:steps+=3;
r6=LD(u32,4,(8u+r6),6952389u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a15f4;
L6a15cd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6952402u,6952397u);r4=p;pc=t;goto out;}
L6a15d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a15de;
L6a15d6:steps+=3;
r6=LD(u32,4,(8u+r6),6952406u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a15e0;
L6a15de:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a15e0:steps+=4;
r0=LD(u32,4,(16u+r7),6952416u);
r1=LD(u32,4,(60u+r0),6952419u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6952422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a15f4;
L6a15eb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6952434u,6952429u);r4=p;pc=t;goto out;}
L6a15f2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a15f4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1607;
L6a15f8:steps+=5;
r2=LD(u32,4,(7980676u),6952440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6952446u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6952447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6952449u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6952455u,6952450u);r4=p;pc=t;goto out;}
L6a1607:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a1610:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6952464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6952464u;goto out_flags;}goto L6a1610;}
L6a1619:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952476u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6952486u,6952481u);r4=p;pc=t;goto out;}
L6a1626:steps+=8;
r1=LD(u32,4,(20u+r4),6952486u);
r2=LD(u32,4,(16u+r5),6952490u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952497u);r4=p;}
r0=LD(u32,4,(28u+r4),6952498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6952502u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6952506u),p=r4-4;ST(u32,4,p,6952509u,6952506u);r4=p;pc=t;goto out;}
L6a163d:steps+=12;
r1=LD(u32,4,(8547524u),6952509u);
r1=LD(u32,4,(120u+r1),6952515u);
r6=LD(u32,4,(8u+r1),6952518u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6952533u);
ST(u32,4,(8u+r6),r2,6952539u);
{u32 x=LD(u32,4,(8u+r1),6952542u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6952542u);}
{u32 x=LD(u32,4,(84u+r4),6952545u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1674;
L6a1667:steps+=3;
r0=LD(u32,4,(64u+r4),6952551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952555u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6952561u,6952556u);r4=p;pc=t;goto out;}
L6a1671:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a1674:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6952569u);
ST(u32,4,(0u+X->fs),r1,6952573u);
{u32 x=LD(u32,4,r4,6952580u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6952581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6952582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6952583u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6952584u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6952595u,6952590u);r4=p;pc=t;goto out;}
L6a1693:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6952597u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6952598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6952704u:goto L6a1700;
case 6952732u:goto L6a171c;
case 6952736u:goto L6a1720;
case 6952741u:goto L6a1725;
case 6952750u:goto L6a172e;
case 6952754u:goto L6a1732;
case 6952765u:goto L6a173d;
case 6952773u:goto L6a1745;
case 6952777u:goto L6a1749;
case 6952782u:goto L6a174e;
case 6952791u:goto L6a1757;
case 6952795u:goto L6a175b;
case 6952810u:goto L6a176a;
case 6952820u:goto L6a1774;
case 6952840u:goto L6a1788;
case 6952844u:goto L6a178c;
case 6952849u:goto L6a1791;
case 6952858u:goto L6a179a;
case 6952862u:goto L6a179e;
case 6952869u:goto L6a17a5;
case 6952880u:goto L6a17b0;
case 6952884u:goto L6a17b4;
case 6952889u:goto L6a17b9;
case 6952898u:goto L6a17c2;
case 6952902u:goto L6a17c6;
case 6952916u:goto L6a17d4;
case 6952920u:goto L6a17d8;
case 6952938u:goto L6a17ea;
default:goto out_flags;}
L6a1700:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6952704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6952710u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952719u);r4=p;}
r6=LD(u32,4,(120u+r0),6952720u);
r0=LD(u32,4,(12u+r6),6952723u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6952726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6952729u);r4=p;}
if(!cf)goto L6a176a;
L6a171c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a176a;
L6a1720:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6952736u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1732;
L6a1725:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6952750u,6952745u);r4=p;pc=t;goto out;}
L6a172e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a176a;
L6a1732:steps+=4;
r0=LD(u32,4,(8u+r0),6952754u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6952759u);
if(!zf)goto L6a1774;
L6a173d:steps+=3;
r0=LD(u32,4,(12u+r6),6952765u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6952768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a175b;
L6a1745:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a175b;
L6a1749:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6952777u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1774;
L6a174e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6952791u,6952786u);r4=p;pc=t;goto out;}
L6a1757:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1774;
L6a175b:steps+=5;
r1=LD(u32,4,(7980672u),6952795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6952801u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6952802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952804u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6952810u,6952805u);r4=p;pc=t;goto out;}
L6a176a:steps+=2;
ST(u32,4,(12u+r4),0u,6952810u);
{if(steps>=X->end){pc=6952765u;goto out_flags;}goto L6a173d;}
L6a1774:steps+=6;
r2=LD(u32,4,(8547524u),6952820u);
r3=LD(u32,4,(120u+r2),6952826u);
r0=LD(u32,4,(12u+r3),6952829u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6952835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a17d4;
L6a1788:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a17d4;
L6a178c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6952844u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a179e;
L6a1791:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6952858u,6952853u);r4=p;pc=t;goto out;}
L6a179a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a17d4;
L6a179e:steps+=3;
r6=LD(u32,4,(8u+r0),6952862u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a17d8;
L6a17a5:steps+=4;
r0=LD(u32,4,(12u+r3),6952869u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6952875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a17c6;
L6a17b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a17c6;
L6a17b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6952884u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a17d8;
L6a17b9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6952898u,6952893u);r4=p;pc=t;goto out;}
L6a17c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a17d8;
L6a17c6:steps+=5;
r0=LD(u32,4,(7980672u),6952902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952907u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6952908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952910u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6952916u,6952911u);r4=p;pc=t;goto out;}
L6a17d4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6952869u;goto out_flags;}goto L6a17a5;}
L6a17d8:steps+=7;
r1=LD(u32,4,(12u+r4),6952920u);
r2=LD(u32,4,(8u+r5),6952924u);
r0=LD(u32,4,(16u+r5),6952927u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6952931u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6952935u),p=r4-4;ST(u32,4,p,6952938u,6952935u);r4=p;pc=t;goto out;}
L6a17ea:steps+=16;
r1=LD(u32,4,(8547524u),6952938u);
r1=LD(u32,4,(120u+r1),6952944u);
r6=LD(u32,4,(8u+r1),6952947u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6952957u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6952958u);
r0=1u;
ST(u32,4,(8u+r6),r2,6952969u);
{u32 x=LD(u32,4,(8u+r1),6952972u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6952972u);}
{u32 x=LD(u32,4,r4,6952976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6952977u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6952980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6952981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6952992u:goto L6a1820;
case 6953020u:goto L6a183c;
case 6953024u:goto L6a1840;
case 6953029u:goto L6a1845;
case 6953038u:goto L6a184e;
case 6953042u:goto L6a1852;
case 6953053u:goto L6a185d;
case 6953061u:goto L6a1865;
case 6953065u:goto L6a1869;
case 6953070u:goto L6a186e;
case 6953079u:goto L6a1877;
case 6953083u:goto L6a187b;
case 6953098u:goto L6a188a;
case 6953108u:goto L6a1894;
case 6953128u:goto L6a18a8;
case 6953132u:goto L6a18ac;
case 6953137u:goto L6a18b1;
case 6953146u:goto L6a18ba;
case 6953150u:goto L6a18be;
case 6953157u:goto L6a18c5;
case 6953168u:goto L6a18d0;
case 6953172u:goto L6a18d4;
case 6953177u:goto L6a18d9;
case 6953186u:goto L6a18e2;
case 6953190u:goto L6a18e6;
case 6953204u:goto L6a18f4;
case 6953208u:goto L6a18f8;
case 6953226u:goto L6a190a;
default:goto out_flags;}
L6a1820:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6952992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6952998u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953007u);r4=p;}
r6=LD(u32,4,(120u+r0),6953008u);
r0=LD(u32,4,(12u+r6),6953011u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953017u);r4=p;}
if(!cf)goto L6a188a;
L6a183c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a188a;
L6a1840:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1852;
L6a1845:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953038u,6953033u);r4=p;pc=t;goto out;}
L6a184e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a188a;
L6a1852:steps+=4;
r0=LD(u32,4,(8u+r0),6953042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6953047u);
if(!zf)goto L6a1894;
L6a185d:steps+=3;
r0=LD(u32,4,(12u+r6),6953053u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a187b;
L6a1865:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a187b;
L6a1869:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953065u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1894;
L6a186e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953079u,6953074u);r4=p;pc=t;goto out;}
L6a1877:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1894;
L6a187b:steps+=5;
r1=LD(u32,4,(7980672u),6953083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953089u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6953090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953092u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953098u,6953093u);r4=p;pc=t;goto out;}
L6a188a:steps+=2;
ST(u32,4,(12u+r4),0u,6953098u);
{if(steps>=X->end){pc=6953053u;goto out_flags;}goto L6a185d;}
L6a1894:steps+=6;
r2=LD(u32,4,(8547524u),6953108u);
r6=LD(u32,4,(120u+r2),6953114u);
r0=LD(u32,4,(12u+r6),6953117u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a18f4;
L6a18a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18f4;
L6a18ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953132u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18be;
L6a18b1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953146u,6953141u);r4=p;pc=t;goto out;}
L6a18ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18f4;
L6a18be:steps+=3;
r3=LD(u32,4,(8u+r0),6953150u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a18f8;
L6a18c5:steps+=4;
r0=LD(u32,4,(12u+r6),6953157u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a18e6;
L6a18d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18e6;
L6a18d4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953172u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18f8;
L6a18d9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953186u,6953181u);r4=p;pc=t;goto out;}
L6a18e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a18f8;
L6a18e6:steps+=5;
r0=LD(u32,4,(7980672u),6953190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953195u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6953196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953198u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953204u,6953199u);r4=p;pc=t;goto out;}
L6a18f4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6953157u;goto out_flags;}goto L6a18c5;}
L6a18f8:steps+=7;
r1=LD(u32,4,(12u+r4),6953208u);
r2=LD(u32,4,(16u+r5),6953212u);
r0=LD(u32,4,(8u+r5),6953215u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953219u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6953223u),p=r4-4;ST(u32,4,p,6953226u,6953223u);r4=p;pc=t;goto out;}
L6a190a:steps+=7;
{u32 x=LD(u32,4,r4,6953226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6953227u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6953230u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6953233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6953234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6953248u:goto L6a1920;
case 6953278u:goto L6a193e;
case 6953282u:goto L6a1942;
case 6953287u:goto L6a1947;
case 6953296u:goto L6a1950;
case 6953300u:goto L6a1954;
case 6953311u:goto L6a195f;
case 6953319u:goto L6a1967;
case 6953323u:goto L6a196b;
case 6953328u:goto L6a1970;
case 6953337u:goto L6a1979;
case 6953341u:goto L6a197d;
case 6953356u:goto L6a198c;
case 6953362u:goto L6a1992;
case 6953382u:goto L6a19a6;
case 6953386u:goto L6a19aa;
case 6953391u:goto L6a19af;
case 6953400u:goto L6a19b8;
case 6953404u:goto L6a19bc;
case 6953415u:goto L6a19c7;
case 6953426u:goto L6a19d2;
case 6953430u:goto L6a19d6;
case 6953435u:goto L6a19db;
case 6953444u:goto L6a19e4;
case 6953448u:goto L6a19e8;
case 6953462u:goto L6a19f6;
case 6953468u:goto L6a19fc;
case 6953488u:goto L6a1a10;
case 6953492u:goto L6a1a14;
case 6953497u:goto L6a1a19;
case 6953506u:goto L6a1a22;
case 6953510u:goto L6a1a26;
case 6953521u:goto L6a1a31;
case 6953532u:goto L6a1a3c;
case 6953536u:goto L6a1a40;
case 6953541u:goto L6a1a45;
case 6953550u:goto L6a1a4e;
case 6953554u:goto L6a1a52;
case 6953569u:goto L6a1a61;
case 6953575u:goto L6a1a67;
case 6953594u:goto L6a1a7a;
case 6953598u:goto L6a1a7e;
case 6953603u:goto L6a1a83;
case 6953612u:goto L6a1a8c;
case 6953616u:goto L6a1a90;
case 6953623u:goto L6a1a97;
case 6953634u:goto L6a1aa2;
case 6953638u:goto L6a1aa6;
case 6953643u:goto L6a1aab;
case 6953652u:goto L6a1ab4;
case 6953656u:goto L6a1ab8;
case 6953671u:goto L6a1ac7;
case 6953699u:goto L6a1ae3;
default:goto out_flags;}
L6a1920:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6953254u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953263u);r4=p;}
r6=LD(u32,4,(120u+r0),6953264u);
r0=LD(u32,4,(12u+r6),6953267u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953275u);r4=p;}
if(!cf)goto L6a198c;
L6a193e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a198c;
L6a1942:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953282u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1954;
L6a1947:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953296u,6953291u);r4=p;pc=t;goto out;}
L6a1950:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a198c;
L6a1954:steps+=4;
r0=LD(u32,4,(8u+r0),6953300u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6953305u);
if(!zf)goto L6a1992;
L6a195f:steps+=3;
r0=LD(u32,4,(12u+r6),6953311u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a197d;
L6a1967:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a197d;
L6a196b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953323u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1992;
L6a1970:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953337u,6953332u);r4=p;pc=t;goto out;}
L6a1979:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1992;
L6a197d:steps+=5;
r1=LD(u32,4,(7980672u),6953341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953347u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6953348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953350u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953356u,6953351u);r4=p;pc=t;goto out;}
L6a198c:steps+=2;
ST(u32,4,(20u+r4),r3,6953356u);
{if(steps>=X->end){pc=6953311u;goto out_flags;}goto L6a195f;}
L6a1992:steps+=6;
r2=LD(u32,4,(8547524u),6953362u);
r6=LD(u32,4,(120u+r2),6953368u);
r0=LD(u32,4,(12u+r6),6953371u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a19f6;
L6a19a6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a19f6;
L6a19aa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953386u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a19bc;
L6a19af:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953400u,6953395u);r4=p;pc=t;goto out;}
L6a19b8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a19f6;
L6a19bc:steps+=4;
r0=LD(u32,4,(8u+r0),6953404u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6953409u);
if(!zf)goto L6a19fc;
L6a19c7:steps+=4;
r0=LD(u32,4,(12u+r6),6953415u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a19e8;
L6a19d2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a19e8;
L6a19d6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953430u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a19fc;
L6a19db:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953444u,6953439u);r4=p;pc=t;goto out;}
L6a19e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a19fc;
L6a19e8:steps+=5;
r0=LD(u32,4,(7980672u),6953448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953453u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6953454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953456u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953462u,6953457u);r4=p;pc=t;goto out;}
L6a19f6:steps+=2;
ST(u32,4,(16u+r4),r3,6953462u);
{if(steps>=X->end){pc=6953415u;goto out_flags;}goto L6a19c7;}
L6a19fc:steps+=6;
r1=LD(u32,4,(8547524u),6953468u);
r6=LD(u32,4,(120u+r1),6953474u);
r0=LD(u32,4,(12u+r6),6953477u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1a61;
L6a1a10:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a61;
L6a1a14:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953492u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a26;
L6a1a19:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953506u,6953501u);r4=p;pc=t;goto out;}
L6a1a22:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a61;
L6a1a26:steps+=4;
r0=LD(u32,4,(8u+r0),6953510u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6953515u);
if(!zf)goto L6a1a67;
L6a1a31:steps+=4;
r0=LD(u32,4,(12u+r6),6953521u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1a52;
L6a1a3c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a52;
L6a1a40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953536u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a67;
L6a1a45:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953550u,6953545u);r4=p;pc=t;goto out;}
L6a1a4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1a67;
L6a1a52:steps+=5;
r2=LD(u32,4,(7980672u),6953554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6953560u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6953561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953563u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953569u,6953564u);r4=p;pc=t;goto out;}
L6a1a61:steps+=2;
ST(u32,4,(12u+r4),r3,6953569u);
{if(steps>=X->end){pc=6953521u;goto out_flags;}goto L6a1a31;}
L6a1a67:steps+=6;
r0=LD(u32,4,(8547524u),6953575u);
r6=LD(u32,4,(120u+r0),6953580u);
r0=LD(u32,4,(12u+r6),6953583u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1a97;
L6a1a7a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a97;
L6a1a7e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953598u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a90;
L6a1a83:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953612u,6953607u);r4=p;pc=t;goto out;}
L6a1a8c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a97;
L6a1a90:steps+=3;
r3=LD(u32,4,(8u+r0),6953616u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1ac7;
L6a1a97:steps+=4;
r0=LD(u32,4,(12u+r6),6953623u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1ab8;
L6a1aa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ab8;
L6a1aa6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953638u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ac7;
L6a1aab:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953652u,6953647u);r4=p;pc=t;goto out;}
L6a1ab4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1ac7;
L6a1ab8:steps+=5;
r1=LD(u32,4,(7980672u),6953656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953662u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6953663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953665u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953671u,6953666u);r4=p;pc=t;goto out;}
L6a1ac7:steps+=11;
r2=LD(u32,4,(12u+r4),6953671u);
r0=LD(u32,4,(16u+r4),6953675u);
r1=LD(u32,4,(20u+r4),6953679u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6953684u);r4=p;}
r2=LD(u32,4,(16u+r5),6953685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953688u);r4=p;}
r0=LD(u32,4,(8u+r5),6953689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953692u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6953696u),p=r4-4;ST(u32,4,p,6953699u,6953696u);r4=p;pc=t;goto out;}
L6a1ae3:steps+=7;
{u32 x=LD(u32,4,r4,6953699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6953700u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6953703u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6953706u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6953707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6953712u:goto L6a1af0;
case 6953740u:goto L6a1b0c;
case 6953744u:goto L6a1b10;
case 6953749u:goto L6a1b15;
case 6953758u:goto L6a1b1e;
case 6953762u:goto L6a1b22;
case 6953769u:goto L6a1b29;
case 6953777u:goto L6a1b31;
case 6953781u:goto L6a1b35;
case 6953786u:goto L6a1b3a;
case 6953795u:goto L6a1b43;
case 6953799u:goto L6a1b47;
case 6953814u:goto L6a1b56;
case 6953818u:goto L6a1b5a;
case 6953831u:goto L6a1b67;
default:goto out_flags;}
L6a1af0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6953718u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953727u);r4=p;}
r6=LD(u32,4,(120u+r0),6953728u);
r0=LD(u32,4,(12u+r6),6953731u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953737u);r4=p;}
if(!cf)goto L6a1b56;
L6a1b0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1b56;
L6a1b10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953744u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1b22;
L6a1b15:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953758u,6953753u);r4=p;pc=t;goto out;}
L6a1b1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1b56;
L6a1b22:steps+=3;
r3=LD(u32,4,(8u+r0),6953762u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1b5a;
L6a1b29:steps+=3;
r0=LD(u32,4,(12u+r6),6953769u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6953772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1b47;
L6a1b31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1b47;
L6a1b35:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6953781u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1b5a;
L6a1b3a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6953795u,6953790u);r4=p;pc=t;goto out;}
L6a1b43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1b5a;
L6a1b47:steps+=5;
r1=LD(u32,4,(7980672u),6953799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953805u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6953806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953808u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953814u,6953809u);r4=p;pc=t;goto out;}
L6a1b56:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6953769u;goto out_flags;}goto L6a1b29;}
L6a1b5a:steps+=5;
r2=LD(u32,4,(8u+r5),6953818u);
r0=LD(u32,4,(16u+r5),6953821u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953824u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6953828u),p=r4-4;ST(u32,4,p,6953831u,6953828u);r4=p;pc=t;goto out;}
L6a1b67:steps+=7;
{u32 x=LD(u32,4,r4,6953831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6953832u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6953835u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6953838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6953839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6953840u:goto L6a1b70;
case 6953860u:goto L6a1b84;
case 6953864u:goto L6a1b88;
case 6953869u:goto L6a1b8d;
case 6953877u:goto L6a1b95;
case 6953882u:goto L6a1b9a;
case 6953886u:goto L6a1b9e;
case 6953894u:goto L6a1ba6;
case 6953896u:goto L6a1ba8;
case 6953907u:goto L6a1bb3;
case 6953914u:goto L6a1bba;
case 6953918u:goto L6a1bbe;
case 6953933u:goto L6a1bcd;
case 6953948u:goto L6a1bdc;
default:goto out_flags;}
L6a1b70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953840u);r4=p;}
r0=LD(u32,4,(8547524u),6953841u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953848u);r4=p;}
r7=LD(u32,4,(120u+r0),6953849u);
r6=LD(u32,4,(12u+r7),6953852u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6953855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1bbe;
L6a1b84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1bbe;
L6a1b88:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6953864u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1b95;
L6a1b8d:steps+=3;
r6=LD(u32,4,(8u+r6),6953869u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a1bba;
L6a1b95:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6953882u,6953877u);r4=p;pc=t;goto out;}
L6a1b9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ba6;
L6a1b9e:steps+=3;
r6=LD(u32,4,(8u+r6),6953886u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a1ba8;
L6a1ba6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1ba8:steps+=4;
r0=LD(u32,4,(16u+r7),6953896u);
r1=LD(u32,4,(60u+r0),6953899u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6953902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1bba;
L6a1bb3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6953914u,6953909u);r4=p;pc=t;goto out;}
L6a1bba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1bcd;
L6a1bbe:steps+=5;
r2=LD(u32,4,(7980676u),6953918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6953924u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6953925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953927u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6953933u,6953928u);r4=p;pc=t;goto out;}
L6a1bcd:steps+=5;
r0=LD(u32,4,(28u+r4),6953933u);
r1=LD(u32,4,(20u+r4),6953937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953941u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6953944u),p=r4-4;ST(u32,4,p,6953948u,6953944u);r4=p;pc=t;goto out;}
L6a1bdc:steps+=6;
{u32 x=LD(u32,4,r4,6953948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6953949u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6953952u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6953953u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6953954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6954032u:goto L6a1c30;
case 6954060u:goto L6a1c4c;
case 6954064u:goto L6a1c50;
case 6954069u:goto L6a1c55;
case 6954078u:goto L6a1c5e;
case 6954082u:goto L6a1c62;
case 6954089u:goto L6a1c69;
case 6954097u:goto L6a1c71;
case 6954101u:goto L6a1c75;
case 6954106u:goto L6a1c7a;
case 6954115u:goto L6a1c83;
case 6954119u:goto L6a1c87;
case 6954134u:goto L6a1c96;
case 6954138u:goto L6a1c9a;
case 6954158u:goto L6a1cae;
case 6954162u:goto L6a1cb2;
case 6954169u:goto L6a1cb9;
case 6954183u:goto L6a1cc7;
case 6954194u:goto L6a1cd2;
case 6954198u:goto L6a1cd6;
case 6954204u:goto L6a1cdc;
case 6954209u:goto L6a1ce1;
case 6954215u:goto L6a1ce7;
case 6954222u:goto L6a1cee;
case 6954224u:goto L6a1cf0;
case 6954243u:goto L6a1d03;
default:goto out_flags;}
L6a1c30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6954032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6954038u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954047u);r4=p;}
r6=LD(u32,4,(120u+r0),6954048u);
r0=LD(u32,4,(12u+r6),6954051u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954057u);r4=p;}
if(!cf)goto L6a1c96;
L6a1c4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1c96;
L6a1c50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954064u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1c62;
L6a1c55:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954078u,6954073u);r4=p;pc=t;goto out;}
L6a1c5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1c96;
L6a1c62:steps+=3;
r3=LD(u32,4,(8u+r0),6954082u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1c9a;
L6a1c69:steps+=3;
r0=LD(u32,4,(12u+r6),6954089u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1c87;
L6a1c71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1c87;
L6a1c75:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954101u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1c9a;
L6a1c7a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954115u,6954110u);r4=p;pc=t;goto out;}
L6a1c83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1c9a;
L6a1c87:steps+=5;
r1=LD(u32,4,(7980672u),6954119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954125u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954128u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954134u,6954129u);r4=p;pc=t;goto out;}
L6a1c96:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6954089u;goto out_flags;}goto L6a1c69;}
L6a1c9a:steps+=6;
r2=LD(u32,4,(8547524u),6954138u);
r1=LD(u32,4,(120u+r2),6954144u);
r0=LD(u32,4,(12u+r1),6954147u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6954153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1cb9;
L6a1cae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1cb9;
L6a1cb2:steps+=3;
r0=LD(u32,4,(0u+r0),6954162u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1cc7;
L6a1cb9:steps+=5;
r0=LD(u32,4,(7980660u),6954169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954174u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6954175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954177u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954183u,6954178u);r4=p;pc=t;goto out;}
L6a1cc7:steps+=4;
r0=LD(u32,4,(12u+r1),6954183u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6954189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1cee;
L6a1cd2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1cee;
L6a1cd6:steps+=3;
r1=LD(u32,4,(0u+r0),6954198u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1cee;
L6a1cdc:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1ce7;
L6a1ce1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6954209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1cee;
L6a1ce7:steps+=2;
r0=1u;
goto L6a1cf0;
L6a1cee:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1cf0:steps+=8;
r2=LD(u32,4,(8u+r5),6954224u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6954229u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954236u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6954240u),p=r4-4;ST(u32,4,p,6954243u,6954240u);r4=p;pc=t;goto out;}
L6a1d03:steps+=7;
{u32 x=LD(u32,4,r4,6954243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6954244u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6954247u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6954250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6954251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6954256u:goto L6a1d10;
case 6954284u:goto L6a1d2c;
case 6954290u:goto L6a1d32;
case 6954295u:goto L6a1d37;
case 6954304u:goto L6a1d40;
case 6954308u:goto L6a1d44;
case 6954319u:goto L6a1d4f;
case 6954327u:goto L6a1d57;
case 6954331u:goto L6a1d5b;
case 6954336u:goto L6a1d60;
case 6954345u:goto L6a1d69;
case 6954349u:goto L6a1d6d;
case 6954364u:goto L6a1d7c;
case 6954372u:goto L6a1d84;
case 6954392u:goto L6a1d98;
case 6954396u:goto L6a1d9c;
case 6954401u:goto L6a1da1;
case 6954410u:goto L6a1daa;
case 6954414u:goto L6a1dae;
case 6954425u:goto L6a1db9;
case 6954436u:goto L6a1dc4;
case 6954440u:goto L6a1dc8;
case 6954445u:goto L6a1dcd;
case 6954454u:goto L6a1dd6;
case 6954458u:goto L6a1dda;
case 6954472u:goto L6a1de8;
case 6954478u:goto L6a1dee;
case 6954498u:goto L6a1e02;
case 6954502u:goto L6a1e06;
case 6954507u:goto L6a1e0b;
case 6954516u:goto L6a1e14;
case 6954520u:goto L6a1e18;
case 6954527u:goto L6a1e1f;
case 6954538u:goto L6a1e2a;
case 6954542u:goto L6a1e2e;
case 6954547u:goto L6a1e33;
case 6954556u:goto L6a1e3c;
case 6954560u:goto L6a1e40;
case 6954575u:goto L6a1e4f;
case 6954598u:goto L6a1e66;
default:goto out_flags;}
L6a1d10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6954256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6954262u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954271u);r4=p;}
r6=LD(u32,4,(120u+r0),6954272u);
r0=LD(u32,4,(12u+r6),6954275u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954281u);r4=p;}
if(!cf)goto L6a1d7c;
L6a1d2c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1d7c;
L6a1d32:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954290u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1d44;
L6a1d37:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954304u,6954299u);r4=p;pc=t;goto out;}
L6a1d40:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1d7c;
L6a1d44:steps+=4;
r0=LD(u32,4,(8u+r0),6954308u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6954313u);
if(!zf)goto L6a1d84;
L6a1d4f:steps+=3;
r0=LD(u32,4,(12u+r6),6954319u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1d6d;
L6a1d57:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1d6d;
L6a1d5b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954331u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1d84;
L6a1d60:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954345u,6954340u);r4=p;pc=t;goto out;}
L6a1d69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1d84;
L6a1d6d:steps+=5;
r1=LD(u32,4,(7980672u),6954349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954355u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954358u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954364u,6954359u);r4=p;pc=t;goto out;}
L6a1d7c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6954366u);
{if(steps>=X->end){pc=6954319u;goto out_flags;}goto L6a1d4f;}
L6a1d84:steps+=6;
r2=LD(u32,4,(8547524u),6954372u);
r6=LD(u32,4,(120u+r2),6954378u);
r0=LD(u32,4,(12u+r6),6954381u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1de8;
L6a1d98:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1de8;
L6a1d9c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954396u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1dae;
L6a1da1:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954410u,6954405u);r4=p;pc=t;goto out;}
L6a1daa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1de8;
L6a1dae:steps+=4;
r0=LD(u32,4,(8u+r0),6954414u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6954419u);
if(!zf)goto L6a1dee;
L6a1db9:steps+=4;
r0=LD(u32,4,(12u+r6),6954425u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1dda;
L6a1dc4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1dda;
L6a1dc8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954440u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1dee;
L6a1dcd:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954454u,6954449u);r4=p;pc=t;goto out;}
L6a1dd6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1dee;
L6a1dda:steps+=5;
r0=LD(u32,4,(7980672u),6954458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954463u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6954464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954466u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954472u,6954467u);r4=p;pc=t;goto out;}
L6a1de8:steps+=2;
ST(u32,4,(16u+r4),r3,6954472u);
{if(steps>=X->end){pc=6954425u;goto out_flags;}goto L6a1db9;}
L6a1dee:steps+=6;
r1=LD(u32,4,(8547524u),6954478u);
r6=LD(u32,4,(120u+r1),6954484u);
r0=LD(u32,4,(12u+r6),6954487u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1e1f;
L6a1e02:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1e1f;
L6a1e06:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954502u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1e18;
L6a1e0b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954516u,6954511u);r4=p;pc=t;goto out;}
L6a1e14:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1e1f;
L6a1e18:steps+=3;
r3=LD(u32,4,(8u+r0),6954520u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1e4f;
L6a1e1f:steps+=4;
r0=LD(u32,4,(12u+r6),6954527u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1e40;
L6a1e2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1e40;
L6a1e2e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954542u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1e4f;
L6a1e33:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954556u,6954551u);r4=p;pc=t;goto out;}
L6a1e3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1e4f;
L6a1e40:steps+=5;
r2=LD(u32,4,(7980672u),6954560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6954566u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6954567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954569u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954575u,6954570u);r4=p;pc=t;goto out;}
L6a1e4f:steps+=9;
r0=LD(u32,4,(16u+r4),6954575u);
r1=LD(u32,4,(20u+r4),6954579u);
r2=LD(u32,4,(16u+r5),6954583u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954587u);r4=p;}
r0=LD(u32,4,(8u+r5),6954588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954591u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6954595u),p=r4-4;ST(u32,4,p,6954598u,6954595u);r4=p;pc=t;goto out;}
L6a1e66:steps+=7;
{u32 x=LD(u32,4,r4,6954598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6954599u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6954602u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6954605u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6954606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6954608u:goto L6a1e70;
case 6954636u:goto L6a1e8c;
case 6954640u:goto L6a1e90;
case 6954645u:goto L6a1e95;
case 6954654u:goto L6a1e9e;
case 6954658u:goto L6a1ea2;
case 6954665u:goto L6a1ea9;
case 6954673u:goto L6a1eb1;
case 6954677u:goto L6a1eb5;
case 6954682u:goto L6a1eba;
case 6954691u:goto L6a1ec3;
case 6954695u:goto L6a1ec7;
case 6954710u:goto L6a1ed6;
case 6954714u:goto L6a1eda;
case 6954729u:goto L6a1ee9;
case 6954749u:goto L6a1efd;
default:goto out_flags;}
L6a1e70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6954608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6954614u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954623u);r4=p;}
r6=LD(u32,4,(120u+r0),6954624u);
r0=LD(u32,4,(12u+r6),6954627u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954633u);r4=p;}
if(!cf)goto L6a1ed6;
L6a1e8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ed6;
L6a1e90:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954640u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ea2;
L6a1e95:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954654u,6954649u);r4=p;pc=t;goto out;}
L6a1e9e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ed6;
L6a1ea2:steps+=3;
r3=LD(u32,4,(8u+r0),6954658u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1eda;
L6a1ea9:steps+=3;
r0=LD(u32,4,(12u+r6),6954665u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1ec7;
L6a1eb1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ec7;
L6a1eb5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954677u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1eda;
L6a1eba:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954691u,6954686u);r4=p;pc=t;goto out;}
L6a1ec3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1eda;
L6a1ec7:steps+=5;
r1=LD(u32,4,(7980672u),6954695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954701u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954704u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954710u,6954705u);r4=p;pc=t;goto out;}
L6a1ed6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6954665u;goto out_flags;}goto L6a1ea9;}
L6a1eda:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6954718u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6954729u,6954724u);r4=p;pc=t;goto out;}
L6a1ee9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6954729u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6954729u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6954733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6954736u);r4=p;}
r1=LD(u32,4,(8u+r5),6954737u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6954740u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6954740u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954743u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6954746u),p=r4-4;ST(u32,4,p,6954749u,6954746u);r4=p;pc=t;goto out;}
L6a1efd:steps+=7;
{u32 x=LD(u32,4,r4,6954749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6954750u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6954753u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6954756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6954757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a1f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6954768u:goto L6a1f10;
case 6954849u:goto L6a1f61;
case 6954853u:goto L6a1f65;
case 6954858u:goto L6a1f6a;
case 6954867u:goto L6a1f73;
case 6954871u:goto L6a1f77;
case 6954882u:goto L6a1f82;
case 6954890u:goto L6a1f8a;
case 6954894u:goto L6a1f8e;
case 6954899u:goto L6a1f93;
case 6954908u:goto L6a1f9c;
case 6954912u:goto L6a1fa0;
case 6954927u:goto L6a1faf;
case 6954933u:goto L6a1fb5;
case 6954972u:goto L6a1fdc;
case 6954976u:goto L6a1fe0;
case 6954981u:goto L6a1fe5;
case 6954989u:goto L6a1fed;
case 6954994u:goto L6a1ff2;
case 6954998u:goto L6a1ff6;
case 6955006u:goto L6a1ffe;
case 6955008u:goto L6a2000;
case 6955019u:goto L6a200b;
case 6955026u:goto L6a2012;
case 6955028u:goto L6a2014;
case 6955032u:goto L6a2018;
case 6955047u:goto L6a2027;
case 6955056u:goto L6a2030;
case 6955065u:goto L6a2039;
case 6955078u:goto L6a2046;
case 6955101u:goto L6a205d;
case 6955108u:goto L6a2064;
case 6955118u:goto L6a206e;
case 6955121u:goto L6a2071;
case 6955149u:goto L6a208d;
default:goto out_flags;}
L6a1f10:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6954768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6954774u);r4=p;}
{u32 x=7941944u,p=r4-4;ST(u32,4,p,x,6954776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6954781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954787u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6954791u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6954798u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954804u);r4=p;}
r0=LD(u32,4,(8474856u),6954805u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954812u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6954817u);
r0=LD(u32,4,(8u+r5),6954823u);
r1=LD(u32,4,(8547524u),6954826u);
r6=LD(u32,4,(120u+r1),6954832u);
ST(u32,4,(24u+r4),r0,6954835u);
r0=LD(u32,4,(12u+r6),6954839u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1faf;
L6a1f61:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1faf;
L6a1f65:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954853u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1f77;
L6a1f6a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954867u,6954862u);r4=p;pc=t;goto out;}
L6a1f73:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1faf;
L6a1f77:steps+=4;
r0=LD(u32,4,(8u+r0),6954871u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6954876u);
if(!zf)goto L6a1fb5;
L6a1f82:steps+=3;
r0=LD(u32,4,(12u+r6),6954882u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6954885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1fa0;
L6a1f8a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fa0;
L6a1f8e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6954894u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fb5;
L6a1f93:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6954908u,6954903u);r4=p;pc=t;goto out;}
L6a1f9c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1fb5;
L6a1fa0:steps+=5;
r2=LD(u32,4,(7980672u),6954912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6954918u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954921u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6954927u,6954922u);r4=p;pc=t;goto out;}
L6a1faf:steps+=2;
ST(u32,4,(20u+r4),r3,6954927u);
{if(steps>=X->end){pc=6954882u;goto out_flags;}goto L6a1f82;}
L6a1fb5:steps+=10;
ST(u32,4,(84u+r4),15u,6954933u);
ST(u32,4,(80u+r4),r3,6954941u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6954945u);
ST(u32,4,(104u+r4),r3,6954949u);
r0=LD(u32,4,(8547524u),6954953u);
r7=LD(u32,4,(120u+r0),6954958u);
r6=LD(u32,4,(12u+r7),6954961u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6954967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2018;
L6a1fdc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2018;
L6a1fe0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6954976u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1fed;
L6a1fe5:steps+=3;
r6=LD(u32,4,(8u+r6),6954981u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2014;
L6a1fed:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6954994u,6954989u);r4=p;pc=t;goto out;}
L6a1ff2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ffe;
L6a1ff6:steps+=3;
r6=LD(u32,4,(8u+r6),6954998u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2000;
L6a1ffe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a2000:steps+=4;
r0=LD(u32,4,(16u+r7),6955008u);
r1=LD(u32,4,(60u+r0),6955011u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6955014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2014;
L6a200b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6955026u,6955021u);r4=p;pc=t;goto out;}
L6a2012:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a2014:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2027;
L6a2018:steps+=5;
r2=LD(u32,4,(7980676u),6955032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6955038u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6955039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955041u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6955047u,6955042u);r4=p;pc=t;goto out;}
L6a2027:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a2030:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6955056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6955056u;goto out_flags;}goto L6a2030;}
L6a2039:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955068u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6955078u,6955073u);r4=p;pc=t;goto out;}
L6a2046:steps+=8;
r1=LD(u32,4,(20u+r4),6955078u);
r2=LD(u32,4,(16u+r5),6955082u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955089u);r4=p;}
r0=LD(u32,4,(28u+r4),6955090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6955094u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6955098u),p=r4-4;ST(u32,4,p,6955101u,6955098u);r4=p;pc=t;goto out;}
L6a205d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6955101u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2071;
L6a2064:steps+=3;
r1=LD(u32,4,(64u+r4),6955108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6955112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6955118u,6955113u);r4=p;pc=t;goto out;}
L6a206e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2071:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6955123u);
ST(u32,4,(0u+X->fs),r1,6955127u);
{u32 x=LD(u32,4,r4,6955134u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6955135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6955136u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6955137u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6955138u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6955149u,6955144u);r4=p;pc=t;goto out;}
L6a208d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6955151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6955152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a20a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6955168u:goto L6a20a0;
case 6955196u:goto L6a20bc;
case 6955200u:goto L6a20c0;
case 6955205u:goto L6a20c5;
case 6955214u:goto L6a20ce;
case 6955218u:goto L6a20d2;
case 6955229u:goto L6a20dd;
case 6955237u:goto L6a20e5;
case 6955241u:goto L6a20e9;
case 6955246u:goto L6a20ee;
case 6955255u:goto L6a20f7;
case 6955259u:goto L6a20fb;
case 6955274u:goto L6a210a;
case 6955284u:goto L6a2114;
case 6955304u:goto L6a2128;
case 6955308u:goto L6a212c;
case 6955313u:goto L6a2131;
case 6955321u:goto L6a2139;
case 6955326u:goto L6a213e;
case 6955330u:goto L6a2142;
case 6955338u:goto L6a214a;
case 6955340u:goto L6a214c;
case 6955351u:goto L6a2157;
case 6955358u:goto L6a215e;
case 6955362u:goto L6a2162;
case 6955377u:goto L6a2171;
case 6955394u:goto L6a2182;
default:goto out_flags;}
L6a20a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6955174u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955183u);r4=p;}
r6=LD(u32,4,(120u+r0),6955184u);
r0=LD(u32,4,(12u+r6),6955187u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6955190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955193u);r4=p;}
if(!cf)goto L6a210a;
L6a20bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a210a;
L6a20c0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6955200u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a20d2;
L6a20c5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6955214u,6955209u);r4=p;pc=t;goto out;}
L6a20ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a210a;
L6a20d2:steps+=4;
r0=LD(u32,4,(8u+r0),6955218u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6955223u);
if(!zf)goto L6a2114;
L6a20dd:steps+=3;
r0=LD(u32,4,(12u+r6),6955229u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6955232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a20fb;
L6a20e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a20fb;
L6a20e9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6955241u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2114;
L6a20ee:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6955255u,6955250u);r4=p;pc=t;goto out;}
L6a20f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2114;
L6a20fb:steps+=5;
r1=LD(u32,4,(7980672u),6955259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6955265u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6955266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955268u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6955274u,6955269u);r4=p;pc=t;goto out;}
L6a210a:steps+=2;
ST(u32,4,(12u+r4),0u,6955274u);
{if(steps>=X->end){pc=6955229u;goto out_flags;}goto L6a20dd;}
L6a2114:steps+=6;
r2=LD(u32,4,(8547524u),6955284u);
r7=LD(u32,4,(120u+r2),6955290u);
r6=LD(u32,4,(12u+r7),6955293u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6955299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2162;
L6a2128:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2162;
L6a212c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6955308u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2139;
L6a2131:steps+=3;
r6=LD(u32,4,(8u+r6),6955313u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a215e;
L6a2139:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6955326u,6955321u);r4=p;pc=t;goto out;}
L6a213e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a214a;
L6a2142:steps+=3;
r6=LD(u32,4,(8u+r6),6955330u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a214c;
L6a214a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a214c:steps+=4;
r0=LD(u32,4,(16u+r7),6955340u);
r1=LD(u32,4,(60u+r0),6955343u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6955346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a215e;
L6a2157:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6955358u,6955353u);r4=p;pc=t;goto out;}
L6a215e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2171;
L6a2162:steps+=5;
r2=LD(u32,4,(7980676u),6955362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6955368u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6955369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955371u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6955377u,6955372u);r4=p;pc=t;goto out;}
L6a2171:steps+=7;
r0=LD(u32,4,(12u+r4),6955377u);
r2=LD(u32,4,(8u+r5),6955381u);
r1=LD(u32,4,(16u+r5),6955384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955388u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6955391u),p=r4-4;ST(u32,4,p,6955394u,6955391u);r4=p;pc=t;goto out;}
L6a2182:steps+=16;
r1=LD(u32,4,(8547524u),6955394u);
r1=LD(u32,4,(120u+r1),6955400u);
r6=LD(u32,4,(8u+r1),6955403u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6955413u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6955414u);
r0=1u;
ST(u32,4,(8u+r6),r2,6955425u);
{u32 x=LD(u32,4,(8u+r1),6955428u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6955428u);}
{u32 x=LD(u32,4,r4,6955432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6955433u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6955436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6955437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a21b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6955440u:goto L6a21b0;
case 6955521u:goto L6a2201;
case 6955525u:goto L6a2205;
case 6955530u:goto L6a220a;
case 6955539u:goto L6a2213;
case 6955543u:goto L6a2217;
case 6955554u:goto L6a2222;
case 6955562u:goto L6a222a;
case 6955566u:goto L6a222e;
case 6955571u:goto L6a2233;
case 6955580u:goto L6a223c;
case 6955584u:goto L6a2240;
case 6955599u:goto L6a224f;
case 6955605u:goto L6a2255;
case 6955644u:goto L6a227c;
case 6955648u:goto L6a2280;
case 6955653u:goto L6a2285;
case 6955661u:goto L6a228d;
case 6955666u:goto L6a2292;
case 6955670u:goto L6a2296;
case 6955678u:goto L6a229e;
case 6955680u:goto L6a22a0;
case 6955691u:goto L6a22ab;
case 6955698u:goto L6a22b2;
case 6955700u:goto L6a22b4;
case 6955704u:goto L6a22b8;
case 6955719u:goto L6a22c7;
case 6955728u:goto L6a22d0;
case 6955737u:goto L6a22d9;
case 6955750u:goto L6a22e6;
case 6955773u:goto L6a22fd;
case 6955815u:goto L6a2327;
case 6955825u:goto L6a2331;
case 6955828u:goto L6a2334;
case 6955859u:goto L6a2353;
default:goto out_flags;}
L6a21b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6955446u);r4=p;}
{u32 x=7941896u,p=r4-4;ST(u32,4,p,x,6955448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6955453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955459u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6955463u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6955470u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955476u);r4=p;}
r0=LD(u32,4,(8474856u),6955477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955484u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6955489u);
r0=LD(u32,4,(8u+r5),6955495u);
r1=LD(u32,4,(8547524u),6955498u);
r6=LD(u32,4,(120u+r1),6955504u);
ST(u32,4,(24u+r4),r0,6955507u);
r0=LD(u32,4,(12u+r6),6955511u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6955516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a224f;
L6a2201:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a224f;
L6a2205:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6955525u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2217;
L6a220a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6955539u,6955534u);r4=p;pc=t;goto out;}
L6a2213:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a224f;
L6a2217:steps+=4;
r0=LD(u32,4,(8u+r0),6955543u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6955548u);
if(!zf)goto L6a2255;
L6a2222:steps+=3;
r0=LD(u32,4,(12u+r6),6955554u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6955557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2240;
L6a222a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2240;
L6a222e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6955566u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2255;
L6a2233:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6955580u,6955575u);r4=p;pc=t;goto out;}
L6a223c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2255;
L6a2240:steps+=5;
r2=LD(u32,4,(7980672u),6955584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6955590u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6955591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955593u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6955599u,6955594u);r4=p;pc=t;goto out;}
L6a224f:steps+=2;
ST(u32,4,(20u+r4),r3,6955599u);
{if(steps>=X->end){pc=6955554u;goto out_flags;}goto L6a2222;}
L6a2255:steps+=10;
ST(u32,4,(84u+r4),15u,6955605u);
ST(u32,4,(80u+r4),r3,6955613u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6955617u);
ST(u32,4,(104u+r4),r3,6955621u);
r0=LD(u32,4,(8547524u),6955625u);
r7=LD(u32,4,(120u+r0),6955630u);
r6=LD(u32,4,(12u+r7),6955633u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6955639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a22b8;
L6a227c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a22b8;
L6a2280:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6955648u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a228d;
L6a2285:steps+=3;
r6=LD(u32,4,(8u+r6),6955653u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a22b4;
L6a228d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6955666u,6955661u);r4=p;pc=t;goto out;}
L6a2292:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a229e;
L6a2296:steps+=3;
r6=LD(u32,4,(8u+r6),6955670u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a22a0;
L6a229e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a22a0:steps+=4;
r0=LD(u32,4,(16u+r7),6955680u);
r1=LD(u32,4,(60u+r0),6955683u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6955686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a22b4;
L6a22ab:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6955698u,6955693u);r4=p;pc=t;goto out;}
L6a22b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a22b4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a22c7;
L6a22b8:steps+=5;
r2=LD(u32,4,(7980676u),6955704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6955710u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6955711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955713u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6955719u,6955714u);r4=p;pc=t;goto out;}
L6a22c7:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a22d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6955728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6955728u;goto out_flags;}goto L6a22d0;}
L6a22d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955740u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6955750u,6955745u);r4=p;pc=t;goto out;}
L6a22e6:steps+=8;
r1=LD(u32,4,(20u+r4),6955750u);
r2=LD(u32,4,(16u+r5),6955754u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955761u);r4=p;}
r0=LD(u32,4,(28u+r4),6955762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6955766u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6955770u),p=r4-4;ST(u32,4,p,6955773u,6955770u);r4=p;pc=t;goto out;}
L6a22fd:steps+=12;
r1=LD(u32,4,(8547524u),6955773u);
r1=LD(u32,4,(120u+r1),6955779u);
r6=LD(u32,4,(8u+r1),6955782u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6955797u);
ST(u32,4,(8u+r6),r2,6955803u);
{u32 x=LD(u32,4,(8u+r1),6955806u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6955806u);}
{u32 x=LD(u32,4,(84u+r4),6955809u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2334;
L6a2327:steps+=3;
r0=LD(u32,4,(64u+r4),6955815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955819u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6955825u,6955820u);r4=p;pc=t;goto out;}
L6a2331:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2334:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6955833u);
ST(u32,4,(0u+X->fs),r1,6955837u);
{u32 x=LD(u32,4,r4,6955844u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6955845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6955846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6955847u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6955848u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6955859u,6955854u);r4=p;pc=t;goto out;}
L6a2353:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6955861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6955862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a23c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6955968u:goto L6a23c0;
case 6955996u:goto L6a23dc;
case 6956000u:goto L6a23e0;
case 6956005u:goto L6a23e5;
case 6956014u:goto L6a23ee;
case 6956018u:goto L6a23f2;
case 6956029u:goto L6a23fd;
case 6956037u:goto L6a2405;
case 6956041u:goto L6a2409;
case 6956046u:goto L6a240e;
case 6956055u:goto L6a2417;
case 6956059u:goto L6a241b;
case 6956074u:goto L6a242a;
case 6956084u:goto L6a2434;
case 6956104u:goto L6a2448;
case 6956108u:goto L6a244c;
case 6956113u:goto L6a2451;
case 6956122u:goto L6a245a;
case 6956126u:goto L6a245e;
case 6956133u:goto L6a2465;
case 6956144u:goto L6a2470;
case 6956148u:goto L6a2474;
case 6956153u:goto L6a2479;
case 6956162u:goto L6a2482;
case 6956166u:goto L6a2486;
case 6956180u:goto L6a2494;
case 6956184u:goto L6a2498;
case 6956202u:goto L6a24aa;
default:goto out_flags;}
L6a23c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6955974u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955983u);r4=p;}
r6=LD(u32,4,(120u+r0),6955984u);
r0=LD(u32,4,(12u+r6),6955987u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6955990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955993u);r4=p;}
if(!cf)goto L6a242a;
L6a23dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a242a;
L6a23e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956000u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a23f2;
L6a23e5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956014u,6956009u);r4=p;pc=t;goto out;}
L6a23ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a242a;
L6a23f2:steps+=4;
r0=LD(u32,4,(8u+r0),6956018u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6956023u);
if(!zf)goto L6a2434;
L6a23fd:steps+=3;
r0=LD(u32,4,(12u+r6),6956029u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a241b;
L6a2405:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a241b;
L6a2409:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956041u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2434;
L6a240e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956055u,6956050u);r4=p;pc=t;goto out;}
L6a2417:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2434;
L6a241b:steps+=5;
r1=LD(u32,4,(7980672u),6956059u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956065u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6956066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956068u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956074u,6956069u);r4=p;pc=t;goto out;}
L6a242a:steps+=2;
ST(u32,4,(12u+r4),0u,6956074u);
{if(steps>=X->end){pc=6956029u;goto out_flags;}goto L6a23fd;}
L6a2434:steps+=6;
r2=LD(u32,4,(8547524u),6956084u);
r3=LD(u32,4,(120u+r2),6956090u);
r0=LD(u32,4,(12u+r3),6956093u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6956099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2494;
L6a2448:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2494;
L6a244c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956108u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a245e;
L6a2451:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956122u,6956117u);r4=p;pc=t;goto out;}
L6a245a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2494;
L6a245e:steps+=3;
r6=LD(u32,4,(8u+r0),6956126u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2498;
L6a2465:steps+=4;
r0=LD(u32,4,(12u+r3),6956133u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6956139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2486;
L6a2470:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2486;
L6a2474:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956148u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2498;
L6a2479:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956162u,6956157u);r4=p;pc=t;goto out;}
L6a2482:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2498;
L6a2486:steps+=5;
r0=LD(u32,4,(7980672u),6956166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956171u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6956172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956174u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956180u,6956175u);r4=p;pc=t;goto out;}
L6a2494:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6956133u;goto out_flags;}goto L6a2465;}
L6a2498:steps+=7;
r1=LD(u32,4,(12u+r4),6956184u);
r2=LD(u32,4,(8u+r5),6956188u);
r0=LD(u32,4,(16u+r5),6956191u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956195u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6956199u),p=r4-4;ST(u32,4,p,6956202u,6956199u);r4=p;pc=t;goto out;}
L6a24aa:steps+=16;
r1=LD(u32,4,(8547524u),6956202u);
r1=LD(u32,4,(120u+r1),6956208u);
r6=LD(u32,4,(8u+r1),6956211u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6956221u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6956222u);
r0=1u;
ST(u32,4,(8u+r6),r2,6956233u);
{u32 x=LD(u32,4,(8u+r1),6956236u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6956236u);}
{u32 x=LD(u32,4,r4,6956240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6956241u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6956244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6956245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a24e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6956256u:goto L6a24e0;
case 6956284u:goto L6a24fc;
case 6956288u:goto L6a2500;
case 6956293u:goto L6a2505;
case 6956302u:goto L6a250e;
case 6956306u:goto L6a2512;
case 6956317u:goto L6a251d;
case 6956325u:goto L6a2525;
case 6956329u:goto L6a2529;
case 6956334u:goto L6a252e;
case 6956343u:goto L6a2537;
case 6956347u:goto L6a253b;
case 6956362u:goto L6a254a;
case 6956372u:goto L6a2554;
case 6956392u:goto L6a2568;
case 6956396u:goto L6a256c;
case 6956401u:goto L6a2571;
case 6956410u:goto L6a257a;
case 6956414u:goto L6a257e;
case 6956421u:goto L6a2585;
case 6956432u:goto L6a2590;
case 6956436u:goto L6a2594;
case 6956441u:goto L6a2599;
case 6956450u:goto L6a25a2;
case 6956454u:goto L6a25a6;
case 6956468u:goto L6a25b4;
case 6956472u:goto L6a25b8;
case 6956490u:goto L6a25ca;
default:goto out_flags;}
L6a24e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6956256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6956262u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956271u);r4=p;}
r6=LD(u32,4,(120u+r0),6956272u);
r0=LD(u32,4,(12u+r6),6956275u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956281u);r4=p;}
if(!cf)goto L6a254a;
L6a24fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a254a;
L6a2500:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956288u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2512;
L6a2505:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956302u,6956297u);r4=p;pc=t;goto out;}
L6a250e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a254a;
L6a2512:steps+=4;
r0=LD(u32,4,(8u+r0),6956306u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6956311u);
if(!zf)goto L6a2554;
L6a251d:steps+=3;
r0=LD(u32,4,(12u+r6),6956317u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a253b;
L6a2525:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a253b;
L6a2529:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956329u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2554;
L6a252e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956343u,6956338u);r4=p;pc=t;goto out;}
L6a2537:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2554;
L6a253b:steps+=5;
r1=LD(u32,4,(7980672u),6956347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956353u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6956354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956356u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956362u,6956357u);r4=p;pc=t;goto out;}
L6a254a:steps+=2;
ST(u32,4,(12u+r4),0u,6956362u);
{if(steps>=X->end){pc=6956317u;goto out_flags;}goto L6a251d;}
L6a2554:steps+=6;
r2=LD(u32,4,(8547524u),6956372u);
r6=LD(u32,4,(120u+r2),6956378u);
r0=LD(u32,4,(12u+r6),6956381u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a25b4;
L6a2568:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25b4;
L6a256c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956396u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a257e;
L6a2571:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956410u,6956405u);r4=p;pc=t;goto out;}
L6a257a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25b4;
L6a257e:steps+=3;
r3=LD(u32,4,(8u+r0),6956414u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a25b8;
L6a2585:steps+=4;
r0=LD(u32,4,(12u+r6),6956421u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a25a6;
L6a2590:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25a6;
L6a2594:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956436u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25b8;
L6a2599:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956450u,6956445u);r4=p;pc=t;goto out;}
L6a25a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a25b8;
L6a25a6:steps+=5;
r0=LD(u32,4,(7980672u),6956454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956459u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6956460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956462u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956468u,6956463u);r4=p;pc=t;goto out;}
L6a25b4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6956421u;goto out_flags;}goto L6a2585;}
L6a25b8:steps+=7;
r1=LD(u32,4,(12u+r4),6956472u);
r2=LD(u32,4,(16u+r5),6956476u);
r0=LD(u32,4,(8u+r5),6956479u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956482u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956483u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6956487u),p=r4-4;ST(u32,4,p,6956490u,6956487u);r4=p;pc=t;goto out;}
L6a25ca:steps+=7;
{u32 x=LD(u32,4,r4,6956490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6956491u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6956494u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6956497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6956498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a25e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6956512u:goto L6a25e0;
case 6956542u:goto L6a25fe;
case 6956546u:goto L6a2602;
case 6956551u:goto L6a2607;
case 6956560u:goto L6a2610;
case 6956564u:goto L6a2614;
case 6956575u:goto L6a261f;
case 6956583u:goto L6a2627;
case 6956587u:goto L6a262b;
case 6956592u:goto L6a2630;
case 6956601u:goto L6a2639;
case 6956605u:goto L6a263d;
case 6956620u:goto L6a264c;
case 6956626u:goto L6a2652;
case 6956646u:goto L6a2666;
case 6956650u:goto L6a266a;
case 6956655u:goto L6a266f;
case 6956664u:goto L6a2678;
case 6956668u:goto L6a267c;
case 6956679u:goto L6a2687;
case 6956690u:goto L6a2692;
case 6956694u:goto L6a2696;
case 6956699u:goto L6a269b;
case 6956708u:goto L6a26a4;
case 6956712u:goto L6a26a8;
case 6956726u:goto L6a26b6;
case 6956732u:goto L6a26bc;
case 6956752u:goto L6a26d0;
case 6956756u:goto L6a26d4;
case 6956761u:goto L6a26d9;
case 6956770u:goto L6a26e2;
case 6956774u:goto L6a26e6;
case 6956785u:goto L6a26f1;
case 6956796u:goto L6a26fc;
case 6956800u:goto L6a2700;
case 6956805u:goto L6a2705;
case 6956814u:goto L6a270e;
case 6956818u:goto L6a2712;
case 6956833u:goto L6a2721;
case 6956839u:goto L6a2727;
case 6956858u:goto L6a273a;
case 6956862u:goto L6a273e;
case 6956867u:goto L6a2743;
case 6956876u:goto L6a274c;
case 6956880u:goto L6a2750;
case 6956887u:goto L6a2757;
case 6956898u:goto L6a2762;
case 6956902u:goto L6a2766;
case 6956907u:goto L6a276b;
case 6956916u:goto L6a2774;
case 6956920u:goto L6a2778;
case 6956935u:goto L6a2787;
case 6956963u:goto L6a27a3;
default:goto out_flags;}
L6a25e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6956512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6956518u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956527u);r4=p;}
r6=LD(u32,4,(120u+r0),6956528u);
r0=LD(u32,4,(12u+r6),6956531u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956539u);r4=p;}
if(!cf)goto L6a264c;
L6a25fe:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a264c;
L6a2602:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956546u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2614;
L6a2607:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956560u,6956555u);r4=p;pc=t;goto out;}
L6a2610:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a264c;
L6a2614:steps+=4;
r0=LD(u32,4,(8u+r0),6956564u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6956569u);
if(!zf)goto L6a2652;
L6a261f:steps+=3;
r0=LD(u32,4,(12u+r6),6956575u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a263d;
L6a2627:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a263d;
L6a262b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956587u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2652;
L6a2630:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956601u,6956596u);r4=p;pc=t;goto out;}
L6a2639:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2652;
L6a263d:steps+=5;
r1=LD(u32,4,(7980672u),6956605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956611u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6956612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956614u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956620u,6956615u);r4=p;pc=t;goto out;}
L6a264c:steps+=2;
ST(u32,4,(20u+r4),r3,6956620u);
{if(steps>=X->end){pc=6956575u;goto out_flags;}goto L6a261f;}
L6a2652:steps+=6;
r2=LD(u32,4,(8547524u),6956626u);
r6=LD(u32,4,(120u+r2),6956632u);
r0=LD(u32,4,(12u+r6),6956635u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a26b6;
L6a2666:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a26b6;
L6a266a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956650u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a267c;
L6a266f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956664u,6956659u);r4=p;pc=t;goto out;}
L6a2678:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a26b6;
L6a267c:steps+=4;
r0=LD(u32,4,(8u+r0),6956668u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6956673u);
if(!zf)goto L6a26bc;
L6a2687:steps+=4;
r0=LD(u32,4,(12u+r6),6956679u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a26a8;
L6a2692:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a26a8;
L6a2696:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956694u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a26bc;
L6a269b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956708u,6956703u);r4=p;pc=t;goto out;}
L6a26a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a26bc;
L6a26a8:steps+=5;
r0=LD(u32,4,(7980672u),6956712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956717u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6956718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956720u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956726u,6956721u);r4=p;pc=t;goto out;}
L6a26b6:steps+=2;
ST(u32,4,(16u+r4),r3,6956726u);
{if(steps>=X->end){pc=6956679u;goto out_flags;}goto L6a2687;}
L6a26bc:steps+=6;
r1=LD(u32,4,(8547524u),6956732u);
r6=LD(u32,4,(120u+r1),6956738u);
r0=LD(u32,4,(12u+r6),6956741u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2721;
L6a26d0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2721;
L6a26d4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956756u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a26e6;
L6a26d9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956770u,6956765u);r4=p;pc=t;goto out;}
L6a26e2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2721;
L6a26e6:steps+=4;
r0=LD(u32,4,(8u+r0),6956774u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6956779u);
if(!zf)goto L6a2727;
L6a26f1:steps+=4;
r0=LD(u32,4,(12u+r6),6956785u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2712;
L6a26fc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2712;
L6a2700:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956800u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2727;
L6a2705:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956814u,6956809u);r4=p;pc=t;goto out;}
L6a270e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2727;
L6a2712:steps+=5;
r2=LD(u32,4,(7980672u),6956818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6956824u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6956825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956827u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956833u,6956828u);r4=p;pc=t;goto out;}
L6a2721:steps+=2;
ST(u32,4,(12u+r4),r3,6956833u);
{if(steps>=X->end){pc=6956785u;goto out_flags;}goto L6a26f1;}
L6a2727:steps+=6;
r0=LD(u32,4,(8547524u),6956839u);
r6=LD(u32,4,(120u+r0),6956844u);
r0=LD(u32,4,(12u+r6),6956847u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2757;
L6a273a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2757;
L6a273e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956862u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2750;
L6a2743:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956876u,6956871u);r4=p;pc=t;goto out;}
L6a274c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2757;
L6a2750:steps+=3;
r3=LD(u32,4,(8u+r0),6956880u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2787;
L6a2757:steps+=4;
r0=LD(u32,4,(12u+r6),6956887u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2778;
L6a2762:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2778;
L6a2766:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6956902u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2787;
L6a276b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6956916u,6956911u);r4=p;pc=t;goto out;}
L6a2774:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2787;
L6a2778:steps+=5;
r1=LD(u32,4,(7980672u),6956920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956926u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6956927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956929u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6956935u,6956930u);r4=p;pc=t;goto out;}
L6a2787:steps+=11;
r2=LD(u32,4,(12u+r4),6956935u);
r0=LD(u32,4,(16u+r4),6956939u);
r1=LD(u32,4,(20u+r4),6956943u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6956948u);r4=p;}
r2=LD(u32,4,(16u+r5),6956949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956952u);r4=p;}
r0=LD(u32,4,(8u+r5),6956953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6956956u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6956960u),p=r4-4;ST(u32,4,p,6956963u,6956960u);r4=p;pc=t;goto out;}
L6a27a3:steps+=7;
{u32 x=LD(u32,4,r4,6956963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6956964u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6956967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6956970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6956971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a27b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6956976u:goto L6a27b0;
case 6957004u:goto L6a27cc;
case 6957008u:goto L6a27d0;
case 6957013u:goto L6a27d5;
case 6957022u:goto L6a27de;
case 6957026u:goto L6a27e2;
case 6957033u:goto L6a27e9;
case 6957041u:goto L6a27f1;
case 6957045u:goto L6a27f5;
case 6957050u:goto L6a27fa;
case 6957059u:goto L6a2803;
case 6957063u:goto L6a2807;
case 6957078u:goto L6a2816;
case 6957082u:goto L6a281a;
case 6957095u:goto L6a2827;
default:goto out_flags;}
L6a27b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6956976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6956982u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956991u);r4=p;}
r6=LD(u32,4,(120u+r0),6956992u);
r0=LD(u32,4,(12u+r6),6956995u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6956998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957001u);r4=p;}
if(!cf)goto L6a2816;
L6a27cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2816;
L6a27d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957008u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a27e2;
L6a27d5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957022u,6957017u);r4=p;pc=t;goto out;}
L6a27de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2816;
L6a27e2:steps+=3;
r3=LD(u32,4,(8u+r0),6957026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a281a;
L6a27e9:steps+=3;
r0=LD(u32,4,(12u+r6),6957033u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2807;
L6a27f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2807;
L6a27f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957045u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a281a;
L6a27fa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957059u,6957054u);r4=p;pc=t;goto out;}
L6a2803:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a281a;
L6a2807:steps+=5;
r1=LD(u32,4,(7980672u),6957063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957070u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957072u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957078u,6957073u);r4=p;pc=t;goto out;}
L6a2816:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6957033u;goto out_flags;}goto L6a27e9;}
L6a281a:steps+=5;
r2=LD(u32,4,(8u+r5),6957082u);
r0=LD(u32,4,(16u+r5),6957085u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957088u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6957092u),p=r4-4;ST(u32,4,p,6957095u,6957092u);r4=p;pc=t;goto out;}
L6a2827:steps+=7;
{u32 x=LD(u32,4,r4,6957095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6957096u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6957099u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6957102u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6957103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a2830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6957104u:goto L6a2830;
case 6957124u:goto L6a2844;
case 6957128u:goto L6a2848;
case 6957133u:goto L6a284d;
case 6957141u:goto L6a2855;
case 6957146u:goto L6a285a;
case 6957150u:goto L6a285e;
case 6957158u:goto L6a2866;
case 6957160u:goto L6a2868;
case 6957171u:goto L6a2873;
case 6957178u:goto L6a287a;
case 6957182u:goto L6a287e;
case 6957197u:goto L6a288d;
case 6957212u:goto L6a289c;
default:goto out_flags;}
L6a2830:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957104u);r4=p;}
r0=LD(u32,4,(8547524u),6957105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957110u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957112u);r4=p;}
r7=LD(u32,4,(120u+r0),6957113u);
r6=LD(u32,4,(12u+r7),6957116u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6957119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a287e;
L6a2844:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a287e;
L6a2848:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6957128u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2855;
L6a284d:steps+=3;
r6=LD(u32,4,(8u+r6),6957133u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a287a;
L6a2855:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6957146u,6957141u);r4=p;pc=t;goto out;}
L6a285a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2866;
L6a285e:steps+=3;
r6=LD(u32,4,(8u+r6),6957150u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2868;
L6a2866:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a2868:steps+=4;
r0=LD(u32,4,(16u+r7),6957160u);
r1=LD(u32,4,(60u+r0),6957163u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6957166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a287a;
L6a2873:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6957178u,6957173u);r4=p;pc=t;goto out;}
L6a287a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a288d;
L6a287e:steps+=5;
r2=LD(u32,4,(7980676u),6957182u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6957188u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957191u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957197u,6957192u);r4=p;pc=t;goto out;}
L6a288d:steps+=5;
r0=LD(u32,4,(28u+r4),6957197u);
r1=LD(u32,4,(20u+r4),6957201u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957205u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6957208u),p=r4-4;ST(u32,4,p,6957212u,6957208u);r4=p;pc=t;goto out;}
L6a289c:steps+=6;
{u32 x=LD(u32,4,r4,6957212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6957213u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6957216u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6957217u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6957218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a28f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6957296u:goto L6a28f0;
case 6957324u:goto L6a290c;
case 6957328u:goto L6a2910;
case 6957333u:goto L6a2915;
case 6957342u:goto L6a291e;
case 6957346u:goto L6a2922;
case 6957353u:goto L6a2929;
case 6957361u:goto L6a2931;
case 6957365u:goto L6a2935;
case 6957370u:goto L6a293a;
case 6957379u:goto L6a2943;
case 6957383u:goto L6a2947;
case 6957398u:goto L6a2956;
case 6957402u:goto L6a295a;
case 6957422u:goto L6a296e;
case 6957426u:goto L6a2972;
case 6957433u:goto L6a2979;
case 6957447u:goto L6a2987;
case 6957458u:goto L6a2992;
case 6957462u:goto L6a2996;
case 6957468u:goto L6a299c;
case 6957473u:goto L6a29a1;
case 6957479u:goto L6a29a7;
case 6957486u:goto L6a29ae;
case 6957488u:goto L6a29b0;
case 6957507u:goto L6a29c3;
default:goto out_flags;}
L6a28f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6957302u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957311u);r4=p;}
r6=LD(u32,4,(120u+r0),6957312u);
r0=LD(u32,4,(12u+r6),6957315u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957321u);r4=p;}
if(!cf)goto L6a2956;
L6a290c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2956;
L6a2910:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957328u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2922;
L6a2915:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957342u,6957337u);r4=p;pc=t;goto out;}
L6a291e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2956;
L6a2922:steps+=3;
r3=LD(u32,4,(8u+r0),6957346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a295a;
L6a2929:steps+=3;
r0=LD(u32,4,(12u+r6),6957353u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2947;
L6a2931:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2947;
L6a2935:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957365u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a295a;
L6a293a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957379u,6957374u);r4=p;pc=t;goto out;}
L6a2943:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a295a;
L6a2947:steps+=5;
r1=LD(u32,4,(7980672u),6957383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957389u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957392u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957398u,6957393u);r4=p;pc=t;goto out;}
L6a2956:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6957353u;goto out_flags;}goto L6a2929;}
L6a295a:steps+=6;
r2=LD(u32,4,(8547524u),6957402u);
r1=LD(u32,4,(120u+r2),6957408u);
r0=LD(u32,4,(12u+r1),6957411u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6957417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2979;
L6a296e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2979;
L6a2972:steps+=3;
r0=LD(u32,4,(0u+r0),6957426u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2987;
L6a2979:steps+=5;
r0=LD(u32,4,(7980660u),6957433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6957438u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6957439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957441u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957447u,6957442u);r4=p;pc=t;goto out;}
L6a2987:steps+=4;
r0=LD(u32,4,(12u+r1),6957447u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6957453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a29ae;
L6a2992:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a29ae;
L6a2996:steps+=3;
r1=LD(u32,4,(0u+r0),6957462u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a29ae;
L6a299c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a29a7;
L6a29a1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6957473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a29ae;
L6a29a7:steps+=2;
r0=1u;
goto L6a29b0;
L6a29ae:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a29b0:steps+=8;
r2=LD(u32,4,(8u+r5),6957488u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6957493u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957500u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6957504u),p=r4-4;ST(u32,4,p,6957507u,6957504u);r4=p;pc=t;goto out;}
L6a29c3:steps+=7;
{u32 x=LD(u32,4,r4,6957507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6957508u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6957511u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6957514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6957515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a29d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6957520u:goto L6a29d0;
case 6957548u:goto L6a29ec;
case 6957554u:goto L6a29f2;
case 6957559u:goto L6a29f7;
case 6957568u:goto L6a2a00;
case 6957572u:goto L6a2a04;
case 6957583u:goto L6a2a0f;
case 6957591u:goto L6a2a17;
case 6957595u:goto L6a2a1b;
case 6957600u:goto L6a2a20;
case 6957609u:goto L6a2a29;
case 6957613u:goto L6a2a2d;
case 6957628u:goto L6a2a3c;
case 6957636u:goto L6a2a44;
case 6957656u:goto L6a2a58;
case 6957660u:goto L6a2a5c;
case 6957665u:goto L6a2a61;
case 6957674u:goto L6a2a6a;
case 6957678u:goto L6a2a6e;
case 6957689u:goto L6a2a79;
case 6957700u:goto L6a2a84;
case 6957704u:goto L6a2a88;
case 6957709u:goto L6a2a8d;
case 6957718u:goto L6a2a96;
case 6957722u:goto L6a2a9a;
case 6957736u:goto L6a2aa8;
case 6957742u:goto L6a2aae;
case 6957762u:goto L6a2ac2;
case 6957766u:goto L6a2ac6;
case 6957771u:goto L6a2acb;
case 6957780u:goto L6a2ad4;
case 6957784u:goto L6a2ad8;
case 6957791u:goto L6a2adf;
case 6957802u:goto L6a2aea;
case 6957806u:goto L6a2aee;
case 6957811u:goto L6a2af3;
case 6957820u:goto L6a2afc;
case 6957824u:goto L6a2b00;
case 6957839u:goto L6a2b0f;
case 6957862u:goto L6a2b26;
default:goto out_flags;}
L6a29d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6957526u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957535u);r4=p;}
r6=LD(u32,4,(120u+r0),6957536u);
r0=LD(u32,4,(12u+r6),6957539u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957545u);r4=p;}
if(!cf)goto L6a2a3c;
L6a29ec:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a3c;
L6a29f2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957554u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a04;
L6a29f7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957568u,6957563u);r4=p;pc=t;goto out;}
L6a2a00:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a3c;
L6a2a04:steps+=4;
r0=LD(u32,4,(8u+r0),6957572u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6957577u);
if(!zf)goto L6a2a44;
L6a2a0f:steps+=3;
r0=LD(u32,4,(12u+r6),6957583u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2a2d;
L6a2a17:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a2d;
L6a2a1b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957595u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a44;
L6a2a20:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957609u,6957604u);r4=p;pc=t;goto out;}
L6a2a29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a44;
L6a2a2d:steps+=5;
r1=LD(u32,4,(7980672u),6957613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957619u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957622u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957628u,6957623u);r4=p;pc=t;goto out;}
L6a2a3c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6957630u);
{if(steps>=X->end){pc=6957583u;goto out_flags;}goto L6a2a0f;}
L6a2a44:steps+=6;
r2=LD(u32,4,(8547524u),6957636u);
r6=LD(u32,4,(120u+r2),6957642u);
r0=LD(u32,4,(12u+r6),6957645u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2aa8;
L6a2a58:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2aa8;
L6a2a5c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957660u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a6e;
L6a2a61:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957674u,6957669u);r4=p;pc=t;goto out;}
L6a2a6a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2aa8;
L6a2a6e:steps+=4;
r0=LD(u32,4,(8u+r0),6957678u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6957683u);
if(!zf)goto L6a2aae;
L6a2a79:steps+=4;
r0=LD(u32,4,(12u+r6),6957689u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2a9a;
L6a2a84:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a9a;
L6a2a88:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957704u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2aae;
L6a2a8d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957718u,6957713u);r4=p;pc=t;goto out;}
L6a2a96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2aae;
L6a2a9a:steps+=5;
r0=LD(u32,4,(7980672u),6957722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6957727u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6957728u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957730u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957736u,6957731u);r4=p;pc=t;goto out;}
L6a2aa8:steps+=2;
ST(u32,4,(16u+r4),r3,6957736u);
{if(steps>=X->end){pc=6957689u;goto out_flags;}goto L6a2a79;}
L6a2aae:steps+=6;
r1=LD(u32,4,(8547524u),6957742u);
r6=LD(u32,4,(120u+r1),6957748u);
r0=LD(u32,4,(12u+r6),6957751u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2adf;
L6a2ac2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2adf;
L6a2ac6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957766u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2ad8;
L6a2acb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957780u,6957775u);r4=p;pc=t;goto out;}
L6a2ad4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2adf;
L6a2ad8:steps+=3;
r3=LD(u32,4,(8u+r0),6957784u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2b0f;
L6a2adf:steps+=4;
r0=LD(u32,4,(12u+r6),6957791u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2b00;
L6a2aea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b00;
L6a2aee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957806u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b0f;
L6a2af3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957820u,6957815u);r4=p;pc=t;goto out;}
L6a2afc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2b0f;
L6a2b00:steps+=5;
r2=LD(u32,4,(7980672u),6957824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6957830u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6957831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957833u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957839u,6957834u);r4=p;pc=t;goto out;}
L6a2b0f:steps+=9;
r0=LD(u32,4,(16u+r4),6957839u);
r1=LD(u32,4,(20u+r4),6957843u);
r2=LD(u32,4,(16u+r5),6957847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6957851u);r4=p;}
r0=LD(u32,4,(8u+r5),6957852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957855u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6957859u),p=r4-4;ST(u32,4,p,6957862u,6957859u);r4=p;pc=t;goto out;}
L6a2b26:steps+=7;
{u32 x=LD(u32,4,r4,6957862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6957863u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6957866u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6957869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6957870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a2b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6957872u:goto L6a2b30;
case 6957900u:goto L6a2b4c;
case 6957904u:goto L6a2b50;
case 6957909u:goto L6a2b55;
case 6957918u:goto L6a2b5e;
case 6957922u:goto L6a2b62;
case 6957929u:goto L6a2b69;
case 6957937u:goto L6a2b71;
case 6957941u:goto L6a2b75;
case 6957946u:goto L6a2b7a;
case 6957955u:goto L6a2b83;
case 6957959u:goto L6a2b87;
case 6957974u:goto L6a2b96;
case 6957978u:goto L6a2b9a;
case 6957993u:goto L6a2ba9;
case 6958013u:goto L6a2bbd;
default:goto out_flags;}
L6a2b30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6957878u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957887u);r4=p;}
r6=LD(u32,4,(120u+r0),6957888u);
r0=LD(u32,4,(12u+r6),6957891u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957897u);r4=p;}
if(!cf)goto L6a2b96;
L6a2b4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b96;
L6a2b50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957904u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b62;
L6a2b55:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957918u,6957913u);r4=p;pc=t;goto out;}
L6a2b5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b96;
L6a2b62:steps+=3;
r3=LD(u32,4,(8u+r0),6957922u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2b9a;
L6a2b69:steps+=3;
r0=LD(u32,4,(12u+r6),6957929u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6957932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2b87;
L6a2b71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b87;
L6a2b75:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957941u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b9a;
L6a2b7a:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6957955u,6957950u);r4=p;pc=t;goto out;}
L6a2b83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2b9a;
L6a2b87:steps+=5;
r1=LD(u32,4,(7980672u),6957959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957968u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6957974u,6957969u);r4=p;pc=t;goto out;}
L6a2b96:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6957929u;goto out_flags;}goto L6a2b69;}
L6a2b9a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6957982u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6957993u,6957988u);r4=p;pc=t;goto out;}
L6a2ba9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6957993u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6957993u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6957997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958000u);r4=p;}
r1=LD(u32,4,(8u+r5),6958001u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6958004u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6958004u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958007u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6958010u),p=r4-4;ST(u32,4,p,6958013u,6958010u);r4=p;pc=t;goto out;}
L6a2bbd:steps+=7;
{u32 x=LD(u32,4,r4,6958013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6958014u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6958017u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6958020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6958021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
