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
u32 a2_f656220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644256u:goto L656220;
case 6644261u:goto L656225;
case 6644266u:goto L65622a;
case 6644275u:goto L656233;
case 6644287u:goto L65623f;
case 6644292u:goto L656244;
case 6644300u:goto L65624c;
case 6644309u:goto L656255;
case 6644320u:goto L656260;
case 6644324u:goto L656264;
case 6644333u:goto L65626d;
case 6644336u:goto L656270;
case 6644343u:goto L656277;
case 6644357u:goto L656285;
case 6644366u:goto L65628e;
case 6644371u:goto L656293;
case 6644374u:goto L656296;
default:goto out_flags;}
L656220:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6644256u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65622a;
L656225:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6644266u,6644261u);r4=p;pc=t;goto out;}
L65622a:steps+=3;
r0=LD(u32,4,(4u+r6),6644266u);
{u32 x=LD(u8,1,(37u+r0),6644269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656244;
L656233:steps+=4;
r0=LD(u32,4,(8u+r0),6644275u);
ST(u32,4,(4u+r6),r0,6644278u);
{u32 x=LD(u8,1,(37u+r0),6644281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656296;
L65623f:steps+=1;
{pc=6897735u;goto out_flags;}
L656244:steps+=3;
r1=LD(u32,4,(0u+r0),6644292u);
{u32 x=LD(u8,1,(37u+r1),6644294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656264;
L65624c:steps+=3;
r0=LD(u32,4,(8u+r1),6644300u);
{u32 x=LD(u8,1,(37u+r0),6644303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656260;
L656255:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6644311u);
{u32 x=LD(u8,1,(37u+r0),6644314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644309u;goto out_flags;}goto L656255;}
L656260:steps+=2;
ST(u32,4,(4u+r6),r1,6644320u);
{pc=LD(u32,4,r4,6644323u);r4+=4;goto out;}
L656264:steps+=3;
r0=LD(u32,4,(4u+r0),6644324u);
{u32 x=LD(u8,1,(37u+r0),6644327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656285;
L65626d:steps+=1;
r1=(0u+r1);
L656270:steps+=3;
r1=LD(u32,4,(4u+r6),6644336u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6644339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656285;
L656277:steps+=5;
ST(u32,4,(4u+r6),r0,6644343u);
r2=r0;
r0=LD(u32,4,(4u+r2),6644348u);
{u32 x=LD(u8,1,(37u+r0),6644351u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644336u;goto out_flags;}goto L656270;}
L656285:steps+=3;
r1=LD(u32,4,(4u+r6),6644357u);
{u32 x=LD(u8,1,(37u+r1),6644360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656293;
L65628e:steps+=1;
{pc=6897735u;goto out_flags;}
L656293:steps+=1;
ST(u32,4,(4u+r6),r0,6644371u);
L656296:steps+=1;
{pc=LD(u32,4,r4,6644374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6562a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644384u:goto L6562a0;
case 6644389u:goto L6562a5;
case 6644394u:goto L6562aa;
case 6644403u:goto L6562b3;
case 6644415u:goto L6562bf;
case 6644420u:goto L6562c4;
case 6644428u:goto L6562cc;
case 6644437u:goto L6562d5;
case 6644448u:goto L6562e0;
case 6644452u:goto L6562e4;
case 6644461u:goto L6562ed;
case 6644464u:goto L6562f0;
case 6644471u:goto L6562f7;
case 6644485u:goto L656305;
case 6644494u:goto L65630e;
case 6644499u:goto L656313;
case 6644502u:goto L656316;
default:goto out_flags;}
L6562a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6644384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6562aa;
L6562a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6644394u,6644389u);r4=p;pc=t;goto out;}
L6562aa:steps+=3;
r0=LD(u32,4,(4u+r6),6644394u);
{u32 x=LD(u8,1,(93u+r0),6644397u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6562c4;
L6562b3:steps+=4;
r0=LD(u32,4,(8u+r0),6644403u);
ST(u32,4,(4u+r6),r0,6644406u);
{u32 x=LD(u8,1,(93u+r0),6644409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656316;
L6562bf:steps+=1;
{pc=6897735u;goto out_flags;}
L6562c4:steps+=3;
r1=LD(u32,4,(0u+r0),6644420u);
{u32 x=LD(u8,1,(93u+r1),6644422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6562e4;
L6562cc:steps+=3;
r0=LD(u32,4,(8u+r1),6644428u);
{u32 x=LD(u8,1,(93u+r0),6644431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6562e0;
L6562d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6644439u);
{u32 x=LD(u8,1,(93u+r0),6644442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644437u;goto out_flags;}goto L6562d5;}
L6562e0:steps+=2;
ST(u32,4,(4u+r6),r1,6644448u);
{pc=LD(u32,4,r4,6644451u);r4+=4;goto out;}
L6562e4:steps+=3;
r0=LD(u32,4,(4u+r0),6644452u);
{u32 x=LD(u8,1,(93u+r0),6644455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656305;
L6562ed:steps+=1;
r1=(0u+r1);
L6562f0:steps+=3;
r1=LD(u32,4,(4u+r6),6644464u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6644467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656305;
L6562f7:steps+=5;
ST(u32,4,(4u+r6),r0,6644471u);
r2=r0;
r0=LD(u32,4,(4u+r2),6644476u);
{u32 x=LD(u8,1,(93u+r0),6644479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644464u;goto out_flags;}goto L6562f0;}
L656305:steps+=3;
r1=LD(u32,4,(4u+r6),6644485u);
{u32 x=LD(u8,1,(93u+r1),6644488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656313;
L65630e:steps+=1;
{pc=6897735u;goto out_flags;}
L656313:steps+=1;
ST(u32,4,(4u+r6),r0,6644499u);
L656316:steps+=1;
{pc=LD(u32,4,r4,6644502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644512u:goto L656320;
case 6644561u:goto L656351;
case 6644585u:goto L656369;
case 6644596u:goto L656374;
case 6644614u:goto L656386;
case 6644637u:goto L65639d;
case 6644646u:goto L6563a6;
case 6644655u:goto L6563af;
case 6644660u:goto L6563b4;
case 6644669u:goto L6563bd;
case 6644673u:goto L6563c1;
case 6644684u:goto L6563cc;
case 6644693u:goto L6563d5;
case 6644696u:goto L6563d8;
case 6644708u:goto L6563e4;
case 6644713u:goto L6563e9;
case 6644717u:goto L6563ed;
case 6644721u:goto L6563f1;
case 6644724u:goto L6563f4;
case 6644731u:goto L6563fb;
case 6644737u:goto L656401;
case 6644741u:goto L656405;
case 6644751u:goto L65640f;
case 6644752u:goto L656410;
case 6644762u:goto L65641a;
case 6644764u:goto L65641c;
case 6644772u:goto L656424;
case 6644778u:goto L65642a;
case 6644785u:goto L656431;
case 6644792u:goto L656438;
case 6644801u:goto L656441;
case 6644814u:goto L65644e;
case 6644818u:goto L656452;
case 6644827u:goto L65645b;
case 6644830u:goto L65645e;
case 6644844u:goto L65646c;
case 6644847u:goto L65646f;
case 6644856u:goto L656478;
case 6644861u:goto L65647d;
case 6644868u:goto L656484;
case 6644872u:goto L656488;
case 6644875u:goto L65648b;
case 6644897u:goto L6564a1;
case 6644908u:goto L6564ac;
case 6644920u:goto L6564b8;
case 6644928u:goto L6564c0;
case 6644937u:goto L6564c9;
case 6644943u:goto L6564cf;
case 6644952u:goto L6564d8;
case 6644967u:goto L6564e7;
case 6644974u:goto L6564ee;
case 6644980u:goto L6564f4;
case 6644987u:goto L6564fb;
case 6644995u:goto L656503;
case 6645003u:goto L65650b;
case 6645018u:goto L65651a;
case 6645025u:goto L656521;
case 6645048u:goto L656538;
case 6645050u:goto L65653a;
case 6645056u:goto L656540;
case 6645071u:goto L65654f;
case 6645077u:goto L656555;
case 6645083u:goto L65655b;
case 6645091u:goto L656563;
case 6645098u:goto L65656a;
case 6645102u:goto L65656e;
case 6645119u:goto L65657f;
case 6645121u:goto L656581;
case 6645128u:goto L656588;
case 6645144u:goto L656598;
case 6645150u:goto L65659e;
case 6645172u:goto L6565b4;
case 6645175u:goto L6565b7;
case 6645185u:goto L6565c1;
case 6645194u:goto L6565ca;
case 6645197u:goto L6565cd;
case 6645219u:goto L6565e3;
case 6645228u:goto L6565ec;
case 6645231u:goto L6565ef;
case 6645247u:goto L6565ff;
case 6645261u:goto L65660d;
case 6645267u:goto L656613;
default:goto out_flags;}
L656320:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6644512u);r4=p;}
{u32 x=7086168u,p=r4-4;ST(u32,4,p,x,6644514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6644519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6644529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6644530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6644532u);r4=p;}
r0=LD(u32,4,(7721152u),6644533u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644540u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6644545u);
r5=LD(u32,4,(116u+r4),6644551u);
{u32 x=LD(u8,1,(97u+r5),6644555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65639d;
L656351:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6644561u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6644565u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6644574u);
ST(u32,4,(48u+r4),r6,6644582u);
ST(u8,1,(32u+r4),0u,6644586u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6644596u,6644591u);r4=p;pc=t;goto out;}
L656369:steps+=5;
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(184u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=6644594u;goto out_flags;}
L656374:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644600u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6644605u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6644614u,6644609u);r4=p;pc=t;goto out;}
L656386:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6644614u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644623u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6644624u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6644637u,6644632u);r4=p;pc=t;goto out;}
L65639d:steps+=2;
r6=(112u+r4);
{u32 t=6640048u,p=r4-4;ST(u32,4,p,6644646u,6644641u);r4=p;pc=t;goto out;}
L6563a6:steps+=3;
r0=LD(u32,4,(0u+r5),6644646u);
{u32 x=LD(u8,1,(97u+r0),6644649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6563b4;
L6563af:steps+=2;
r7=LD(u32,4,(8u+r5),6644655u);
goto L6563cc;
L6563b4:steps+=3;
r2=LD(u32,4,(8u+r5),6644660u);
{u32 x=LD(u8,1,(97u+r2),6644663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6563c1;
L6563bd:steps+=2;
r7=r0;
goto L6563cc;
L6563c1:steps+=4;
r1=LD(u32,4,(116u+r4),6644673u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6644679u);
if(!zf)goto L656441;
L6563cc:steps+=3;
{u32 x=LD(u8,1,(97u+r7),6644684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6644688u);
if(!zf)goto L6563d8;
L6563d5:steps+=1;
ST(u32,4,(4u+r7),r6,6644693u);
L6563d8:steps+=4;
r2=LD(u32,4,(104u+r4),6644696u);
r0=LD(u32,4,(4u+r2),6644700u);
{u32 x=LD(u32,4,(4u+r0),6644703u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6563e9;
L6563e4:steps+=2;
ST(u32,4,(4u+r0),r7,6644708u);
goto L6563f4;
L6563e9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6644713u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6563f1;
L6563ed:steps+=2;
ST(u32,4,(0u+r6),r7,6644717u);
goto L6563f4;
L6563f1:steps+=1;
ST(u32,4,(8u+r6),r7,6644721u);
L6563f4:steps+=3;
r3=LD(u32,4,(4u+r2),6644724u);
{u32 x=LD(u32,4,(0u+r3),6644727u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65641c;
L6563fb:steps+=2;
{u32 x=LD(u8,1,(97u+r7),6644731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656405;
L656401:steps+=2;
r1=r6;
goto L65641a;
L656405:steps+=4;
r0=LD(u32,4,(0u+r7),6644741u);
{u32 x=LD(u8,1,(97u+r0),6644743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L65641a;
L65640f:steps+=1;

L656410:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6644754u);
{u32 x=LD(u8,1,(97u+r0),6644756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644752u;goto out_flags;}goto L656410;}
L65641a:steps+=1;
ST(u32,4,(0u+r3),r1,6644762u);
L65641c:steps+=3;
r3=LD(u32,4,(4u+r2),6644764u);
{u32 x=LD(u32,4,(8u+r3),6644767u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6564a1;
L656424:steps+=2;
{u32 x=LD(u8,1,(97u+r7),6644772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656431;
L65642a:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6644780u);
goto L6564a1;
L656431:steps+=2;
r0=r7;
{u32 t=6646528u,p=r4-4;ST(u32,4,p,6644792u,6644787u);r4=p;pc=t;goto out;}
L656438:steps+=3;
r2=LD(u32,4,(104u+r4),6644792u);
ST(u32,4,(8u+r3),r0,6644796u);
goto L6564a1;
L656441:steps+=5;
ST(u32,4,(4u+r0),r1,6644801u);
r0=LD(u32,4,(0u+r5),6644804u);
ST(u32,4,(0u+r1),r0,6644807u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6644809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656452;
L65644e:steps+=2;
r6=r1;
goto L65646c;
L656452:steps+=3;
{u32 x=LD(u8,1,(97u+r7),6644818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6644822u);
if(!zf)goto L65645e;
L65645b:steps+=1;
ST(u32,4,(4u+r7),r6,6644827u);
L65645e:steps+=5;
ST(u32,4,(0u+r6),r7,6644830u);
r2=LD(u32,4,(8u+r5),6644832u);
ST(u32,4,(8u+r1),r2,6644835u);
r0=LD(u32,4,(8u+r5),6644838u);
ST(u32,4,(4u+r0),r1,6644841u);
L65646c:steps+=4;
r2=LD(u32,4,(104u+r4),6644844u);
r0=LD(u32,4,(4u+r2),6644848u);
{u32 x=LD(u32,4,(4u+r0),6644851u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65647d;
goto L656478;
L65646f:steps+=5;
{u32 x=956580491u,p=r4-4;ST(u32,4,p,x,6644847u);r4=p;}
{u32 x=2298836228u,p=r4-4;ST(u32,4,p,x,6644852u);r4=p;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(235u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=35u,p=r4-2;ST(u16,2,p,x,6644860u);r4=p;}
goto L65647d;
L656478:steps+=2;
ST(u32,4,(4u+r0),r1,6644856u);
goto L65648b;
L65647d:steps+=3;
r0=LD(u32,4,(4u+r5),6644861u);
{u32 x=LD(u32,4,(0u+r0),6644864u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656488;
L656484:steps+=2;
ST(u32,4,(0u+r0),r1,6644868u);
goto L65648b;
L656488:steps+=1;
ST(u32,4,(8u+r0),r1,6644872u);
L65648b:steps+=7;
r0=LD(u32,4,(4u+r5),6644875u);
ST(u32,4,(4u+r1),r0,6644878u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r5),6644881u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(96u+r1),6644884u)))<<0)&255u);
ST(u8,1,(96u+r1),((r2>>0)&255u),6644887u);
r2=LD(u32,4,(104u+r4),6644890u);
ST(u8,1,(96u+r5),((r0>>0)&255u),6644894u);
L6564a1:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(96u+r5),6644899u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6565b7;
L6564ac:steps+=3;
r0=LD(u32,4,(4u+r2),6644908u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6644911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6565b4;
L6564b8:steps+=1;
goto L6564c0;
L6564c0:steps+=2;
{u32 x=LD(u8,1,(96u+r7),6644928u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6565b4;
L6564c9:steps+=3;
r1=LD(u32,4,(0u+r6),6644937u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65653a;
L6564cf:steps+=3;
r1=LD(u32,4,(8u+r6),6644943u);
{u32 x=LD(u8,1,(96u+r1),6644946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6564ee;
L6564d8:steps+=5;
ST(u8,1,(96u+r1),((r3>>0)&255u),6644952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6644955u);r4=p;}
r1=r6;
ST(u8,1,(96u+r6),0u,6644958u);
{u32 t=6645312u,p=r4-4;ST(u32,4,p,6644967u,6644962u);r4=p;pc=t;goto out;}
L6564e7:steps+=2;
r1=LD(u32,4,(8u+r6),6644967u);
r2=LD(u32,4,(104u+r4),6644970u);
L6564ee:steps+=2;
{u32 x=LD(u8,1,(97u+r1),6644974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65656e;
L6564f4:steps+=3;
r0=LD(u32,4,(0u+r1),6644980u);
{u32 x=LD(u8,1,(96u+r0),6644982u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656503;
L6564fb:steps+=3;
r0=LD(u32,4,(8u+r1),6644987u);
{u32 x=LD(u8,1,(96u+r0),6644990u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65656a;
L656503:steps+=3;
r0=LD(u32,4,(8u+r1),6644995u);
{u32 x=LD(u8,1,(96u+r0),6644998u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656521;
L65650b:steps+=5;
r0=LD(u32,4,(0u+r1),6645003u);
ST(u8,1,(96u+r0),((r3>>0)&255u),6645005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6645008u);r4=p;}
ST(u8,1,(96u+r1),0u,6645009u);
{u32 t=6645392u,p=r4-4;ST(u32,4,p,6645018u,6645013u);r4=p;pc=t;goto out;}
L65651a:steps+=2;
r1=LD(u32,4,(8u+r6),6645018u);
r2=LD(u32,4,(104u+r4),6645021u);
L656521:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(96u+r6),6645025u)))<<0)&255u);
ST(u8,1,(96u+r1),((r0>>0)&255u),6645028u);
ST(u8,1,(96u+r6),((r3>>0)&255u),6645031u);
r1=LD(u32,4,(8u+r1),6645034u);
ST(u8,1,(96u+r1),((r3>>0)&255u),6645037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6645040u);r4=p;}
r1=r6;
{u32 t=6645312u,p=r4-4;ST(u32,4,p,6645048u,6645043u);r4=p;pc=t;goto out;}
L656538:steps+=1;
goto L6565b4;
L65653a:steps+=2;
{u32 x=LD(u8,1,(96u+r1),6645050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656555;
L656540:steps+=5;
ST(u8,1,(96u+r1),((r3>>0)&255u),6645056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6645059u);r4=p;}
r1=r6;
ST(u8,1,(96u+r6),0u,6645062u);
{u32 t=6645392u,p=r4-4;ST(u32,4,p,6645071u,6645066u);r4=p;pc=t;goto out;}
L65654f:steps+=2;
r1=LD(u32,4,(0u+r6),6645071u);
r2=LD(u32,4,(104u+r4),6645073u);
L656555:steps+=2;
{u32 x=LD(u8,1,(97u+r1),6645077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65656e;
L65655b:steps+=3;
r0=LD(u32,4,(8u+r1),6645083u);
{u32 x=LD(u8,1,(96u+r0),6645086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656581;
L656563:steps+=3;
r0=LD(u32,4,(0u+r1),6645091u);
{u32 x=LD(u8,1,(96u+r0),6645093u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656581;
L65656a:steps+=1;
ST(u8,1,(96u+r1),0u,6645098u);
L65656e:steps+=5;
r1=LD(u32,4,(4u+r2),6645102u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6645107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6645110u);
if(!zf){if(steps>=X->end){pc=6644928u;goto out_flags;}goto L6564c0;}
L65657f:steps+=1;
goto L6565b4;
L656581:steps+=3;
r0=LD(u32,4,(0u+r1),6645121u);
{u32 x=LD(u8,1,(96u+r0),6645123u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65659e;
L656588:steps+=5;
r0=LD(u32,4,(8u+r1),6645128u);
ST(u8,1,(96u+r0),((r3>>0)&255u),6645131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6645134u);r4=p;}
ST(u8,1,(96u+r1),0u,6645135u);
{u32 t=6645312u,p=r4-4;ST(u32,4,p,6645144u,6645139u);r4=p;pc=t;goto out;}
L656598:steps+=2;
r1=LD(u32,4,(0u+r6),6645144u);
r2=LD(u32,4,(104u+r4),6645146u);
L65659e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(96u+r6),6645150u)))<<0)&255u);
ST(u8,1,(96u+r1),((r0>>0)&255u),6645153u);
ST(u8,1,(96u+r6),((r3>>0)&255u),6645156u);
r1=LD(u32,4,(0u+r1),6645159u);
ST(u8,1,(96u+r1),((r3>>0)&255u),6645161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6645164u);r4=p;}
r1=r6;
{u32 t=6645392u,p=r4-4;ST(u32,4,p,6645172u,6645167u);r4=p;pc=t;goto out;}
L6565b4:steps+=1;
ST(u8,1,(96u+r7),((r3>>0)&255u),6645172u);
L6565b7:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(72u+r5),6645180u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6565cd;
L6565c1:steps+=3;
r2=LD(u32,4,(52u+r5),6645185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6645188u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6645194u,6645189u);r4=p;pc=t;goto out;}
L6565ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6565cd:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(72u+r5),r7,6645204u);
ST(u32,4,(68u+r5),r6,6645207u);
ST(u8,1,(52u+r5),0u,6645210u);
{u32 x=LD(u32,4,(40u+r5),6645214u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6565ef;
L6565e3:steps+=3;
r0=LD(u32,4,(20u+r5),6645219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6645228u,6645223u);r4=p;pc=t;goto out;}
L6565ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6565ef:steps+=5;
ST(u32,4,(40u+r5),r7,6645231u);
ST(u32,4,(36u+r5),r6,6645234u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645237u);r4=p;}
ST(u8,1,(20u+r5),0u,6645238u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6645247u,6645242u);r4=p;pc=t;goto out;}
L6565ff:steps+=5;
r1=LD(u32,4,(108u+r4),6645247u);
r0=LD(u32,4,(8u+r1),6645251u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L656613;
L65660d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6645264u);
L656613:steps+=14;
r0=LD(u32,4,(108u+r4),6645267u);
r1=LD(u32,4,(112u+r4),6645271u);
r2=LD(u32,4,(116u+r4),6645275u);
ST(u32,4,(0u+r0),r1,6645279u);
ST(u32,4,(4u+r0),r2,6645281u);
r1=LD(u32,4,(88u+r4),6645284u);
ST(u32,4,(0u+X->fs),r1,6645288u);
{u32 x=LD(u32,4,r4,6645295u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6645296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6645298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6645299u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6645303u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645312u:goto L656640;
case 6645328u:goto L656650;
case 6645331u:goto L656653;
case 6645349u:goto L656665;
case 6645360u:goto L656670;
case 6645367u:goto L656677;
case 6645377u:goto L656681;
default:goto out_flags;}
L656640:steps+=6;
r0=LD(u32,4,(8u+r1),6645312u);
r2=LD(u32,4,(0u+r0),6645315u);
ST(u32,4,(8u+r1),r2,6645317u);
r2=LD(u32,4,(0u+r0),6645320u);
{u32 x=LD(u8,1,(97u+r2),6645322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656653;
L656650:steps+=1;
ST(u32,4,(4u+r2),r1,6645328u);
L656653:steps+=6;
r2=LD(u32,4,(4u+r1),6645331u);
ST(u32,4,(4u+r0),r2,6645334u);
r2=LD(u32,4,(4u+r4),6645337u);
r2=LD(u32,4,(4u+r2),6645341u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6645344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656670;
L656665:steps+=4;
ST(u32,4,(4u+r2),r0,6645349u);
ST(u32,4,(0u+r0),r1,6645352u);
ST(u32,4,(4u+r1),r0,6645354u);
{pc=LD(u32,4,r4,6645357u);r4+=8;goto out;}
L656670:steps+=3;
r2=LD(u32,4,(4u+r1),6645360u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6645363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656681;
L656677:steps+=4;
ST(u32,4,(0u+r2),r0,6645367u);
ST(u32,4,(0u+r0),r1,6645369u);
ST(u32,4,(4u+r1),r0,6645371u);
{pc=LD(u32,4,r4,6645374u);r4+=8;goto out;}
L656681:steps+=4;
ST(u32,4,(8u+r2),r0,6645377u);
ST(u32,4,(0u+r0),r1,6645380u);
ST(u32,4,(4u+r1),r0,6645382u);
{pc=LD(u32,4,r4,6645385u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645392u:goto L656690;
case 6645408u:goto L6566a0;
case 6645411u:goto L6566a3;
case 6645429u:goto L6566b5;
case 6645441u:goto L6566c1;
case 6645449u:goto L6566c9;
case 6645461u:goto L6566d5;
default:goto out_flags;}
L656690:steps+=6;
r0=LD(u32,4,(0u+r1),6645392u);
r2=LD(u32,4,(8u+r0),6645394u);
ST(u32,4,(0u+r1),r2,6645397u);
r2=LD(u32,4,(8u+r0),6645399u);
{u32 x=LD(u8,1,(97u+r2),6645402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6566a3;
L6566a0:steps+=1;
ST(u32,4,(4u+r2),r1,6645408u);
L6566a3:steps+=6;
r2=LD(u32,4,(4u+r1),6645411u);
ST(u32,4,(4u+r0),r2,6645414u);
r2=LD(u32,4,(4u+r4),6645417u);
r2=LD(u32,4,(4u+r2),6645421u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6645424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6566c1;
L6566b5:steps+=4;
ST(u32,4,(4u+r2),r0,6645429u);
ST(u32,4,(8u+r0),r1,6645432u);
ST(u32,4,(4u+r1),r0,6645435u);
{pc=LD(u32,4,r4,6645438u);r4+=8;goto out;}
L6566c1:steps+=3;
r2=LD(u32,4,(4u+r1),6645441u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6645444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6566d5;
L6566c9:steps+=4;
ST(u32,4,(8u+r2),r0,6645449u);
ST(u32,4,(8u+r0),r1,6645452u);
ST(u32,4,(4u+r1),r0,6645455u);
{pc=LD(u32,4,r4,6645458u);r4+=8;goto out;}
L6566d5:steps+=4;
ST(u32,4,(0u+r2),r0,6645461u);
ST(u32,4,(8u+r0),r1,6645463u);
ST(u32,4,(4u+r1),r0,6645466u);
{pc=LD(u32,4,r4,6645469u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6566e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645472u:goto L6566e0;
case 6645482u:goto L6566ea;
case 6645486u:goto L6566ee;
case 6645492u:goto L6566f4;
case 6645499u:goto L6566fb;
case 6645505u:goto L656701;
case 6645512u:goto L656708;
case 6645518u:goto L65670e;
default:goto out_flags;}
L6566e0:steps+=2;
r1=1u;
{u32 t=6647088u,p=r4-4;ST(u32,4,p,6645482u,6645477u);r4=p;pc=t;goto out;}
L6566ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6566f4;
L6566ee:steps+=1;
ST(u32,4,(0u+r0),0u,6645486u);
L6566f4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656701;
L6566fb:steps+=1;
ST(u32,4,(0u+r1),0u,6645499u);
L656701:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65670e;
L656708:steps+=1;
ST(u32,4,(0u+r1),0u,6645512u);
L65670e:steps+=3;
ST(u8,1,(96u+r0),1u,6645518u);
ST(u8,1,(97u+r0),0u,6645522u);
{pc=LD(u32,4,r4,6645526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645536u:goto L656720;
case 6645589u:goto L656755;
case 6645601u:goto L656761;
case 6645606u:goto L656766;
case 6645613u:goto L65676d;
case 6645614u:goto L65676e;
case 6645642u:goto L65678a;
case 6645648u:goto L656790;
case 6645670u:goto L6567a6;
case 6645679u:goto L6567af;
case 6645691u:goto L6567bb;
default:goto out_flags;}
L656720:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645536u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6645539u);r4=p;}
{u32 x=7071025u,p=r4-4;ST(u32,4,p,x,6645541u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6645546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645552u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6645556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645558u);r4=p;}
r0=LD(u32,4,(7721152u),6645559u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645566u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6645570u);
ST(u32,4,(4294967280u+r5),r4,6645576u);
r1=1u;
{u32 t=6647088u,p=r4-4;ST(u32,4,p,6645589u,6645584u);r4=p;pc=t;goto out;}
L656755:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6645593u);
ST(u32,4,(4294967276u+r5),r6,6645596u);
ST(u32,4,(4294967272u+r5),r6,6645599u);
ST(u32,4,(4294967268u+r5),r6,6645602u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6645607u);
if(zf)goto L656790;
goto L65676d;
L656761:steps+=1;
{u32 t=1011473647u,p=r4-4;ST(u32,4,p,6645606u,6645601u);r4=p;pc=t;goto out;}
L656766:steps+=2;
ST(u8,1,(4294967292u+r5),1u,6645606u);
if(zf)goto L656790;
L65676d:steps+=10;
r0=LD(u32,4,(8u+r5),6645613u);
r1=LD(u32,4,(12u+r5),6645616u);
r2=LD(u32,4,(16u+r5),6645619u);
ST(u32,4,(0u+r6),r0,6645622u);
r0=(16u+r6);
ST(u32,4,(4u+r6),r1,6645627u);
r1=LD(u32,4,(20u+r5),6645630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645633u);r4=p;}
ST(u32,4,(8u+r6),r2,6645634u);
{u32 t=6646560u,p=r4-4;ST(u32,4,p,6645642u,6645637u);r4=p;pc=t;goto out;}
L65676e:steps+=8;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(1435176013u+r3),6645615u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1435176013u+r3),z,6645615u);}
{u32 x=LD(u8,1,(273059078u+r1),6645621u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(273059078u+r1),z,6645621u);}
ST(u32,4,(4u+r6),r1,6645627u);
r1=LD(u32,4,(20u+r5),6645630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645633u);r4=p;}
ST(u32,4,(8u+r6),r2,6645634u);
{u32 t=6646560u,p=r4-4;ST(u32,4,p,6645642u,6645637u);r4=p;pc=t;goto out;}
L65678a:steps+=2;
ST(u8,1,(96u+r6),((r3>>0)&255u),6645642u);
ST(u8,1,(97u+r6),((r3>>0)&255u),6645645u);
L656790:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6645650u);
ST(u32,4,(0u+X->fs),r1,6645653u);
{u32 x=LD(u32,4,r4,6645660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6645661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6645663u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6645666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6645667u);r4+=20;goto out;}
L6567a6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6645670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6645673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6645679u,6645674u);r4=p;pc=t;goto out;}
L6567af:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6645684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6645685u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6645691u,6645686u);r4=p;pc=t;goto out;}
L6567bb:steps+=1;
X->fpc=6645691u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6567c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645696u:goto L6567c0;
case 6645743u:goto L6567ef;
default:goto out_flags;}
L6567c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645696u);r4=p;}
r5=LD(u32,4,(8u+r4),6645697u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645701u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6645702u);r4=p;}
ST(u32,4,(4u+r6),r1,6645704u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,6645710u);
ST(u32,4,(8u+r6),r2,6645712u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6645715u);r4=p;}
ST(u32,4,(24u+r7),15u,6645717u);
ST(u32,4,(20u+r7),0u,6645724u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645731u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,6645734u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6645743u,6645738u);r4=p;pc=t;goto out;}
L6567ef:steps+=15;
r2=LD(u32,4,(28u+r5),6645743u);
r0=(28u+r5);
r1=(28u+r7);
ST(u32,4,(0u+r1),r2,6645752u);
r2=LD(u32,4,(4u+r0),6645754u);
ST(u32,4,(4u+r1),r2,6645757u);
r0=LD(u32,4,(8u+r0),6645760u);
ST(u32,4,(8u+r1),r0,6645763u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6645766u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6645770u);r4+=4;r7=x;}
ST(u8,1,(52u+r6),((r1>>0)&255u),6645771u);
ST(u8,1,(53u+r6),0u,6645774u);
r0=r6;
{u32 x=LD(u32,4,r4,6645780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6645781u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645792u:goto L656820;
case 6645862u:goto L656866;
case 6645883u:goto L65687b;
default:goto out_flags;}
L656820:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6645792u);r4=p;}
{u32 x=7121288u,p=r4-4;ST(u32,4,p,x,6645794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6645799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645805u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645807u);r4=p;}
r0=LD(u32,4,(7721152u),6645808u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645815u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6645820u);
r7=r1;
r6=LD(u32,4,(28u+r4),6645828u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6645832u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6645834u);r4=p;}
ST(u32,4,(24u+r6),15u,6645836u);
ST(u32,4,(20u+r6),0u,6645843u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645850u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6645853u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6645862u,6645857u);r4=p;pc=t;goto out;}
L656866:steps+=6;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645865u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645869u);r4=p;}
ST(u32,4,(28u+r4),0u,6645870u);
{u32 t=6624192u,p=r4-4;ST(u32,4,p,6645883u,6645878u);r4=p;pc=t;goto out;}
L65687b:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),6645885u);
ST(u32,4,(0u+X->fs),r1,6645889u);
{u32 x=LD(u32,4,r4,6645896u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6645897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645898u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6645902u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6568a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645920u:goto L6568a0;
case 6645990u:goto L6568e6;
case 6646047u:goto L65691f;
default:goto out_flags;}
L6568a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6645920u);r4=p;}
{u32 x=7121240u,p=r4-4;ST(u32,4,p,x,6645922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6645927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645935u);r4=p;}
r0=LD(u32,4,(7721152u),6645936u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645943u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6645948u);
r7=r1;
r6=LD(u32,4,(28u+r4),6645956u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6645960u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6645962u);r4=p;}
ST(u32,4,(24u+r6),15u,6645964u);
ST(u32,4,(20u+r6),0u,6645971u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645978u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6645981u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6645990u,6645985u);r4=p;pc=t;goto out;}
L6568e6:steps+=18;
ST(u32,4,(20u+r4),0u,6645990u);
r0=LD(u32,4,(28u+r7),6645998u);
ST(u32,4,(28u+r6),r0,6646001u);
r1=LD(u32,4,(32u+r7),6646004u);
ST(u32,4,(32u+r6),r1,6646007u);
r2=LD(u32,4,(36u+r7),6646010u);
ST(u32,4,(36u+r6),r2,6646013u);
r0=LD(u32,4,(40u+r7),6646016u);
ST(u32,4,(40u+r6),r0,6646019u);
r1=LD(u32,4,(44u+r7),6646022u);
ST(u32,4,(44u+r6),r1,6646025u);
r2=LD(u32,4,(48u+r7),6646028u);
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646034u);r4=p;}
r0=(52u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646038u);r4=p;}
ST(u32,4,(48u+r6),r2,6646039u);
{u32 t=6625024u,p=r4-4;ST(u32,4,p,6646047u,6646042u);r4=p;pc=t;goto out;}
L65691f:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),6646049u);
ST(u32,4,(0u+X->fs),r1,6646053u);
{u32 x=LD(u32,4,r4,6646060u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6646061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646062u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646066u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646080u:goto L656940;
case 6646099u:goto L656953;
case 6646110u:goto L65695e;
case 6646121u:goto L656969;
case 6646127u:goto L65696f;
case 6646136u:goto L656978;
case 6646139u:goto L65697b;
case 6646158u:goto L65698e;
case 6646168u:goto L656998;
default:goto out_flags;}
L656940:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646080u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646082u);r4=p;}
r6=LD(u32,4,(16u+r4),6646083u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(117u+r6),6646089u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646092u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L656998;
L656953:steps+=4;
r0=LD(u32,4,(8u+r7),6646099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646102u);r4=p;}
r1=r5;
{u32 t=6646080u,p=r4-4;ST(u32,4,p,6646110u,6646105u);r4=p;pc=t;goto out;}
L65695e:steps+=4;
r7=LD(u32,4,(0u+r7),6646110u);
r1=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646115u);r4=p;}
{u32 t=6607568u,p=r4-4;ST(u32,4,p,6646121u,6646116u);r4=p;pc=t;goto out;}
L656969:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6646121u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65697b;
L65696f:steps+=3;
r2=LD(u32,4,(16u+r6),6646127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6646130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646136u,6646131u);r4=p;pc=t;goto out;}
L656978:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65697b:steps+=5;
ST(u32,4,(36u+r6),15u,6646139u);
ST(u32,4,(32u+r6),r3,6646146u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646149u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),6646150u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646158u,6646153u);r4=p;pc=t;goto out;}
L65698e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(117u+r7),6646161u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6646099u;goto out_flags;}goto L656953;}
L656998:steps+=5;
{u32 x=LD(u32,4,r4,6646168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646170u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6646171u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6646172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6569a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646176u:goto L6569a0;
case 6646185u:goto L6569a9;
case 6646192u:goto L6569b0;
case 6646203u:goto L6569bb;
default:goto out_flags;}
L6569a0:steps+=3;
r1=LD(u32,4,(8u+r0),6646176u);
{u32 x=LD(u8,1,(117u+r1),6646179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6569bb;
L6569a9:steps+=1;
r4=(0u+r4);
L6569b0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6646194u);
{u32 x=LD(u8,1,(117u+r1),6646197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6646192u;goto out_flags;}goto L6569b0;}
L6569bb:steps+=1;
{pc=LD(u32,4,r4,6646203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6569c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646208u:goto L6569c0;
case 6646229u:goto L6569d5;
case 6646240u:goto L6569e0;
case 6646253u:goto L6569ed;
case 6646261u:goto L6569f5;
case 6646270u:goto L6569fe;
case 6646273u:goto L656a01;
case 6646288u:goto L656a10;
case 6646297u:goto L656a19;
case 6646300u:goto L656a1c;
case 6646315u:goto L656a2b;
case 6646325u:goto L656a35;
case 6646326u:goto L656a36;
default:goto out_flags;}
L6569c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646210u);r4=p;}
r6=LD(u32,4,(16u+r4),6646211u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(93u+r6),6646217u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646220u);r4=p;}
ST(u32,4,(12u+r4),r1,6646221u);
r7=r6;
if(!zf)goto L656a36;
L6569d5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646229u);r4=p;}
r5=(15u+r3);
r4=(0u+r4);
L6569e0:steps+=4;
r0=LD(u32,4,(8u+r7),6646240u);
r1=LD(u32,4,(16u+r4),6646243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646247u);r4=p;}
{u32 t=6646208u,p=r4-4;ST(u32,4,p,6646253u,6646248u);r4=p;pc=t;goto out;}
L6569ed:steps+=3;
{u32 x=LD(u32,4,(80u+r6),6646253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6646257u);
if(cf)goto L656a01;
L6569f5:steps+=3;
r1=LD(u32,4,(60u+r6),6646261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646270u,6646265u);r4=p;pc=t;goto out;}
L6569fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656a01:steps+=5;
ST(u32,4,(80u+r6),r5,6646273u);
ST(u32,4,(76u+r6),r3,6646276u);
ST(u8,1,(60u+r6),((r3>>0)&255u),6646279u);
{u32 x=LD(u32,4,(44u+r6),6646282u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L656a1c;
L656a10:steps+=3;
r2=LD(u32,4,(24u+r6),6646288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6646291u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646297u,6646292u);r4=p;pc=t;goto out;}
L656a19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656a1c:steps+=5;
ST(u32,4,(44u+r6),r5,6646300u);
ST(u32,4,(40u+r6),r3,6646303u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646306u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),6646307u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646315u,6646310u);r4=p;pc=t;goto out;}
L656a2b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r7),6646318u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6646240u;goto out_flags;}goto L6569e0;}
L656a35:steps+=1;
{u32 x=LD(u32,4,r4,6646325u);r4+=4;r5=x;}
L656a36:steps+=5;
{u32 x=LD(u32,4,r4,6646326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646328u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6646329u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6646330u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646336u:goto L656a40;
case 6646345u:goto L656a49;
case 6646352u:goto L656a50;
case 6646363u:goto L656a5b;
default:goto out_flags;}
L656a40:steps+=3;
r1=LD(u32,4,(8u+r0),6646336u);
{u32 x=LD(u8,1,(77u+r1),6646339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656a5b;
L656a49:steps+=1;
r4=(0u+r4);
L656a50:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6646354u);
{u32 x=LD(u8,1,(77u+r1),6646357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6646352u;goto out_flags;}goto L656a50;}
L656a5b:steps+=1;
{pc=LD(u32,4,r4,6646363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646368u:goto L656a60;
case 6646377u:goto L656a69;
case 6646384u:goto L656a70;
case 6646395u:goto L656a7b;
default:goto out_flags;}
L656a60:steps+=3;
r1=LD(u32,4,(8u+r0),6646368u);
{u32 x=LD(u8,1,(37u+r1),6646371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656a7b;
L656a69:steps+=1;
r4=(0u+r4);
L656a70:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6646386u);
{u32 x=LD(u8,1,(37u+r1),6646389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6646384u;goto out_flags;}goto L656a70;}
L656a7b:steps+=1;
{pc=LD(u32,4,r4,6646395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646400u:goto L656a80;
case 6646421u:goto L656a95;
case 6646432u:goto L656aa0;
case 6646445u:goto L656aad;
case 6646453u:goto L656ab5;
case 6646462u:goto L656abe;
case 6646465u:goto L656ac1;
case 6646480u:goto L656ad0;
case 6646489u:goto L656ad9;
case 6646492u:goto L656adc;
case 6646507u:goto L656aeb;
case 6646517u:goto L656af5;
case 6646518u:goto L656af6;
default:goto out_flags;}
L656a80:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646402u);r4=p;}
r6=LD(u32,4,(16u+r4),6646403u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(97u+r6),6646409u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646412u);r4=p;}
ST(u32,4,(12u+r4),r1,6646413u);
r7=r6;
if(!zf)goto L656af6;
L656a95:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646421u);r4=p;}
r5=(15u+r3);
r4=(0u+r4);
L656aa0:steps+=4;
r0=LD(u32,4,(8u+r7),6646432u);
r1=LD(u32,4,(16u+r4),6646435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646439u);r4=p;}
{u32 t=6646400u,p=r4-4;ST(u32,4,p,6646445u,6646440u);r4=p;pc=t;goto out;}
L656aad:steps+=3;
{u32 x=LD(u32,4,(72u+r6),6646445u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6646449u);
if(cf)goto L656ac1;
L656ab5:steps+=3;
r1=LD(u32,4,(52u+r6),6646453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646456u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646462u,6646457u);r4=p;pc=t;goto out;}
L656abe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656ac1:steps+=5;
ST(u32,4,(72u+r6),r5,6646465u);
ST(u32,4,(68u+r6),r3,6646468u);
ST(u8,1,(52u+r6),((r3>>0)&255u),6646471u);
{u32 x=LD(u32,4,(40u+r6),6646474u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L656adc;
L656ad0:steps+=3;
r2=LD(u32,4,(20u+r6),6646480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6646483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646489u,6646484u);r4=p;pc=t;goto out;}
L656ad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656adc:steps+=5;
ST(u32,4,(40u+r6),r5,6646492u);
ST(u32,4,(36u+r6),r3,6646495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646498u);r4=p;}
ST(u8,1,(20u+r6),((r3>>0)&255u),6646499u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6646507u,6646502u);r4=p;pc=t;goto out;}
L656aeb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(97u+r7),6646510u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6646432u;goto out_flags;}goto L656aa0;}
L656af5:steps+=1;
{u32 x=LD(u32,4,r4,6646517u);r4+=4;r5=x;}
L656af6:steps+=5;
{u32 x=LD(u32,4,r4,6646518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646520u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6646521u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6646522u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646528u:goto L656b00;
case 6646537u:goto L656b09;
case 6646544u:goto L656b10;
case 6646555u:goto L656b1b;
default:goto out_flags;}
L656b00:steps+=3;
r1=LD(u32,4,(8u+r0),6646528u);
{u32 x=LD(u8,1,(97u+r1),6646531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656b1b;
L656b09:steps+=1;
r4=(0u+r4);
L656b10:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6646546u);
{u32 x=LD(u8,1,(97u+r1),6646549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6646544u;goto out_flags;}goto L656b10;}
L656b1b:steps+=1;
{pc=LD(u32,4,r4,6646555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646560u:goto L656b20;
case 6646628u:goto L656b64;
case 6646662u:goto L656b86;
default:goto out_flags;}
L656b20:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6646560u);r4=p;}
{u32 x=7070968u,p=r4-4;ST(u32,4,p,x,6646562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6646567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646573u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646574u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646577u);r4=p;}
r0=LD(u32,4,(7721152u),6646578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646585u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6646590u);
r7=r1;
r6=LD(u32,4,(36u+r4),6646598u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6646604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646606u);r4=p;}
ST(u32,4,(24u+r6),15u,6646607u);
ST(u32,4,(20u+r6),r3,6646614u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646617u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6646620u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6646628u,6646623u);r4=p;pc=t;goto out;}
L656b64:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6646628u);r4=p;}
ST(u32,4,(32u+r4),r3,6646630u);
r5=(32u+r7);
r7=(32u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646640u);r4=p;}
ST(u32,4,(24u+r7),15u,6646641u);
ST(u32,4,(20u+r7),r3,6646648u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646651u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6646654u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6646662u,6646657u);r4=p;pc=t;goto out;}
L656b86:steps+=20;
r2=LD(u32,4,(32u+r5),6646662u);
r0=(32u+r5);
r1=(32u+r7);
ST(u32,4,(0u+r1),r2,6646671u);
r2=LD(u32,4,(4u+r0),6646673u);
ST(u32,4,(4u+r1),r2,6646676u);
r2=LD(u32,4,(8u+r0),6646679u);
ST(u32,4,(8u+r1),r2,6646682u);
r0=LD(u32,4,(12u+r0),6646685u);
ST(u32,4,(12u+r1),r0,6646688u);
r0=r6;
r1=LD(u32,4,(20u+r4),6646693u);
ST(u32,4,(0u+X->fs),r1,6646697u);
{u32 x=LD(u32,4,r4,6646704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6646705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646707u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6646708u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646712u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646720u:goto L656bc0;
case 6646749u:goto L656bdd;
default:goto out_flags;}
L656bc0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646720u);r4=p;}
r1=LD(u32,4,(12u+r4),6646721u);
ST(u8,1,(0u+r4),0u,6646725u);
r0=LD(u32,4,(0u+r4),6646729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646732u);r4=p;}
r0=LD(u32,4,(16u+r4),6646733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646737u);r4=p;}
r1=LD(u32,4,(16u+r4),6646738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6646742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646743u);r4=p;}
{u32 t=6648384u,p=r4-4;ST(u32,4,p,6646749u,6646744u);r4=p;pc=t;goto out;}
L656bdd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646752u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646768u:goto L656bf0;
case 6646791u:goto L656c07;
default:goto out_flags;}
L656bf0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646768u);r4=p;}
r1=LD(u32,4,(8u+r4),6646769u);
ST(u8,1,(0u+r4),0u,6646773u);
r0=LD(u32,4,(0u+r4),6646777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646780u);r4=p;}
r0=LD(u32,4,(12u+r4),6646781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646785u);r4=p;}
{u32 t=6648544u,p=r4-4;ST(u32,4,p,6646791u,6646786u);r4=p;pc=t;goto out;}
L656c07:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646794u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646800u:goto L656c10;
case 6646804u:goto L656c14;
case 6646806u:goto L656c16;
case 6646826u:goto L656c2a;
case 6646828u:goto L656c2c;
default:goto out_flags;}
L656c10:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656c2c;
L656c14:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646805u);r4=p;}
L656c16:steps+=7;
r7=r0;
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=38u;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6646822u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6646822u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=6646806u;goto out_flags;}goto L656c16;}
L656c2a:steps+=2;
{u32 x=LD(u32,4,r4,6646826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646827u);r4+=4;r6=x;}
L656c2c:steps+=1;
{pc=LD(u32,4,r4,6646828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646832u:goto L656c30;
case 6646849u:goto L656c41;
case 6646870u:goto L656c56;
case 6646881u:goto L656c61;
case 6646882u:goto L656c62;
case 6646884u:goto L656c64;
case 6646889u:goto L656c69;
case 6646893u:goto L656c6d;
case 6646895u:goto L656c6f;
case 6646900u:goto L656c74;
case 6646905u:goto L656c79;
default:goto out_flags;}
L656c30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6646837u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6646837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L656c6d;
L656c41:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646852u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6646857u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6646870u,6646865u);r4=p;pc=t;goto out;}
L656c56:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6646870u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646879u);r4=p;}
ST(u32,4,(12u+r4),7231108u,6646880u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6646893u,6646888u);r4=p;pc=t;goto out;}
L656c61:steps+=1;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656c62:steps+=1;
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L656c64:steps+=2;
{u32 x=LD(u8,1,(110u+r6),6646884u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L656c69:steps+=2;
r6=1761608820u;
r4=r5;r5=LD(u32,4,r4,6646894u);r4+=4;
goto L656c6f;
L656c6d:steps+=2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646899u);r4=p;}
goto L656c74;
L656c6f:steps+=7;
r0=(u32)(i32)(i16)r0;
{u32 x=LD(u8,1,(0u+r0),6646896u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6646896u);}
{u32 x=LD(u8,1,(4294967272u+r1),6646898u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967272u+r1),z,6646898u);}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,6646901u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6646902u;if(X->exec(X->cpu,34,66821101191168ull,17179869185ull,0ull)){X->fault=3;*X->steps=steps;return 6646902u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(3296920772u+r3),6646904u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3296920772u+r3),z,6646904u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=6646912u;goto out_flags;}
L656c74:steps+=1;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6646905u,6646900u);r4=p;pc=t;goto out;}
L656c79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646912u:goto L656c80;
case 6646927u:goto L656c8f;
case 6646948u:goto L656ca4;
case 6646971u:goto L656cbb;
case 6646990u:goto L656cce;
default:goto out_flags;}
L656c80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6646917u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6646917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L656cbb;
L656c8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6646930u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6646935u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6646948u,6646943u);r4=p;pc=t;goto out;}
L656ca4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6646948u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646957u);r4=p;}
ST(u32,4,(12u+r4),7231108u,6646958u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6646971u,6646966u);r4=p;pc=t;goto out;}
L656cbb:steps+=8;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6646984u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6646990u,6646985u);r4=p;pc=t;goto out;}
L656cce:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647008u:goto L656ce0;
case 6647023u:goto L656cef;
case 6647044u:goto L656d04;
case 6647067u:goto L656d1b;
case 6647080u:goto L656d28;
default:goto out_flags;}
L656ce0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6647013u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6647013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L656d1b;
L656cef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647026u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6647031u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6647044u,6647039u);r4=p;pc=t;goto out;}
L656d04:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6647044u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647053u);r4=p;}
ST(u32,4,(12u+r4),7231108u,6647054u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6647067u,6647062u);r4=p;pc=t;goto out;}
L656d1b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6647074u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6647080u,6647075u);r4=p;pc=t;goto out;}
L656d28:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6647086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647088u:goto L656d30;
case 6647103u:goto L656d3f;
case 6647124u:goto L656d54;
case 6647137u:goto L656d61;
case 6647141u:goto L656d65;
case 6647145u:goto L656d69;
case 6647147u:goto L656d6b;
case 6647156u:goto L656d74;
case 6647157u:goto L656d75;
case 6647160u:goto L656d78;
case 6647162u:goto L656d7a;
default:goto out_flags;}
L656d30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6647093u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6647093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L656d6b;
L656d3f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647106u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6647111u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6647124u,6647119u);r4=p;pc=t;goto out;}
L656d54:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6647124u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647133u);r4=p;}
ST(u32,4,(12u+r4),7231108u,6647134u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6647147u,6647142u);r4=p;pc=t;goto out;}
L656d61:steps+=3;
{u32 x=((r0>>0)&255u),y=(132u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647139u);r4=p;}
X->fpc=6647140u;X->fault=2;goto fault;
L656d65:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6647143u;X->fault=2;goto fault;
L656d69:steps+=1;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L656d6b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(104u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647150u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6647156u,6647151u);r4=p;pc=t;goto out;}
L656d74:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L656d7a;
L656d75:steps+=1;
X->fpc=6647157u;X->fault=2;goto fault;
L656d78:steps+=1;
X->fpc=6647160u;X->fault=2;goto fault;
L656d7a:steps+=1;
{pc=LD(u32,4,r4,6647162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647168u:goto L656d80;
case 6647232u:goto L656dc0;
case 6647236u:goto L656dc4;
case 6647250u:goto L656dd2;
case 6647256u:goto L656dd8;
case 6647271u:goto L656de7;
case 6647281u:goto L656df1;
case 6647286u:goto L656df6;
case 6647293u:goto L656dfd;
case 6647302u:goto L656e06;
default:goto out_flags;}
L656d80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6647168u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6647171u);r4=p;}
{u32 x=7070929u,p=r4-4;ST(u32,4,p,x,6647173u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6647178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647184u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6647188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647190u);r4=p;}
r0=LD(u32,4,(7721152u),6647191u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647198u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6647202u);
ST(u32,4,(4294967280u+r5),r4,6647208u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),6647215u);
ST(u32,4,(4294967276u+r5),r6,6647218u);
ST(u32,4,(4294967292u+r5),0u,6647221u);
r4=(0u+r4);
L656dc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L656e06;
L656dc4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,6647236u);
ST(u32,4,(4294967268u+r5),r6,6647239u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6647244u);
if(zf)goto L656dd8;
L656dd2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647250u);r4=p;}
{u32 t=6640160u,p=r4-4;ST(u32,4,p,6647256u,6647251u);r4=p;pc=t;goto out;}
L656dd8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,6647262u);
ST(u32,4,(8u+r5),r6,6647266u);
{if(steps>=X->end){pc=6647232u;goto out_flags;}goto L656dc0;}
L656de7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6647271u);
r7=LD(u32,4,(8u+r5),6647274u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656dfd;
L656df1:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,6647286u,6647281u);r4=p;pc=t;goto out;}
L656df6:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6647281u;goto out_flags;}goto L656df1;}
L656dfd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647293u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647295u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6647302u,6647297u);r4=p;pc=t;goto out;}
L656e06:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6647302u);
ST(u32,4,(0u+X->fs),r1,6647305u);
{u32 x=LD(u32,4,r4,6647312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6647313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6647314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6647315u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6647318u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6647319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647328u:goto L656e20;
case 6647392u:goto L656e60;
case 6647396u:goto L656e64;
case 6647401u:goto L656e69;
case 6647406u:goto L656e6e;
case 6647415u:goto L656e77;
case 6647419u:goto L656e7b;
case 6647424u:goto L656e80;
case 6647429u:goto L656e85;
case 6647434u:goto L656e8a;
case 6647450u:goto L656e9a;
case 6647460u:goto L656ea4;
case 6647476u:goto L656eb4;
case 6647481u:goto L656eb9;
case 6647488u:goto L656ec0;
case 6647499u:goto L656ecb;
case 6647503u:goto L656ecf;
case 6647506u:goto L656ed2;
case 6647526u:goto L656ee6;
case 6647542u:goto L656ef6;
case 6647550u:goto L656efe;
case 6647561u:goto L656f09;
case 6647565u:goto L656f0d;
case 6647574u:goto L656f16;
default:goto out_flags;}
L656e20:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6647328u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6647331u);r4=p;}
{u32 x=7107872u,p=r4-4;ST(u32,4,p,x,6647333u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6647338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647344u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6647348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647350u);r4=p;}
r0=LD(u32,4,(7721152u),6647351u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647358u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6647362u);
ST(u32,4,(4294967280u+r5),r4,6647368u);
r3=LD(u32,4,(24u+r5),6647371u);
r7=LD(u32,4,(28u+r5),6647374u);
ST(u32,4,(4294967272u+r5),r3,6647377u);
ST(u32,4,(4294967276u+r5),r7,6647380u);
ST(u32,4,(4294967292u+r5),0u,6647383u);
r7=r7;
L656e60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656e69;
L656e64:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),6647396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656e6e;
L656e69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647406u,6647401u);r4=p;pc=t;goto out;}
L656e6e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),6647406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656f16;
L656e77:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656e80;
L656e7b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647424u,6647419u);r4=p;pc=t;goto out;}
L656e80:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6647424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656e8a;
L656e85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647434u,6647429u);r4=p;pc=t;goto out;}
L656e8a:steps+=6;
r0=LD(u32,4,(20u+r5),6647434u);
r1=LD(u32,4,(4u+r0),6647437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647440u);r4=p;}
r6=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647444u);r4=p;}
{u32 t=6632432u,p=r4-4;ST(u32,4,p,6647450u,6647445u);r4=p;pc=t;goto out;}
L656e9a:steps+=3;
r1=LD(u32,4,(8u+r5),6647450u);
r6=r0;
{u32 t=6632528u,p=r4-4;ST(u32,4,p,6647460u,6647455u);r4=p;pc=t;goto out;}
L656ea4:steps+=6;
r2=LD(u32,4,(20u+r5),6647460u);
ST(u32,4,(4u+r2),r6,6647463u);
r0=LD(u32,4,(4u+r6),6647466u);
ST(u32,4,(0u+r0),r6,6647469u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),6647471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656eb9;
L656eb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647481u,6647476u);r4=p;pc=t;goto out;}
L656eb9:steps+=3;
r7=LD(u32,4,(0u+r7),6647481u);
ST(u32,4,(28u+r5),r7,6647483u);
{if(steps>=X->end){pc=6647392u;goto out_flags;}goto L656e60;}
L656ec0:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6647499u,6647494u);r4=p;pc=t;goto out;}
L656ecb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656f0d;
L656ecf:steps+=1;
r3=LD(u32,4,(8u+r5),6647503u);
L656ed2:steps+=6;
r1=LD(u32,4,(16u+r5),6647506u);
r2=LD(u32,4,(20u+r5),6647509u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,6647515u);
ST(u32,4,(36u+r5),r2,6647518u);
{u32 t=6630400u,p=r4-4;ST(u32,4,p,6647526u,6647521u);r4=p;pc=t;goto out;}
L656ee6:steps+=7;
r1=LD(u32,4,(4u+r0),6647526u);
r2=LD(u32,4,(0u+r0),6647529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647531u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6647532u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647536u);r4=p;}
{u32 t=6648016u,p=r4-4;ST(u32,4,p,6647542u,6647537u);r4=p;pc=t;goto out;}
L656ef6:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,6647550u,6647545u);r4=p;pc=t;goto out;}
L656efe:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6647561u,6647556u);r4=p;pc=t;goto out;}
L656f09:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6647506u;goto out_flags;}goto L656ed2;}
L656f0d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647565u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647567u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6647574u,6647569u);r4=p;pc=t;goto out;}
L656f16:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6647574u);
ST(u32,4,(0u+X->fs),r1,6647577u);
{u32 x=LD(u32,4,r4,6647584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6647585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6647586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6647587u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6647590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6647591u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647600u:goto L656f30;
case 6647664u:goto L656f70;
case 6647668u:goto L656f74;
case 6647673u:goto L656f79;
case 6647678u:goto L656f7e;
case 6647687u:goto L656f87;
case 6647691u:goto L656f8b;
case 6647696u:goto L656f90;
case 6647701u:goto L656f95;
case 6647706u:goto L656f9a;
case 6647723u:goto L656fab;
case 6647733u:goto L656fb5;
case 6647749u:goto L656fc5;
case 6647754u:goto L656fca;
case 6647761u:goto L656fd1;
case 6647772u:goto L656fdc;
case 6647776u:goto L656fe0;
case 6647779u:goto L656fe3;
case 6647792u:goto L656ff0;
case 6647797u:goto L656ff5;
case 6647805u:goto L656ffd;
case 6647810u:goto L657002;
case 6647821u:goto L65700d;
case 6647829u:goto L657015;
case 6647840u:goto L657020;
case 6647844u:goto L657024;
case 6647853u:goto L65702d;
default:goto out_flags;}
L656f30:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6647600u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6647603u);r4=p;}
{u32 x=7107840u,p=r4-4;ST(u32,4,p,x,6647605u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6647610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647616u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6647620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647622u);r4=p;}
r0=LD(u32,4,(7721152u),6647623u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647630u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6647634u);
ST(u32,4,(4294967280u+r5),r4,6647640u);
r3=LD(u32,4,(24u+r5),6647643u);
r7=LD(u32,4,(28u+r5),6647646u);
ST(u32,4,(4294967272u+r5),r3,6647649u);
ST(u32,4,(4294967276u+r5),r7,6647652u);
ST(u32,4,(4294967292u+r5),0u,6647655u);
r7=r7;
L656f70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656f79;
L656f74:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),6647668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656f7e;
L656f79:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647678u,6647673u);r4=p;pc=t;goto out;}
L656f7e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),6647678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65702d;
L656f87:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656f90;
L656f8b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647696u,6647691u);r4=p;pc=t;goto out;}
L656f90:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6647696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656f9a;
L656f95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647706u,6647701u);r4=p;pc=t;goto out;}
L656f9a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647709u);r4=p;}
r0=LD(u32,4,(20u+r5),6647710u);
r1=LD(u32,4,(4u+r0),6647713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647717u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6647723u,6647718u);r4=p;pc=t;goto out;}
L656fab:steps+=3;
r1=LD(u32,4,(8u+r5),6647723u);
r6=r0;
{u32 t=6632688u,p=r4-4;ST(u32,4,p,6647733u,6647728u);r4=p;pc=t;goto out;}
L656fb5:steps+=6;
r2=LD(u32,4,(20u+r5),6647733u);
ST(u32,4,(4u+r2),r6,6647736u);
r0=LD(u32,4,(4u+r6),6647739u);
ST(u32,4,(0u+r0),r6,6647742u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),6647744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656fca;
L656fc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647754u,6647749u);r4=p;pc=t;goto out;}
L656fca:steps+=3;
r7=LD(u32,4,(0u+r7),6647754u);
ST(u32,4,(28u+r5),r7,6647756u);
{if(steps>=X->end){pc=6647664u;goto out_flags;}goto L656f70;}
L656fd1:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6647772u,6647767u);r4=p;pc=t;goto out;}
L656fdc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657024;
L656fe0:steps+=1;
r3=LD(u32,4,(8u+r5),6647776u);
L656fe3:steps+=5;
r6=LD(u32,4,(16u+r5),6647779u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r5),6647784u);
ST(u32,4,(36u+r5),r7,6647787u);
if(!zf)goto L656ff5;
L656ff0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647797u,6647792u);r4=p;pc=t;goto out;}
L656ff5:steps+=3;
r7=LD(u32,4,(4u+r7),6647797u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),6647800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657002;
L656ffd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6647810u,6647805u);r4=p;pc=t;goto out;}
L657002:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647811u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647815u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,6647821u,6647816u);r4=p;pc=t;goto out;}
L65700d:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,6647829u,6647824u);r4=p;pc=t;goto out;}
L657015:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6647840u,6647835u);r4=p;pc=t;goto out;}
L657020:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6647779u;goto out_flags;}goto L656fe3;}
L657024:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647846u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6647853u,6647848u);r4=p;pc=t;goto out;}
L65702d:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6647853u);
ST(u32,4,(0u+X->fs),r1,6647856u);
{u32 x=LD(u32,4,r4,6647863u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6647864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6647865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6647866u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6647869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6647870u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647888u:goto L657050;
case 6647913u:goto L657069;
case 6647918u:goto L65706e;
case 6647929u:goto L657079;
case 6647931u:goto L65707b;
case 6647936u:goto L657080;
case 6647958u:goto L657096;
case 6647959u:goto L657097;
default:goto out_flags;}
L657050:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6647888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647889u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),6647892u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6647905u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6647905u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
goto L657079;
L657069:steps+=1;
{u32 t=1780970381u,p=r4-4;ST(u32,4,p,6647918u,6647913u);r4=p;pc=t;goto out;}
L65706e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6647918u;if(X->exec(X->cpu,81,65996517801984ull,17179869381ull,0ull)){X->fault=3;*X->steps=steps;return 6647918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
L657079:steps+=1;
if(zf)goto L657097;
L65707b:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647933u);r4=p;}
r7=r7;
L657080:steps+=7;
r7=(0u+r2+(r5<<0));
r6=r2;
{u32 x=r2,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=38u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6647954u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6647954u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=6647936u;goto out_flags;}goto L657080;}
L657096:steps+=1;
{u32 x=LD(u32,4,r4,6647958u);r4+=4;r7=x;}
L657097:steps+=3;
{u32 x=LD(u32,4,r4,6647959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6647960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6647961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6570a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647968u:goto L6570a0;
case 6647972u:goto L6570a4;
case 6647974u:goto L6570a6;
case 6647978u:goto L6570aa;
case 6647989u:goto L6570b5;
case 6648001u:goto L6570c1;
case 6648003u:goto L6570c3;
default:goto out_flags;}
L6570a0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6570c3;
L6570a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647973u);r4=p;}
L6570a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6570b5;
L6570aa:steps+=4;
r1=38u;
r6=r3;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6647987u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6647987u;}LOAD_REGS;LOAD_FLAGS;
L6570b5:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6647974u;goto out_flags;}goto L6570a6;}
L6570c1:steps+=2;
{u32 x=LD(u32,4,r4,6648001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6648002u);r4+=4;r6=x;}
L6570c3:steps+=1;
{pc=LD(u32,4,r4,6648003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6570d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648016u:goto L6570d0;
case 6648038u:goto L6570e6;
case 6648043u:goto L6570eb;
case 6648048u:goto L6570f0;
case 6648053u:goto L6570f5;
case 6648060u:goto L6570fc;
case 6648089u:goto L657119;
case 6648101u:goto L657125;
case 6648107u:goto L65712b;
case 6648114u:goto L657132;
default:goto out_flags;}
L6570d0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6648019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648020u);r4=p;}
r6=LD(u32,4,(28u+r4),6648021u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6648025u);r4=p;}
r7=LD(u32,4,(28u+r4),6648026u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,6648032u);
if(!zf)goto L6570eb;
L6570e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6648043u,6648038u);r4=p;pc=t;goto out;}
L6570eb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6648043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6570f5;
L6570f0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6648053u,6648048u);r4=p;pc=t;goto out;}
L6570f5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6648053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),6648056u);
if(zf)goto L657132;
L6570fc:steps+=10;
r0=LD(u32,4,(4u+r6),6648060u);
r1=r5;
ST(u32,4,(0u+r0),r1,6648065u);
r0=LD(u32,4,(4u+r6),6648067u);
r2=LD(u32,4,(0u+r6),6648070u);
ST(u32,4,(4u+r2),r0,6648072u);
r0=LD(u32,4,(20u+r6),6648075u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),7421992u,6648080u);
if(zf)goto L657125;
L657119:steps+=3;
r1=LD(u32,4,(16u+r6),6648089u);
ST(u32,4,(0u+r0),r1,6648092u);
ST(u32,4,(20u+r6),0u,6648094u);
L657125:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6648107u,6648102u);r4=p;pc=t;goto out;}
L65712b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6648110u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6648110u);}
L657132:steps+=8;
r0=LD(u32,4,(24u+r4),6648114u);
ST(u32,4,(0u+r0),r7,6648118u);
{u32 x=LD(u32,4,r4,6648120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6648121u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6648122u);
{u32 x=LD(u32,4,r4,6648125u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6648129u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648144u:goto L657150;
case 6648200u:goto L657188;
case 6648205u:goto L65718d;
case 6648219u:goto L65719b;
case 6648225u:goto L6571a1;
case 6648239u:goto L6571af;
case 6648249u:goto L6571b9;
case 6648256u:goto L6571c0;
case 6648261u:goto L6571c5;
case 6648268u:goto L6571cc;
case 6648277u:goto L6571d5;
default:goto out_flags;}
L657150:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6648144u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6648147u);r4=p;}
{u32 x=7086129u,p=r4-4;ST(u32,4,p,x,6648149u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6648154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6648160u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6648166u);r4=p;}
r0=LD(u32,4,(7721152u),6648167u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6648174u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6648178u);
ST(u32,4,(4294967280u+r5),r4,6648184u);
r6=LD(u32,4,(12u+r5),6648187u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,6648194u);
ST(u32,4,(4294967292u+r5),r3,6648197u);
L657188:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),6648200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6571d5;
L65718d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,6648205u);
ST(u32,4,(4294967268u+r5),r6,6648208u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6648213u);
if(zf)goto L6571a1;
L65719b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648219u);r4=p;}
{u32 t=6640160u,p=r4-4;ST(u32,4,p,6648225u,6648220u);r4=p;pc=t;goto out;}
L6571a1:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6648228u);
ST(u32,4,(12u+r5),r6,6648231u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6648200u;goto out_flags;}goto L657188;}
L6571af:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6648239u);
r7=LD(u32,4,(12u+r5),6648242u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6571cc;
L6571b9:steps+=1;
r4=(0u+r4);
L6571c0:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,6648261u,6648256u);r4=p;pc=t;goto out;}
L6571c5:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6648256u;goto out_flags;}goto L6571c0;}
L6571cc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648271u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6648277u,6648272u);r4=p;pc=t;goto out;}
L6571d5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6648279u);
ST(u32,4,(0u+X->fs),r1,6648282u);
{u32 x=LD(u32,4,r4,6648289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6648290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6648291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6648292u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6648295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6648296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6571f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648304u:goto L6571f0;
case 6648351u:goto L65721f;
case 6648354u:goto L657222;
case 6648376u:goto L657238;
case 6648377u:goto L657239;
default:goto out_flags;}
L6571f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6648304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648305u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),6648308u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6648321u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6648321u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L657239;
L65721f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6648353u);r4=p;}
L657222:steps+=7;
{u32 x=r2,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r5<<0));
r1=38u;
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6648372u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6648372u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=6648354u;goto out_flags;}goto L657222;}
L657238:steps+=1;
{u32 x=LD(u32,4,r4,6648376u);r4+=4;r7=x;}
L657239:steps+=3;
{u32 x=LD(u32,4,r4,6648377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6648378u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6648379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648384u:goto L657240;
case 6648431u:goto L65726f;
case 6648437u:goto L657275;
case 6648440u:goto L657278;
case 6648445u:goto L65727d;
case 6648459u:goto L65728b;
case 6648465u:goto L657291;
case 6648479u:goto L65729f;
case 6648489u:goto L6572a9;
case 6648496u:goto L6572b0;
case 6648501u:goto L6572b5;
case 6648508u:goto L6572bc;
case 6648517u:goto L6572c5;
default:goto out_flags;}
L657240:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6648384u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6648387u);r4=p;}
{u32 x=7086081u,p=r4-4;ST(u32,4,p,x,6648389u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6648394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6648400u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6648406u);r4=p;}
r0=LD(u32,4,(7721152u),6648407u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6648414u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6648418u);
ST(u32,4,(4294967280u+r5),r4,6648424u);
r6=LD(u32,4,(12u+r5),6648427u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,6648434u);
goto L657275;
L65726f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6648431u;if(X->exec(X->cpu,95,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6648431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,6648434u);
L657275:steps+=1;
ST(u32,4,(4294967292u+r5),r3,6648437u);
L657278:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),6648440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6572c5;
L65727d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,6648445u);
ST(u32,4,(4294967268u+r5),r6,6648448u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6648453u);
if(zf)goto L657291;
L65728b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648459u);r4=p;}
{u32 t=6640160u,p=r4-4;ST(u32,4,p,6648465u,6648460u);r4=p;pc=t;goto out;}
L657291:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6648468u);
ST(u32,4,(12u+r5),r6,6648471u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6648440u;goto out_flags;}goto L657278;}
L65729f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6648479u);
r7=LD(u32,4,(12u+r5),6648482u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6572bc;
L6572a9:steps+=1;
r4=(0u+r4);
L6572b0:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,6648501u,6648496u);r4=p;pc=t;goto out;}
L6572b5:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6648496u;goto out_flags;}goto L6572b0;}
L6572bc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648511u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6648517u,6648512u);r4=p;pc=t;goto out;}
L6572c5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6648519u);
ST(u32,4,(0u+X->fs),r1,6648522u);
{u32 x=LD(u32,4,r4,6648529u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6648530u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6648531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6648532u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6648535u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6648536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6572e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648544u:goto L6572e0;
case 6648548u:goto L6572e4;
case 6648550u:goto L6572e6;
case 6648554u:goto L6572ea;
case 6648565u:goto L6572f5;
case 6648580u:goto L657304;
case 6648582u:goto L657306;
default:goto out_flags;}
L6572e0:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657306;
L6572e4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6648549u);r4=p;}
L6572e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6572f5;
L6572ea:steps+=4;
r1=38u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6648563u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6648563u;}LOAD_REGS;LOAD_FLAGS;
L6572f5:steps+=4;
{u32 x=r2,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6648550u;goto out_flags;}goto L6572e6;}
L657304:steps+=2;
{u32 x=LD(u32,4,r4,6648580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6648581u);r4+=4;r6=x;}
L657306:steps+=1;
{pc=LD(u32,4,r4,6648582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648592u:goto L657310;
case 6648596u:goto L657314;
case 6648611u:goto L657323;
case 6648617u:goto L657329;
case 6648624u:goto L657330;
case 6648631u:goto L657337;
case 6648638u:goto L65733e;
case 6648645u:goto L657345;
case 6648668u:goto L65735c;
case 6648673u:goto L657361;
case 6648676u:goto L657364;
case 6648677u:goto L657365;
case 6648683u:goto L65736b;
case 6648686u:goto L65736e;
default:goto out_flags;}
L657310:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657329;
L657314:steps+=5;
r2=LD(u32,4,(12u+r1),6648596u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6648606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65736e;
L657323:steps+=2;
r0=7246112u;
{pc=LD(u32,4,r4,6648616u);r4+=4;goto out;}
L657329:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657337;
L657330:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6648627u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6648630u);r4+=4;goto out;}
L657337:steps+=2;
{u32 x=r0,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65736b;
L65733e:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657364;
L657345:steps+=8;
r1=LD(u32,4,(20u+r1),6648645u);
r2=LD(u32,4,(0u+r1),6648648u);
r2=LD(u32,4,(4294967288u+r2),6648650u);
r1=4294957294u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(7u+r2),6648660u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6648611u;goto out_flags;}goto L657323;}
L65735c:steps+=2;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L657361:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,6648675u);r4+=4;goto out;}
L657364:steps+=3;
r0=LD(u32,4,(16u+r1),6648676u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6648682u);r4+=4;goto out;}
L657365:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(2378389696u+r3),6648678u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2378389696u+r3),z,6648678u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65736e;
L65736b:steps+=1;
r0=(64u+r1);
L65736e:steps+=1;
{pc=LD(u32,4,r4,6648686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648688u:goto L657370;
case 6648695u:goto L657377;
case 6648702u:goto L65737e;
case 6648709u:goto L657385;
case 6648716u:goto L65738c;
case 6648740u:goto L6573a4;
case 6648748u:goto L6573ac;
case 6648751u:goto L6573af;
case 6648758u:goto L6573b6;
default:goto out_flags;}
L657370:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65737e;
L657377:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6648698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6648701u);r4+=4;goto out;}
L65737e:steps+=2;
{u32 x=r0,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6573b6;
L657385:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6573af;
L65738c:steps+=8;
r2=LD(u32,4,(12u+r1),6648716u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(8u+r2),6648722u);
r1=4294957294u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(7u+r2),6648732u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6573ac;
L6573a4:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,6648747u);r4+=4;goto out;}
L6573ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6648750u);r4+=4;goto out;}
L6573af:steps+=3;
r0=LD(u32,4,(16u+r1),6648751u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6648757u);r4+=4;goto out;}
L6573b6:steps+=2;
r0=(64u+r1);
{pc=LD(u32,4,r4,6648761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6573c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648768u:goto L6573c0;
case 6648772u:goto L6573c4;
case 6648790u:goto L6573d6;
default:goto out_flags;}
L6573c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6573d6;
L6573c4:steps+=7;
r2=LD(u32,4,(12u+r1),6648772u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967280u+r2+(r0<<0));
{u32 x=r2,y=(LD(u32,4,(8u+r1),6648782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6648789u);r4+=4;goto out;}
L6573d6:steps+=1;
{pc=6648688u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6573e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648800u:goto L6573e0;
case 6648824u:goto L6573f8;
case 6648828u:goto L6573fc;
case 6648843u:goto L65740b;
case 6648848u:goto L657410;
case 6648862u:goto L65741e;
case 6648865u:goto L657421;
default:goto out_flags;}
L6573e0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648800u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),6648803u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(12u+r6),6648808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6573fc;
L6573f8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6648826u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6648827u);r4+=4;goto out;}
L6573fc:steps+=7;
r2=LD(u32,4,(24u+r6),6648828u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6648831u);r4=p;}
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L657410;
L65740b:steps+=1;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6648848u,6648843u);r4=p;pc=t;goto out;}
L657410:steps+=6;
r0=LD(u32,4,(8u+r6),6648848u);
r6=LD(u32,4,(20u+r6),6648851u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),6648856u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6648859u);r4+=4;r7=x;}
if(!cf)goto L657421;
L65741e:steps+=1;
ST(u32,4,(4u+r6),r0,6648862u);
L657421:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,6648870u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6648871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648880u:goto L657430;
case 6648895u:goto L65743f;
case 6648899u:goto L657443;
case 6648933u:goto L657465;
case 6648936u:goto L657468;
case 6648938u:goto L65746a;
default:goto out_flags;}
L657430:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6648880u);r4=p;}
r3=r0;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(8u+r7),6648888u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6648888u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65746a;
L65743f:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6648895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648896u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L657443:steps+=13;
r0=LD(u32,4,(8u+r7),6648899u);
r5=LD(u32,4,(0u+r0+(r6<<0)),6648902u);
r1=LD(u32,4,(8u+r2),6648905u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r5,6648910u);
r5=LD(u32,4,(8u+r0),6648912u);
ST(u32,4,(8u+r1),r5,6648915u);
r0=LD(u32,4,(12u+r0),6648918u);
ST(u32,4,(12u+r1),r0,6648921u);
{u32 x=LD(u32,4,(8u+r2),6648924u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,6648924u);}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6648899u;goto out_flags;}goto L657443;}
goto L657468;
L657465:steps+=1;
{u32 x=LD(u32,4,(4294967259u+r5),6648933u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967259u+r5),z,6648933u);}
L657468:steps+=2;
{u32 x=LD(u32,4,r4,6648936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6648937u);r4+=4;r5=x;}
L65746a:steps+=2;
{u32 x=LD(u32,4,r4,6648938u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6648939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6648944u:goto L657470;
case 6648948u:goto L657474;
case 6648949u:goto L657475;
case 6648954u:goto L65747a;
case 6648958u:goto L65747e;
case 6648961u:goto L657481;
case 6648976u:goto L657490;
case 6648998u:goto L6574a6;
case 6648999u:goto L6574a7;
case 6649008u:goto L6574b0;
default:goto out_flags;}
L657470:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6574b0;
L657474:steps+=2;
r2=LD(u32,4,(12u+r0),6648948u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L65747a;
L657475:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6648949u);r4=p;}
{u32 x=((r0>>0)&255u),y=(193u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6648952u;X->fault=2;goto fault;
L65747a:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),6648956u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6574a7;
goto L657481;
L65747e:steps+=1;
{u32 x=LD(u8,1,(38u+r3),6648958u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(38u+r3),z,6648958u);}
L657481:steps+=3;
r2=16u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6648966u);r4=p;}
goto L657490;
L657490:steps+=7;
r6=LD(u32,4,(8u+r0),6648976u);
ST(u32,4,(0u+r6),0u,6648979u);
{u32 x=LD(u32,4,(8u+r0),6648985u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6648985u);}
r6=LD(u32,4,(12u+r0),6648988u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r0),6648993u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6648976u;goto out_flags;}goto L657490;}
L6574a6:steps+=1;
{u32 x=LD(u32,4,r4,6648998u);r4+=4;r6=x;}
L6574a7:steps+=4;
r2=LD(u32,4,(12u+r0),6648999u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,6649004u);
{pc=LD(u32,4,r4,6649007u);r4+=4;goto out;}
L6574b0:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),6649014u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6649014u);}
{pc=LD(u32,4,r4,6649017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6574c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649024u:goto L6574c0;
case 6649028u:goto L6574c4;
case 6649040u:goto L6574d0;
case 6649047u:goto L6574d7;
case 6649055u:goto L6574df;
case 6649056u:goto L6574e0;
case 6649081u:goto L6574f9;
default:goto out_flags;}
L6574c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6574d0;
L6574c4:steps+=4;
r1=LD(u32,4,(12u+r6),6649028u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6574d7;
L6574d0:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649047u,6649042u);r4=p;pc=t;goto out;}
L6574d7:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6649050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6574f9;
L6574df:steps+=1;

L6574e0:steps+=9;
r2=LD(u32,4,(0u+r0),6649056u);
ST(u32,4,(4294967280u+r0),r2,6649058u);
r1=LD(u32,4,(8u+r0),6649061u);
ST(u32,4,(4294967288u+r0),r1,6649064u);
r2=LD(u32,4,(12u+r0),6649067u);
ST(u32,4,(4294967292u+r0),r2,6649070u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6649076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6649056u;goto out_flags;}goto L6574e0;}
L6574f9:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6649081u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6649081u);}
{pc=LD(u32,4,r4,6649085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649088u:goto L657500;
case 6649092u:goto L657504;
case 6649104u:goto L657510;
case 6649111u:goto L657517;
case 6649118u:goto L65751e;
case 6649120u:goto L657520;
case 6649144u:goto L657538;
default:goto out_flags;}
L657500:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657510;
L657504:steps+=4;
r1=LD(u32,4,(12u+r6),6649092u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L657517;
L657510:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649111u,6649106u);r4=p;pc=t;goto out;}
L657517:steps+=3;
r1=LD(u32,4,(8u+r6),6649111u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L657538;
L65751e:steps+=1;
r7=r7;
L657520:steps+=9;
r2=LD(u32,4,(4294967280u+r1),6649120u);
ST(u32,4,(0u+r1),r2,6649123u);
r2=LD(u32,4,(4294967288u+r1),6649125u);
ST(u32,4,(8u+r1),r2,6649128u);
r2=LD(u32,4,(4294967292u+r1),6649131u);
ST(u32,4,(12u+r1),r2,6649134u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6649120u;goto out_flags;}goto L657520;}
L657538:steps+=8;
r1=LD(u32,4,(8u+r6),6649144u);
r2=LD(u32,4,(0u+r1),6649147u);
ST(u32,4,(0u+r0),r2,6649149u);
r2=LD(u32,4,(8u+r1),6649151u);
ST(u32,4,(8u+r0),r2,6649154u);
r1=LD(u32,4,(12u+r1),6649157u);
ST(u32,4,(12u+r0),r1,6649160u);
{pc=LD(u32,4,r4,6649163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649168u:goto L657550;
case 6649172u:goto L657554;
case 6649184u:goto L657560;
case 6649191u:goto L657567;
case 6649196u:goto L65756c;
case 6649198u:goto L65756e;
default:goto out_flags;}
L657550:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657560;
L657554:steps+=4;
r1=LD(u32,4,(12u+r6),6649172u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L657567;
L657560:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649191u,6649186u);r4=p;pc=t;goto out;}
L657567:steps+=2;
r2=LD(u32,4,(0u+r0),6649191u);
r1=LD(u32,4,(8u+r6),6649193u);
L65756c:steps+=1;
ST(u32,4,(0u+r1),r2,6649196u);
L65756e:steps+=6;
r2=LD(u32,4,(8u+r0),6649198u);
ST(u32,4,(8u+r1),r2,6649201u);
r0=LD(u32,4,(12u+r0),6649204u);
ST(u32,4,(12u+r1),r0,6649207u);
{u32 x=LD(u32,4,(8u+r6),6649210u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6649210u);}
{pc=LD(u32,4,r4,6649214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649216u:goto L657580;
case 6649220u:goto L657584;
case 6649235u:goto L657593;
case 6649237u:goto L657595;
case 6649242u:goto L65759a;
case 6649246u:goto L65759e;
case 6649250u:goto L6575a2;
default:goto out_flags;}
L657580:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657595;
L657584:steps+=5;
r2=LD(u32,4,(12u+r1),6649220u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6649230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65759e;
L657593:steps+=1;
goto L65759a;
L657595:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649242u,6649237u);r4=p;pc=t;goto out;}
L65759a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6575a2;
L65759e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6649249u);r4+=4;goto out;}
L6575a2:steps+=2;
r0=LD(u32,4,(0u+r0),6649250u);
{pc=LD(u32,4,r4,6649252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6575b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649264u:goto L6575b0;
case 6649272u:goto L6575b8;
case 6649287u:goto L6575c7;
case 6649294u:goto L6575ce;
case 6649299u:goto L6575d3;
case 6649303u:goto L6575d7;
case 6649308u:goto L6575dc;
case 6649317u:goto L6575e5;
case 6649321u:goto L6575e9;
default:goto out_flags;}
L6575b0:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649269u);r4=p;}
if(((sf^of)|zf))goto L6575ce;
L6575b8:steps+=5;
r2=LD(u32,4,(12u+r1),6649272u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6649282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6575d3;
L6575c7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649289u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6649293u);r4+=4;goto out;}
L6575ce:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649299u,6649294u);r4=p;pc=t;goto out;}
L6575d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649287u;goto out_flags;}goto L6575c7;}
L6575d7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6649303u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6575e9;
L6575dc:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6649317u,6649312u);r4=p;pc=t;goto out;}
L6575e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649287u;goto out_flags;}goto L6575c7;}
L6575e9:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,6649326u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6649330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649344u:goto L657600;
case 6649352u:goto L657608;
case 6649367u:goto L657617;
case 6649374u:goto L65761e;
case 6649379u:goto L657623;
case 6649383u:goto L657627;
case 6649388u:goto L65762c;
case 6649397u:goto L657635;
case 6649401u:goto L657639;
default:goto out_flags;}
L657600:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649349u);r4=p;}
if(((sf^of)|zf))goto L65761e;
L657608:steps+=5;
r2=LD(u32,4,(12u+r1),6649352u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6649362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L657623;
L657617:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649369u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6649373u);r4+=4;goto out;}
L65761e:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649379u,6649374u);r4=p;pc=t;goto out;}
L657623:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649367u;goto out_flags;}goto L657617;}
L657627:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6649383u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657639;
L65762c:steps+=2;
r7=(8u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6649397u,6649392u);r4=p;pc=t;goto out;}
L657635:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649367u;goto out_flags;}goto L657617;}
L657639:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,6649406u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6649410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649424u:goto L657650;
case 6649428u:goto L657654;
case 6649443u:goto L657663;
case 6649445u:goto L657665;
case 6649449u:goto L657669;
case 6649450u:goto L65766a;
case 6649454u:goto L65766e;
case 6649461u:goto L657675;
case 6649466u:goto L65767a;
case 6649471u:goto L65767f;
case 6649474u:goto L657682;
default:goto out_flags;}
L657650:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657665;
L657654:steps+=5;
r2=LD(u32,4,(12u+r1),6649428u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6649438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65767f;
L657663:steps+=1;
goto L65766a;
L657665:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649450u,6649445u);r4=p;pc=t;goto out;}
L657669:steps+=2;
{u32 x=LD(u32,4,(2333177024u+r5),6649449u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2333177024u+r5),z,6649449u);}
{u32 x=LD(u8,1,(225707512u+r3),6649455u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(225707512u+r3),z,6649455u);}
goto L657675;
L65766a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65767f;
L65766e:steps+=3;
r0=LD(u32,4,(0u+r0),6649454u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657682;
L657675:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657682;
L65767a:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657682;
L65767f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6649473u);r4+=4;goto out;}
L657682:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6649479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649488u:goto L657690;
case 6649496u:goto L657698;
case 6649515u:goto L6576ab;
case 6649522u:goto L6576b2;
case 6649524u:goto L6576b4;
case 6649528u:goto L6576b8;
case 6649547u:goto L6576cb;
case 6649556u:goto L6576d4;
case 6649560u:goto L6576d8;
case 6649564u:goto L6576dc;
case 6649573u:goto L6576e5;
default:goto out_flags;}
L657690:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6649490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649491u);r4=p;}
r3=r1;
if(((sf^of)|zf))goto L6576ab;
L657698:steps+=7;
r1=LD(u32,4,(12u+r6),6649496u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6649506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6576b4;
L6576ab:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649522u,6649517u);r4=p;pc=t;goto out;}
L6576b2:steps+=1;
r7=r0;
L6576b4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6576cb;
L6576b8:steps+=7;
r2=LD(u32,4,(12u+r6),6649528u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4294967280u+r2+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r6),6649538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6576d4;
L6576cb:steps+=3;
r0=r3;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649556u,6649551u);r4=p;pc=t;goto out;}
L6576d4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6576e5;
L6576d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6576e5;
L6576dc:steps+=4;
r1=r7;
{u32 x=LD(u32,4,r4,6649566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6649567u);r4+=4;r3=x;}
{pc=6676336u;goto out_flags;}
L6576e5:steps+=4;
{u32 x=LD(u32,4,r4,6649573u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649576u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6649577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6576f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649584u:goto L6576f0;
case 6649592u:goto L6576f8;
case 6649611u:goto L65770b;
case 6649618u:goto L657712;
case 6649620u:goto L657714;
case 6649624u:goto L657718;
case 6649643u:goto L65772b;
case 6649652u:goto L657734;
case 6649656u:goto L657738;
case 6649660u:goto L65773c;
case 6649667u:goto L657743;
case 6649670u:goto L657746;
default:goto out_flags;}
L6576f0:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6649586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649587u);r4=p;}
r3=r1;
if(((sf^of)|zf))goto L65770b;
L6576f8:steps+=7;
r1=LD(u32,4,(12u+r6),6649592u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6649602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L657714;
L65770b:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649618u,6649613u);r4=p;pc=t;goto out;}
L657712:steps+=1;
r7=r0;
L657714:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65772b;
L657718:steps+=7;
r2=LD(u32,4,(12u+r6),6649624u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4294967280u+r2+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r6),6649634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L657734;
L65772b:steps+=3;
r0=r3;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649652u,6649647u);r4=p;pc=t;goto out;}
L657734:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657746;
L657738:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657746;
L65773c:steps+=2;
r1=r6;
{u32 t=6795264u,p=r4-4;ST(u32,4,p,6649667u,6649662u);r4=p;pc=t;goto out;}
L657743:steps+=3;
{u32 x=LD(u32,4,r4,6649667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6649668u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6649669u);r4+=4;goto out;}
L657746:steps+=4;
{u32 x=LD(u32,4,r4,6649670u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649673u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6649674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649680u:goto L657750;
case 6649694u:goto L65775e;
case 6649709u:goto L65776d;
case 6649716u:goto L657774;
case 6649721u:goto L657779;
case 6649725u:goto L65777d;
case 6649730u:goto L657782;
case 6649739u:goto L65778b;
case 6649743u:goto L65778f;
default:goto out_flags;}
L657750:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6649680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649691u);r4=p;}
if(((sf^of)|zf))goto L657774;
L65775e:steps+=5;
r2=LD(u32,4,(12u+r1),6649694u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6649704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L657779;
L65776d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6649709u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6649709u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6649711u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6649714u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6649715u);r4+=4;goto out;}
L657774:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649721u,6649716u);r4=p;pc=t;goto out;}
L657779:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649709u;goto out_flags;}goto L65776d;}
L65777d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6649725u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65778f;
L657782:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6649739u,6649734u);r4=p;pc=t;goto out;}
L65778b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649709u;goto out_flags;}goto L65776d;}
L65778f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6649743u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6649743u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6649746u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6649749u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6649750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6577a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649760u:goto L6577a0;
case 6649764u:goto L6577a4;
case 6649779u:goto L6577b3;
case 6649782u:goto L6577b6;
case 6649787u:goto L6577bb;
case 6649791u:goto L6577bf;
case 6649797u:goto L6577c5;
case 6649802u:goto L6577ca;
case 6649808u:goto L6577d0;
default:goto out_flags;}
L6577a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6577b6;
L6577a4:steps+=5;
r2=LD(u32,4,(12u+r1),6649764u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6649774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6577bb;
L6577b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6649781u);r4+=4;goto out;}
L6577b6:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649787u,6649782u);r4=p;pc=t;goto out;}
L6577bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649779u;goto out_flags;}goto L6577b3;}
L6577bf:steps+=3;
r1=LD(u32,4,(0u+r0),6649791u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649779u;goto out_flags;}goto L6577b3;}
L6577c5:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6577d0;
L6577ca:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6649802u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649779u;goto out_flags;}goto L6577b3;}
L6577d0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6649813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6577e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649824u:goto L6577e0;
case 6649833u:goto L6577e9;
case 6649848u:goto L6577f8;
case 6649850u:goto L6577fa;
case 6649855u:goto L6577ff;
case 6649857u:goto L657801;
case 6649861u:goto L657805;
case 6649867u:goto L65780b;
case 6649872u:goto L657810;
case 6649882u:goto L65781a;
case 6649887u:goto L65781f;
case 6649891u:goto L657823;
case 6649899u:goto L65782b;
case 6649901u:goto L65782d;
case 6649912u:goto L657838;
case 6649919u:goto L65783f;
default:goto out_flags;}
L6577e0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6649826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6649827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649828u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L6577fa;
L6577e9:steps+=5;
r1=LD(u32,4,(12u+r7),6649833u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(4294967280u+r1+(r0<<0));
{u32 x=r6,y=(LD(u32,4,(8u+r7),6649843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L657805;
L6577f8:steps+=1;
goto L657801;
L6577fa:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649855u,6649850u);r4=p;pc=t;goto out;}
L6577ff:steps+=1;
r6=r0;
L657801:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65780b;
L657805:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649863u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6649864u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6649865u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6649866u);r4+=4;goto out;}
L65780b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6649867u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65781a;
L657810:steps+=6;
r0=LD(u32,4,(8u+r6),6649872u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6649879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6649880u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6649881u);r4+=4;goto out;}
L65781a:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6649887u,6649882u);r4=p;pc=t;goto out;}
L65781f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65782b;
L657823:steps+=3;
r6=LD(u32,4,(8u+r6),6649891u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65782d;
L65782b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65782d:steps+=4;
r0=LD(u32,4,(16u+r7),6649901u);
r2=LD(u32,4,(60u+r0),6649904u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6649907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65783f;
L657838:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6649919u,6649914u);r4=p;pc=t;goto out;}
L65783f:steps+=5;
{u32 x=LD(u32,4,r4,6649919u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6649922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6649923u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6649924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6649936u:goto L657850;
case 6649945u:goto L657859;
case 6649957u:goto L657865;
case 6649960u:goto L657868;
case 6649966u:goto L65786e;
case 6649971u:goto L657873;
case 6649973u:goto L657875;
case 6649977u:goto L657879;
case 6649982u:goto L65787e;
case 6649992u:goto L657888;
case 6649997u:goto L65788d;
case 6650001u:goto L657891;
default:goto out_flags;}
L657850:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6649936u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6649939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6649940u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L65786e;
L657859:steps+=5;
r1=LD(u32,4,(12u+r7),6649945u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(4294967280u+r1+(r0<<0));
{u32 x=r6,y=(LD(u32,4,(8u+r7),6649955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L657875;
goto L657868;
L657865:steps+=1;
{u32 x=LD(u8,1,(13u+r2),6649957u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(13u+r2),z,6649957u);}
L657868:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6649962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6649963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6649964u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6649965u);r4+=4;goto out;}
L65786e:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6649971u,6649966u);r4=p;pc=t;goto out;}
L657873:steps+=1;
r6=r0;
L657875:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649960u;goto out_flags;}goto L657868;}
L657879:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6649977u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657888;
L65787e:steps+=6;
r2=LD(u32,4,(8u+r6),6649982u);
r0=LD(u32,4,(12u+r2),6649985u);
{u32 x=LD(u32,4,r4,6649988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6649989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6649990u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6649991u);r4+=4;goto out;}
L657888:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6649997u,6649992u);r4=p;pc=t;goto out;}
L65788d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6649960u;goto out_flags;}goto L657868;}
L657891:steps+=6;
r0=LD(u32,4,(8u+r6),6650001u);
r0=LD(u32,4,(12u+r0),6650004u);
{u32 x=LD(u32,4,r4,6650007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6650008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650009u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6650010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6578a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650016u:goto L6578a0;
case 6650026u:goto L6578aa;
case 6650038u:goto L6578b6;
case 6650045u:goto L6578bd;
case 6650055u:goto L6578c7;
case 6650065u:goto L6578d1;
case 6650073u:goto L6578d9;
case 6650077u:goto L6578dd;
case 6650082u:goto L6578e2;
case 6650086u:goto L6578e6;
case 6650096u:goto L6578f0;
default:goto out_flags;}
L6578a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6650016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650018u);r4=p;}
r7=r1;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6650026u,6650021u);r4=p;pc=t;goto out;}
L6578aa:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6650028u);
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6578f0;
L6578b6:steps+=1;
{pc=LD(u32,4,(6650104u+(r0<<2)),6650038u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6578bd:steps+=6;
r0=LD(u32,4,(8u+r6),6650045u);
r0=LD(u32,4,(12u+r0),6650048u);
{u32 x=LD(u32,4,r4,6650051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6650052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650053u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6650054u);r4+=4;goto out;}
L6578c7:steps+=6;
r1=LD(u32,4,(8u+r6),6650055u);
r0=LD(u32,4,(12u+r1),6650058u);
{u32 x=LD(u32,4,r4,6650061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6650062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6650064u);r4+=4;goto out;}
L6578d1:steps+=2;
r1=LD(u32,4,(8u+r6),6650065u);
{u32 t=6762976u,p=r4-4;ST(u32,4,p,6650073u,6650068u);r4=p;pc=t;goto out;}
L6578d9:steps+=4;
{u32 x=LD(u32,4,r4,6650073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6650074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650075u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6650076u);r4+=4;goto out;}
L6578dd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6650082u,6650077u);r4=p;pc=t;goto out;}
L6578e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6578f0;
L6578e6:steps+=6;
r2=LD(u32,4,(8u+r6),6650086u);
r0=LD(u32,4,(12u+r2),6650089u);
{u32 x=LD(u32,4,r4,6650092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6650093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650094u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6650095u);r4+=4;goto out;}
L6578f0:steps+=5;
{u32 x=LD(u32,4,r4,6650096u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6650099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650100u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6650101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650128u:goto L657910;
case 6650132u:goto L657914;
case 6650147u:goto L657923;
case 6650149u:goto L657925;
case 6650154u:goto L65792a;
case 6650158u:goto L65792e;
case 6650161u:goto L657931;
case 6650168u:goto L657938;
case 6650173u:goto L65793d;
case 6650180u:goto L657944;
default:goto out_flags;}
L657910:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657925;
L657914:steps+=5;
r2=LD(u32,4,(12u+r1),6650132u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6650142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65792e;
L657923:steps+=1;
goto L65792a;
L657925:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6650154u,6650149u);r4=p;pc=t;goto out;}
L65792a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657931;
L65792e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6650160u);r4+=4;goto out;}
L657931:steps+=3;
r1=LD(u32,4,(0u+r0),6650161u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L657944;
L657938:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6650158u;goto out_flags;}goto L65792e;}
L65793d:steps+=3;
r0=LD(u32,4,(8u+r0),6650173u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6650179u);r4+=4;goto out;}
L657944:steps+=2;
r0=LD(u32,4,(8u+r0),6650180u);
{pc=LD(u32,4,r4,6650183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650192u:goto L657950;
case 6650200u:goto L657958;
case 6650204u:goto L65795c;
case 6650214u:goto L657966;
case 6650221u:goto L65796d;
case 6650225u:goto L657971;
case 6650235u:goto L65797b;
default:goto out_flags;}
L657950:steps+=3;
r0=LD(u32,4,(12u+r1),6650192u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6650195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65797b;
L657958:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65797b;
L65795c:steps+=4;
r2=LD(u32,4,(0u+r0),6650204u);
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65797b;
L657966:steps+=1;
{pc=LD(u32,4,(6650240u+(r2<<2)),6650214u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65796d:steps+=2;
r0=LD(u32,4,(8u+r0),6650221u);
{pc=LD(u32,4,r4,6650224u);r4+=4;goto out;}
L657971:steps+=2;
r0=1u;
{pc=6650128u;goto out_flags;}
L65797b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6650237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6579a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650272u:goto L6579a0;
case 6650287u:goto L6579af;
case 6650292u:goto L6579b4;
case 6650316u:goto L6579cc;
default:goto out_flags;}
L6579a0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650272u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),6650275u);
r1=LD(u32,4,(60u+r0),6650278u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6650281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650284u);r4=p;}
if(cf)goto L6579b4;
L6579af:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6650292u,6650287u);r4=p;pc=t;goto out;}
L6579b4:steps+=7;
r2=LD(u32,4,(12u+r4),6650292u);
r6=LD(u32,4,(8u+r3),6650296u);
r0=LD(u32,4,(16u+r4),6650299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6650303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650304u);r4=p;}
ST(u32,4,(0u+r6),5u,6650305u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6650316u,6650311u);r4=p;pc=t;goto out;}
L6579cc:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6650319u);
{u32 x=LD(u32,4,(8u+r3),6650322u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6650322u);}
{u32 x=LD(u32,4,r4,6650326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650327u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6650328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6579e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650336u:goto L6579e0;
case 6650348u:goto L6579ec;
case 6650360u:goto L6579f8;
case 6650368u:goto L657a00;
case 6650377u:goto L657a09;
case 6650394u:goto L657a1a;
case 6650399u:goto L657a1f;
case 6650417u:goto L657a31;
default:goto out_flags;}
L6579e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650336u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6650337u);r4=p;}
r5=LD(u32,4,(12u+r4),6650338u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L6579f8;
L6579ec:steps+=6;
r0=LD(u32,4,(8u+r3),6650348u);
ST(u32,4,(0u+r0),r5,6650351u);
{u32 x=LD(u32,4,(8u+r3),6650353u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6650353u);}
{u32 x=LD(u32,4,r4,6650357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6650358u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6650359u);r4+=4;goto out;}
L6579f8:steps+=3;
r0=r5;
r2=(1u+r0);
r1=(0u+r1);
L657a00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6650368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6650368u;goto out_flags;}goto L657a00;}
L657a09:steps+=8;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650380u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r3),6650383u);
r1=LD(u32,4,(60u+r0),6650386u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6650389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L657a1f;
L657a1a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6650399u,6650394u);r4=p;pc=t;goto out;}
L657a1f:steps+=6;
r6=LD(u32,4,(8u+r3),6650399u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6650402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650403u);r4=p;}
r0=r7;
ST(u32,4,(0u+r6),5u,6650406u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6650417u,6650412u);r4=p;pc=t;goto out;}
L657a31:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6650420u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,6650421u);
{u32 x=LD(u32,4,(8u+r3),6650424u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6650424u);}
{u32 x=LD(u32,4,r4,6650428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6650429u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6650430u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6650431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650432u:goto L657a40;
case 6650447u:goto L657a4f;
case 6650452u:goto L657a54;
case 6650468u:goto L657a64;
case 6650473u:goto L657a69;
default:goto out_flags;}
L657a40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6650432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650433u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),6650436u);
r1=LD(u32,4,(60u+r0),6650439u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6650442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L657a54;
L657a4f:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6650452u,6650447u);r4=p;pc=t;goto out;}
L657a54:steps+=5;
r0=LD(u32,4,(12u+r4),6650452u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6650460u);r4=p;}
r1=r3;
{u32 t=6676720u,p=r4-4;ST(u32,4,p,6650468u,6650463u);r4=p;pc=t;goto out;}
L657a64:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6650471u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6650472u);r4+=4;r1=x;}
L657a69:steps+=1;
{pc=LD(u32,4,r4,6650473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650480u:goto L657a70;
case 6650495u:goto L657a7f;
case 6650502u:goto L657a86;
case 6650510u:goto L657a8e;
case 6650532u:goto L657aa4;
case 6650544u:goto L657ab0;
case 6650576u:goto L657ad0;
case 6650577u:goto L657ad1;
default:goto out_flags;}
L657a70:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650481u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r6),6650484u);
r1=LD(u32,4,(60u+r0),6650487u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6650490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L657a86;
L657a7f:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6650502u,6650497u);r4=p;pc=t;goto out;}
L657a86:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650502u);r4=p;}
r3=r7;
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6650510u,6650505u);r4=p;pc=t;goto out;}
L657a8e:steps+=8;
r2=LD(u32,4,(16u+r4),6650510u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(12u+r0),r2,6650519u);
{u32 x=LD(u32,4,(8u+r6),6650522u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6650522u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657ad1;
L657aa4:steps+=4;
r3=4294967280u;
r2=(16u+r1+(r0<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6650543u);r4=p;}
L657ab0:steps+=12;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r2<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r6),6650550u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r1),6650558u);
ST(u32,4,(0u+r2),r5,6650560u);
r5=LD(u32,4,(8u+r1),6650562u);
ST(u32,4,(8u+r2),r5,6650565u);
r1=LD(u32,4,(12u+r1),6650568u);
ST(u32,4,(12u+r2),r1,6650571u);
if(!zf){if(steps>=X->end){pc=6650544u;goto out_flags;}goto L657ab0;}
L657ad0:steps+=1;
{u32 x=LD(u32,4,r4,6650576u);r4+=4;r5=x;}
L657ad1:steps+=7;
r1=LD(u32,4,(8u+r6),6650577u);
{u32 x=LD(u32,4,r4,6650580u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),7u,6650581u);
ST(u32,4,(8u+r1),r0,6650587u);
{u32 x=LD(u32,4,(8u+r6),6650590u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6650590u);}
{u32 x=LD(u32,4,r4,6650594u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6650595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650608u:goto L657af0;
case 6650620u:goto L657afc;
case 6650632u:goto L657b08;
case 6650639u:goto L657b0f;
case 6650659u:goto L657b23;
default:goto out_flags;}
L657af0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6650608u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),0u,6650611u);
if(((sf^of)|zf))goto L657b08;
L657afc:steps+=4;
r1=LD(u32,4,(12u+r6),6650620u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L657b0f;
L657b08:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6650639u,6650634u);r4=p;pc=t;goto out;}
L657b0f:steps+=9;
r1=LD(u32,4,(8u+r6),6650639u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6650645u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6650646u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6650651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6650652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650653u);r4=p;}
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6650659u,6650654u);r4=p;pc=t;goto out;}
L657b23:steps+=10;
r1=LD(u32,4,(8u+r6),6650659u);
r2=LD(u32,4,(0u+r0),6650662u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6650667u);
r2=LD(u32,4,(8u+r0),6650669u);
ST(u32,4,(8u+r1),r2,6650672u);
r0=LD(u32,4,(12u+r0),6650675u);
ST(u32,4,(12u+r1),r0,6650678u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6650684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650688u:goto L657b40;
case 6650713u:goto L657b59;
case 6650728u:goto L657b68;
case 6650737u:goto L657b71;
case 6650746u:goto L657b7a;
case 6650758u:goto L657b86;
case 6650774u:goto L657b96;
case 6650779u:goto L657b9b;
case 6650786u:goto L657ba2;
case 6650805u:goto L657bb5;
case 6650810u:goto L657bba;
case 6650830u:goto L657bce;
case 6650833u:goto L657bd1;
default:goto out_flags;}
L657b40:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6650688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650697u);r4=p;}
r1=r6;
ST(u32,4,(4u+r4),0u,6650700u);
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6650713u,6650708u);r4=p;pc=t;goto out;}
L657b59:steps+=4;
r7=r0;
r0=r3;
ST(u32,4,(8u+r4),5u,6650717u);
r2=(1u+r0);
L657b68:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6650728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6650728u;goto out_flags;}goto L657b68;}
L657b71:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650737u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650740u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6650746u,6650741u);r4=p;pc=t;goto out;}
L657b7a:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6650749u);
{u32 x=LD(u32,4,(0u+r7),6650753u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657bba;
L657b86:steps+=4;
r2=LD(u32,4,(8u+r7),6650758u);
r0=(4u+r4);
r1=(8u+r4);
{u32 t=6762208u,p=r4-4;ST(u32,4,p,6650774u,6650769u);r4=p;pc=t;goto out;}
L657b96:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6650774u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657bd1;
L657b9b:steps+=2;
{u32 x=LD(u8,1,(4u+r4),6650779u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657bd1;
L657ba2:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6650786u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6650792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650793u);r4=p;}
r0=(16u+r4);
r1=r6;
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6650805u,6650800u);r4=p;pc=t;goto out;}
L657bb5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L657bd1;
L657bba:steps+=8;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6650814u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6650815u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6650821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650822u);r4=p;}
r0=r6;
{u32 t=6792256u,p=r4-4;ST(u32,4,p,6650830u,6650825u);r4=p;pc=t;goto out;}
L657bce:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L657bd1:steps+=12;
r2=LD(u32,4,(0u+r0),6650833u);
r1=LD(u32,4,(8u+r6),6650835u);
ST(u32,4,(0u+r1),r2,6650838u);
r2=LD(u32,4,(8u+r0),6650840u);
ST(u32,4,(8u+r1),r2,6650843u);
r0=LD(u32,4,(12u+r0),6650846u);
ST(u32,4,(12u+r1),r0,6650849u);
{u32 x=LD(u32,4,(8u+r6),6650852u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6650852u);}
{u32 x=LD(u32,4,r4,6650856u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6650859u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6650860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650864u:goto L657bf0;
case 6650876u:goto L657bfc;
case 6650888u:goto L657c08;
case 6650895u:goto L657c0f;
case 6650912u:goto L657c20;
case 6650917u:goto L657c25;
case 6650922u:goto L657c2a;
case 6650924u:goto L657c2c;
case 6650935u:goto L657c37;
case 6650940u:goto L657c3c;
case 6650948u:goto L657c44;
default:goto out_flags;}
L657bf0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650866u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6650867u);r4=p;}
r5=LD(u32,4,(12u+r4),6650868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650873u);r4=p;}
if(((sf^of)|zf))goto L657c08;
L657bfc:steps+=4;
r1=LD(u32,4,(12u+r5),6650876u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L657c0f;
L657c08:steps+=2;
r1=r5;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6650895u,6650890u);r4=p;pc=t;goto out;}
L657c0f:steps+=6;
r7=LD(u32,4,(8u+r5),6650895u);
r6=LD(u32,4,(8u+r0),6650898u);
r0=LD(u32,4,(4294967280u+r7),6650901u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L657c3c;
L657c20:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L657c2c;
L657c25:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6650922u,6650917u);r4=p;pc=t;goto out;}
L657c2a:steps+=1;
goto L657c44;
L657c2c:steps+=4;
r2=LD(u32,4,(8u+r7),6650924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6650927u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6650935u,6650930u);r4=p;pc=t;goto out;}
L657c37:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L657c44;
L657c3c:steps+=2;
r7=LD(u32,4,(8u+r7),6650940u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6650948u,6650943u);r4=p;pc=t;goto out;}
L657c44:steps+=13;
r1=LD(u32,4,(8u+r5),6650948u);
r2=LD(u32,4,(0u+r0),6650951u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6650956u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r2,6650957u);
r2=LD(u32,4,(8u+r0),6650959u);
{u32 x=LD(u32,4,r4,6650962u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6650963u);
r0=LD(u32,4,(12u+r0),6650966u);
{u32 x=LD(u32,4,r4,6650969u);r4+=4;r5=x;}
ST(u32,4,(12u+r1),r0,6650970u);
{u32 x=LD(u32,4,r4,6650973u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6650974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6650976u:goto L657c60;
case 6650992u:goto L657c70;
case 6650997u:goto L657c75;
case 6651016u:goto L657c88;
default:goto out_flags;}
L657c60:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6650976u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),6650979u);
r1=LD(u32,4,(60u+r0),6650982u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6650985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6650988u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6650989u);r4=p;}
if(cf)goto L657c75;
L657c70:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6650997u,6650992u);r4=p;pc=t;goto out;}
L657c75:steps+=6;
r6=LD(u32,4,(8u+r3),6650997u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6651000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651002u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6651005u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6651016u,6651011u);r4=p;pc=t;goto out;}
L657c88:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6651019u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,6651020u);
{u32 x=LD(u32,4,(8u+r3),6651023u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6651023u);}
{u32 x=LD(u32,4,r4,6651027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6651028u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6651029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651040u:goto L657ca0;
case 6651044u:goto L657ca4;
case 6651059u:goto L657cb3;
case 6651061u:goto L657cb5;
case 6651068u:goto L657cbc;
case 6651072u:goto L657cc0;
case 6651079u:goto L657cc7;
case 6651084u:goto L657ccc;
case 6651092u:goto L657cd4;
case 6651098u:goto L657cda;
case 6651102u:goto L657cde;
case 6651105u:goto L657ce1;
default:goto out_flags;}
L657ca0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L657cb5;
L657ca4:steps+=5;
r1=LD(u32,4,(12u+r6),6651044u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6651054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L657cde;
L657cb3:steps+=1;
goto L657cbc;
L657cb5:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6651068u,6651063u);r4=p;pc=t;goto out;}
L657cbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657cde;
L657cc0:steps+=3;
r1=LD(u32,4,(0u+r0),6651072u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L657cd4;
L657cc7:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L657cde;
L657ccc:steps+=3;
r2=LD(u32,4,(8u+r0),6651084u);
r1=LD(u32,4,(8u+r2),6651087u);
goto L657cda;
L657cd4:steps+=2;
r0=LD(u32,4,(8u+r0),6651092u);
r1=LD(u32,4,(12u+r0),6651095u);
L657cda:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657ce1;
L657cde:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6651104u);r4+=4;goto out;}
L657ce1:steps+=6;
r0=LD(u32,4,(8u+r6),6651105u);
ST(u32,4,(0u+r0),6u,6651108u);
ST(u32,4,(8u+r0),r1,6651114u);
{u32 x=LD(u32,4,(8u+r6),6651117u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651117u);}
r0=1u;
{pc=LD(u32,4,r4,6651126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651136u:goto L657d00;
case 6651147u:goto L657d0b;
case 6651168u:goto L657d20;
case 6651177u:goto L657d29;
case 6651186u:goto L657d32;
case 6651209u:goto L657d49;
default:goto out_flags;}
L657d00:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651139u);r4=p;}
r1=r6;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6651147u,6651142u);r4=p;pc=t;goto out;}
L657d0b:steps+=5;
r3=r0;
r0=r7;
ST(u32,4,(8u+r4),5u,6651151u);
r2=(1u+r0);
r3=(0u+r3);
L657d20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6651168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6651168u;goto out_flags;}goto L657d20;}
L657d29:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6651177u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651180u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6651186u,6651181u);r4=p;pc=t;goto out;}
L657d32:steps+=9;
ST(u32,4,(24u+r4),r0,6651186u);
r0=LD(u32,4,(8u+r6),6651190u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6651196u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6651201u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651203u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6651209u,6651204u);r4=p;pc=t;goto out;}
L657d49:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6651212u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651212u);}
{u32 x=LD(u32,4,r4,6651216u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6651220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651232u:goto L657d60;
case 6651237u:goto L657d65;
case 6651249u:goto L657d71;
case 6651256u:goto L657d78;
case 6651258u:goto L657d7a;
case 6651280u:goto L657d90;
case 6651310u:goto L657dae;
case 6651319u:goto L657db7;
case 6651328u:goto L657dc0;
case 6651344u:goto L657dd0;
default:goto out_flags;}
L657d60:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651234u);r4=p;}
if(((sf^of)|zf))goto L657d71;
L657d65:steps+=4;
r1=LD(u32,4,(12u+r6),6651237u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(4294967280u+r1+(r0<<0));
goto L657d7a;
L657d71:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6651256u,6651251u);r4=p;pc=t;goto out;}
L657d78:steps+=1;
r3=r0;
L657d7a:steps+=9;
r2=LD(u32,4,(8u+r4),6651258u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6651262u);r4=p;}
r7=LD(u32,4,(8u+r6),6651263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6651266u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6651270u);r4=p;}
r0=LD(u32,4,(8u+r3),6651271u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651274u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6651280u,6651275u);r4=p;pc=t;goto out;}
L657d90:steps+=11;
r1=LD(u32,4,(4294967280u+r7),6651280u);
ST(u32,4,(0u+r0),r1,6651283u);
r2=LD(u32,4,(4294967288u+r7),6651285u);
ST(u32,4,(8u+r0),r2,6651288u);
r1=LD(u32,4,(4294967292u+r7),6651291u);
ST(u32,4,(12u+r0),r1,6651294u);
r0=LD(u32,4,(8u+r6),6651297u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6651303u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6651307u);r4+=4;r7=x;}
if((sf^of))goto L657dd0;
L657dae:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6651310u);
{u32 x=LD(u8,1,(5u+r2),6651313u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657dd0;
L657db7:steps+=3;
r0=LD(u32,4,(8u+r3),6651319u);
{u32 x=LD(u8,1,(5u+r0),6651322u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657dd0;
L657dc0:steps+=5;
r1=LD(u32,4,(16u+r6),6651328u);
{u32 x=LD(u8,1,(5u+r0),6651331u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6651331u);}
r2=LD(u32,4,(36u+r1),6651335u);
ST(u32,4,(28u+r0),r2,6651338u);
ST(u32,4,(36u+r1),r0,6651341u);
L657dd0:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6651344u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651344u);}
{u32 x=LD(u32,4,r4,6651348u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6651349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651360u:goto L657de0;
case 6651398u:goto L657e06;
case 6651405u:goto L657e0d;
case 6651431u:goto L657e27;
case 6651434u:goto L657e2a;
case 6651463u:goto L657e47;
case 6651472u:goto L657e50;
case 6651485u:goto L657e5d;
case 6651501u:goto L657e6d;
default:goto out_flags;}
L657de0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6651360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r3),6651369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651372u);r4=p;}
r6=LD(u32,4,(8u+r1),6651373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6651376u);r4=p;}
r7=r0;
r0=LD(u32,4,(8u+r3),6651379u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r1,6651385u);
ST(u32,4,(8u+r4),r0,6651389u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6651398u,6651393u);r4=p;pc=t;goto out;}
L657e06:steps+=2;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657e2a;
L657e0d:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6651405u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6651411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651413u);r4=p;}
ST(u32,4,(32u+r4),4u,6651414u);
ST(u32,4,(40u+r4),r7,6651422u);
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6651431u,6651426u);r4=p;pc=t;goto out;}
L657e27:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L657e2a:steps+=10;
r1=LD(u32,4,(8u+r4),6651434u);
r2=LD(u32,4,(0u+r1),6651438u);
ST(u32,4,(0u+r0),r2,6651440u);
r2=LD(u32,4,(8u+r1),6651442u);
ST(u32,4,(8u+r0),r2,6651445u);
r1=LD(u32,4,(12u+r1),6651448u);
ST(u32,4,(12u+r0),r1,6651451u);
r0=LD(u32,4,(8u+r3),6651454u);
{u32 x=LD(u32,4,(4294967280u+r0),6651457u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L657e6d;
L657e47:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6651463u);
{u32 x=LD(u8,1,(5u+r2),6651466u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657e6d;
L657e50:steps+=4;
r0=LD(u32,4,(12u+r4),6651472u);
r0=LD(u32,4,(8u+r0),6651476u);
{u32 x=LD(u8,1,(5u+r0),6651479u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657e6d;
L657e5d:steps+=5;
r1=LD(u32,4,(16u+r3),6651485u);
{u32 x=LD(u8,1,(5u+r0),6651488u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6651488u);}
r2=LD(u32,4,(36u+r1),6651492u);
ST(u32,4,(28u+r0),r2,6651495u);
ST(u32,4,(36u+r1),r0,6651498u);
L657e6d:steps+=6;
{u32 x=LD(u32,4,(8u+r3),6651501u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6651501u);}
{u32 x=LD(u32,4,r4,6651505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6651506u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6651509u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6651510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651520u:goto L657e80;
case 6651527u:goto L657e87;
case 6651536u:goto L657e90;
case 6651540u:goto L657e94;
case 6651543u:goto L657e97;
case 6651551u:goto L657e9f;
case 6651556u:goto L657ea4;
case 6651566u:goto L657eae;
case 6651585u:goto L657ec1;
case 6651595u:goto L657ecb;
case 6651604u:goto L657ed4;
case 6651614u:goto L657ede;
case 6651625u:goto L657ee9;
case 6651635u:goto L657ef3;
case 6651643u:goto L657efb;
case 6651659u:goto L657f0b;
case 6651665u:goto L657f11;
case 6651676u:goto L657f1c;
case 6651686u:goto L657f26;
case 6651697u:goto L657f31;
case 6651703u:goto L657f37;
case 6651712u:goto L657f40;
case 6651728u:goto L657f50;
default:goto out_flags;}
L657e80:steps+=2;
r1=r6;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6651527u,6651522u);r4=p;pc=t;goto out;}
L657e87:steps+=3;
r1=LD(u32,4,(8u+r6),6651527u);
{u32 x=LD(u32,4,(4294967280u+r1),6651530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657e94;
L657e90:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L657e97;
L657e94:steps+=1;
r2=LD(u32,4,(4294967288u+r1),6651540u);
L657e97:steps+=4;
r1=LD(u32,4,(0u+r0),6651543u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6651548u);r4=p;}
if(zf)goto L657ee9;
L657e9f:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L657eae;
L657ea4:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),6651558u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651558u);}
r0=r7;
{u32 x=LD(u32,4,r4,6651564u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6651565u);r4+=4;goto out;}
L657eae:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),6651568u);
r7=1u;
ST(u32,4,(8u+r1),r2,6651576u);
if(zf)goto L657f50;
L657ec1:steps+=2;
{u32 x=LD(u8,1,(5u+r2),6651585u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657f50;
L657ecb:steps+=3;
r0=LD(u32,4,(8u+r0),6651595u);
{u32 x=LD(u8,1,(5u+r0),6651598u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657f50;
L657ed4:steps+=4;
r1=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6651606u);r4=p;}
r0=r6;
{u32 t=6789136u,p=r4-4;ST(u32,4,p,6651614u,6651609u);r4=p;pc=t;goto out;}
L657ede:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6651617u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651617u);}
r0=r7;
{u32 x=LD(u32,4,r4,6651623u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6651624u);r4+=4;goto out;}
L657ee9:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651627u);r4=p;}
r7=1u;
if(zf)goto L657f1c;
L657ef3:steps+=3;
r1=LD(u32,4,(20u+r2),6651635u);
{u32 x=LD(u32,4,(0u+r1),6651638u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657f1c;
L657efb:steps+=6;
r3=LD(u32,4,(16u+r6),6651643u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6651646u);r4=p;}
r5=LD(u32,4,(8u+r1),6651647u);
{u32 x=r5,y=(LD(u32,4,(180u+r3),6651650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6651656u);r4+=4;r5=x;}
if(!zf)goto L657f1c;
L657f0b:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6651659u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657f1c;
L657f11:steps+=4;
r3=LD(u32,4,(8u+r0),6651665u);
r1=LD(u32,4,(24u+r1),6651668u);
ST(u32,4,(36u+r3),r1,6651671u);
goto L657f26;
L657f1c:steps+=2;
r1=LD(u32,4,(8u+r0),6651676u);
ST(u32,4,(36u+r1),0u,6651679u);
L657f26:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),6651688u);
ST(u32,4,(12u+r1),r2,6651691u);
{u32 x=LD(u32,4,r4,6651694u);r4+=4;r3=x;}
if(zf)goto L657f50;
L657f31:steps+=2;
{u32 x=LD(u8,1,(5u+r2),6651697u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657f50;
L657f37:steps+=3;
r0=LD(u32,4,(8u+r0),6651703u);
{u32 x=LD(u8,1,(5u+r0),6651706u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657f50;
L657f40:steps+=5;
r1=LD(u32,4,(16u+r6),6651712u);
{u32 x=LD(u8,1,(5u+r0),6651715u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6651715u);}
r2=LD(u32,4,(36u+r1),6651719u);
ST(u32,4,(28u+r0),r2,6651722u);
ST(u32,4,(36u+r1),r0,6651725u);
L657f50:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6651728u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651728u);}
r0=r7;
{u32 x=LD(u32,4,r4,6651734u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6651735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651744u:goto L657f60;
case 6651760u:goto L657f70;
case 6651772u:goto L657f7c;
case 6651781u:goto L657f85;
case 6651811u:goto L657fa3;
case 6651823u:goto L657faf;
case 6651832u:goto L657fb8;
case 6651841u:goto L657fc1;
case 6651848u:goto L657fc8;
case 6651856u:goto L657fd0;
case 6651873u:goto L657fe1;
default:goto out_flags;}
L657f60:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6651745u);r4=p;}
r6=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(4294967294u+r7);
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6651760u,6651755u);r4=p;pc=t;goto out;}
L657f70:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6651760u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6651760u);}
{u32 x=LD(u32,4,(0u+r0),6651764u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r6),6651767u);
if(!zf)goto L657fa3;
L657f7c:steps+=3;
r1=LD(u32,4,(8u+r0),6651772u);
{u32 x=LD(u8,1,(6u+r1),6651775u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657fa3;
L657f85:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6651781u);r4=p;}
r3=LD(u32,4,(0u+r2),6651782u);
ST(u32,4,(16u+r1),r3,6651784u);
r3=LD(u32,4,(4u+r2),6651787u);
ST(u32,4,(20u+r1),r3,6651790u);
r3=LD(u32,4,(8u+r2),6651793u);
ST(u32,4,(24u+r1),r3,6651796u);
r2=LD(u32,4,(12u+r2),6651799u);
r7=1u;
ST(u32,4,(28u+r1),r2,6651807u);
{u32 x=LD(u32,4,r4,6651810u);r4+=4;r3=x;}
L657fa3:steps+=4;
r1=LD(u32,4,(8u+r6),6651811u);
r1=LD(u32,4,(4294967288u+r1),6651814u);
{u32 x=LD(u8,1,(5u+r1),6651817u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657fe1;
L657faf:steps+=3;
r0=LD(u32,4,(8u+r0),6651823u);
{u32 x=LD(u8,1,(5u+r0),6651826u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L657fe1;
L657fb8:steps+=3;
r6=LD(u32,4,(16u+r6),6651832u);
{u32 x=LD(u8,1,(17u+r6),6651835u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L657fd0;
L657fc1:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6651841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6651842u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6651848u,6651843u);r4=p;pc=t;goto out;}
L657fc8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6651853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6651854u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6651855u);r4+=4;goto out;}
L657fd0:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6651856u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6651859u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),6651870u);
L657fe1:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6651875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6651876u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6651877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f657ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651888u:goto L657ff0;
case 6651909u:goto L658005;
default:goto out_flags;}
L657ff0:steps+=8;
r0=LD(u32,4,(8u+r4),6651888u);
r1=LD(u32,4,(4u+r0),6651892u);
r2=LD(u32,4,(0u+r0),6651895u);
r0=LD(u32,4,(4u+r4),6651897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6651901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6651902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6651903u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6651909u,6651904u);r4=p;pc=t;goto out;}
L658005:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6651912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6651920u:goto L658010;
case 6651933u:goto L65801d;
case 6651937u:goto L658021;
case 6651939u:goto L658023;
case 6651951u:goto L65802f;
case 6651958u:goto L658036;
case 6651963u:goto L65803b;
case 6652005u:goto L658065;
default:goto out_flags;}
L658010:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6651920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658021;
L65801d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L65803b;
L658021:steps+=1;
if(((sf^of)|zf))goto L65802f;
L658023:steps+=4;
r1=LD(u32,4,(12u+r6),6651939u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L658036;
L65802f:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6651958u,6651953u);r4=p;pc=t;goto out;}
L658036:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r6),6651958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L65803b:steps+=15;
r0=LD(u32,4,(8u+r5),6651963u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u32,4,(8u+r6),6651974u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r5),6651979u);
ST(u32,4,(0u+r4),r0,6651982u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6651985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r1,6651988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6651992u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6651997u);r4=p;}
r0=r6;
{u32 t=6765808u,p=r4-4;ST(u32,4,p,6652005u,6652000u);r4=p;pc=t;goto out;}
L658065:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6652010u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6652011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652016u:goto L658070;
case 6652024u:goto L658078;
case 6652029u:goto L65807d;
case 6652074u:goto L6580aa;
case 6652079u:goto L6580af;
case 6652083u:goto L6580b3;
case 6652103u:goto L6580c7;
case 6652112u:goto L6580d0;
case 6652119u:goto L6580d7;
case 6652140u:goto L6580ec;
default:goto out_flags;}
L658070:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652021u);r4=p;}
if(!zf)goto L65807d;
L658078:steps+=1;
r0=7307808u;
L65807d:steps+=9;
ST(u32,4,(8u+r4),r1,6652029u);
r1=LD(u32,4,(44u+r4),6652033u);
r6=(8u+r4);
ST(u32,4,(20u+r4),r2,6652041u);
ST(u32,4,(24u+r4),r1,6652045u);
ST(u32,4,(28u+r4),r0,6652049u);
ST(u32,4,(12u+r4),0u,6652053u);
ST(u32,4,(16u+r4),0u,6652061u);
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6652074u,6652069u);r4=p;pc=t;goto out;}
L6580aa:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6580b3;
L6580af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6580d7;
L6580b3:steps+=5;
r0=1u;
{u32 x=LD(u32,4,(12u+r4),6652088u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6652088u);}
{u32 x=LD(u32,4,(16u+r4),6652092u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6652092u);}
{u32 x=LD(u32,4,(8u+r4),6652096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6580d0;
L6580c7:steps+=3;
r2=LD(u32,4,(16u+r4),6652103u);
r0=LD(u8,1,(0u+r2),6652107u);
goto L6580d7;
L6580d0:steps+=2;
r0=LD(u32,4,(16u+r4),6652112u);
r0=LD(u8,1,(0u+r0),6652116u);
L6580d7:steps+=6;
r2=LD(u32,4,(40u+r4),6652119u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(8u+r4);
{u32 t=6766128u,p=r4-4;ST(u32,4,p,6652140u,6652135u);r4=p;pc=t;goto out;}
L6580ec:steps+=3;
{u32 x=LD(u32,4,r4,6652140u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6652144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652160u:goto L658100;
case 6652175u:goto L65810f;
case 6652187u:goto L65811b;
case 6652198u:goto L658126;
case 6652205u:goto L65812d;
case 6652210u:goto L658132;
case 6652221u:goto L65813d;
case 6652231u:goto L658147;
case 6652240u:goto L658150;
case 6652247u:goto L658157;
case 6652252u:goto L65815c;
case 6652256u:goto L658160;
case 6652261u:goto L658165;
case 6652269u:goto L65816d;
case 6652275u:goto L658173;
case 6652285u:goto L65817d;
case 6652296u:goto L658188;
case 6652307u:goto L658193;
default:goto out_flags;}
L658100:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6652160u);r4=p;}
r3=LD(u32,4,(8u+r4),6652161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6652165u);r4=p;}
r7=r2;
{pc=LD(u32,4,(6652312u+(r1<<2)),6652168u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65810f:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6652177u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),4294967295u,6652178u);
{u32 x=LD(u32,4,r4,6652185u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652186u);r4+=4;goto out;}
L65811b:steps+=6;
r2=LD(u32,4,(60u+r6),6652187u);
r0=r7;
{u32 x=LD(u32,4,r4,6652192u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r2,6652193u);
{u32 x=LD(u32,4,r4,6652196u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652197u);r4+=4;goto out;}
L658126:steps+=2;
r0=r3;
{u32 t=6789024u,p=r4-4;ST(u32,4,p,6652205u,6652200u);r4=p;pc=t;goto out;}
L65812d:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6652207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6652208u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652209u);r4+=4;goto out;}
L658132:steps+=6;
r7=LD(u32,4,(60u+r6),6652210u);
{u32 k=(10u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r7;
{u32 x=LD(u32,4,r4,6652218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6652219u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652220u);r4+=4;goto out;}
L65813d:steps+=4;
r1=LD(u32,4,(60u+r6),6652221u);
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L658150;
L658147:steps+=4;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r6),r2,6652235u);
goto L658157;
L658150:steps+=1;
ST(u32,4,(56u+r6),0u,6652240u);
L658157:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6652247u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65816d;
L65815c:steps+=1;
r4=(0u+r4);
L658160:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6652261u,6652256u);r4=p;pc=t;goto out;}
L658165:steps+=3;
r0=LD(u32,4,(56u+r6),6652261u);
{u32 x=r0,y=(LD(u32,4,(60u+r6),6652264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6652256u;goto out_flags;}goto L658160;}
L65816d:steps+=2;
{u32 x=LD(u8,1,(17u+r6),6652269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658193;
L658173:steps+=5;
r7=1u;
r0=r7;
{u32 x=LD(u32,4,r4,6652282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6652283u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652284u);r4+=4;goto out;}
L65817d:steps+=6;
r7=LD(u32,4,(72u+r6),6652285u);
ST(u32,4,(72u+r6),r0,6652288u);
r0=r7;
{u32 x=LD(u32,4,r4,6652293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6652294u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652295u);r4+=4;goto out;}
L658188:steps+=6;
r7=LD(u32,4,(76u+r6),6652296u);
ST(u32,4,(76u+r6),r0,6652299u);
r0=r7;
{u32 x=LD(u32,4,r4,6652304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6652305u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652306u);r4+=4;goto out;}
L658193:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6652309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6652310u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652311u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6581c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652352u:goto L6581c0;
case 6652357u:goto L6581c5;
case 6652369u:goto L6581d1;
case 6652376u:goto L6581d8;
case 6652392u:goto L6581e8;
case 6652396u:goto L6581ec;
case 6652402u:goto L6581f2;
default:goto out_flags;}
L6581c0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652354u);r4=p;}
if(((sf^of)|zf))goto L6581d1;
L6581c5:steps+=4;
r1=LD(u32,4,(12u+r7),6652357u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6581d8;
L6581d1:steps+=2;
r1=r7;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6652376u,6652371u);r4=p;pc=t;goto out;}
L6581d8:steps+=5;
r6=LD(u32,4,(8u+r7),6652376u);
r1=LD(u32,4,(8u+r0),6652379u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6652392u,6652387u);r4=p;pc=t;goto out;}
L6581e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6581f2;
L6581ec:steps+=3;
{u32 x=LD(u32,4,(8u+r7),6652396u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6652396u);}
{u32 x=LD(u32,4,r4,6652400u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652401u);r4+=4;goto out;}
L6581f2:steps+=3;
{u32 x=LD(u32,4,(8u+r7),6652402u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6652402u);}
{u32 x=LD(u32,4,r4,6652406u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652416u:goto L658200;
case 6652433u:goto L658211;
case 6652438u:goto L658216;
case 6652443u:goto L65821b;
case 6652463u:goto L65822f;
case 6652482u:goto L658242;
case 6652486u:goto L658246;
case 6652505u:goto L658259;
case 6652515u:goto L658263;
default:goto out_flags;}
L658200:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6652416u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652419u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r3),6652422u);
r1=LD(u32,4,(60u+r0),6652425u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6652428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L658216;
L658211:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6652438u,6652433u);r4=p;pc=t;goto out;}
L658216:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L658242;
L65821b:steps+=8;
r2=LD(u32,4,(8u+r3),6652443u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),6652446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6652455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6652457u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6652463u,6652458u);r4=p;pc=t;goto out;}
L65822f:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6652476u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6652476u);}
{u32 x=LD(u32,4,r4,6652479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6652480u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652481u);r4+=4;goto out;}
L658242:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658263;
L658246:steps+=6;
r6=LD(u32,4,(8u+r3),6652486u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6652489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6652491u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),5u,6652494u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6652505u,6652500u);r4=p;pc=t;goto out;}
L658259:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6652508u);
{u32 x=LD(u32,4,(8u+r3),6652511u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6652511u);}
L658263:steps+=3;
{u32 x=LD(u32,4,r4,6652515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6652516u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6652517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652528u:goto L658270;
case 6652542u:goto L65827e;
case 6652550u:goto L658286;
case 6652551u:goto L658287;
case 6652561u:goto L658291;
default:goto out_flags;}
L658270:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652528u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),6652531u);
r1=LD(u32,4,(60u+r0),6652534u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6652537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L658287;
L65827e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6652542u);r4=p;}
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6652550u,6652545u);r4=p;pc=t;goto out;}
L658286:steps+=1;
{u32 x=LD(u32,4,r4,6652550u);r4+=4;r3=x;}
L658287:steps+=3;
r2=LD(u32,4,(8u+r4),6652551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6652555u);r4=p;}
{u32 t=6808144u,p=r4-4;ST(u32,4,p,6652561u,6652556u);r4=p;pc=t;goto out;}
L658291:steps+=8;
r1=LD(u32,4,(8u+r6),6652561u);
ST(u32,4,(8u+r1),r0,6652564u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),8u,6652570u);
{u32 x=LD(u32,4,(8u+r6),6652576u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6652576u);}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6652583u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6582b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652592u:goto L6582b0;
case 6652607u:goto L6582bf;
case 6652612u:goto L6582c4;
case 6652616u:goto L6582c8;
case 6652625u:goto L6582d1;
case 6652630u:goto L6582d6;
case 6652638u:goto L6582de;
case 6652652u:goto L6582ec;
case 6652660u:goto L6582f4;
case 6652665u:goto L6582f9;
case 6652686u:goto L65830e;
case 6652709u:goto L658325;
default:goto out_flags;}
L6582b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652592u);r4=p;}
r6=r0;
r0=1u;
r1=r7;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6652607u,6652602u);r4=p;pc=t;goto out;}
L6582bf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6652607u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6582c8;
L6582c4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6652614u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652615u);r4+=4;goto out;}
L6582c8:steps+=3;
r0=LD(u32,4,(8u+r0),6652616u);
{u32 x=LD(u8,1,(6u+r0),6652619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6582ec;
L6582d1:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6652612u;goto out_flags;}goto L6582c4;}
L6582d6:steps+=3;
r1=LD(u8,1,(7u+r0),6652630u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6652612u;goto out_flags;}goto L6582c4;}
L6582de:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
r0=7301825u;
goto L65830e;
L6582ec:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r0),6652655u);
if((sf^of)){if(steps>=X->end){pc=6652612u;goto out_flags;}goto L6582c4;}
L6582f4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r2),6652660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6652612u;goto out_flags;}goto L6582c4;}
L6582f9:steps+=7;
r0=LD(u32,4,(28u+r0+(r6<<2)),6652665u);
r1=LD(u32,4,(8u+r0),6652669u);
r2=LD(u32,4,(28u+r2),6652672u);
r0=LD(u32,4,(4294967292u+r2+(r6<<2)),6652675u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658325;
L65830e:steps+=8;
r6=LD(u32,4,(0u+r1),6652686u);
r2=LD(u32,4,(8u+r7),6652688u);
ST(u32,4,(0u+r2),r6,6652691u);
r6=LD(u32,4,(8u+r1),6652693u);
ST(u32,4,(8u+r2),r6,6652696u);
r1=LD(u32,4,(12u+r1),6652699u);
ST(u32,4,(12u+r2),r1,6652702u);
{u32 x=LD(u32,4,(8u+r7),6652705u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6652705u);}
L658325:steps+=2;
{u32 x=LD(u32,4,r4,6652709u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652720u:goto L658330;
case 6652735u:goto L65833f;
case 6652740u:goto L658344;
case 6652744u:goto L658348;
case 6652753u:goto L658351;
case 6652758u:goto L658356;
case 6652766u:goto L65835e;
case 6652780u:goto L65836c;
case 6652788u:goto L658374;
case 6652793u:goto L658379;
case 6652814u:goto L65838e;
case 6652847u:goto L6583af;
case 6652856u:goto L6583b8;
case 6652865u:goto L6583c1;
case 6652875u:goto L6583cb;
case 6652878u:goto L6583ce;
default:goto out_flags;}
L658330:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6652720u);r4=p;}
r6=r0;
r0=1u;
r1=r7;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6652735u,6652730u);r4=p;pc=t;goto out;}
L65833f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6652735u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658348;
L658344:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6652742u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652743u);r4+=4;goto out;}
L658348:steps+=3;
r1=LD(u32,4,(8u+r0),6652744u);
{u32 x=LD(u8,1,(6u+r1),6652747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65836c;
L658351:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6652740u;goto out_flags;}goto L658344;}
L658356:steps+=3;
r2=LD(u8,1,(7u+r1),6652758u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6652740u;goto out_flags;}goto L658344;}
L65835e:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
r6=7301825u;
goto L65838e;
L65836c:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r1),6652783u);
if((sf^of)){if(steps>=X->end){pc=6652740u;goto out_flags;}goto L658344;}
L658374:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r2),6652788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6652740u;goto out_flags;}goto L658344;}
L658379:steps+=7;
r1=LD(u32,4,(28u+r1+(r6<<2)),6652793u);
r2=LD(u32,4,(28u+r2),6652797u);
r6=LD(u32,4,(4294967292u+r2+(r6<<2)),6652800u);
r1=LD(u32,4,(8u+r1),6652804u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6583ce;
L65838e:steps+=13;
{u32 x=LD(u32,4,(8u+r7),6652814u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6652814u);}
r2=LD(u32,4,(8u+r7),6652818u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6652821u);r4=p;}
r3=LD(u32,4,(0u+r2),6652822u);
ST(u32,4,(0u+r1),r3,6652824u);
r3=LD(u32,4,(8u+r2),6652826u);
ST(u32,4,(8u+r1),r3,6652829u);
r2=LD(u32,4,(12u+r2),6652832u);
ST(u32,4,(12u+r1),r2,6652835u);
r1=LD(u32,4,(8u+r7),6652838u);
{u32 x=LD(u32,4,(0u+r1),6652841u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6652844u);r4+=4;r3=x;}
if((sf^of))goto L6583ce;
L6583af:steps+=3;
r1=LD(u32,4,(8u+r1),6652847u);
{u32 x=LD(u8,1,(5u+r1),6652850u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6583ce;
L6583b8:steps+=3;
r0=LD(u32,4,(8u+r0),6652856u);
{u32 x=LD(u8,1,(5u+r0),6652859u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6583ce;
L6583c1:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6652865u);r4=p;}
r1=r0;
r0=r7;
{u32 t=6789136u,p=r4-4;ST(u32,4,p,6652875u,6652870u);r4=p;pc=t;goto out;}
L6583cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6583ce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6652880u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6652881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6583e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6652896u:goto L6583e0;
case 6652912u:goto L6583f0;
case 6652921u:goto L6583f9;
case 6652930u:goto L658402;
case 6652932u:goto L658404;
case 6652936u:goto L658408;
case 6652945u:goto L658411;
case 6652947u:goto L658413;
case 6652951u:goto L658417;
case 6652960u:goto L658420;
case 6652962u:goto L658422;
case 6652966u:goto L658426;
case 6652975u:goto L65842f;
case 6652977u:goto L658431;
case 6652981u:goto L658435;
case 6652990u:goto L65843e;
case 6652992u:goto L658440;
case 6652996u:goto L658444;
case 6653005u:goto L65844d;
case 6653007u:goto L65844f;
case 6653011u:goto L658453;
case 6653020u:goto L65845c;
case 6653022u:goto L65845e;
case 6653026u:goto L658462;
case 6653035u:goto L65846b;
case 6653037u:goto L65846d;
case 6653059u:goto L658483;
default:goto out_flags;}
L6583e0:steps+=3;
ST(u8,1,(7894245u),1u,6652896u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L6583f0:steps+=4;
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L658402;
L6583f9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L658404;
L658402:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L658404:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L658411;
L658408:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L658413;
L658411:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L658413:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L658420;
L658417:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L658422;
L658420:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L658422:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L65842f;
L658426:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L658431;
L65842f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L658431:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L65843e;
L658435:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L658440;
L65843e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L658440:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L65844d;
L658444:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65844f;
L65844d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65844f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L65845c;
L658453:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65845e;
L65845c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65845e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L65846b;
L658462:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65846d;
L65846b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65846d:steps+=4;
ST(u32,4,(7792104u+(r1<<2)),r0,6653037u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6652912u;goto out_flags;}goto L6583f0;}
L658483:steps+=1;
{pc=LD(u32,4,r4,6653059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653072u:goto L658490;
case 6653092u:goto L6584a4;
case 6653097u:goto L6584a9;
case 6653101u:goto L6584ad;
case 6653104u:goto L6584b0;
case 6653137u:goto L6584d1;
default:goto out_flags;}
L658490:steps+=7;
{u32 x=LD(u8,1,(7894245u),6653072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653080u);r4=p;}
r7=r0;
r6=r1;
r2=17026u;
if(!zf)goto L6584a9;
L6584a4:steps+=1;
{u32 t=6652896u,p=r4-4;ST(u32,4,p,6653097u,6653092u);r4=p;pc=t;goto out;}
L6584a9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6584d1;
L6584ad:steps+=1;
r1=(0u+r1);
L6584b0:steps+=10;
r1=LD(u8,1,(0u+r6),6653104u);
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(7792104u+(r0<<2)),6653122u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6653104u;goto out_flags;}goto L6584b0;}
L6584d1:steps+=4;
{u32 x=LD(u32,4,r4,6653137u);r4+=4;r7=x;}
r0=r2;
{u32 x=LD(u32,4,r4,6653140u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6653141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6584e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653152u:goto L6584e0;
case 6653168u:goto L6584f0;
case 6653174u:goto L6584f6;
case 6653177u:goto L6584f9;
case 6653205u:goto L658515;
case 6653211u:goto L65851b;
case 6653214u:goto L65851e;
default:goto out_flags;}
L6584e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653152u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7422164u,6653155u);
r0=LD(u32,4,(8u+r6),6653161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6584f9;
L6584f0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6653168u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6653174u,6653169u);r4=p;pc=t;goto out;}
L6584f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6584f9:steps+=5;
{u32 x=LD(u8,1,(8u+r4),6653177u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,6653182u);
ST(u32,4,(12u+r6),0u,6653189u);
ST(u32,4,(16u+r6),0u,6653196u);
if(zf)goto L65851e;
L658515:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653205u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6653211u,6653206u);r4=p;pc=t;goto out;}
L65851b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65851e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6653216u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6653217u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653232u:goto L658530;
case 6653248u:goto L658540;
case 6653254u:goto L658546;
case 6653257u:goto L658549;
default:goto out_flags;}
L658530:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653232u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7422164u,6653235u);
r0=LD(u32,4,(8u+r6),6653241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658549;
L658540:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6653248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6653254u,6653249u);r4=p;pc=t;goto out;}
L658546:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L658549:steps+=5;
ST(u32,4,(8u+r6),0u,6653257u);
ST(u32,4,(12u+r6),0u,6653264u);
ST(u32,4,(16u+r6),0u,6653271u);
{u32 x=LD(u32,4,r4,6653278u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6653279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653280u:goto L658560;
case 6653306u:goto L65857a;
case 6653311u:goto L65857f;
case 6653313u:goto L658581;
case 6653332u:goto L658594;
case 6653334u:goto L658596;
case 6653358u:goto L6585ae;
case 6653367u:goto L6585b7;
case 6653372u:goto L6585bc;
case 6653407u:goto L6585df;
case 6653410u:goto L6585e2;
case 6653422u:goto L6585ee;
case 6653425u:goto L6585f1;
default:goto out_flags;}
L658560:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6653280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6653286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6653287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653289u);r4=p;}
r7=LD(u32,4,(8u+r5),6653290u);
r0=LD(u32,4,(28u+r7),6653293u);
r3=r0;
{u32 x=r3,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L65857f;
L65857a:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L65857f:steps+=1;
if(!zf)goto L658596;
L658581:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6653313u)))<<0)&255u);
r6=(4u+r7);
r3=(15u+r4);
ST(u8,1,(15u+r4),((r0>>0)&255u),6653323u);
{u32 t=5679856u,p=r4-4;ST(u32,4,p,6653332u,6653327u);r4=p;pc=t;goto out;}
L658594:steps+=1;
goto L6585e2;
L658596:steps+=10;
r6=LD(u32,4,(8u+r5),6653334u);
r1=LD(u32,4,(8u+r6),6653337u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6585b7;
L6585ae:steps+=4;
r0=LD(u32,4,(8u+r6),6653358u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6585bc;
L6585b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6653372u,6653367u);r4=p;pc=t;goto out;}
L6585bc:steps+=13;
r1=LD(u32,4,(4u+r6),6653372u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6653375u)))<<0)&255u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r3;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=(r1&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r7),6653392u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6653392u);}
r3=(15u+r4);
ST(u8,1,(15u+r4),((r0>>0)&255u),6653398u);
{u32 t=5679856u,p=r4-4;ST(u32,4,p,6653407u,6653402u);r4=p;pc=t;goto out;}
L6585df:steps+=1;
r7=LD(u32,4,(8u+r5),6653407u);
L6585e2:steps+=4;
{u32 x=LD(u32,4,(28u+r7),6653410u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,6653410u);}
r0=LD(u32,4,(28u+r7),6653414u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6653417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6585f1;
L6585ee:steps+=1;
ST(u32,4,(20u+r7),r0,6653422u);
L6585f1:steps+=6;
{u32 x=LD(u32,4,r4,6653425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6653426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6653427u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6653430u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6653431u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653440u:goto L658600;
case 6653450u:goto L65860a;
case 6653462u:goto L658616;
case 6653474u:goto L658622;
case 6653484u:goto L65862c;
default:goto out_flags;}
L658600:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653440u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653444u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653450u,6653445u);r4=p;pc=t;goto out;}
L65860a:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6653455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653456u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653462u,6653457u);r4=p;pc=t;goto out;}
L658616:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6653467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653468u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653474u,6653469u);r4=p;pc=t;goto out;}
L658622:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653478u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653484u,6653479u);r4=p;pc=t;goto out;}
L65862c:steps+=2;
{u32 x=LD(u32,4,r4,6653484u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6653485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653488u:goto L658630;
case 6653501u:goto L65863d;
case 6653511u:goto L658647;
case 6653520u:goto L658650;
case 6653525u:goto L658655;
case 6653527u:goto L658657;
case 6653532u:goto L65865c;
case 6653538u:goto L658662;
case 6653543u:goto L658667;
case 6653545u:goto L658669;
case 6653556u:goto L658674;
case 6653566u:goto L65867e;
default:goto out_flags;}
L658630:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6653488u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6653489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653490u);r4=p;}
r6=LD(u32,4,(20u+r7),6653491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6653495u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653501u,6653496u);r4=p;pc=t;goto out;}
L65863d:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6653505u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653511u,6653506u);r4=p;pc=t;goto out;}
L658647:steps+=4;
r0=LD(u32,4,(20u+r7),6653511u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65867e;
L658650:steps+=2;
r5=(4u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L658655:steps+=1;
if((cf|zf))goto L65865c;
L658657:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6653532u,6653527u);r4=p;pc=t;goto out;}
L65865c:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6653532u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L658667;
L658662:steps+=2;
r0=LD(u32,4,(0u+r5),6653538u);
goto L658669;
L658667:steps+=1;
r0=r5;
L658669:steps+=4;
r0=LD(u8,1,(0u+r0+(r6<<0)),6653545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6653549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6653550u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6653556u,6653551u);r4=p;pc=t;goto out;}
L658674:steps+=4;
r0=LD(u32,4,(20u+r7),6653556u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6653525u;goto out_flags;}goto L658655;}
L65867e:steps+=4;
{u32 x=LD(u32,4,r4,6653566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6653567u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6653568u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6653569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653584u:goto L658690;
case 6653593u:goto L658699;
case 6653597u:goto L65869d;
case 6653602u:goto L6586a2;
case 6653621u:goto L6586b5;
case 6653626u:goto L6586ba;
case 6653635u:goto L6586c3;
case 6653640u:goto L6586c8;
case 6653652u:goto L6586d4;
case 6653666u:goto L6586e2;
case 6653675u:goto L6586eb;
case 6653680u:goto L6586f0;
case 6653693u:goto L6586fd;
case 6653707u:goto L65870b;
case 6653716u:goto L658714;
case 6653721u:goto L658719;
case 6653758u:goto L65873e;
case 6653767u:goto L658747;
case 6653772u:goto L65874c;
default:goto out_flags;}
L658690:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6653584u);r4=p;}
r0=LD(u32,4,(8u+r6),6653585u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653590u);r4=p;}
if(!zf)goto L65869d;
L658699:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6586a2;
L65869d:steps+=2;
r7=LD(u32,4,(12u+r6),6653597u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6586a2:steps+=8;
r1=LD(u32,4,(24u+r6),6653602u);
r0=(7u+r1);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6586ba;
L6586b5:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6653623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6653624u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6653625u);r4+=4;goto out;}
L6586ba:steps+=3;
r0=r1;
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6586c8;
L6586c3:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6586c8:steps+=5;
ST(u32,4,(4u+r4),r0,6653640u);
r0=r1;
r1=LD(u32,4,(8u+r6),6653646u);
r2=(u32)((i32)r0>>31);
if(!zf)goto L6586fd;
L6586d4:steps+=6;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6586eb;
L6586e2:steps+=4;
r0=LD(u32,4,(12u+r6),6653666u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6586f0;
L6586eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6653680u,6653675u);r4=p;pc=t;goto out;}
L6586f0:steps+=6;
r0=LD(u32,4,(8u+r6),6653680u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),6653683u)))<<0)&255u);
{u32 x=LD(u32,4,(24u+r6),6653686u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6653686u);}
{u32 x=LD(u32,4,r4,6653690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6653691u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6653692u);r4+=4;goto out;}
L6586fd:steps+=6;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658714;
L65870b:steps+=4;
r0=LD(u32,4,(12u+r6),6653707u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L658719;
L658714:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6653721u,6653716u);r4=p;pc=t;goto out;}
L658719:steps+=15;
r0=LD(u32,4,(24u+r6),6653721u);
r1=LD(u32,4,(8u+r6),6653724u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6653733u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6653734u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6653737u)))<<0)&255u);
r7=r0;
r0=LD(u32,4,(8u+r6),6653743u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658747;
L65873e:steps+=4;
r1=LD(u32,4,(12u+r6),6653758u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65874c;
L658747:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6653772u,6653767u);r4=p;pc=t;goto out;}
L65874c:steps+=12;
r2=LD(u32,4,(8u+r6),6653772u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),6653775u)))<<0)&255u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(8u+r4),6653783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(24u+r6),6653791u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6653791u);}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6653797u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6653798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6653799u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6653800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653808u:goto L658770;
case 6653817u:goto L658779;
case 6653829u:goto L658785;
default:goto out_flags;}
L658770:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653809u);r4=p;}
r6=r0;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6653817u,6653812u);r4=p;pc=t;goto out;}
L658779:steps+=3;
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=((r0>>0)&65535u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6653829u,6653824u);r4=p;pc=t;goto out;}
L658785:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6653835u);r4+=4;r7=x;}
r0=(r0&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
{u32 x=LD(u32,4,r4,6653839u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6653840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6587a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653856u:goto L6587a0;
case 6653865u:goto L6587a9;
case 6653873u:goto L6587b1;
case 6653884u:goto L6587bc;
case 6653897u:goto L6587c9;
default:goto out_flags;}
L6587a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6653857u);r4=p;}
r6=r0;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6653865u,6653860u);r4=p;pc=t;goto out;}
L6587a9:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6653873u,6653868u);r4=p;pc=t;goto out;}
L6587b1:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6653884u,6653879u);r4=p;pc=t;goto out;}
L6587bc:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6653897u,6653892u);r4=p;pc=t;goto out;}
L6587c9:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6653905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6653906u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6653907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6587e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6653920u:goto L6587e0;
case 6654000u:goto L658830;
case 6654012u:goto L65883c;
case 6654025u:goto L658849;
case 6654032u:goto L658850;
case 6654037u:goto L658855;
case 6654055u:goto L658867;
case 6654060u:goto L65886c;
default:goto out_flags;}
L6587e0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6653920u);r4=p;}
{u32 x=7070873u,p=r4-4;ST(u32,4,p,x,6653922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6653927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6653933u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6653937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6653938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6653939u);r4=p;}
r0=LD(u32,4,(7721152u),6653940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6653947u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,6653952u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6653960u);
ST(u32,4,(24u+r7),15u,6653964u);
ST(u32,4,(20u+r7),r3,6653971u);
r6=r1;
ST(u32,4,(24u+r4),r7,6653976u);
ST(u8,1,(4u+r7),((r3>>0)&255u),6653980u);
ST(u32,4,(36u+r4),r3,6653983u);
ST(u32,4,(20u+r4),1u,6653987u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6654000u,6653995u);r4=p;pc=t;goto out;}
L658830:steps+=3;
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r5=((r0>>0)&65535u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6654012u,6654007u);r4=p;pc=t;goto out;}
L65883c:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(u32)(i32)(i16)(((r5>>0)&65535u));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65886c;
L658849:steps+=2;
r3=r0;
goto L658850;
L658850:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6654037u,6654032u);r4=p;pc=t;goto out;}
L658855:steps+=6;
ST(u8,1,(16u+r4),((r0>>0)&255u),6654037u);
r2=LD(u32,4,(16u+r4),6654041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6654045u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6654046u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6654055u,6654050u);r4=p;pc=t;goto out;}
L658867:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6654032u;goto out_flags;}goto L658850;}
L65886c:steps+=9;
r0=r7;
r1=LD(u32,4,(28u+r4),6654062u);
ST(u32,4,(0u+X->fs),r1,6654066u);
{u32 x=LD(u32,4,r4,6654073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6654074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6654075u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6654076u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6654080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654096u:goto L658890;
case 6654104u:goto L658898;
case 6654111u:goto L65889f;
case 6654115u:goto L6588a3;
case 6654119u:goto L6588a7;
case 6654126u:goto L6588ae;
case 6654131u:goto L6588b3;
default:goto out_flags;}
L658890:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6654096u);r4=p;}
r0=LD(u32,4,(8u+r6),6654097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65889f;
L658898:steps+=3;
r1=LD(u32,4,(12u+r6),6654104u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6588a3;
L65889f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6654113u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6654114u);r4+=4;goto out;}
L6588a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6588ae;
L6588a7:steps+=3;
r2=LD(u32,4,(12u+r6),6654119u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6588b3;
L6588ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6654131u,6654126u);r4=p;pc=t;goto out;}
L6588b3:steps+=3;
r0=LD(u32,4,(8u+r6),6654131u);
{u32 x=LD(u32,4,r4,6654134u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6654135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6588c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654144u:goto L6588c0;
case 6654152u:goto L6588c8;
case 6654157u:goto L6588cd;
case 6654165u:goto L6588d5;
case 6654187u:goto L6588eb;
case 6654191u:goto L6588ef;
case 6654198u:goto L6588f6;
case 6654202u:goto L6588fa;
default:goto out_flags;}
L6588c0:steps+=3;
r1=LD(u32,4,(8u+r0),6654144u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6588eb;
L6588c8:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6588d5;
L6588cd:steps+=3;
r1=LD(u32,4,(20u+r0),6654157u);
r2=LD(u32,4,(0u+r1),6654160u);
ST(u32,4,(16u+r0),r2,6654162u);
L6588d5:steps+=8;
r1=LD(u32,4,(0u+r0),6654165u);
r2=LD(u32,4,(4294967288u+r1),6654167u);
r0=LD(u32,4,(16u+r0),6654170u);
r1=LD(u32,4,(12u+r2),6654173u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),6654176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6588ef;
L6588eb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6654190u);r4+=4;goto out;}
L6588ef:steps+=3;
r1=LD(u32,4,(20u+r1),6654191u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6588fa;
L6588f6:steps+=2;
r0=LD(u32,4,(0u+r1+(r0<<2)),6654198u);
{pc=LD(u32,4,r4,6654201u);r4+=4;goto out;}
L6588fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6654204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654208u:goto L658900;
case 6654216u:goto L658908;
case 6654224u:goto L658910;
case 6654228u:goto L658914;
case 6654237u:goto L65891d;
case 6654240u:goto L658920;
case 6654247u:goto L658927;
case 6654249u:goto L658929;
case 6654253u:goto L65892d;
case 6654260u:goto L658934;
case 6654264u:goto L658938;
case 6654278u:goto L658946;
case 6654313u:goto L658969;
default:goto out_flags;}
L658900:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r2),6654210u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6654213u);r4=p;}
if(((sf^of)|zf))goto L65892d;
L658908:steps+=2;
r6=LD(u32,4,(40u+r2),6654216u);
goto L658910;
L658910:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L658929;
L658914:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r0),6654231u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658920;
L65891d:steps+=1;
{u32 x=r1,y=(LD(u32,4,(24u+r0),6654237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L658920:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6654224u;goto out_flags;}goto L658910;}
L658927:steps+=1;
goto L65892d;
L658929:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L658969;
L65892d:steps+=3;
r2=LD(u32,4,(40u+r2),6654253u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658969;
L658934:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L658946;
L658938:steps+=4;
r0=1u;
ST(u32,4,(92u+r7),0u,6654269u);
{u32 x=LD(u32,4,r4,6654276u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6654277u);r4+=4;goto out;}
L658946:steps+=14;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6654287u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6654287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
ST(u32,4,(92u+r7),r0,6654306u);
r0=r6;
{u32 x=LD(u32,4,r4,6654311u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6654312u);r4+=4;goto out;}
L658969:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6654315u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6654316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654320u:goto L658970;
case 6654356u:goto L658994;
case 6654369u:goto L6589a1;
case 6654373u:goto L6589a5;
case 6654381u:goto L6589ad;
case 6654406u:goto L6589c6;
case 6654416u:goto L6589d0;
case 6654455u:goto L6589f7;
case 6654467u:goto L658a03;
case 6654471u:goto L658a07;
case 6654477u:goto L658a0d;
case 6654482u:goto L658a12;
case 6654489u:goto L658a19;
default:goto out_flags;}
L658970:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6654320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6654321u);r4=p;}
r3=r1;
r1=LD(u32,4,(92u+r0),6654324u);
r0=LD(u32,4,(40u+r7),6654327u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(8u+r2),6654342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6654345u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658a19;
L658994:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6654356u);r4=p;}
r5=LD(u32,4,(0u+r2),6654357u);
r1=LD(u32,4,(4294967288u+r5),6654359u);
r1=LD(u32,4,(12u+r1),6654362u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658a12;
L6589a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6589ad;
L6589a5:steps+=3;
r0=LD(u32,4,(20u+r2),6654373u);
r0=LD(u32,4,(0u+r0),6654376u);
ST(u32,4,(16u+r2),r0,6654378u);
L6589ad:steps+=8;
r0=LD(u32,4,(4294967288u+r5),6654381u);
r0=LD(u32,4,(12u+r0),6654384u);
r6=LD(u32,4,(16u+r2),6654387u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6654390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6806624u,p=r4-4;ST(u32,4,p,6654406u,6654401u);r4=p;pc=t;goto out;}
L6589c6:steps+=4;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6654410u);
if(zf)goto L658a0d;
L6589d0:steps+=13;
r1=LD(u32,4,(8u+r7),6654416u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=LD(u32,4,(4294967280u+r3+(r5<<0)),6654422u);
r0=(4294967280u+r3+(r5<<0));
ST(u32,4,(0u+r1),r6,6654430u);
r6=LD(u32,4,(8u+r0),6654432u);
ST(u32,4,(8u+r1),r6,6654435u);
r0=LD(u32,4,(12u+r0),6654438u);
ST(u32,4,(12u+r1),r0,6654441u);
r1=LD(u32,4,(24u+r7),6654444u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),6654447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L658a07;
L6589f7:steps+=3;
r0=1u;
r6=r7;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6654467u,6654462u);r4=p;pc=t;goto out;}
L658a03:steps+=1;
r2=LD(u32,4,(12u+r4),6654467u);
L658a07:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6654471u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6654471u);}
r0=r2;
L658a0d:steps+=5;
{u32 x=LD(u32,4,r4,6654477u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6654478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6654479u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6654480u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6654481u);r4+=4;goto out;}
L658a12:steps+=6;
{u32 x=LD(u32,4,r4,6654482u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6654485u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6654486u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6654487u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6654488u);r4+=4;goto out;}
L658a19:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6654491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6654492u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6654493u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6654494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654496u:goto L658a20;
case 6654525u:goto L658a3d;
case 6654537u:goto L658a49;
case 6654547u:goto L658a53;
case 6654593u:goto L658a81;
default:goto out_flags;}
L658a20:steps+=10;
r1=LD(u32,4,(92u+r1),6654496u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r6),6654508u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6654511u);r4=p;}
r7=r0;
r1=(0u+r1+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r1),6654519u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658a81;
L658a3d:steps+=5;
r2=LD(u32,4,(0u+r1),6654525u);
r2=LD(u32,4,(4294967288u+r2),6654527u);
r1=LD(u32,4,(12u+r2),6654530u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658a81;
L658a49:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6654537u);r4=p;}
r3=LD(u8,1,(76u+r1),6654538u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6654544u);r4+=4;r3=x;}
if(!((sf^of)|zf))goto L658a81;
L658a53:steps+=15;
r0=LD(u32,4,(28u+r1),6654547u);
r1=LD(u32,4,(28u+r2+(r7<<2)),6654550u);
r1=LD(u32,4,(8u+r1),6654554u);
r0=LD(u32,4,(4294967292u+r0+(r7<<2)),6654557u);
r7=LD(u32,4,(0u+r1),6654561u);
r2=LD(u32,4,(8u+r6),6654563u);
ST(u32,4,(0u+r2),r7,6654566u);
r7=LD(u32,4,(4u+r1),6654568u);
ST(u32,4,(4u+r2),r7,6654571u);
r7=LD(u32,4,(8u+r1),6654574u);
ST(u32,4,(8u+r2),r7,6654577u);
r1=LD(u32,4,(12u+r1),6654580u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r2),r1,6654586u);
{u32 x=LD(u32,4,(8u+r6),6654589u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6654589u);}
L658a81:steps+=2;
{u32 x=LD(u32,4,r4,6654593u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6654594u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654608u:goto L658a90;
case 6654643u:goto L658ab3;
case 6654653u:goto L658abd;
case 6654655u:goto L658abf;
case 6654663u:goto L658ac7;
case 6654671u:goto L658acf;
case 6654676u:goto L658ad4;
case 6654680u:goto L658ad8;
case 6654688u:goto L658ae0;
case 6654708u:goto L658af4;
case 6654715u:goto L658afb;
case 6654719u:goto L658aff;
case 6654724u:goto L658b04;
case 6654757u:goto L658b25;
case 6654760u:goto L658b28;
default:goto out_flags;}
L658a90:steps+=13;
r1=LD(u32,4,(92u+r1),6654608u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6654611u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6654612u);r4=p;}
r5=LD(u32,4,(12u+r4),6654613u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r5),6654626u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6654629u);r4=p;}
r3=r0;
r7=(0u+r1+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r7),6654637u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658abd;
L658ab3:steps+=4;
r2=LD(u32,4,(0u+r7),6654643u);
r1=LD(u32,4,(4294967288u+r2),6654645u);
r1=LD(u32,4,(12u+r1),6654648u);
goto L658abf;
L658abd:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L658abf:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6654655u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6654655u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658b28;
L658ac7:steps+=4;
r0=LD(u32,4,(8u+r7),6654663u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6654668u);r4=p;}
if(zf)goto L658ad4;
L658acf:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L658af4;
L658ad4:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658ae0;
L658ad8:steps+=3;
r2=LD(u32,4,(20u+r7),6654680u);
r0=LD(u32,4,(0u+r2),6654683u);
ST(u32,4,(16u+r7),r0,6654685u);
L658ae0:steps+=7;
r2=LD(u32,4,(0u+r7),6654688u);
r0=LD(u32,4,(4294967288u+r2),6654690u);
r2=LD(u32,4,(12u+r0),6654693u);
r6=LD(u32,4,(16u+r7),6654696u);
{u32 x=r6,y=(LD(u32,4,(12u+r2),6654699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L658af4:steps+=2;
r0=r3;
{u32 t=6806624u,p=r4-4;ST(u32,4,p,6654715u,6654710u);r4=p;pc=t;goto out;}
L658afb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658b25;
L658aff:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6654719u),y=(40u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658b25;
L658b04:steps+=15;
r1=LD(u32,4,(8u+r5),6654724u);
r2=LD(u32,4,(0u+r7),6654727u);
r6=LD(u32,4,(0u+r1),6654729u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=(4294967280u+r3+(r2<<0));
ST(u32,4,(0u+r2),r6,6654738u);
r6=LD(u32,4,(8u+r1),6654740u);
ST(u32,4,(8u+r2),r6,6654743u);
r1=LD(u32,4,(12u+r1),6654746u);
{u32 x=LD(u32,4,r4,6654749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6654750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6654751u);r4+=4;r5=x;}
ST(u32,4,(12u+r2),r1,6654752u);
{u32 x=LD(u32,4,r4,6654755u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6654756u);r4+=4;goto out;}
L658b25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6654759u);r4+=4;r6=x;}
L658b28:steps+=4;
{u32 x=LD(u32,4,r4,6654760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6654761u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6654762u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6654763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654768u:goto L658b30;
case 6654777u:goto L658b39;
case 6654814u:goto L658b5e;
case 6654844u:goto L658b7c;
case 6654849u:goto L658b81;
default:goto out_flags;}
L658b30:steps+=3;
r0=LD(u32,4,(8u+r0),6654768u);
{u32 x=LD(u8,1,(6u+r0),6654771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658b5e;
L658b39:steps+=7;
ST(u32,4,(16u+r1),7422168u,6654777u);
ST(u32,4,(28u+r1),4294967295u,6654784u);
ST(u32,4,(12u+r1),7306516u,6654791u);
r2=(32u+r1);
r1=LD(u32,4,(16u+r1),6654801u);
r0=60u;
{pc=6677520u;goto out_flags;}
L658b5e:steps+=10;
r2=LD(u32,4,(12u+r0),6654814u);
r2=LD(u32,4,(32u+r2),6654817u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r1),r2,6654823u);
r0=LD(u32,4,(12u+r0),6654826u);
r0=LD(u32,4,(64u+r0),6654829u);
ST(u32,4,(28u+r1),r0,6654832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=7422176u;
if(zf)goto L658b81;
L658b7c:steps+=1;
r0=7421872u;
L658b81:steps+=5;
ST(u32,4,(12u+r1),r0,6654849u);
r2=(32u+r1);
r1=LD(u32,4,(16u+r1),6654855u);
r0=60u;
{pc=6677520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6654880u:goto L658ba0;
case 6654900u:goto L658bb4;
case 6654914u:goto L658bc2;
case 6654928u:goto L658bd0;
case 6654933u:goto L658bd5;
case 6654940u:goto L658bdc;
case 6654952u:goto L658be8;
case 6654954u:goto L658bea;
case 6654970u:goto L658bfa;
case 6654975u:goto L658bff;
case 6654979u:goto L658c03;
case 6654985u:goto L658c09;
case 6654996u:goto L658c14;
case 6654997u:goto L658c15;
case 6655007u:goto L658c1f;
case 6655019u:goto L658c2b;
default:goto out_flags;}
L658ba0:steps+=9;
r0=LD(u32,4,(72u+r0),6654880u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6654883u)))<<0)&255u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6654893u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6654894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6654895u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658c03;
L658bb4:steps+=5;
r0=LD(u32,4,(20u+r0),6654900u);
r5=LD(u32,4,(0u+r6),6654903u);
r1=(0u+r2+(r2<<2));
r7=(0u+r0+(r1<<3));
r1=(24u+r7);
L658bc2:steps+=5;
{u32 x=r1,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(4294967288u+r1),6654923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658bff;
L658bd0:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L658bea;
L658bd5:steps+=1;
{pc=LD(u32,4,(6654996u+(r5<<2)),6654933u);if(steps>=X->end)goto out_flags;goto dispatch;}
L658bdc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6654940u;if(X->exec(X->cpu,3,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6654940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6654942u;if(X->exec(X->cpu,14,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6654942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6654945u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6654945u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L658bfa;
L658be8:steps+=1;
goto L658bff;
L658bea:steps+=7;
r0=LD(u32,4,(8u+r6),6654954u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6654959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658bff;
L658bfa:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6654970u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658c09;
L658bff:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6654914u;goto out_flags;}goto L658bc2;}
L658c03:steps+=5;
{u32 x=LD(u32,4,r4,6654979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6654980u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6654983u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6654984u);r4+=4;goto out;}
L658c09:steps+=6;
r0=LD(u32,4,(8u+r7),6654985u);
{u32 x=LD(u32,4,r4,6654988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6654989u);r4+=4;r5=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6654993u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6654994u);r4+=4;goto out;}
L658c14:steps+=1;
X->fpc=6654996u;X->fault=2;goto fault;
L658c15:steps+=2;
r4=LD(u32,4,(0u+r5),6654997u);
X->fpc=6655000u;X->fault=2;goto fault;
L658c1f:steps+=3;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
r4=LD(u32,4,(0u+r5),6655009u);
X->fpc=6655012u;X->fault=2;goto fault;
L658c2b:steps+=1;
X->fpc=6655019u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6655024u:goto L658c30;
case 6655072u:goto L658c60;
default:goto out_flags;}
L658c30:steps+=12;
r0=7301825u;
ST(u32,4,(8u+r6),r0,6655029u);
ST(u32,4,(4u+r6),r0,6655032u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,6655038u);
ST(u32,4,(28u+r6),r0,6655041u);
r1=7422192u;
r2=(32u+r6);
r0=60u;
ST(u32,4,(12u+r6),7422184u,6655057u);
ST(u32,4,(16u+r6),r1,6655064u);
{u32 t=6677520u,p=r4-4;ST(u32,4,p,6655072u,6655067u);r4=p;pc=t;goto out;}
L658c60:steps+=5;
r0=LD(u32,4,(4u+r4),6655072u);
ST(u32,4,(24u+r6),0u,6655076u);
r1=LD(u32,4,(8u+r0),6655083u);
ST(u32,4,(0u+r1),0u,6655086u);
{pc=LD(u32,4,r4,6655092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6655104u:goto L658c80;
case 6655135u:goto L658c9f;
case 6655136u:goto L658ca0;
case 6655151u:goto L658caf;
case 6655165u:goto L658cbd;
case 6655174u:goto L658cc6;
case 6655179u:goto L658ccb;
case 6655183u:goto L658ccf;
case 6655190u:goto L658cd6;
case 6655195u:goto L658cdb;
case 6655203u:goto L658ce3;
case 6655215u:goto L658cef;
case 6655219u:goto L658cf3;
case 6655230u:goto L658cfe;
case 6655235u:goto L658d03;
case 6655237u:goto L658d05;
case 6655244u:goto L658d0c;
case 6655253u:goto L658d15;
case 6655260u:goto L658d1c;
case 6655269u:goto L658d25;
case 6655278u:goto L658d2e;
case 6655303u:goto L658d47;
case 6655311u:goto L658d4f;
case 6655325u:goto L658d5d;
case 6655334u:goto L658d66;
default:goto out_flags;}
L658c80:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6655104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6655105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6655106u);r4=p;}
r5=LD(u32,4,(20u+r4),6655107u);
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6655113u);r4=p;}
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6655116u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=1u;
ST(u32,4,(12u+r4),r1,6655125u);
if(zf)goto L658d66;
L658c9f:steps+=1;

L658ca0:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(4294967213u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L658d47;
L658caf:steps+=2;
r0=LD(u8,1,(6655368u+r0),6655151u);
{pc=LD(u32,4,(6655344u+(r0<<2)),6655158u);if(steps>=X->end)goto out_flags;goto dispatch;}
L658cbd:steps+=3;
r0=r6;
r1=r7;
{u32 t=6654768u,p=r4-4;ST(u32,4,p,6655174u,6655169u);r4=p;pc=t;goto out;}
L658cc6:steps+=1;
goto L658d4f;
L658ccb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658cdb;
L658ccf:steps+=2;
r0=r5;
{u32 t=6654144u,p=r4-4;ST(u32,4,p,6655190u,6655185u);r4=p;pc=t;goto out;}
L658cd6:steps+=2;
ST(u32,4,(20u+r7),r0,6655190u);
goto L658d4f;
L658cdb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r7),r0,6655198u);
goto L658d4f;
L658ce3:steps+=4;
r1=LD(u32,4,(8u+r6),6655203u);
r2=LD(u8,1,(7u+r1),6655206u);
ST(u32,4,(24u+r7),r2,6655210u);
goto L658d4f;
L658cef:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658d03;
L658cf3:steps+=4;
r0=(4u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6655222u);r4=p;}
r1=r5;
{u32 t=6657168u,p=r4-4;ST(u32,4,p,6655230u,6655225u);r4=p;pc=t;goto out;}
L658cfe:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L658d05;
L658d03:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L658d05:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6655239u);
if(!zf)goto L658d4f;
L658d0c:steps+=2;
r0=LD(u32,4,(20u+r4),6655244u);
{u32 t=6654880u,p=r4-4;ST(u32,4,p,6655253u,6655248u);r4=p;pc=t;goto out;}
L658d15:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,6655255u);
if(zf)goto L658d25;
L658d1c:steps+=2;
ST(u32,4,(8u+r7),7422208u,6655260u);
goto L658d4f;
L658d25:steps+=2;
ST(u32,4,(8u+r7),7301825u,6655269u);
goto L658d4f;
L658d2e:steps+=9;
r1=LD(u32,4,(20u+r4),6655278u);
r0=LD(u32,4,(8u+r1),6655282u);
r2=LD(u32,4,(0u+r6),6655285u);
ST(u32,4,(0u+r0),r2,6655287u);
r1=LD(u32,4,(8u+r6),6655289u);
ST(u32,4,(8u+r0),r1,6655292u);
r2=LD(u32,4,(12u+r6),6655295u);
ST(u32,4,(12u+r0),r2,6655298u);
goto L658d4f;
L658d47:steps+=1;
ST(u32,4,(12u+r4),0u,6655303u);
L658d4f:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),6655311u)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6655136u;goto out_flags;}goto L658ca0;}
L658d5d:steps+=6;
r0=LD(u32,4,(12u+r4),6655325u);
{u32 x=LD(u32,4,r4,6655329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6655330u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6655331u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6655332u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6655333u);r4+=4;goto out;}
L658d66:steps+=6;
{u32 x=LD(u32,4,r4,6655334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6655335u);r4+=4;r5=x;}
r0=r1;
{u32 x=LD(u32,4,r4,6655338u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6655339u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6655340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6655408u:goto L658db0;
case 6655428u:goto L658dc4;
case 6655439u:goto L658dcf;
case 6655450u:goto L658dda;
case 6655463u:goto L658de7;
case 6655474u:goto L658df2;
case 6655481u:goto L658df9;
case 6655512u:goto L658e18;
case 6655519u:goto L658e1f;
case 6655525u:goto L658e25;
case 6655528u:goto L658e28;
case 6655536u:goto L658e30;
case 6655543u:goto L658e37;
case 6655554u:goto L658e42;
case 6655566u:goto L658e4e;
case 6655570u:goto L658e52;
default:goto out_flags;}
L658db0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6655408u);r4=p;}
r5=LD(u32,4,(8u+r4),6655409u);
{u32 x=LD(u8,1,(0u+r5),6655413u),y=(62u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6655417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6655418u);r4=p;}
r6=r0;
r7=1u;
if(!zf)goto L658df2;
L658dc4:steps+=4;
r0=LD(u32,4,(8u+r3),6655428u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6655434u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658dda;
L658dcf:steps+=3;
{u32 x=7422216u,p=r4-4;ST(u32,4,p,x,6655439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6655444u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6655450u,6655445u);r4=p;pc=t;goto out;}
L658dda:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6655450u);r4=p;}
r1=(1u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6655455u);r4=p;}
r7=r6;
{u32 t=6655104u,p=r4-4;ST(u32,4,p,6655463u,6655458u);r4=p;pc=t;goto out;}
L658de7:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6655466u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6655466u);}
r7=r0;
goto L658e28;
L658df2:steps+=3;
r0=LD(u32,4,(92u+r6),6655474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658e1f;
L658df9:steps+=11;
r2=LD(u32,4,(40u+r3),6655481u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6655496u);r4=p;}
r0=LD(u32,4,(0u+r0),6655497u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6655502u);r4=p;}
r7=r6;
r1=r5;
{u32 t=6655104u,p=r4-4;ST(u32,4,p,6655512u,6655507u);r4=p;pc=t;goto out;}
L658e18:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
goto L658e28;
L658e1f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6655519u);r4=p;}
{u32 t=6655024u,p=r4-4;ST(u32,4,p,6655525u,6655520u);r4=p;pc=t;goto out;}
L658e25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L658e28:steps+=3;
{u32 x=102u,p=r4-4;ST(u32,4,p,x,6655528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6655530u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6655536u,6655531u);r4=p;pc=t;goto out;}
L658e30:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658e52;
L658e37:steps+=4;
r0=LD(u32,4,(24u+r3),6655543u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6655546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L658e4e;
L658e42:steps+=3;
r0=1u;
r6=r3;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6655566u,6655561u);r4=p;pc=t;goto out;}
L658e4e:steps+=1;
{u32 x=LD(u32,4,(8u+r3),6655566u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6655566u);}
L658e52:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6655572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6655573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6655574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6655575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6655584u:goto L658e60;
case 6655604u:goto L658e74;
case 6655618u:goto L658e82;
case 6655631u:goto L658e8f;
case 6655637u:goto L658e95;
default:goto out_flags;}
L658e60:steps+=7;
r1=LD(u32,4,(12u+r0),6655584u);
r0=LD(u32,4,(4u+r1+(r2<<2)),6655587u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L658e95;
L658e74:steps+=2;
r2=LD(u8,1,(6655652u+r1),6655604u);
{pc=LD(u32,4,(6655640u+(r2<<2)),6655611u);if(steps>=X->end)goto out_flags;goto dispatch;}
L658e82:steps+=5;
{u32 x=r0,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6655630u);r4+=4;goto out;}
L658e8f:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6655636u);r4+=4;goto out;}
L658e95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6655639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6655680u:goto L658ec0;
case 6655688u:goto L658ec8;
case 6655695u:goto L658ecf;
case 6655705u:goto L658ed9;
case 6655708u:goto L658edc;
default:goto out_flags;}
L658ec0:steps+=3;
r2=LD(u8,1,(79u+r1),6655680u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L658edc;
L658ec8:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L658ed9;
L658ecf:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r1),6655700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L658edc;
L658ed9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6655707u);r4+=4;goto out;}
L658edc:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6655713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f658ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6655728u:goto L658ef0;
case 6655758u:goto L658f0e;
case 6655765u:goto L658f15;
case 6655769u:goto L658f19;
case 6655787u:goto L658f2b;
case 6655794u:goto L658f32;
case 6655816u:goto L658f48;
case 6655840u:goto L658f60;
case 6655875u:goto L658f83;
case 6655891u:goto L658f93;
case 6655896u:goto L658f98;
case 6655905u:goto L658fa1;
case 6655925u:goto L658fb5;
case 6655940u:goto L658fc4;
case 6655949u:goto L658fcd;
case 6655975u:goto L658fe7;
case 6655981u:goto L658fed;
case 6655991u:goto L658ff7;
case 6655996u:goto L658ffc;
case 6656007u:goto L659007;
case 6656011u:goto L65900b;
case 6656015u:goto L65900f;
case 6656020u:goto L659014;
case 6656026u:goto L65901a;
case 6656034u:goto L659022;
case 6656047u:goto L65902f;
case 6656049u:goto L659031;
case 6656062u:goto L65903e;
case 6656066u:goto L659042;
case 6656070u:goto L659046;
case 6656078u:goto L65904e;
case 6656085u:goto L659055;
case 6656100u:goto L659064;
case 6656104u:goto L659068;
case 6656116u:goto L659074;
case 6656130u:goto L659082;
case 6656138u:goto L65908a;
case 6656149u:goto L659095;
case 6656154u:goto L65909a;
case 6656162u:goto L6590a2;
case 6656170u:goto L6590aa;
case 6656179u:goto L6590b3;
case 6656195u:goto L6590c3;
case 6656200u:goto L6590c8;
case 6656220u:goto L6590dc;
case 6656225u:goto L6590e1;
case 6656238u:goto L6590ee;
case 6656246u:goto L6590f6;
case 6656255u:goto L6590ff;
case 6656267u:goto L65910b;
case 6656275u:goto L659113;
case 6656280u:goto L659118;
case 6656294u:goto L659126;
case 6656298u:goto L65912a;
case 6656302u:goto L65912e;
case 6656315u:goto L65913b;
case 6656327u:goto L659147;
case 6656335u:goto L65914f;
case 6656349u:goto L65915d;
case 6656357u:goto L659165;
case 6656367u:goto L65916f;
case 6656378u:goto L65917a;
case 6656382u:goto L65917e;
case 6656396u:goto L65918c;
case 6656404u:goto L659194;
case 6656417u:goto L6591a1;
case 6656425u:goto L6591a9;
case 6656435u:goto L6591b3;
case 6656439u:goto L6591b7;
case 6656453u:goto L6591c5;
case 6656461u:goto L6591cd;
case 6656467u:goto L6591d3;
case 6656474u:goto L6591da;
case 6656488u:goto L6591e8;
case 6656490u:goto L6591ea;
case 6656507u:goto L6591fb;
case 6656509u:goto L6591fd;
case 6656522u:goto L65920a;
case 6656550u:goto L659226;
case 6656554u:goto L65922a;
case 6656561u:goto L659231;
case 6656571u:goto L65923b;
case 6656579u:goto L659243;
case 6656589u:goto L65924d;
case 6656610u:goto L659262;
default:goto out_flags;}
L658ef0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(32u+r4),6655731u);
r1=LD(u32,4,(48u+r0),6655735u);
r2=(4294967295u+r1);
ST(u32,4,(8u+r4),r2,6655741u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(79u+r0),6655745u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(250u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6655751u);r4=p;}
ST(u32,4,(20u+r4),r1,6655752u);
if(!(cf|zf))goto L658f2b;
L658f0e:steps+=3;
r6=LD(u32,4,(52u+r0),6655758u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658f19;
L658f15:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L658f2b;
L658f19:steps+=6;
r0=LD(u32,4,(12u+r0),6655769u);
ST(u32,4,(16u+r4),r0,6655772u);
r0=LD(u32,4,(4294967292u+r0+(r1<<2)),6655776u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(29u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L658f32;
L658f2b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6655789u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6655793u);r4+=4;goto out;}
L658f32:steps+=6;
{u32 x=LD(u32,4,(40u+r4),6655794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6655799u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6655800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6655801u);r4=p;}
ST(u32,4,(16u+r4),0u,6655802u);
if(((sf^of)|zf))goto L659262;
L658f48:steps+=7;
r1=LD(u32,4,(48u+r4),6655816u);
r0=((r2>>0)&255u);
r2=LD(u32,4,(68u+r1),6655823u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r0,6655828u);
ST(u32,4,(20u+r4),r2,6655832u);
r4=(0u+r4);
L658f60:steps+=12;
r0=LD(u32,4,(28u+r4),6655840u);
r1=LD(u32,4,(16u+r4),6655844u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6655848u);
r7=r0;
r2=r0;
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6655865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6655869u);
if(!(sf^of))goto L658fed;
L658f83:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(7244252u+r2),6655875u)))<<0)&255u);
r1=((r3>>0)&255u);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L658fcd;
L658f93:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L658fb5;
L658f98:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L659031;
L658fa1:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
goto L659031;
L658fb5:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L659031;
L658fc4:steps+=3;
r0=LD(u32,4,(48u+r4),6655940u);
{u32 x=r6,y=(LD(u32,4,(44u+r0),6655944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L65902f;
L658fcd:steps+=8;
r6=r0;
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf)goto L658ff7;
L658fe7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),6655975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65900f;
L658fed:steps+=7;
{u32 x=LD(u32,4,r4,6655981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6655982u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6655983u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6655986u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6655990u);r4+=4;goto out;}
L658ff7:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65900f;
L658ffc:steps+=3;
r1=LD(u32,4,(48u+r4),6655996u);
r0=r6;
{u32 t=6655680u,p=r4-4;ST(u32,4,p,6656007u,6656002u);r4=p;pc=t;goto out;}
L659007:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L65900b:steps+=1;
r2=LD(u32,4,(36u+r4),6656011u);
L65900f:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659031;
L659014:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),6656020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L659031;
L65901a:steps+=2;
{u32 x=r5,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659022:steps+=3;
r0=LD(u32,4,(48u+r4),6656034u);
r1=(4294967046u+r5);
{u32 x=r1,y=(LD(u32,4,(44u+r0),6656044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L65902f:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659031:steps+=4;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),6656052u);
r1=LD(u32,4,(16u+r4),6656056u);
if(zf)goto L659046;
L65903e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659046;
L659042:steps+=1;
ST(u32,4,(24u+r4),r1,6656066u);
L659046:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),6656072u);
if(!sf)goto L659068;
L65904e:steps+=3;
r0=(2u+r1);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659055:steps+=5;
r0=LD(u32,4,(28u+r4),6656085u);
r0=LD(u32,4,(4u+r0+(r1<<2)),6656089u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(22u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659064:steps+=1;
r0=LD(u32,4,(56u+r4),6656100u);
L659068:steps+=3;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65924d;
L659074:steps+=2;
r2=LD(u8,1,(6656688u+r2),6656116u);
{pc=LD(u32,4,(6656632u+(r2<<2)),6656123u);if(steps>=X->end)goto out_flags;goto dispatch;}
L659082:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65924d;
L65908a:steps+=3;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659095:steps+=1;
goto L65924d;
L65909a:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65924d;
L6590a2:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65924d;
L6590aa:steps+=2;
ST(u32,4,(24u+r4),r1,6656170u);
goto L65924d;
L6590b3:steps+=4;
r0=LD(u32,4,(48u+r4),6656179u);
r1=LD(u8,1,(76u+r0),6656183u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6590c3:steps+=1;
goto L65924d;
L6590c8:steps+=5;
r2=LD(u32,4,(48u+r4),6656200u);
r0=LD(u32,4,(8u+r2),6656204u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6656210u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6590dc:steps+=1;
goto L65924d;
L6590e1:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6656228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6590ee:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65924d;
L6590f6:steps+=2;
ST(u32,4,(24u+r4),r1,6656246u);
goto L65924d;
L6590ff:steps+=2;
{u32 x=r5,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L65910b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659113:steps+=1;
goto L65924d;
L659118:steps+=3;
r2=(5u+r7+(r5<<0));
{u32 x=r2,y=(LD(u32,4,(20u+r4),6656284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659126:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65912e;
L65912a:steps+=1;
ST(u32,4,(24u+r4),r1,6656298u);
L65912e:steps+=3;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6656305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L65913b:steps+=3;
r0=(1u+r6+(r1<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659147:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L65914f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6656335u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65924d;
L65915d:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65924d;
L659165:steps+=2;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6656357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65924d;
L65916f:steps+=3;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6656369u);
goto L65924d;
L65917a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65918c;
L65917e:steps+=3;
r2=(4294967295u+r6+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(20u+r4),6656386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L65918c:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6591b3;
L659194:steps+=3;
r2=LD(u32,4,(16u+r4),6656404u);
r0=LD(u32,4,(48u+r4),6656408u);
{u32 t=6655584u,p=r4-4;ST(u32,4,p,6656417u,6656412u);r4=p;pc=t;goto out;}
L6591a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6591a9:steps+=3;
r1=LD(u32,4,(16u+r4),6656425u);
r0=LD(u32,4,(56u+r4),6656429u);
goto L6591c5;
L6591b3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6591c5;
L6591b7:steps+=3;
r2=(4294967295u+r7+(r5<<0));
{u32 x=r2,y=(LD(u32,4,(20u+r4),6656443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6591c5:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65924d;
L6591cd:steps+=2;
ST(u32,4,(24u+r4),r1,6656461u);
goto L65924d;
L6591d3:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65924d;
L6591da:steps+=3;
r0=(4294967295u+r6+(r7<<0));
{u32 x=r0,y=(LD(u32,4,(20u+r4),6656478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6591e8:steps+=1;
goto L65924d;
L6591ea:steps+=4;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(20u+r4),6656497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L6591fb:steps+=1;
goto L65924d;
L6591fd:steps+=3;
r2=LD(u32,4,(48u+r4),6656509u);
{u32 x=r6,y=(LD(u32,4,(56u+r2),6656513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L65920a:steps+=8;
r0=r2;
r1=LD(u32,4,(16u+r0),6656524u);
r2=LD(u32,4,(0u+r1+(r6<<2)),6656527u);
r1=LD(u8,1,(76u+r2),6656530u);
r0=LD(u32,4,(16u+r4),6656534u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6656540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659226:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65924d;
L65922a:steps+=2;
r2=LD(u32,4,(28u+r4),6656554u);
r2=(0u+r2+(r0<<2));
L659231:steps+=4;
r0=LD(u32,4,(0u+r2),6656561u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659243;
L65923b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6655981u;goto out_flags;}goto L658fed;}
L659243:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6656561u;goto out_flags;}goto L659231;}
L65924d:steps+=5;
r0=LD(u32,4,(16u+r4),6656589u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r4),6656596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6656600u);
if((sf^of)){if(steps>=X->end){pc=6655840u;goto out_flags;}goto L658f60;}
L659262:steps+=9;
r0=LD(u32,4,(28u+r4),6656610u);
r1=LD(u32,4,(24u+r4),6656614u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6656618u);
{u32 x=LD(u32,4,r4,6656621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6656622u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6656623u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6656624u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6656628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6592e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6656736u:goto L6592e0;
case 6656743u:goto L6592e7;
case 6656756u:goto L6592f4;
case 6656763u:goto L6592fb;
default:goto out_flags;}
L6592e0:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L6592fb;
L6592e7:steps+=5;
r2=LD(u32,4,(8u+r1),6656743u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6656751u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6592fb;
L6592f4:steps+=3;
r0=LD(u32,4,(8u+r0),6656756u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6656762u);r4+=4;goto out;}
L6592fb:steps+=2;
r0=7307808u;
{pc=LD(u32,4,r4,6656768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6656784u:goto L659310;
case 6656804u:goto L659324;
case 6656821u:goto L659335;
case 6656826u:goto L65933a;
case 6656831u:goto L65933f;
case 6656839u:goto L659347;
case 6656857u:goto L659359;
case 6656867u:goto L659363;
case 6656877u:goto L65936d;
case 6656885u:goto L659375;
case 6656898u:goto L659382;
case 6656912u:goto L659390;
case 6656930u:goto L6593a2;
case 6656942u:goto L6593ae;
case 6656949u:goto L6593b5;
case 6656959u:goto L6593bf;
case 6656974u:goto L6593ce;
case 6656990u:goto L6593de;
case 6657027u:goto L659403;
case 6657042u:goto L659412;
case 6657058u:goto L659422;
case 6657073u:goto L659431;
default:goto out_flags;}
L659310:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6656784u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6656785u);r4=p;}
r5=LD(u32,4,(12u+r4),6656786u);
{u32 x=LD(u8,1,(8u+r5),6656790u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6656794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6656795u);r4=p;}
r3=r0;
if(!zf)goto L6593ae;
L659324:steps+=6;
r0=LD(u32,4,(0u+r5),6656804u);
r1=LD(u32,4,(4294967288u+r0),6656807u);
r7=LD(u32,4,(12u+r1),6656810u);
r1=LD(u32,4,(8u+r5),6656813u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65933a;
L659335:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L659359;
L65933a:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659347;
L65933f:steps+=3;
r2=LD(u32,4,(20u+r5),6656831u);
r1=LD(u32,4,(0u+r2),6656834u);
ST(u32,4,(16u+r5),r1,6656836u);
L659347:steps+=6;
r2=LD(u32,4,(4294967288u+r0),6656839u);
r0=LD(u32,4,(12u+r2),6656842u);
r6=LD(u32,4,(16u+r5),6656845u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6656848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L659359:steps+=3;
r0=(1u+r3);
r1=r7;
{u32 t=6806624u,p=r4-4;ST(u32,4,p,6656867u,6656862u);r4=p;pc=t;goto out;}
L659363:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),6656869u);
ST(u32,4,(0u+r1),r0,6656873u);
if(!zf)goto L6593b5;
L65936d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6656877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6656878u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6656879u);r4=p;}
{u32 t=6655728u,p=r4-4;ST(u32,4,p,6656885u,6656880u);r4=p;pc=t;goto out;}
L659375:steps+=5;
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6593ae;
L659382:steps+=2;
r2=LD(u8,1,(6657116u+r1),6656898u);
{pc=LD(u32,4,(6657092u+(r2<<2)),6656905u);if(steps>=X->end)goto out_flags;goto dispatch;}
L659390:steps+=6;
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6593ae;
L6593a2:steps+=3;
{u32 x=LD(u8,1,(8u+r5),6656930u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(zf){if(steps>=X->end){pc=6656804u;goto out_flags;}goto L659324;}
L6593ae:steps+=6;
{u32 x=LD(u32,4,r4,6656942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6656943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6656944u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6656947u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6656948u);r4+=4;goto out;}
L6593b5:steps+=6;
{u32 x=LD(u32,4,r4,6656949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6656950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6656951u);r4+=4;r5=x;}
r0=7422260u;
{u32 x=LD(u32,4,r4,6656957u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6656958u);r4+=4;goto out;}
L6593bf:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=6656736u,p=r4-4;ST(u32,4,p,6656974u,6656969u);r4=p;pc=t;goto out;}
L6593ce:steps+=8;
r1=LD(u32,4,(24u+r4),6656974u);
{u32 x=LD(u32,4,r4,6656978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6656979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6656980u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,6656981u);
r0=7422268u;
{u32 x=LD(u32,4,r4,6656988u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6656989u);r4+=4;goto out;}
L6593de:steps+=14;
r2=LD(u32,4,(8u+r7),6656990u);
r1=LD(u32,4,(24u+r4),6656993u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8u+r0+(r2<<0)),6657008u);
{u32 x=LD(u32,4,r4,6657012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6657013u);r4+=4;r6=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6657017u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,6657018u);
r0=7422208u;
{u32 x=LD(u32,4,r4,6657025u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6657026u);r4+=4;goto out;}
L659403:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=6656736u,p=r4-4;ST(u32,4,p,6657042u,6657037u);r4=p;pc=t;goto out;}
L659412:steps+=8;
r2=LD(u32,4,(24u+r4),6657042u);
{u32 x=LD(u32,4,r4,6657046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6657047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6657048u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r0,6657049u);
r0=7422284u;
{u32 x=LD(u32,4,r4,6657056u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6657057u);r4+=4;goto out;}
L659422:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=6656736u,p=r4-4;ST(u32,4,p,6657073u,6657068u);r4=p;pc=t;goto out;}
L659431:steps+=8;
r1=LD(u32,4,(24u+r4),6657073u);
{u32 x=LD(u32,4,r4,6657077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6657078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6657079u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,6657080u);
r0=7422292u;
{u32 x=LD(u32,4,r4,6657087u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6657088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657168u:goto L659490;
case 6657178u:goto L65949a;
case 6657184u:goto L6594a0;
case 6657189u:goto L6594a5;
case 6657192u:goto L6594a8;
case 6657202u:goto L6594b2;
case 6657207u:goto L6594b7;
case 6657211u:goto L6594bb;
case 6657219u:goto L6594c3;
case 6657240u:goto L6594d8;
case 6657264u:goto L6594f0;
case 6657269u:goto L6594f5;
case 6657274u:goto L6594fa;
case 6657279u:goto L6594ff;
case 6657293u:goto L65950d;
default:goto out_flags;}
L659490:steps+=3;
r2=1u;
{u32 x=LD(u8,1,(8u+r1),6657173u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6594a0;
L65949a:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6657178u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6594a5;
L6594a0:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r1),6657184u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6594a8;
L6594a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6657191u);r4+=4;goto out;}
L6594a8:steps+=4;
r0=LD(u32,4,(4294967276u+r1),6657192u);
{u32 x=r1,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6594b7;
L6594b2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6594d8;
L6594b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6594c3;
L6594bb:steps+=3;
r0=LD(u32,4,(20u+r1),6657211u);
r0=LD(u32,4,(0u+r0),6657214u);
ST(u32,4,(16u+r1),r0,6657216u);
L6594c3:steps+=9;
r0=LD(u32,4,(0u+r1),6657219u);
r0=LD(u32,4,(4294967288u+r0),6657221u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657224u);r4=p;}
r6=LD(u32,4,(12u+r0),6657225u);
r0=LD(u32,4,(16u+r1),6657228u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6657231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6657234u);r4+=4;r6=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6594d8:steps+=9;
r2=LD(u32,4,(0u+r1),6657240u);
r2=LD(u32,4,(4294967288u+r2),6657242u);
r2=LD(u32,4,(12u+r2),6657245u);
r2=LD(u32,4,(12u+r2),6657248u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6657251u);
r2=r0;
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6594ff;
L6594f0:steps+=2;
{u32 x=r2,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6594ff;
L6594f5:steps+=2;
{u32 x=r2,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6594ff;
L6594fa:steps+=2;
{u32 x=r2,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6657189u;goto out_flags;}goto L6594a5;}
L6594ff:steps+=5;
r2=LD(u32,4,(4u+r4),6657279u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6657283u);r4=p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6657287u);r4=p;}
{u32 t=6656784u,p=r4-4;ST(u32,4,p,6657293u,6657288u);r4=p;pc=t;goto out;}
L65950d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6657296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657312u:goto L659520;
case 6657349u:goto L659545;
case 6657353u:goto L659549;
case 6657360u:goto L659550;
case 6657373u:goto L65955d;
case 6657381u:goto L659565;
case 6657398u:goto L659576;
case 6657405u:goto L65957d;
case 6657424u:goto L659590;
default:goto out_flags;}
L659520:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6657312u);r4=p;}
r1=LD(u32,4,(0u+r0),6657313u);
r2=LD(u32,4,(20u+r7),6657315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6657318u);r4=p;}
r3=LD(u32,4,(7244560u+(r1<<2)),6657319u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6657326u);r4=p;}
r5=LD(u32,4,(16u+r4),6657327u);
ST(u32,4,(8u+r4),0u,6657331u);
r1=LD(u32,4,(0u+r2),6657339u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657341u);r4=p;}
r6=LD(u32,4,(4u+r2),6657342u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L659550;
L659545:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659565;
L659549:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6657349u;goto out_flags;}goto L659545;}
L659550:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6657360u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6657361u);r4=p;}
{u32 x=7422336u,p=r4-4;ST(u32,4,p,x,6657362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6657367u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6657373u,6657368u);r4=p;pc=t;goto out;}
L65955d:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6657376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6657377u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6657378u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6657379u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6657380u);r4+=4;goto out;}
L659565:steps+=6;
{u32 x=r0,y=(LD(u32,4,(12u+r7),6657381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6657388u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6657392u);r4=p;}
{u32 t=6656784u,p=r4-4;ST(u32,4,p,6657398u,6657393u);r4=p;pc=t;goto out;}
L659576:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6657360u;goto out_flags;}goto L659550;}
L65957d:steps+=8;
r2=LD(u32,4,(12u+r4),6657405u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6657409u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6657410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6657411u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6657412u);r4=p;}
{u32 x=7422300u,p=r4-4;ST(u32,4,p,x,6657413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6657418u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6657424u,6657419u);r4=p;pc=t;goto out;}
L659590:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6657427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6657428u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6657429u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6657430u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6657431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6595a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657440u:goto L6595a0;
case 6657466u:goto L6595ba;
case 6657478u:goto L6595c6;
case 6657484u:goto L6595cc;
case 6657497u:goto L6595d9;
default:goto out_flags;}
L6595a0:steps+=7;
r1=LD(u32,4,(0u+r0),6657440u);
r0=LD(u32,4,(7244560u+(r1<<2)),6657442u);
r1=LD(u32,4,(0u+r2),6657449u);
r1=LD(u32,4,(7244560u+(r1<<2)),6657451u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(2u+r0),6657458u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(2u+r1),6657461u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6595cc;
L6595ba:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6657466u);r4=p;}
{u32 x=7422400u,p=r4-4;ST(u32,4,p,x,6657467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657472u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6657478u,6657473u);r4=p;pc=t;goto out;}
L6595c6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6657483u);r4+=4;goto out;}
L6595cc:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6657484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6657485u);r4=p;}
{u32 x=7422436u,p=r4-4;ST(u32,4,p,x,6657486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657491u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6657497u,6657492u);r4=p;pc=t;goto out;}
L6595d9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6657502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6595e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657504u:goto L6595e0;
case 6657530u:goto L6595fa;
case 6657535u:goto L6595ff;
case 6657543u:goto L659607;
case 6657565u:goto L65961d;
case 6657570u:goto L659622;
case 6657577u:goto L659629;
case 6657582u:goto L65962e;
case 6657584u:goto L659630;
case 6657604u:goto L659644;
case 6657623u:goto L659657;
case 6657626u:goto L65965a;
case 6657638u:goto L659666;
default:goto out_flags;}
L6595e0:steps+=9;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6657507u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6657514u);
r0=LD(u32,4,(20u+r6),6657518u);
r1=LD(u32,4,(8u+r0),6657521u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6657527u);r4=p;}
if(!zf)goto L65965a;
L6595fa:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659607;
L6595ff:steps+=3;
r1=LD(u32,4,(20u+r0),6657535u);
r2=LD(u32,4,(0u+r1),6657538u);
ST(u32,4,(16u+r0),r2,6657540u);
L659607:steps+=8;
r1=LD(u32,4,(0u+r0),6657543u);
r2=LD(u32,4,(4294967288u+r1),6657545u);
r0=LD(u32,4,(16u+r0),6657548u);
r1=LD(u32,4,(12u+r2),6657551u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),6657554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L659622;
L65961d:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L659630;
L659622:steps+=3;
r2=LD(u32,4,(20u+r1),6657570u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65962e;
L659629:steps+=2;
r7=LD(u32,4,(0u+r2+(r0<<2)),6657577u);
goto L659630;
L65962e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L659630:steps+=5;
r1=LD(u32,4,(32u+r1),6657584u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=60u;
r2=(4u+r4);
{u32 t=6677520u,p=r4-4;ST(u32,4,p,6657604u,6657599u);r4=p;pc=t;goto out;}
L659644:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6657604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6657605u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6657610u);r4=p;}
{u32 x=7422468u,p=r4-4;ST(u32,4,p,x,6657611u);r4=p;}
r1=r6;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6657623u,6657618u);r4=p;pc=t;goto out;}
L659657:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65965a:steps+=4;
r1=LD(u32,4,(64u+r4),6657626u);
{u32 x=LD(u32,4,r4,6657630u);r4+=4;r7=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6657638u,6657633u);r4=p;pc=t;goto out;}
L659666:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6657641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657648u:goto L659670;
case 6657658u:goto L65967a;
case 6657668u:goto L659684;
case 6657680u:goto L659690;
case 6657733u:goto L6596c5;
case 6657743u:goto L6596cf;
case 6657762u:goto L6596e2;
case 6657765u:goto L6596e5;
default:goto out_flags;}
L659670:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657648u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r6),6657651u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6596e5;
L65967a:steps+=4;
r1=LD(u32,4,(28u+r6),6657658u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r1),6657663u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659690;
L659684:steps+=3;
r2=5u;
r1=r6;
{pc=6763216u;goto out_flags;}
L659690:steps+=19;
r0=LD(u32,4,(8u+r6),6657680u);
r2=LD(u32,4,(4294967280u+r0),6657683u);
ST(u32,4,(0u+r0),r2,6657686u);
r2=LD(u32,4,(4294967288u+r0),6657688u);
ST(u32,4,(8u+r0),r2,6657691u);
r2=LD(u32,4,(4294967292u+r0),6657694u);
ST(u32,4,(12u+r0),r2,6657697u);
r0=LD(u32,4,(8u+r6),6657700u);
r2=LD(u32,4,(0u+r1),6657703u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6657708u);
r2=LD(u32,4,(8u+r1),6657710u);
ST(u32,4,(8u+r0),r2,6657713u);
r1=LD(u32,4,(12u+r1),6657716u);
ST(u32,4,(12u+r0),r1,6657719u);
r2=LD(u32,4,(24u+r6),6657722u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6657725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6596cf;
L6596c5:steps+=2;
r0=1u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6657743u,6657738u);r4=p;pc=t;goto out;}
L6596cf:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6657743u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6657743u);}
r0=LD(u32,4,(8u+r6),6657747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6657750u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6657755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657756u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6657762u,6657757u);r4=p;pc=t;goto out;}
L6596e2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6596e5:steps+=3;
r2=1u;
r1=r6;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657792u:goto L659700;
case 6657817u:goto L659719;
case 6657827u:goto L659723;
default:goto out_flags;}
L659700:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6657792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6657798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657799u);r4=p;}
r6=LD(u32,4,(8u+r5),6657800u);
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6657806u);r4=p;}
r0=LD(u32,4,(12u+r5),6657807u);
r1=r6;
{u32 t=6676720u,p=r4-4;ST(u32,4,p,6657817u,6657812u);r4=p;pc=t;goto out;}
L659719:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
{u32 t=6657504u,p=r4-4;ST(u32,4,p,6657827u,6657822u);r4=p;pc=t;goto out;}
L659723:steps+=2;
r0=r6;
{pc=6657648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6657840u:goto L659730;
case 6657882u:goto L65975a;
case 6657909u:goto L659775;
case 6657923u:goto L659783;
case 6657946u:goto L65979a;
case 6657955u:goto L6597a3;
case 6657961u:goto L6597a9;
case 6657983u:goto L6597bf;
case 6657991u:goto L6597c7;
case 6658000u:goto L6597d0;
case 6658022u:goto L6597e6;
default:goto out_flags;}
L659730:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6657840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6657849u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6657856u);
r0=LD(u32,4,(12u+r5),6657860u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6657863u);r4=p;}
r3=r1;
r1=LD(u32,4,(40u+r3),6657866u);
ST(u32,4,(4u+r4),r0,6657869u);
r0=LD(u32,4,(20u+r3),6657873u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6657878u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6657879u);r4=p;}
if(zf)goto L659775;
L65975a:steps+=10;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6657891u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6657891u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r1,6657905u);
L659775:steps+=3;
{u32 x=7422480u,p=r4-4;ST(u32,4,p,x,6657909u);r4=p;}
r0=(20u+r4);
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6657923u,6657918u);r4=p;pc=t;goto out;}
L659783:steps+=7;
r6=LD(u32,4,(28u+r4),6657923u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7422292u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6657942u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6657942u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6597bf;
L65979a:steps+=3;
r0=LD(u32,4,(28u+r4),6657946u);
{u32 x=LD(u8,1,(0u+r0),6657950u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6597bf;
L6597a3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6657955u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6657955u);}
if(!zf)goto L6597bf;
L6597a9:steps+=7;
r1=LD(u32,4,(12u+r4),6657961u);
r2=LD(u32,4,(20u+r4),6657965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6657969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6657970u);r4=p;}
{u32 x=7422484u,p=r4-4;ST(u32,4,p,x,6657971u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6657983u,6657978u);r4=p;pc=t;goto out;}
L6597bf:steps+=3;
r0=LD(u32,4,(20u+r4),6657983u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6597d0;
L6597c7:steps+=2;
r0=7307808u;
ST(u32,4,(20u+r4),r0,6657996u);
L6597d0:steps+=8;
r1=LD(u32,4,(12u+r4),6658000u);
r2=LD(u32,4,(8u+r5),6658004u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6658007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6658008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658009u);r4=p;}
{u32 x=7422516u,p=r4-4;ST(u32,4,p,x,6658010u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6658022u,6658017u);r4=p;pc=t;goto out;}
L6597e6:steps+=1;
X->fpc=6658022u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6597f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6658032u:goto L6597f0;
case 6658050u:goto L659802;
case 6658065u:goto L659811;
case 6658075u:goto L65981b;
case 6658094u:goto L65982e;
case 6658099u:goto L659833;
case 6658106u:goto L65983a;
case 6658110u:goto L65983e;
case 6658115u:goto L659843;
case 6658124u:goto L65984c;
case 6658147u:goto L659863;
case 6658152u:goto L659868;
case 6658157u:goto L65986d;
case 6658159u:goto L65986f;
case 6658170u:goto L65987a;
case 6658179u:goto L659883;
case 6658187u:goto L65988b;
case 6658217u:goto L6598a9;
case 6658222u:goto L6598ae;
case 6658230u:goto L6598b6;
case 6658237u:goto L6598bd;
case 6658241u:goto L6598c1;
case 6658249u:goto L6598c9;
case 6658251u:goto L6598cb;
case 6658262u:goto L6598d6;
case 6658269u:goto L6598dd;
case 6658273u:goto L6598e1;
case 6658291u:goto L6598f3;
case 6658305u:goto L659901;
case 6658330u:goto L65991a;
case 6658336u:goto L659920;
case 6658343u:goto L659927;
case 6658347u:goto L65992b;
case 6658354u:goto L659932;
case 6658361u:goto L659939;
case 6658368u:goto L659940;
case 6658386u:goto L659952;
case 6658389u:goto L659955;
case 6658398u:goto L65995e;
default:goto out_flags;}
L6597f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658032u);r4=p;}
r3=LD(u32,4,(12u+r4),6658033u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6658039u);r4=p;}
r5=LD(u32,4,(12u+r4),6658040u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6658044u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6658045u);r4=p;}
r0=r3;
if(((sf^of)|zf))goto L659833;
L659802:steps+=5;
r1=LD(u32,4,(12u+r5),6658050u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r5),6658060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65983a;
L659811:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L659920;
L65981b:steps+=5;
r1=LD(u32,4,(12u+r5),6658075u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r5),6658085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L659932;
L65982e:steps+=1;
goto L659927;
L659833:steps+=2;
r1=r5;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6658106u,6658101u);r4=p;pc=t;goto out;}
L65983a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6658065u;goto out_flags;}goto L659811;}
L65983e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6658110u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6658065u;goto out_flags;}goto L659811;}
L659843:steps+=3;
r0=r3;
r6=r5;
{u32 t=6651040u,p=r4-4;ST(u32,4,p,6658124u,6658119u);r4=p;pc=t;goto out;}
L65984c:steps+=8;
r7=LD(u32,4,(8u+r5),6658124u);
r0=LD(u32,4,(16u+r5),6658127u);
r1=LD(u32,4,(4294967280u+r7),6658130u);
r6=LD(u32,4,(96u+r0),6658133u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659883;
L659863:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L65986f;
L659868:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6658157u,6658152u);r4=p;pc=t;goto out;}
L65986d:steps+=1;
goto L65988b;
L65986f:steps+=4;
r2=LD(u32,4,(8u+r7),6658159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658162u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6658170u,6658165u);r4=p;pc=t;goto out;}
L65987a:steps+=3;
r3=LD(u32,4,(28u+r4),6658170u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65988b;
L659883:steps+=2;
r7=LD(u32,4,(8u+r7),6658179u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6658187u,6658182u);r4=p;pc=t;goto out;}
L65988b:steps+=11;
r1=LD(u32,4,(8u+r5),6658187u);
r2=LD(u32,4,(0u+r0),6658190u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6658195u);
r2=LD(u32,4,(8u+r0),6658197u);
ST(u32,4,(8u+r1),r2,6658200u);
r0=LD(u32,4,(12u+r0),6658203u);
ST(u32,4,(12u+r1),r0,6658206u);
r6=LD(u32,4,(8u+r5),6658209u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6598e1;
L6598a9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6658217u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6598b6;
L6598ae:steps+=3;
r6=LD(u32,4,(8u+r6),6658222u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6598e1;
L6598b6:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6658237u,6658232u);r4=p;pc=t;goto out;}
L6598bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6598c9;
L6598c1:steps+=3;
r6=LD(u32,4,(8u+r6),6658241u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6598cb;
L6598c9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6598cb:steps+=4;
r0=LD(u32,4,(16u+r5),6658251u);
r1=LD(u32,4,(60u+r0),6658254u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6658257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6598e1;
L6598d6:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6658269u,6658264u);r4=p;pc=t;goto out;}
L6598dd:steps+=1;
r3=LD(u32,4,(24u+r4),6658269u);
L6598e1:steps+=6;
r2=LD(u32,4,(28u+r4),6658273u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6658277u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658278u);r4=p;}
{u32 x=7422548u,p=r4-4;ST(u32,4,p,x,6658279u);r4=p;}
r0=r5;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6658291u,6658286u);r4=p;pc=t;goto out;}
L6598f3:steps+=5;
r1=LD(u32,4,(12u+r5),6658291u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r5),6658300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65991a;
L659901:steps+=9;
r2=LD(u32,4,(0u+r1),6658305u);
ST(u32,4,(4294967280u+r1),r2,6658307u);
r2=LD(u32,4,(8u+r1),6658310u);
ST(u32,4,(4294967288u+r1),r2,6658313u);
r2=LD(u32,4,(12u+r1),6658316u);
ST(u32,4,(4294967292u+r1),r2,6658319u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r5),6658325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6658305u;goto out_flags;}goto L659901;}
L65991a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6658330u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6658330u);}
goto L659955;
L659920:steps+=2;
r1=r5;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6658343u,6658338u);r4=p;pc=t;goto out;}
L659927:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659932;
L65992b:steps+=3;
r0=LD(u32,4,(0u+r0),6658347u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659939;
L659932:steps+=2;
r0=7422128u;
goto L659940;
L659939:steps+=1;
r0=LD(u32,4,(7244560u+(r0<<2)),6658361u);
L659940:steps+=6;
r2=LD(u32,4,(28u+r4),6658368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6658372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658373u);r4=p;}
{u32 x=7422580u,p=r4-4;ST(u32,4,p,x,6658374u);r4=p;}
r0=r5;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6658386u,6658381u);r4=p;pc=t;goto out;}
L659952:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L659955:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6658389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658390u);r4=p;}
r1=r5;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6658398u,6658393u);r4=p;pc=t;goto out;}
L65995e:steps+=1;
X->fpc=6658398u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6658400u:goto L659960;
case 6658434u:goto L659982;
case 6658438u:goto L659986;
case 6658450u:goto L659992;
case 6658461u:goto L65999d;
case 6658479u:goto L6599af;
case 6658496u:goto L6599c0;
case 6658500u:goto L6599c4;
case 6658511u:goto L6599cf;
case 6658516u:goto L6599d4;
case 6658538u:goto L6599ea;
case 6658562u:goto L659a02;
default:goto out_flags;}
L659960:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6658400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6658409u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6658416u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6658421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6658422u);r4=p;}
r7=(16u+r4);
r3=r2;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6658434u,6658429u);r4=p;pc=t;goto out;}
L659982:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6599c4;
L659986:steps+=3;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6658438u);r4=p;}
r0=r7;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6658450u,6658445u);r4=p;pc=t;goto out;}
L659992:steps+=4;
r0=LD(u32,4,(40u+r4),6658450u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6599c4;
L65999d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6658461u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6658466u);r4=p;}
{u32 x=7422600u,p=r4-4;ST(u32,4,p,x,6658467u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6658479u,6658474u);r4=p;pc=t;goto out;}
L6599af:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6658482u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6658483u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6658484u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),6658485u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6658496u,6658491u);r4=p;pc=t;goto out;}
L6599c0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6658498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6658499u);r4+=4;goto out;}
L6599c4:steps+=4;
r0=LD(u32,4,(16u+r3),6658500u);
r1=LD(u32,4,(60u+r0),6658503u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6658506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6599d4;
L6599cf:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6658516u,6658511u);r4=p;pc=t;goto out;}
L6599d4:steps+=6;
r6=LD(u32,4,(8u+r3),6658516u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6658519u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658524u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),5u,6658527u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6658538u,6658533u);r4=p;pc=t;goto out;}
L6599ea:steps+=9;
r1=LD(u32,4,(124u+r4),6658538u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6658545u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,6658546u);
{u32 x=LD(u32,4,(8u+r3),6658549u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6658549u);}
{u32 x=LD(u32,4,r4,6658553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6658554u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6658562u,6658557u);r4=p;pc=t;goto out;}
L659a02:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6658564u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6658565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6658576u:goto L659a10;
case 6658592u:goto L659a20;
case 6658603u:goto L659a2b;
case 6658608u:goto L659a30;
case 6658624u:goto L659a40;
case 6658638u:goto L659a4e;
case 6658643u:goto L659a53;
case 6658664u:goto L659a68;
default:goto out_flags;}
L659a10:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6658576u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658577u);r4=p;}
r3=r0;
r1=1u;
r2=r3;
{u32 t=6658400u,p=r4-4;ST(u32,4,p,6658592u,6658587u);r4=p;pc=t;goto out;}
L659a20:steps+=4;
r0=LD(u32,4,(16u+r3),6658592u);
r1=LD(u32,4,(60u+r0),6658595u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6658598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L659a30;
L659a2b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6658608u,6658603u);r4=p;pc=t;goto out;}
L659a30:steps+=5;
r0=LD(u32,4,(12u+r4),6658608u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658616u);r4=p;}
r1=r3;
{u32 t=6676720u,p=r4-4;ST(u32,4,p,6658624u,6658619u);r4=p;pc=t;goto out;}
L659a40:steps+=5;
r0=LD(u32,4,(16u+r3),6658624u);
r1=LD(u32,4,(60u+r0),6658627u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6658633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L659a53;
L659a4e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6658643u,6658638u);r4=p;pc=t;goto out;}
L659a53:steps+=8;
r2=LD(u32,4,(8u+r3),6658643u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),6658646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658655u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6658656u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658658u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6658664u,6658659u);r4=p;pc=t;goto out;}
L659a68:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6658667u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6658667u);}
r0=r3;
{pc=6657648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6658688u:goto L659a80;
case 6658697u:goto L659a89;
case 6658704u:goto L659a90;
case 6658706u:goto L659a92;
case 6658712u:goto L659a98;
case 6658716u:goto L659a9c;
case 6658724u:goto L659aa4;
case 6658734u:goto L659aae;
case 6658738u:goto L659ab2;
case 6658743u:goto L659ab7;
case 6658747u:goto L659abb;
case 6658758u:goto L659ac6;
case 6658761u:goto L659ac9;
default:goto out_flags;}
L659a80:steps+=5;
r1=LD(u32,4,(0u+r6),6658688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658694u);r4=p;}
if(zf)goto L659ac6;
L659a89:steps+=1;
r4=(0u+r4);
L659a90:steps+=1;
r2=r7;
L659a92:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6658706u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6658708u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659ab2;
L659a98:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659aae;
L659a9c:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6658716u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r2),6658719u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659ab2;
L659aa4:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6658706u;goto out_flags;}goto L659a92;}
L659aae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L659ab7;
L659ab2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L659ab7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659ac9;
L659abb:steps+=4;
r1=LD(u32,4,(4u+r6+(r0<<2)),6658747u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6658704u;goto out_flags;}goto L659a90;}
L659ac6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L659ac9:steps+=2;
{u32 x=LD(u32,4,r4,6658761u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6658762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6658768u:goto L659ad0;
case 6658788u:goto L659ae4;
case 6658814u:goto L659afe;
case 6658819u:goto L659b03;
case 6658824u:goto L659b08;
case 6658826u:goto L659b0a;
case 6658837u:goto L659b15;
case 6658842u:goto L659b1a;
case 6658850u:goto L659b22;
case 6658880u:goto L659b40;
case 6658885u:goto L659b45;
case 6658892u:goto L659b4c;
case 6658906u:goto L659b5a;
case 6658913u:goto L659b61;
case 6658932u:goto L659b74;
case 6658955u:goto L659b8b;
case 6659002u:goto L659bba;
case 6659035u:goto L659bdb;
case 6659044u:goto L659be4;
case 6659053u:goto L659bed;
case 6659069u:goto L659bfd;
case 6659109u:goto L659c25;
case 6659133u:goto L659c3d;
case 6659161u:goto L659c59;
case 6659170u:goto L659c62;
case 6659179u:goto L659c6b;
case 6659195u:goto L659c7b;
default:goto out_flags;}
L659ad0:steps+=9;
r0=LD(u32,4,(8u+r4),6658768u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6658772u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6658773u);r4=p;}
r5=LD(u32,4,(12u+r4),6658774u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6658778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6658779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6658780u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6658788u,6658783u);r4=p;pc=t;goto out;}
L659ae4:steps+=9;
r7=LD(u32,4,(8u+r5),6658788u);
r0=LD(u32,4,(16u+r5),6658791u);
r1=LD(u32,4,(4294967280u+r7),6658794u);
r6=LD(u32,4,(96u+r0),6658797u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659b1a;
L659afe:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659b0a;
L659b03:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6658824u,6658819u);r4=p;pc=t;goto out;}
L659b08:steps+=1;
goto L659b22;
L659b0a:steps+=4;
r1=LD(u32,4,(8u+r7),6658826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6658829u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6658837u,6658832u);r4=p;pc=t;goto out;}
L659b15:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L659b22;
L659b1a:steps+=2;
r7=LD(u32,4,(8u+r7),6658842u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6658850u,6658845u);r4=p;pc=t;goto out;}
L659b22:steps+=11;
r2=LD(u32,4,(0u+r0),6658850u);
r1=LD(u32,4,(8u+r5),6658852u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6658858u);
r2=LD(u32,4,(8u+r0),6658860u);
ST(u32,4,(8u+r1),r2,6658863u);
r0=LD(u32,4,(12u+r0),6658866u);
ST(u32,4,(12u+r1),r0,6658869u);
r0=LD(u32,4,(8u+r5),6658872u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L659b45;
L659b40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6658880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659b4c;
L659b45:steps+=6;
{u32 x=LD(u32,4,r4,6658885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6658886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6658887u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6658890u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6658891u);r4+=4;goto out;}
L659b4c:steps+=5;
ST(u32,4,(8u+r5),r0,6658892u);
r0=LD(u32,4,(16u+r5),6658895u);
r1=LD(u32,4,(60u+r0),6658898u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6658901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L659b61;
L659b5a:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6658913u,6658908u);r4=p;pc=t;goto out;}
L659b61:steps+=6;
r6=LD(u32,4,(8u+r5),6658913u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6658916u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6658918u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6658921u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6658932u,6658927u);r4=p;pc=t;goto out;}
L659b74:steps+=7;
r2=LD(u32,4,(32u+r4),6658932u);
ST(u32,4,(8u+r6),r0,6658936u);
r6=16u;
{u32 x=LD(u32,4,(8u+r5),6658944u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6658944u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658947u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6658955u,6658950u);r4=p;pc=t;goto out;}
L659b8b:steps+=17;
r0=LD(u32,4,(8u+r5),6658955u);
r1=LD(u32,4,(4294967264u+r0),6658958u);
ST(u32,4,(0u+r0),r1,6658961u);
r2=LD(u32,4,(4294967272u+r0),6658963u);
ST(u32,4,(8u+r0),r2,6658966u);
r1=LD(u32,4,(4294967276u+r0),6658969u);
ST(u32,4,(12u+r0),r1,6658972u);
{u32 x=LD(u32,4,(8u+r5),6658975u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6658975u);}
r6=LD(u32,4,(8u+r5),6658978u);
r7=LD(u32,4,(16u+r5),6658981u);
r0=LD(u32,4,(96u+r7),6658984u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6658987u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6658992u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6658996u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6659002u,6658997u);r4=p;pc=t;goto out;}
L659bba:steps+=11;
r1=LD(u32,4,(4294967280u+r6),6659002u);
ST(u32,4,(0u+r0),r1,6659005u);
r2=LD(u32,4,(4294967288u+r6),6659007u);
ST(u32,4,(8u+r0),r2,6659010u);
r1=LD(u32,4,(4294967292u+r6),6659013u);
ST(u32,4,(12u+r0),r1,6659016u);
r0=LD(u32,4,(8u+r5),6659019u);
r3=5u;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6659030u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L659bfd;
L659bdb:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6659035u);
{u32 x=LD(u8,1,(5u+r2),6659038u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659bfd;
L659be4:steps+=3;
r7=LD(u32,4,(8u+r7),6659044u);
{u32 x=LD(u8,1,(5u+r7),6659047u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659bfd;
L659bed:steps+=5;
r0=LD(u32,4,(16u+r5),6659053u);
{u32 x=LD(u8,1,(5u+r7),6659056u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6659056u);}
r1=LD(u32,4,(36u+r0),6659060u);
ST(u32,4,(28u+r7),r1,6659063u);
ST(u32,4,(36u+r0),r7,6659066u);
L659bfd:steps+=13;
{u32 x=LD(u32,4,(8u+r5),6659069u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6659069u);}
r0=LD(u32,4,(8u+r5),6659073u);
r2=LD(u32,4,(4294967280u+r0),6659076u);
ST(u32,4,(0u+r0),r2,6659079u);
r1=LD(u32,4,(4294967288u+r0),6659081u);
ST(u32,4,(8u+r0),r1,6659084u);
r2=LD(u32,4,(4294967292u+r0),6659087u);
ST(u32,4,(12u+r0),r2,6659090u);
r0=LD(u32,4,(24u+r4),6659093u);
{u32 x=LD(u32,4,(8u+r5),6659097u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6659097u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6659101u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6659109u,6659104u);r4=p;pc=t;goto out;}
L659c25:steps+=9;
r6=LD(u32,4,(8u+r5),6659109u);
r7=LD(u32,4,(16u+r5),6659112u);
r0=LD(u32,4,(96u+r7),6659115u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6659118u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6659123u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659127u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6659133u,6659128u);r4=p;pc=t;goto out;}
L659c3d:steps+=10;
r2=LD(u32,4,(4294967280u+r6),6659133u);
ST(u32,4,(0u+r0),r2,6659136u);
r1=LD(u32,4,(4294967288u+r6),6659138u);
ST(u32,4,(8u+r0),r1,6659141u);
r2=LD(u32,4,(4294967292u+r6),6659144u);
ST(u32,4,(12u+r0),r2,6659147u);
r0=LD(u32,4,(8u+r5),6659150u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6659156u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L659c7b;
L659c59:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6659161u);
{u32 x=LD(u8,1,(5u+r0),6659164u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659c7b;
L659c62:steps+=3;
r7=LD(u32,4,(8u+r7),6659170u);
{u32 x=LD(u8,1,(5u+r7),6659173u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659c7b;
L659c6b:steps+=5;
r0=LD(u32,4,(16u+r5),6659179u);
{u32 x=LD(u8,1,(5u+r7),6659182u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6659182u);}
r1=LD(u32,4,(36u+r0),6659186u);
ST(u32,4,(28u+r7),r1,6659189u);
ST(u32,4,(36u+r0),r7,6659192u);
L659c7b:steps+=7;
{u32 x=LD(u32,4,(8u+r5),6659195u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6659195u);}
{u32 x=LD(u32,4,r4,6659199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6659200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6659201u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6659207u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6659208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
