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
u32 a2_f41e2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4317888u:goto L41e2c0;
case 4317945u:goto L41e2f9;
case 4317952u:goto L41e300;
case 4317969u:goto L41e311;
case 4317988u:goto L41e324;
case 4318015u:goto L41e33f;
case 4318019u:goto L41e343;
case 4318051u:goto L41e363;
case 4318060u:goto L41e36c;
case 4318077u:goto L41e37d;
case 4318112u:goto L41e3a0;
case 4318121u:goto L41e3a9;
case 4318134u:goto L41e3b6;
case 4318170u:goto L41e3da;
case 4318181u:goto L41e3e5;
case 4318191u:goto L41e3ef;
case 4318194u:goto L41e3f2;
case 4318216u:goto L41e408;
case 4318226u:goto L41e412;
case 4318229u:goto L41e415;
case 4318232u:goto L41e418;
default:goto out_flags;}
L41e2c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4317888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4317894u);r4=p;}
{u32 x=7202251u,p=r4-4;ST(u32,4,p,x,4317896u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4317901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317907u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4317911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317912u);r4=p;}
r0=LD(u32,4,(7721152u),4317913u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317920u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4317925u);
r0=LD(u32,4,(8u+r5),4317931u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4317936u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e418;
L41e2f9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4317945u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4317952u,4317947u);r4=p;pc=t;goto out;}
L41e300:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4317957u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4317963u);
if(zf)goto L41e33f;
L41e311:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4317973u);
ST(u32,4,(12u+r4),r6,4317979u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4317988u,4317983u);r4=p;pc=t;goto out;}
L41e324:steps+=8;
r0=LD(u32,4,(12u+r5),4317988u);
r1=LD(u32,4,(16u+r5),4317991u);
ST(u32,4,(0u+r6),7309616u,4317994u);
ST(u32,4,(8u+r6),r0,4318000u);
ST(u32,4,(12u+r6),r1,4318003u);
ST(u32,4,(16u+r6),r3,4318006u);
ST(u32,4,(12u+r4),r6,4318009u);
goto L41e343;
L41e33f:steps+=1;
ST(u32,4,(12u+r4),r3,4318015u);
L41e343:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4318019u);
r0=7306656u;
ST(u32,4,(72u+r4),15u,4318032u);
ST(u32,4,(68u+r4),r3,4318040u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4318044u);
r2=(1u+r0);
L41e363:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4318051u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4318051u;goto out_flags;}goto L41e363;}
L41e36c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318062u);r4=p;}
{u32 x=7306656u,p=r4-4;ST(u32,4,p,x,4318063u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4318077u,4318072u);r4=p;pc=t;goto out;}
L41e37d:steps+=9;
r2=LD(u32,4,(8u+r5),4318077u);
ST(u32,4,(88u+r4),1u,4318080u);
r1=LD(u32,4,(0u+r2),4318088u);
r0=r1;
ST(u32,4,(44u+r4),15u,4318092u);
ST(u32,4,(40u+r4),r3,4318100u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4318104u);
r6=(1u+r0);

L41e3a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4318112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4318112u;goto out_flags;}goto L41e3a0;}
L41e3a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318124u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4318134u,4318129u);r4=p;pc=t;goto out;}
L41e3b6:steps+=11;
ST(u8,1,(88u+r4),2u,4318134u);
r0=LD(u32,4,(12u+r4),4318139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318143u);r4=p;}
r0=LD(u32,4,(7893980u),4318144u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4318149u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318158u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318164u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4318170u,4318165u);r4=p;pc=t;goto out;}
L41e3da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4318175u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e3f2;
L41e3e5:steps+=3;
r1=LD(u32,4,(24u+r4),4318181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318185u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4318191u,4318186u);r4=p;pc=t;goto out;}
L41e3ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e3f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4318194u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4318198u);
ST(u32,4,(40u+r4),r3,4318206u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4318210u);
if(cf)goto L41e415;
L41e408:steps+=3;
r2=LD(u32,4,(52u+r4),4318216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4318226u,4318221u);r4=p;pc=t;goto out;}
L41e412:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e415:steps+=1;
r0=LD(u32,4,(8u+r5),4318229u);
L41e418:steps+=8;
r1=LD(u32,4,(80u+r4),4318232u);
ST(u32,4,(0u+X->fs),r1,4318236u);
{u32 x=LD(u32,4,r4,4318243u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4318244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4318245u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4318248u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4318249u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4318256u:goto L41e430;
case 4318316u:goto L41e46c;
case 4318323u:goto L41e473;
case 4318340u:goto L41e484;
case 4318359u:goto L41e497;
case 4318386u:goto L41e4b2;
case 4318390u:goto L41e4b6;
case 4318420u:goto L41e4d4;
case 4318429u:goto L41e4dd;
case 4318442u:goto L41e4ea;
case 4318472u:goto L41e508;
case 4318481u:goto L41e511;
case 4318494u:goto L41e51e;
case 4318531u:goto L41e543;
case 4318542u:goto L41e54e;
case 4318552u:goto L41e558;
case 4318555u:goto L41e55b;
case 4318577u:goto L41e571;
case 4318587u:goto L41e57b;
case 4318590u:goto L41e57e;
case 4318592u:goto L41e580;
default:goto out_flags;}
L41e430:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4318256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4318262u);r4=p;}
{u32 x=7202187u,p=r4-4;ST(u32,4,p,x,4318264u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4318269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318275u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4318279u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4318280u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318281u);r4=p;}
r0=LD(u32,4,(7721152u),4318282u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318289u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4318294u);
r7=r1;
r0=LD(u32,4,(8u+r5),4318302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4318307u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e580;
L41e46c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4318316u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4318323u,4318318u);r4=p;pc=t;goto out;}
L41e473:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4318328u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4318334u);
if(zf)goto L41e4b2;
L41e484:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4318344u);
ST(u32,4,(20u+r4),r6,4318350u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4318359u,4318354u);r4=p;pc=t;goto out;}
L41e497:steps+=8;
r0=LD(u32,4,(12u+r5),4318359u);
r1=LD(u32,4,(16u+r5),4318362u);
ST(u32,4,(0u+r6),7309628u,4318365u);
ST(u32,4,(8u+r6),r0,4318371u);
ST(u32,4,(12u+r6),r1,4318374u);
ST(u32,4,(16u+r6),r3,4318377u);
ST(u32,4,(20u+r4),r6,4318380u);
goto L41e4b6;
L41e4b2:steps+=1;
ST(u32,4,(20u+r4),r3,4318386u);
L41e4b6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4318390u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4318405u);
ST(u32,4,(76u+r4),r3,4318409u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4318413u);
r2=(1u+r0);
L41e4d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4318420u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4318420u;goto out_flags;}goto L41e4d4;}
L41e4dd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318431u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318432u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4318442u,4318437u);r4=p;pc=t;goto out;}
L41e4ea:steps+=8;
r7=LD(u32,4,(8u+r5),4318442u);
ST(u32,4,(96u+r4),1u,4318445u);
r1=LD(u32,4,(0u+r7),4318453u);
r0=r1;
ST(u32,4,(52u+r4),r6,4318457u);
ST(u32,4,(48u+r4),r3,4318461u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4318465u);
r6=(1u+r0);
L41e508:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4318472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4318472u;goto out_flags;}goto L41e508;}
L41e511:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318484u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4318494u,4318489u);r4=p;pc=t;goto out;}
L41e51e:steps+=11;
ST(u8,1,(96u+r4),2u,4318494u);
r2=LD(u32,4,(20u+r4),4318499u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318503u);r4=p;}
r2=LD(u32,4,(7893980u),4318504u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4318510u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318519u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318525u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4318531u,4318526u);r4=p;pc=t;goto out;}
L41e543:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4318536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e55b;
L41e54e:steps+=3;
r0=LD(u32,4,(32u+r4),4318542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4318552u,4318547u);r4=p;pc=t;goto out;}
L41e558:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e55b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4318555u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4318559u);
ST(u32,4,(48u+r4),r3,4318567u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4318571u);
if(cf)goto L41e57e;
L41e571:steps+=3;
r1=LD(u32,4,(60u+r4),4318577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318581u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4318587u,4318582u);r4=p;pc=t;goto out;}
L41e57b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e57e:steps+=1;
r0=r7;
L41e580:steps+=9;
r1=LD(u32,4,(88u+r4),4318592u);
ST(u32,4,(0u+X->fs),r1,4318596u);
{u32 x=LD(u32,4,r4,4318603u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4318604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4318605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4318606u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4318609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4318610u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41e5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4318624u:goto L41e5a0;
case 4318684u:goto L41e5dc;
case 4318691u:goto L41e5e3;
case 4318708u:goto L41e5f4;
case 4318727u:goto L41e607;
case 4318754u:goto L41e622;
case 4318758u:goto L41e626;
case 4318788u:goto L41e644;
case 4318797u:goto L41e64d;
case 4318810u:goto L41e65a;
case 4318840u:goto L41e678;
case 4318849u:goto L41e681;
case 4318862u:goto L41e68e;
case 4318899u:goto L41e6b3;
case 4318910u:goto L41e6be;
case 4318920u:goto L41e6c8;
case 4318923u:goto L41e6cb;
case 4318945u:goto L41e6e1;
case 4318955u:goto L41e6eb;
case 4318958u:goto L41e6ee;
case 4318960u:goto L41e6f0;
default:goto out_flags;}
L41e5a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4318624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4318630u);r4=p;}
{u32 x=7202123u,p=r4-4;ST(u32,4,p,x,4318632u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4318637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318643u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4318647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4318648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318649u);r4=p;}
r0=LD(u32,4,(7721152u),4318650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318657u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4318662u);
r7=r1;
r0=LD(u32,4,(8u+r5),4318670u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4318675u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e6f0;
L41e5dc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4318684u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4318691u,4318686u);r4=p;pc=t;goto out;}
L41e5e3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4318696u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4318702u);
if(zf)goto L41e622;
L41e5f4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4318712u);
ST(u32,4,(20u+r4),r6,4318718u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4318727u,4318722u);r4=p;pc=t;goto out;}
L41e607:steps+=8;
r0=LD(u32,4,(12u+r5),4318727u);
r1=LD(u32,4,(16u+r5),4318730u);
ST(u32,4,(0u+r6),7309640u,4318733u);
ST(u32,4,(8u+r6),r0,4318739u);
ST(u32,4,(12u+r6),r1,4318742u);
ST(u32,4,(16u+r6),r3,4318745u);
ST(u32,4,(20u+r4),r6,4318748u);
goto L41e626;
L41e622:steps+=1;
ST(u32,4,(20u+r4),r3,4318754u);
L41e626:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4318758u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4318773u);
ST(u32,4,(76u+r4),r3,4318777u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4318781u);
r2=(1u+r0);
L41e644:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4318788u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4318788u;goto out_flags;}goto L41e644;}
L41e64d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318800u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4318810u,4318805u);r4=p;pc=t;goto out;}
L41e65a:steps+=8;
r7=LD(u32,4,(8u+r5),4318810u);
ST(u32,4,(96u+r4),1u,4318813u);
r1=LD(u32,4,(0u+r7),4318821u);
r0=r1;
ST(u32,4,(52u+r4),r6,4318825u);
ST(u32,4,(48u+r4),r3,4318829u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4318833u);
r6=(1u+r0);
L41e678:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4318840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4318840u;goto out_flags;}goto L41e678;}
L41e681:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318852u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4318862u,4318857u);r4=p;pc=t;goto out;}
L41e68e:steps+=11;
ST(u8,1,(96u+r4),2u,4318862u);
r2=LD(u32,4,(20u+r4),4318867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318871u);r4=p;}
r2=LD(u32,4,(7893980u),4318872u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4318878u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318887u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318893u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4318899u,4318894u);r4=p;pc=t;goto out;}
L41e6b3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4318904u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e6cb;
L41e6be:steps+=3;
r0=LD(u32,4,(32u+r4),4318910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318914u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4318920u,4318915u);r4=p;pc=t;goto out;}
L41e6c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e6cb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4318923u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4318927u);
ST(u32,4,(48u+r4),r3,4318935u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4318939u);
if(cf)goto L41e6ee;
L41e6e1:steps+=3;
r1=LD(u32,4,(60u+r4),4318945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318949u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4318955u,4318950u);r4=p;pc=t;goto out;}
L41e6eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e6ee:steps+=1;
r0=r7;
L41e6f0:steps+=9;
r1=LD(u32,4,(88u+r4),4318960u);
ST(u32,4,(0u+X->fs),r1,4318964u);
{u32 x=LD(u32,4,r4,4318971u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4318972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4318973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4318974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4318977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4318978u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4318992u:goto L41e710;
case 4319052u:goto L41e74c;
case 4319059u:goto L41e753;
case 4319076u:goto L41e764;
case 4319095u:goto L41e777;
case 4319122u:goto L41e792;
case 4319126u:goto L41e796;
case 4319156u:goto L41e7b4;
case 4319165u:goto L41e7bd;
case 4319178u:goto L41e7ca;
case 4319208u:goto L41e7e8;
case 4319217u:goto L41e7f1;
case 4319230u:goto L41e7fe;
case 4319267u:goto L41e823;
case 4319278u:goto L41e82e;
case 4319288u:goto L41e838;
case 4319291u:goto L41e83b;
case 4319313u:goto L41e851;
case 4319323u:goto L41e85b;
case 4319326u:goto L41e85e;
case 4319328u:goto L41e860;
default:goto out_flags;}
L41e710:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4318992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4318998u);r4=p;}
{u32 x=7202059u,p=r4-4;ST(u32,4,p,x,4319000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4319005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319011u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4319015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319017u);r4=p;}
r0=LD(u32,4,(7721152u),4319018u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319025u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4319030u);
r7=r1;
r0=LD(u32,4,(8u+r5),4319038u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4319043u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e860;
L41e74c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4319052u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4319059u,4319054u);r4=p;pc=t;goto out;}
L41e753:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4319064u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4319070u);
if(zf)goto L41e792;
L41e764:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4319080u);
ST(u32,4,(20u+r4),r6,4319086u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4319095u,4319090u);r4=p;pc=t;goto out;}
L41e777:steps+=8;
r0=LD(u32,4,(12u+r5),4319095u);
r1=LD(u32,4,(16u+r5),4319098u);
ST(u32,4,(0u+r6),7309652u,4319101u);
ST(u32,4,(8u+r6),r0,4319107u);
ST(u32,4,(12u+r6),r1,4319110u);
ST(u32,4,(16u+r6),r3,4319113u);
ST(u32,4,(20u+r4),r6,4319116u);
goto L41e796;
L41e792:steps+=1;
ST(u32,4,(20u+r4),r3,4319122u);
L41e796:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4319126u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4319141u);
ST(u32,4,(76u+r4),r3,4319145u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4319149u);
r2=(1u+r0);
L41e7b4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4319156u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319156u;goto out_flags;}goto L41e7b4;}
L41e7bd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319168u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4319178u,4319173u);r4=p;pc=t;goto out;}
L41e7ca:steps+=8;
r7=LD(u32,4,(8u+r5),4319178u);
ST(u32,4,(96u+r4),1u,4319181u);
r1=LD(u32,4,(0u+r7),4319189u);
r0=r1;
ST(u32,4,(52u+r4),r6,4319193u);
ST(u32,4,(48u+r4),r3,4319197u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4319201u);
r6=(1u+r0);
L41e7e8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4319208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319208u;goto out_flags;}goto L41e7e8;}
L41e7f1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319220u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4319230u,4319225u);r4=p;pc=t;goto out;}
L41e7fe:steps+=11;
ST(u8,1,(96u+r4),2u,4319230u);
r2=LD(u32,4,(20u+r4),4319235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4319239u);r4=p;}
r2=LD(u32,4,(7893980u),4319240u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4319246u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319255u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319260u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4319261u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4319267u,4319262u);r4=p;pc=t;goto out;}
L41e823:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4319272u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e83b;
L41e82e:steps+=3;
r0=LD(u32,4,(32u+r4),4319278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319282u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4319288u,4319283u);r4=p;pc=t;goto out;}
L41e838:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e83b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4319291u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4319295u);
ST(u32,4,(48u+r4),r3,4319303u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4319307u);
if(cf)goto L41e85e;
L41e851:steps+=3;
r1=LD(u32,4,(60u+r4),4319313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319317u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4319323u,4319318u);r4=p;pc=t;goto out;}
L41e85b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e85e:steps+=1;
r0=r7;
L41e860:steps+=9;
r1=LD(u32,4,(88u+r4),4319328u);
ST(u32,4,(0u+X->fs),r1,4319332u);
{u32 x=LD(u32,4,r4,4319339u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4319340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4319341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4319342u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4319345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4319346u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41e880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319360u:goto L41e880;
case 4319417u:goto L41e8b9;
case 4319424u:goto L41e8c0;
case 4319441u:goto L41e8d1;
case 4319460u:goto L41e8e4;
case 4319487u:goto L41e8ff;
case 4319491u:goto L41e903;
case 4319523u:goto L41e923;
case 4319532u:goto L41e92c;
case 4319549u:goto L41e93d;
case 4319584u:goto L41e960;
case 4319593u:goto L41e969;
case 4319606u:goto L41e976;
case 4319642u:goto L41e99a;
case 4319653u:goto L41e9a5;
case 4319663u:goto L41e9af;
case 4319666u:goto L41e9b2;
case 4319688u:goto L41e9c8;
case 4319698u:goto L41e9d2;
case 4319701u:goto L41e9d5;
case 4319704u:goto L41e9d8;
default:goto out_flags;}
L41e880:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4319360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4319366u);r4=p;}
{u32 x=7201995u,p=r4-4;ST(u32,4,p,x,4319368u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4319373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319379u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4319383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319384u);r4=p;}
r0=LD(u32,4,(7721152u),4319385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319392u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4319397u);
r0=LD(u32,4,(8u+r5),4319403u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4319408u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e9d8;
L41e8b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4319417u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4319424u,4319419u);r4=p;pc=t;goto out;}
L41e8c0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4319429u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4319435u);
if(zf)goto L41e8ff;
L41e8d1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4319445u);
ST(u32,4,(12u+r4),r6,4319451u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4319460u,4319455u);r4=p;pc=t;goto out;}
L41e8e4:steps+=8;
r0=LD(u32,4,(12u+r5),4319460u);
r1=LD(u32,4,(16u+r5),4319463u);
ST(u32,4,(0u+r6),7309664u,4319466u);
ST(u32,4,(8u+r6),r0,4319472u);
ST(u32,4,(12u+r6),r1,4319475u);
ST(u32,4,(16u+r6),r3,4319478u);
ST(u32,4,(12u+r4),r6,4319481u);
goto L41e903;
L41e8ff:steps+=1;
ST(u32,4,(12u+r4),r3,4319487u);
L41e903:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4319491u);
r0=7306948u;
ST(u32,4,(72u+r4),15u,4319504u);
ST(u32,4,(68u+r4),r3,4319512u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4319516u);
r2=(1u+r0);
L41e923:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4319523u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319523u;goto out_flags;}goto L41e923;}
L41e92c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319534u);r4=p;}
{u32 x=7306948u,p=r4-4;ST(u32,4,p,x,4319535u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4319549u,4319544u);r4=p;pc=t;goto out;}
L41e93d:steps+=9;
r2=LD(u32,4,(8u+r5),4319549u);
ST(u32,4,(88u+r4),1u,4319552u);
r1=LD(u32,4,(0u+r2),4319560u);
r0=r1;
ST(u32,4,(44u+r4),15u,4319564u);
ST(u32,4,(40u+r4),r3,4319572u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4319576u);
r6=(1u+r0);

L41e960:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4319584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319584u;goto out_flags;}goto L41e960;}
L41e969:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319596u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4319606u,4319601u);r4=p;pc=t;goto out;}
L41e976:steps+=11;
ST(u8,1,(88u+r4),2u,4319606u);
r0=LD(u32,4,(12u+r4),4319611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319615u);r4=p;}
r0=LD(u32,4,(7893980u),4319616u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4319621u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319630u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4319635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319636u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4319642u,4319637u);r4=p;pc=t;goto out;}
L41e99a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4319647u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e9b2;
L41e9a5:steps+=3;
r1=LD(u32,4,(24u+r4),4319653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4319663u,4319658u);r4=p;pc=t;goto out;}
L41e9af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e9b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4319666u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4319670u);
ST(u32,4,(40u+r4),r3,4319678u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4319682u);
if(cf)goto L41e9d5;
L41e9c8:steps+=3;
r2=LD(u32,4,(52u+r4),4319688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4319692u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4319698u,4319693u);r4=p;pc=t;goto out;}
L41e9d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e9d5:steps+=1;
r0=LD(u32,4,(8u+r5),4319701u);
L41e9d8:steps+=8;
r1=LD(u32,4,(80u+r4),4319704u);
ST(u32,4,(0u+X->fs),r1,4319708u);
{u32 x=LD(u32,4,r4,4319715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4319716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4319717u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4319720u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4319721u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41e9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319728u:goto L41e9f0;
case 4319785u:goto L41ea29;
case 4319792u:goto L41ea30;
case 4319809u:goto L41ea41;
case 4319828u:goto L41ea54;
case 4319855u:goto L41ea6f;
case 4319859u:goto L41ea73;
case 4319891u:goto L41ea93;
case 4319900u:goto L41ea9c;
case 4319917u:goto L41eaad;
case 4319952u:goto L41ead0;
case 4319961u:goto L41ead9;
case 4319974u:goto L41eae6;
case 4320010u:goto L41eb0a;
case 4320021u:goto L41eb15;
case 4320031u:goto L41eb1f;
case 4320034u:goto L41eb22;
case 4320056u:goto L41eb38;
case 4320066u:goto L41eb42;
case 4320069u:goto L41eb45;
case 4320072u:goto L41eb48;
default:goto out_flags;}
L41e9f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4319728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4319734u);r4=p;}
{u32 x=7201931u,p=r4-4;ST(u32,4,p,x,4319736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4319741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319747u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4319751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319752u);r4=p;}
r0=LD(u32,4,(7721152u),4319753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319760u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4319765u);
r0=LD(u32,4,(8u+r5),4319771u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4319776u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41eb48;
L41ea29:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4319785u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4319792u,4319787u);r4=p;pc=t;goto out;}
L41ea30:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4319797u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4319803u);
if(zf)goto L41ea6f;
L41ea41:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4319813u);
ST(u32,4,(12u+r4),r6,4319819u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4319828u,4319823u);r4=p;pc=t;goto out;}
L41ea54:steps+=8;
r0=LD(u32,4,(12u+r5),4319828u);
r1=LD(u32,4,(16u+r5),4319831u);
ST(u32,4,(0u+r6),7309676u,4319834u);
ST(u32,4,(8u+r6),r0,4319840u);
ST(u32,4,(12u+r6),r1,4319843u);
ST(u32,4,(16u+r6),r3,4319846u);
ST(u32,4,(12u+r4),r6,4319849u);
goto L41ea73;
L41ea6f:steps+=1;
ST(u32,4,(12u+r4),r3,4319855u);
L41ea73:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4319859u);
r0=7306992u;
ST(u32,4,(72u+r4),15u,4319872u);
ST(u32,4,(68u+r4),r3,4319880u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4319884u);
r2=(1u+r0);
L41ea93:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4319891u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319891u;goto out_flags;}goto L41ea93;}
L41ea9c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319902u);r4=p;}
{u32 x=7306992u,p=r4-4;ST(u32,4,p,x,4319903u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4319917u,4319912u);r4=p;pc=t;goto out;}
L41eaad:steps+=9;
r2=LD(u32,4,(8u+r5),4319917u);
ST(u32,4,(88u+r4),1u,4319920u);
r1=LD(u32,4,(0u+r2),4319928u);
r0=r1;
ST(u32,4,(44u+r4),15u,4319932u);
ST(u32,4,(40u+r4),r3,4319940u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4319944u);
r6=(1u+r0);

L41ead0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4319952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319952u;goto out_flags;}goto L41ead0;}
L41ead9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319964u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4319974u,4319969u);r4=p;pc=t;goto out;}
L41eae6:steps+=11;
ST(u8,1,(88u+r4),2u,4319974u);
r0=LD(u32,4,(12u+r4),4319979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319983u);r4=p;}
r0=LD(u32,4,(7893980u),4319984u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4319989u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319998u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320004u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4320010u,4320005u);r4=p;pc=t;goto out;}
L41eb0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4320015u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41eb22;
L41eb15:steps+=3;
r1=LD(u32,4,(24u+r4),4320021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4320031u,4320026u);r4=p;pc=t;goto out;}
L41eb1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41eb22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4320034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4320038u);
ST(u32,4,(40u+r4),r3,4320046u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4320050u);
if(cf)goto L41eb45;
L41eb38:steps+=3;
r2=LD(u32,4,(52u+r4),4320056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4320066u,4320061u);r4=p;pc=t;goto out;}
L41eb42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41eb45:steps+=1;
r0=LD(u32,4,(8u+r5),4320069u);
L41eb48:steps+=8;
r1=LD(u32,4,(80u+r4),4320072u);
ST(u32,4,(0u+X->fs),r1,4320076u);
{u32 x=LD(u32,4,r4,4320083u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4320084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4320085u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4320088u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4320089u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41eb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320096u:goto L41eb60;
case 4320153u:goto L41eb99;
case 4320160u:goto L41eba0;
case 4320177u:goto L41ebb1;
case 4320196u:goto L41ebc4;
case 4320223u:goto L41ebdf;
case 4320227u:goto L41ebe3;
case 4320259u:goto L41ec03;
case 4320268u:goto L41ec0c;
case 4320285u:goto L41ec1d;
case 4320320u:goto L41ec40;
case 4320329u:goto L41ec49;
case 4320342u:goto L41ec56;
case 4320378u:goto L41ec7a;
case 4320389u:goto L41ec85;
case 4320399u:goto L41ec8f;
case 4320402u:goto L41ec92;
case 4320424u:goto L41eca8;
case 4320434u:goto L41ecb2;
case 4320437u:goto L41ecb5;
case 4320440u:goto L41ecb8;
default:goto out_flags;}
L41eb60:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4320096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4320102u);r4=p;}
{u32 x=7201867u,p=r4-4;ST(u32,4,p,x,4320104u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4320109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320115u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4320119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320120u);r4=p;}
r0=LD(u32,4,(7721152u),4320121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320128u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4320133u);
r0=LD(u32,4,(8u+r5),4320139u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4320144u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ecb8;
L41eb99:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4320153u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4320160u,4320155u);r4=p;pc=t;goto out;}
L41eba0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4320165u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4320171u);
if(zf)goto L41ebdf;
L41ebb1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4320181u);
ST(u32,4,(12u+r4),r6,4320187u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4320196u,4320191u);r4=p;pc=t;goto out;}
L41ebc4:steps+=8;
r0=LD(u32,4,(12u+r5),4320196u);
r1=LD(u32,4,(16u+r5),4320199u);
ST(u32,4,(0u+r6),7309688u,4320202u);
ST(u32,4,(8u+r6),r0,4320208u);
ST(u32,4,(12u+r6),r1,4320211u);
ST(u32,4,(16u+r6),r3,4320214u);
ST(u32,4,(12u+r4),r6,4320217u);
goto L41ebe3;
L41ebdf:steps+=1;
ST(u32,4,(12u+r4),r3,4320223u);
L41ebe3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4320227u);
r0=7307100u;
ST(u32,4,(72u+r4),15u,4320240u);
ST(u32,4,(68u+r4),r3,4320248u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4320252u);
r2=(1u+r0);
L41ec03:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4320259u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4320259u;goto out_flags;}goto L41ec03;}
L41ec0c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320270u);r4=p;}
{u32 x=7307100u,p=r4-4;ST(u32,4,p,x,4320271u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4320285u,4320280u);r4=p;pc=t;goto out;}
L41ec1d:steps+=9;
r2=LD(u32,4,(8u+r5),4320285u);
ST(u32,4,(88u+r4),1u,4320288u);
r1=LD(u32,4,(0u+r2),4320296u);
r0=r1;
ST(u32,4,(44u+r4),15u,4320300u);
ST(u32,4,(40u+r4),r3,4320308u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4320312u);
r6=(1u+r0);

L41ec40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4320320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4320320u;goto out_flags;}goto L41ec40;}
L41ec49:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320332u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4320342u,4320337u);r4=p;pc=t;goto out;}
L41ec56:steps+=11;
ST(u8,1,(88u+r4),2u,4320342u);
r0=LD(u32,4,(12u+r4),4320347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320351u);r4=p;}
r0=LD(u32,4,(7893980u),4320352u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4320357u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320366u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320372u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4320378u,4320373u);r4=p;pc=t;goto out;}
L41ec7a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4320383u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41ec92;
L41ec85:steps+=3;
r1=LD(u32,4,(24u+r4),4320389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4320399u,4320394u);r4=p;pc=t;goto out;}
L41ec8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ec92:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4320402u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4320406u);
ST(u32,4,(40u+r4),r3,4320414u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4320418u);
if(cf)goto L41ecb5;
L41eca8:steps+=3;
r2=LD(u32,4,(52u+r4),4320424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320428u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4320434u,4320429u);r4=p;pc=t;goto out;}
L41ecb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ecb5:steps+=1;
r0=LD(u32,4,(8u+r5),4320437u);
L41ecb8:steps+=8;
r1=LD(u32,4,(80u+r4),4320440u);
ST(u32,4,(0u+X->fs),r1,4320444u);
{u32 x=LD(u32,4,r4,4320451u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4320452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4320453u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4320456u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4320457u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ecd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320464u:goto L41ecd0;
case 4320524u:goto L41ed0c;
case 4320531u:goto L41ed13;
case 4320548u:goto L41ed24;
case 4320567u:goto L41ed37;
case 4320594u:goto L41ed52;
case 4320598u:goto L41ed56;
case 4320628u:goto L41ed74;
case 4320637u:goto L41ed7d;
case 4320650u:goto L41ed8a;
case 4320680u:goto L41eda8;
case 4320689u:goto L41edb1;
case 4320702u:goto L41edbe;
case 4320739u:goto L41ede3;
case 4320750u:goto L41edee;
case 4320760u:goto L41edf8;
case 4320763u:goto L41edfb;
case 4320785u:goto L41ee11;
case 4320795u:goto L41ee1b;
case 4320798u:goto L41ee1e;
case 4320800u:goto L41ee20;
default:goto out_flags;}
L41ecd0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4320464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4320470u);r4=p;}
{u32 x=7201803u,p=r4-4;ST(u32,4,p,x,4320472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4320477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320483u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4320487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320489u);r4=p;}
r0=LD(u32,4,(7721152u),4320490u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320497u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4320502u);
r7=r1;
r0=LD(u32,4,(8u+r5),4320510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4320515u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ee20;
L41ed0c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4320524u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4320531u,4320526u);r4=p;pc=t;goto out;}
L41ed13:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4320536u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4320542u);
if(zf)goto L41ed52;
L41ed24:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4320552u);
ST(u32,4,(20u+r4),r6,4320558u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4320567u,4320562u);r4=p;pc=t;goto out;}
L41ed37:steps+=8;
r0=LD(u32,4,(12u+r5),4320567u);
r1=LD(u32,4,(16u+r5),4320570u);
ST(u32,4,(0u+r6),7309700u,4320573u);
ST(u32,4,(8u+r6),r0,4320579u);
ST(u32,4,(12u+r6),r1,4320582u);
ST(u32,4,(16u+r6),r3,4320585u);
ST(u32,4,(20u+r4),r6,4320588u);
goto L41ed56;
L41ed52:steps+=1;
ST(u32,4,(20u+r4),r3,4320594u);
L41ed56:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4320598u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4320613u);
ST(u32,4,(76u+r4),r3,4320617u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4320621u);
r2=(1u+r0);
L41ed74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4320628u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4320628u;goto out_flags;}goto L41ed74;}
L41ed7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320640u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4320650u,4320645u);r4=p;pc=t;goto out;}
L41ed8a:steps+=8;
r7=LD(u32,4,(8u+r5),4320650u);
ST(u32,4,(96u+r4),1u,4320653u);
r1=LD(u32,4,(0u+r7),4320661u);
r0=r1;
ST(u32,4,(52u+r4),r6,4320665u);
ST(u32,4,(48u+r4),r3,4320669u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4320673u);
r6=(1u+r0);
L41eda8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4320680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4320680u;goto out_flags;}goto L41eda8;}
L41edb1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320692u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4320702u,4320697u);r4=p;pc=t;goto out;}
L41edbe:steps+=11;
ST(u8,1,(96u+r4),2u,4320702u);
r2=LD(u32,4,(20u+r4),4320707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320711u);r4=p;}
r2=LD(u32,4,(7893980u),4320712u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4320718u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320727u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320733u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4320739u,4320734u);r4=p;pc=t;goto out;}
L41ede3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4320744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41edfb;
L41edee:steps+=3;
r0=LD(u32,4,(32u+r4),4320750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4320760u,4320755u);r4=p;pc=t;goto out;}
L41edf8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41edfb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4320763u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4320767u);
ST(u32,4,(48u+r4),r3,4320775u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4320779u);
if(cf)goto L41ee1e;
L41ee11:steps+=3;
r1=LD(u32,4,(60u+r4),4320785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320789u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4320795u,4320790u);r4=p;pc=t;goto out;}
L41ee1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ee1e:steps+=1;
r0=r7;
L41ee20:steps+=9;
r1=LD(u32,4,(88u+r4),4320800u);
ST(u32,4,(0u+X->fs),r1,4320804u);
{u32 x=LD(u32,4,r4,4320811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4320812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4320813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4320814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4320817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4320818u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ee40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320832u:goto L41ee40;
case 4320889u:goto L41ee79;
case 4320896u:goto L41ee80;
case 4320913u:goto L41ee91;
case 4320932u:goto L41eea4;
case 4320959u:goto L41eebf;
case 4320963u:goto L41eec3;
case 4320995u:goto L41eee3;
case 4321004u:goto L41eeec;
case 4321021u:goto L41eefd;
case 4321056u:goto L41ef20;
case 4321065u:goto L41ef29;
case 4321078u:goto L41ef36;
case 4321114u:goto L41ef5a;
case 4321125u:goto L41ef65;
case 4321135u:goto L41ef6f;
case 4321138u:goto L41ef72;
case 4321160u:goto L41ef88;
case 4321170u:goto L41ef92;
case 4321173u:goto L41ef95;
case 4321176u:goto L41ef98;
default:goto out_flags;}
L41ee40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4320832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4320838u);r4=p;}
{u32 x=7201739u,p=r4-4;ST(u32,4,p,x,4320840u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4320845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320851u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4320855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320856u);r4=p;}
r0=LD(u32,4,(7721152u),4320857u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320864u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4320869u);
r0=LD(u32,4,(8u+r5),4320875u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4320880u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ef98;
L41ee79:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4320889u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4320896u,4320891u);r4=p;pc=t;goto out;}
L41ee80:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4320901u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4320907u);
if(zf)goto L41eebf;
L41ee91:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4320917u);
ST(u32,4,(12u+r4),r6,4320923u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4320932u,4320927u);r4=p;pc=t;goto out;}
L41eea4:steps+=8;
r0=LD(u32,4,(12u+r5),4320932u);
r1=LD(u32,4,(16u+r5),4320935u);
ST(u32,4,(0u+r6),7309712u,4320938u);
ST(u32,4,(8u+r6),r0,4320944u);
ST(u32,4,(12u+r6),r1,4320947u);
ST(u32,4,(16u+r6),r3,4320950u);
ST(u32,4,(12u+r4),r6,4320953u);
goto L41eec3;
L41eebf:steps+=1;
ST(u32,4,(12u+r4),r3,4320959u);
L41eec3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4320963u);
r0=7307172u;
ST(u32,4,(72u+r4),15u,4320976u);
ST(u32,4,(68u+r4),r3,4320984u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4320988u);
r2=(1u+r0);
L41eee3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4320995u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4320995u;goto out_flags;}goto L41eee3;}
L41eeec:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321006u);r4=p;}
{u32 x=7307172u,p=r4-4;ST(u32,4,p,x,4321007u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4321021u,4321016u);r4=p;pc=t;goto out;}
L41eefd:steps+=9;
r2=LD(u32,4,(8u+r5),4321021u);
ST(u32,4,(88u+r4),1u,4321024u);
r1=LD(u32,4,(0u+r2),4321032u);
r0=r1;
ST(u32,4,(44u+r4),15u,4321036u);
ST(u32,4,(40u+r4),r3,4321044u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4321048u);
r6=(1u+r0);

L41ef20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4321056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4321056u;goto out_flags;}goto L41ef20;}
L41ef29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321068u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4321078u,4321073u);r4=p;pc=t;goto out;}
L41ef36:steps+=11;
ST(u8,1,(88u+r4),2u,4321078u);
r0=LD(u32,4,(12u+r4),4321083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321087u);r4=p;}
r0=LD(u32,4,(7893980u),4321088u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4321093u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321102u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321108u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4321114u,4321109u);r4=p;pc=t;goto out;}
L41ef5a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4321119u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41ef72;
L41ef65:steps+=3;
r1=LD(u32,4,(24u+r4),4321125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321129u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4321135u,4321130u);r4=p;pc=t;goto out;}
L41ef6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ef72:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4321138u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4321142u);
ST(u32,4,(40u+r4),r3,4321150u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4321154u);
if(cf)goto L41ef95;
L41ef88:steps+=3;
r2=LD(u32,4,(52u+r4),4321160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321164u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4321170u,4321165u);r4=p;pc=t;goto out;}
L41ef92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ef95:steps+=1;
r0=LD(u32,4,(8u+r5),4321173u);
L41ef98:steps+=8;
r1=LD(u32,4,(80u+r4),4321176u);
ST(u32,4,(0u+X->fs),r1,4321180u);
{u32 x=LD(u32,4,r4,4321187u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4321188u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4321189u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4321192u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321193u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321200u:goto L41efb0;
case 4321257u:goto L41efe9;
case 4321264u:goto L41eff0;
case 4321281u:goto L41f001;
case 4321300u:goto L41f014;
case 4321327u:goto L41f02f;
case 4321331u:goto L41f033;
case 4321363u:goto L41f053;
case 4321372u:goto L41f05c;
case 4321389u:goto L41f06d;
case 4321424u:goto L41f090;
case 4321433u:goto L41f099;
case 4321446u:goto L41f0a6;
case 4321482u:goto L41f0ca;
case 4321493u:goto L41f0d5;
case 4321503u:goto L41f0df;
case 4321506u:goto L41f0e2;
case 4321528u:goto L41f0f8;
case 4321538u:goto L41f102;
case 4321541u:goto L41f105;
case 4321544u:goto L41f108;
default:goto out_flags;}
L41efb0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4321200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4321206u);r4=p;}
{u32 x=7201675u,p=r4-4;ST(u32,4,p,x,4321208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4321213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321219u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321224u);r4=p;}
r0=LD(u32,4,(7721152u),4321225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321232u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4321237u);
r0=LD(u32,4,(8u+r5),4321243u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4321248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f108;
L41efe9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4321257u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4321264u,4321259u);r4=p;pc=t;goto out;}
L41eff0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4321269u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4321275u);
if(zf)goto L41f02f;
L41f001:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4321285u);
ST(u32,4,(12u+r4),r6,4321291u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4321300u,4321295u);r4=p;pc=t;goto out;}
L41f014:steps+=8;
r0=LD(u32,4,(12u+r5),4321300u);
r1=LD(u32,4,(16u+r5),4321303u);
ST(u32,4,(0u+r6),7309724u,4321306u);
ST(u32,4,(8u+r6),r0,4321312u);
ST(u32,4,(12u+r6),r1,4321315u);
ST(u32,4,(16u+r6),r3,4321318u);
ST(u32,4,(12u+r4),r6,4321321u);
goto L41f033;
L41f02f:steps+=1;
ST(u32,4,(12u+r4),r3,4321327u);
L41f033:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4321331u);
r0=7307196u;
ST(u32,4,(72u+r4),15u,4321344u);
ST(u32,4,(68u+r4),r3,4321352u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4321356u);
r2=(1u+r0);
L41f053:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4321363u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4321363u;goto out_flags;}goto L41f053;}
L41f05c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321374u);r4=p;}
{u32 x=7307196u,p=r4-4;ST(u32,4,p,x,4321375u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4321389u,4321384u);r4=p;pc=t;goto out;}
L41f06d:steps+=9;
r2=LD(u32,4,(8u+r5),4321389u);
ST(u32,4,(88u+r4),1u,4321392u);
r1=LD(u32,4,(0u+r2),4321400u);
r0=r1;
ST(u32,4,(44u+r4),15u,4321404u);
ST(u32,4,(40u+r4),r3,4321412u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4321416u);
r6=(1u+r0);

L41f090:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4321424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4321424u;goto out_flags;}goto L41f090;}
L41f099:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321436u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4321446u,4321441u);r4=p;pc=t;goto out;}
L41f0a6:steps+=11;
ST(u8,1,(88u+r4),2u,4321446u);
r0=LD(u32,4,(12u+r4),4321451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321455u);r4=p;}
r0=LD(u32,4,(7893980u),4321456u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4321461u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321470u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321476u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4321482u,4321477u);r4=p;pc=t;goto out;}
L41f0ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4321487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f0e2;
L41f0d5:steps+=3;
r1=LD(u32,4,(24u+r4),4321493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4321503u,4321498u);r4=p;pc=t;goto out;}
L41f0df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f0e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4321506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4321510u);
ST(u32,4,(40u+r4),r3,4321518u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4321522u);
if(cf)goto L41f105;
L41f0f8:steps+=3;
r2=LD(u32,4,(52u+r4),4321528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4321538u,4321533u);r4=p;pc=t;goto out;}
L41f102:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f105:steps+=1;
r0=LD(u32,4,(8u+r5),4321541u);
L41f108:steps+=8;
r1=LD(u32,4,(80u+r4),4321544u);
ST(u32,4,(0u+X->fs),r1,4321548u);
{u32 x=LD(u32,4,r4,4321555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4321556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4321557u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4321560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321568u:goto L41f120;
case 4321619u:goto L41f153;
case 4321623u:goto L41f157;
case 4321637u:goto L41f165;
case 4321653u:goto L41f175;
case 4321660u:goto L41f17c;
case 4321670u:goto L41f186;
case 4321673u:goto L41f189;
default:goto out_flags;}
L41f120:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4321568u);r4=p;}
{u32 x=7159144u,p=r4-4;ST(u32,4,p,x,4321570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4321575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321581u);r4=p;}
r0=LD(u32,4,(7721152u),4321582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321589u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4321594u);
ST(u32,4,(12u+r4),0u,4321600u);
{u32 x=LD(u32,4,(44u+r4),4321608u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4321613u);
if(!cf)goto L41f157;
L41f153:steps+=1;
r0=(24u+r4);
L41f157:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321623u);r4=p;}
r0=LD(u32,4,(7893980u),4321624u);
r0=LD(u32,4,(120u+r0),4321629u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4321637u,4321632u);r4=p;pc=t;goto out;}
L41f165:steps+=8;
r2=LD(u32,4,(0u+r6),4321637u);
r0=LD(u32,4,(32u+r2),4321639u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4321645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321648u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4321653u,4321651u);r4=p;pc=t;goto out;}
L41f175:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4321653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f189;
L41f17c:steps+=3;
r1=LD(u32,4,(24u+r4),4321660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321664u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4321670u,4321665u);r4=p;pc=t;goto out;}
L41f186:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f189:steps+=6;
r0=r7;
r1=LD(u32,4,(4u+r4),4321675u);
ST(u32,4,(0u+X->fs),r1,4321679u);
{u32 x=LD(u32,4,r4,4321686u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4321690u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321696u:goto L41f1a0;
case 4321743u:goto L41f1cf;
default:goto out_flags;}
L41f1a0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4321696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4321702u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4321707u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4321707u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4321710u);
r2=LD(u32,4,(8u+r0),4321713u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4321716u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4321716u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4321719u);
{u32 x=LD(u32,4,(8u+r0),4321725u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4321725u);}
r0=LD(u32,4,(8u+r5),4321729u);
r2=LD(u32,4,(0u+r1),4321732u);
r2=LD(u32,4,(32u+r2),4321734u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4321737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321740u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4321743u,4321741u);r4=p;pc=t;goto out;}
L41f1cf:steps+=4;
r0=r6;
r4=r5;
{u32 x=LD(u32,4,r4,4321747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321748u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321760u:goto L41f1e0;
case 4321769u:goto L41f1e9;
case 4321847u:goto L41f237;
case 4321854u:goto L41f23e;
default:goto out_flags;}
L41f1e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321761u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4321769u,4321764u);r4=p;pc=t;goto out;}
L41f1e9:steps+=24;
r1=LD(u32,4,(7893980u),4321769u);
r0=LD(u32,4,(120u+r1),4321775u);
r6=LD(u32,4,(8u+r0),4321778u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(16u+r4),4321783u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4321787u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4321796u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4321798u);r4=p;}
ST(u32,4,(8u+r6),r2,4321800u);
{u32 x=LD(u32,4,(8u+r0),4321803u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4321803u);}
r0=LD(u32,4,(120u+r1),4321807u);
r6=LD(u32,4,(8u+r0),4321810u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(28u+r4),4321815u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4321819u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r6),r2,4321828u);
{u32 x=LD(u32,4,(8u+r0),4321831u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4321831u);}
r0=LD(u32,4,(0u+r1),4321835u);
r2=LD(u32,4,(20u+r4),4321837u);
r0=LD(u32,4,(32u+r0),4321841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321844u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4321847u,4321845u);r4=p;pc=t;goto out;}
L41f237:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321848u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4321854u,4321849u);r4=p;pc=t;goto out;}
L41f23e:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,4321856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4321857u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4321858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321872u:goto L41f250;
case 4321948u:goto L41f29c;
case 4321957u:goto L41f2a5;
case 4321966u:goto L41f2ae;
case 4321979u:goto L41f2bb;
case 4322003u:goto L41f2d3;
case 4322010u:goto L41f2da;
case 4322020u:goto L41f2e4;
case 4322023u:goto L41f2e7;
default:goto out_flags;}
L41f250:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4321872u);r4=p;}
{u32 x=7106568u,p=r4-4;ST(u32,4,p,x,4321874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4321879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321885u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4321890u);r4=p;}
r0=LD(u32,4,(7721152u),4321891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321898u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4321903u);
r0=LD(u32,4,(60u+r4),4321909u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4321915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321918u);r4=p;}
r1=(28u+r4);
ST(u32,4,(24u+r4),r3,4321923u);
ST(u32,4,(52u+r4),15u,4321927u);
ST(u32,4,(48u+r4),r3,4321935u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4321939u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4321948u,4321943u);r4=p;pc=t;goto out;}
L41f29c:steps+=3;
r0=r7;
ST(u32,4,(52u+r4),r3,4321950u);
r5=(1u+r0);
L41f2a5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4321957u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4321957u;goto out_flags;}goto L41f2a5;}
L41f2ae:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321969u);r4=p;}
r1=(24u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,4321979u,4321974u);r4=p;pc=t;goto out;}
L41f2bb:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4321979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321981u);r4=p;}
ST(u32,4,(24u+r6),15u,4321982u);
ST(u32,4,(20u+r6),r3,4321989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321992u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4321995u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4322003u,4321998u);r4=p;pc=t;goto out;}
L41f2d3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4322003u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f2e7;
L41f2da:steps+=3;
r1=LD(u32,4,(20u+r4),4322010u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322014u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4322020u,4322015u);r4=p;pc=t;goto out;}
L41f2e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f2e7:steps+=8;
r0=r6;
r1=LD(u32,4,(44u+r4),4322025u);
ST(u32,4,(0u+X->fs),r1,4322029u);
{u32 x=LD(u32,4,r4,4322036u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4322037u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4322038u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322048u:goto L41f300;
case 4322123u:goto L41f34b;
case 4322143u:goto L41f35f;
case 4322167u:goto L41f377;
case 4322174u:goto L41f37e;
case 4322184u:goto L41f388;
case 4322187u:goto L41f38b;
default:goto out_flags;}
L41f300:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4322048u);r4=p;}
{u32 x=7085208u,p=r4-4;ST(u32,4,p,x,4322050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4322055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322061u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322065u);r4=p;}
r0=LD(u32,4,(7721152u),4322066u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322073u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4322078u);
r0=LD(u32,4,(56u+r4),4322084u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4322090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322093u);r4=p;}
r1=(24u+r4);
ST(u32,4,(20u+r4),r3,4322098u);
ST(u32,4,(48u+r4),15u,4322102u);
ST(u32,4,(44u+r4),r3,4322110u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4322114u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4322123u,4322118u);r4=p;pc=t;goto out;}
L41f34b:steps+=6;
r1=LD(u32,4,(60u+r4),4322123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322127u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322128u);r4=p;}
r1=(20u+r4);
ST(u32,4,(56u+r4),r3,4322134u);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,4322143u,4322138u);r4=p;pc=t;goto out;}
L41f35f:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4322143u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322145u);r4=p;}
ST(u32,4,(24u+r6),15u,4322146u);
ST(u32,4,(20u+r6),r3,4322153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322156u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4322159u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4322167u,4322162u);r4=p;pc=t;goto out;}
L41f377:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4322167u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f38b;
L41f37e:steps+=3;
r2=LD(u32,4,(16u+r4),4322174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4322184u,4322179u);r4=p;pc=t;goto out;}
L41f388:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f38b:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),4322189u);
ST(u32,4,(0u+X->fs),r1,4322193u);
{u32 x=LD(u32,4,r4,4322200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4322201u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322208u:goto L41f3a0;
case 4322251u:goto L41f3cb;
default:goto out_flags;}
L41f3a0:steps+=14;
r0=LD(u32,4,(7893980u),4322208u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4322213u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4322213u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4322217u);
r2=LD(u32,4,(8u+r0),4322220u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4322223u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4322223u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4322226u);
{u32 x=LD(u32,4,(8u+r0),4322232u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4322232u);}
r0=LD(u32,4,(4u+r4),4322236u);
r2=LD(u32,4,(0u+r1),4322240u);
r2=LD(u32,4,(32u+r2),4322242u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322248u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4322251u,4322249u);r4=p;pc=t;goto out;}
L41f3cb:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4322253u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322256u:goto L41f3d0;
case 4322305u:goto L41f401;
case 4322312u:goto L41f408;
default:goto out_flags;}
L41f3d0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4322256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(7893980u),4322262u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4322268u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4322268u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4322271u);
r2=LD(u32,4,(8u+r0),4322274u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4322277u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4322277u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4322280u);
{u32 x=LD(u32,4,(8u+r0),4322286u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4322286u);}
r0=LD(u32,4,(0u+r1),4322290u);
r2=LD(u32,4,(8u+r5),4322292u);
r0=LD(u32,4,(32u+r0),4322295u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322298u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322302u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4322305u,4322303u);r4=p;pc=t;goto out;}
L41f401:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322306u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4322312u,4322307u);r4=p;pc=t;goto out;}
L41f408:steps+=4;
r0=r6;
r4=r5;
{u32 x=LD(u32,4,r4,4322316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4322317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322320u:goto L41f410;
case 4322416u:goto L41f470;
case 4322423u:goto L41f477;
default:goto out_flags;}
L41f410:steps+=30;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322320u);r4=p;}
r1=LD(u32,4,(7893980u),4322321u);
r0=LD(u32,4,(120u+r1),4322327u);
r2=LD(u32,4,(8u+r0),4322330u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322333u);r4=p;}
r3=LD(u32,4,(20u+r4),4322334u);
ST(u32,4,(0u+r2),4u,4322338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322344u);r4=p;}
r7=LD(u32,4,(20u+r4),4322345u);
ST(u32,4,(8u+r2),r7,4322349u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4322357u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4322357u);}
r0=LD(u32,4,(120u+r1),4322360u);
r2=LD(u32,4,(8u+r0),4322363u);
ST(u32,4,(8u+r2),r3,4322366u);
r3=LD(u32,4,(28u+r4),4322369u);
ST(u32,4,(0u+r2),4u,4322373u);
{u32 x=LD(u32,4,(8u+r0),4322379u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4322379u);}
r0=LD(u32,4,(120u+r1),4322382u);
r2=LD(u32,4,(8u+r0),4322385u);
ST(u32,4,(0u+r2),4u,4322388u);
ST(u32,4,(8u+r2),r3,4322394u);
{u32 x=LD(u32,4,(8u+r0),4322397u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4322397u);}
r0=LD(u32,4,(0u+r1),4322400u);
r2=LD(u32,4,(16u+r4),4322402u);
r0=LD(u32,4,(32u+r0),4322406u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322409u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4322411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322413u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4322416u,4322414u);r4=p;pc=t;goto out;}
L41f470:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322416u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322417u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4322423u,4322418u);r4=p;pc=t;goto out;}
L41f477:steps+=5;
{u32 x=LD(u32,4,r4,4322423u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4322426u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4322427u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4322428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322432u:goto L41f480;
case 4322438u:goto L41f486;
case 4322447u:goto L41f48f;
case 4322462u:goto L41f49e;
default:goto out_flags;}
L41f480:steps+=3;
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322434u);r4=p;}
r7=(1u+r0);
L41f486:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4322438u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4322438u;goto out_flags;}goto L41f486;}
L41f48f:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322449u);r4=p;}
r0=LD(u32,4,(20u+r1),4322450u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322454u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4322455u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4322462u,4322457u);r4=p;pc=t;goto out;}
L41f49e:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4322469u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4322470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322480u:goto L41f4b0;
case 4322531u:goto L41f4e3;
case 4322538u:goto L41f4ea;
default:goto out_flags;}
L41f4b0:steps+=17;
r1=LD(u32,4,(7893980u),4322480u);
r0=LD(u32,4,(120u+r1),4322486u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(8u+r4),4322491u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322495u);r4=p;}
r6=LD(u32,4,(8u+r0),4322496u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4322502u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322508u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4322510u);r4=p;}
ST(u32,4,(8u+r6),r2,4322512u);
{u32 x=LD(u32,4,(8u+r0),4322515u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4322515u);}
r0=LD(u32,4,(0u+r1),4322519u);
r2=LD(u32,4,(16u+r4),4322521u);
r0=LD(u32,4,(32u+r0),4322525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322528u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4322531u,4322529u);r4=p;pc=t;goto out;}
L41f4e3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322532u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4322538u,4322533u);r4=p;pc=t;goto out;}
L41f4ea:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,4322540u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4322541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322544u:goto L41f4f0;
case 4322600u:goto L41f528;
case 4322605u:goto L41f52d;
case 4322640u:goto L41f550;
case 4322645u:goto L41f555;
case 4322680u:goto L41f578;
case 4322685u:goto L41f57d;
case 4322693u:goto L41f585;
default:goto out_flags;}
L41f4f0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322544u);r4=p;}
r1=LD(u32,4,(32u+r4),4322545u);
r2=LD(u32,4,(32u+r4),4322549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322554u);r4=p;}
r7=LD(u32,4,(40u+r4),4322555u);
ST(u8,1,(8u+r4),0u,4322559u);
r0=LD(u32,4,(8u+r4),4322564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322568u);r4=p;}
r0=LD(u32,4,(48u+r4),4322569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322573u);r4=p;}
r1=LD(u32,4,(56u+r4),4322574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322578u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322586u);
ST(u32,4,(4u+r6),r0,4322592u);
ST(u32,4,(8u+r6),r1,4322595u);
if(!zf)goto L41f52d;
L41f528:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322605u,4322600u);r4=p;pc=t;goto out;}
L41f52d:steps+=11;
r2=LD(u32,4,(56u+r4),4322605u);
r0=LD(u32,4,(60u+r4),4322609u);
ST(u32,4,(0u+r6),r7,4322613u);
r7=LD(u32,4,(52u+r4),4322615u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322626u);
ST(u32,4,(4u+r6),r2,4322632u);
ST(u32,4,(8u+r6),r0,4322635u);
if(!zf)goto L41f555;
L41f550:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322645u,4322640u);r4=p;pc=t;goto out;}
L41f555:steps+=11;
r1=LD(u32,4,(56u+r4),4322645u);
r2=LD(u32,4,(60u+r4),4322649u);
ST(u32,4,(0u+r6),r7,4322653u);
r7=LD(u32,4,(52u+r4),4322655u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322666u);
ST(u32,4,(4u+r6),r1,4322672u);
ST(u32,4,(8u+r6),r2,4322675u);
if(!zf)goto L41f57d;
L41f578:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322685u,4322680u);r4=p;pc=t;goto out;}
L41f57d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322685u);r4=p;}
ST(u32,4,(0u+r6),r7,4322686u);
{u32 t=4323824u,p=r4-4;ST(u32,4,p,4322693u,4322688u);r4=p;pc=t;goto out;}
L41f585:steps+=6;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4322696u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4322699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4322700u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4322701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322704u:goto L41f590;
case 4322740u:goto L41f5b4;
case 4322745u:goto L41f5b9;
case 4322780u:goto L41f5dc;
case 4322785u:goto L41f5e1;
case 4322792u:goto L41f5e8;
default:goto out_flags;}
L41f590:steps+=13;
r1=LD(u32,4,(20u+r4),4322704u);
r2=LD(u32,4,(24u+r4),4322708u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322713u);r4=p;}
r7=LD(u32,4,(24u+r4),4322714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322718u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322726u);
ST(u32,4,(4u+r6),r1,4322732u);
ST(u32,4,(8u+r6),r2,4322735u);
if(!zf)goto L41f5b9;
L41f5b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322745u,4322740u);r4=p;pc=t;goto out;}
L41f5b9:steps+=11;
r0=LD(u32,4,(32u+r4),4322745u);
r1=LD(u32,4,(36u+r4),4322749u);
ST(u32,4,(0u+r6),r7,4322753u);
r7=LD(u32,4,(28u+r4),4322755u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322766u);
ST(u32,4,(4u+r6),r0,4322772u);
ST(u32,4,(8u+r6),r1,4322775u);
if(!zf)goto L41f5e1;
L41f5dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322785u,4322780u);r4=p;pc=t;goto out;}
L41f5e1:steps+=2;
ST(u32,4,(0u+r6),r7,4322785u);
{u32 t=4324032u,p=r4-4;ST(u32,4,p,4322792u,4322787u);r4=p;pc=t;goto out;}
L41f5e8:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4322795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4322796u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4322797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322800u:goto L41f5f0;
case 4322856u:goto L41f628;
case 4322861u:goto L41f62d;
case 4322896u:goto L41f650;
case 4322901u:goto L41f655;
case 4322936u:goto L41f678;
case 4322941u:goto L41f67d;
case 4322949u:goto L41f685;
default:goto out_flags;}
L41f5f0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322800u);r4=p;}
r1=LD(u32,4,(32u+r4),4322801u);
r2=LD(u32,4,(32u+r4),4322805u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322810u);r4=p;}
r7=LD(u32,4,(40u+r4),4322811u);
ST(u8,1,(8u+r4),0u,4322815u);
r0=LD(u32,4,(8u+r4),4322820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322824u);r4=p;}
r0=LD(u32,4,(48u+r4),4322825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322829u);r4=p;}
r1=LD(u32,4,(56u+r4),4322830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322834u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322842u);
ST(u32,4,(4u+r6),r0,4322848u);
ST(u32,4,(8u+r6),r1,4322851u);
if(!zf)goto L41f62d;
L41f628:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322861u,4322856u);r4=p;pc=t;goto out;}
L41f62d:steps+=11;
r2=LD(u32,4,(56u+r4),4322861u);
r0=LD(u32,4,(60u+r4),4322865u);
ST(u32,4,(0u+r6),r7,4322869u);
r7=LD(u32,4,(52u+r4),4322871u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322882u);
ST(u32,4,(4u+r6),r2,4322888u);
ST(u32,4,(8u+r6),r0,4322891u);
if(!zf)goto L41f655;
L41f650:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322901u,4322896u);r4=p;pc=t;goto out;}
L41f655:steps+=11;
r1=LD(u32,4,(56u+r4),4322901u);
r2=LD(u32,4,(60u+r4),4322905u);
ST(u32,4,(0u+r6),r7,4322909u);
r7=LD(u32,4,(52u+r4),4322911u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4322922u);
ST(u32,4,(4u+r6),r1,4322928u);
ST(u32,4,(8u+r6),r2,4322931u);
if(!zf)goto L41f67d;
L41f678:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4322941u,4322936u);r4=p;pc=t;goto out;}
L41f67d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322941u);r4=p;}
ST(u32,4,(0u+r6),r7,4322942u);
{u32 t=4324368u,p=r4-4;ST(u32,4,p,4322949u,4322944u);r4=p;pc=t;goto out;}
L41f685:steps+=6;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4322952u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4322955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4322956u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4322957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322960u:goto L41f690;
case 4322990u:goto L41f6ae;
default:goto out_flags;}
L41f690:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322960u);r4=p;}
r1=LD(u32,4,(12u+r4),4322961u);
ST(u8,1,(0u+r4),0u,4322965u);
r0=LD(u32,4,(0u+r4),4322969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322972u);r4=p;}
r0=LD(u32,4,(16u+r4),4322973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322977u);r4=p;}
r1=LD(u32,4,(16u+r4),4322978u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322984u);r4=p;}
{u32 t=4326272u,p=r4-4;ST(u32,4,p,4322990u,4322985u);r4=p;pc=t;goto out;}
L41f6ae:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322993u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323008u:goto L41f6c0;
case 4323022u:goto L41f6ce;
case 4323025u:goto L41f6d1;
case 4323039u:goto L41f6df;
case 4323046u:goto L41f6e6;
default:goto out_flags;}
L41f6c0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323010u);r4=p;}
r5=LD(u32,4,(16u+r4),4323011u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323015u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f6e6;
L41f6ce:steps+=1;
r3=(4u+r5);
L41f6d1:steps+=5;
r0=LD(u32,4,(0u+r5),4323025u);
r1=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323031u);r4=p;}
ST(u32,4,(0u+r6),r0,4323032u);
{u32 t=4324912u,p=r4-4;ST(u32,4,p,4323039u,4323034u);r4=p;pc=t;goto out;}
L41f6df:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4323025u;goto out_flags;}goto L41f6d1;}
L41f6e6:steps+=5;
{u32 x=LD(u32,4,r4,4323046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4323047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4323048u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4323049u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4323050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323056u:goto L41f6f0;
case 4323076u:goto L41f704;
case 4323085u:goto L41f70d;
case 4323088u:goto L41f710;
default:goto out_flags;}
L41f6f0:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323070u);r4=p;}
r6=(0u+r1+(r2<<0));
if(((sf^of)|zf))goto L41f710;
L41f704:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323078u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323079u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4323085u,4323080u);r4=p;pc=t;goto out;}
L41f70d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f710:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4323090u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4323091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323104u:goto L41f720;
case 4323127u:goto L41f737;
default:goto out_flags;}
L41f720:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4323110u);
r1=LD(u32,4,(8u+r1),4323113u);
r2=LD(u32,4,(8u+r5),4323116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323121u);r4=p;}
{u32 t=4326496u,p=r4-4;ST(u32,4,p,4323127u,4323122u);r4=p;pc=t;goto out;}
L41f737:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4323132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323136u:goto L41f740;
case 4323163u:goto L41f75b;
default:goto out_flags;}
L41f740:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),4323142u);
r0=LD(u32,4,(16u+r1),4323145u);
r1=LD(u32,4,(8u+r1),4323148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323151u);r4=p;}
r2=LD(u32,4,(8u+r5),4323152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323157u);r4=p;}
{u32 t=4326704u,p=r4-4;ST(u32,4,p,4323163u,4323158u);r4=p;pc=t;goto out;}
L41f75b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4323168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323169u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323184u:goto L41f770;
case 4323211u:goto L41f78b;
case 4323227u:goto L41f79b;
default:goto out_flags;}
L41f770:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323193u);r4=p;}
r6=LD(u32,4,(8u+r1),4323194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323197u);r4=p;}
r7=LD(u32,4,(12u+r1),4323198u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323205u);r4=p;}
{u32 t=4327984u,p=r4-4;ST(u32,4,p,4323211u,4323206u);r4=p;pc=t;goto out;}
L41f78b:steps+=6;
r1=LD(u32,4,(16u+r4),4323211u);
r2=LD(u32,4,(8u+r5),4323215u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323221u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,4323227u,4323225u);r4=p;pc=t;goto out;}
L41f79b:steps+=6;
{u32 x=LD(u32,4,r4,4323227u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4323230u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4323233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323234u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323248u:goto L41f7b0;
case 4323263u:goto L41f7bf;
default:goto out_flags;}
L41f7b0:steps+=6;
r0=LD(u32,4,(8u+r1),4323248u);
r1=LD(u32,4,(12u+r1),4323251u);
r2=LD(u32,4,(4u+r4),4323254u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323258u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4323263u,4323261u);r4=p;pc=t;goto out;}
L41f7bf:steps+=12;
r1=LD(u32,4,(7893980u),4323263u);
r1=LD(u32,4,(120u+r1),4323269u);
r6=LD(u32,4,(8u+r1),4323272u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4323282u);
r0=1u;
ST(u32,4,(8u+r6),r2,4323293u);
{u32 x=LD(u32,4,(8u+r1),4323296u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4323296u);}
{u32 x=LD(u32,4,r4,4323300u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4323301u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323312u:goto L41f7f0;
case 4323335u:goto L41f807;
default:goto out_flags;}
L41f7f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4323318u);
r1=LD(u32,4,(8u+r1),4323321u);
r2=LD(u32,4,(8u+r5),4323324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323327u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323328u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323329u);r4=p;}
{u32 t=4326960u,p=r4-4;ST(u32,4,p,4323335u,4323330u);r4=p;pc=t;goto out;}
L41f807:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4323340u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323341u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323344u:goto L41f810;
case 4323367u:goto L41f827;
default:goto out_flags;}
L41f810:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4323350u);
r1=LD(u32,4,(8u+r1),4323353u);
r2=LD(u32,4,(8u+r5),4323356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323360u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323361u);r4=p;}
{u32 t=4327264u,p=r4-4;ST(u32,4,p,4323367u,4323362u);r4=p;pc=t;goto out;}
L41f827:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4323372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323373u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323376u:goto L41f830;
case 4323399u:goto L41f847;
default:goto out_flags;}
L41f830:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4323382u);
r1=LD(u32,4,(8u+r1),4323385u);
r2=LD(u32,4,(8u+r5),4323388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323391u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323392u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323393u);r4=p;}
{u32 t=4327344u,p=r4-4;ST(u32,4,p,4323399u,4323394u);r4=p;pc=t;goto out;}
L41f847:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4323404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323408u:goto L41f850;
case 4323431u:goto L41f867;
default:goto out_flags;}
L41f850:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4323414u);
r1=LD(u32,4,(8u+r1),4323417u);
r2=LD(u32,4,(8u+r5),4323420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323424u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323425u);r4=p;}
{u32 t=4327680u,p=r4-4;ST(u32,4,p,4323431u,4323426u);r4=p;pc=t;goto out;}
L41f867:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4323436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323440u:goto L41f870;
case 4323466u:goto L41f88a;
default:goto out_flags;}
L41f870:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),4323449u);
r1=LD(u32,4,(12u+r1),4323452u);
r2=LD(u32,4,(8u+r5),4323455u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r0,4323460u);
{u32 t=LD(u32,4,(0u+r4),4323463u),p=r4-4;ST(u32,4,p,4323466u,4323463u);r4=p;pc=t;goto out;}
L41f88a:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4323466u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4323466u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),4323469u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4323474u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4323474u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4323477u);
r1=LD(u32,4,(8u+r0),4323480u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4323483u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4323483u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4323486u);
{u32 x=LD(u32,4,(8u+r0),4323492u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4323492u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,4323503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323504u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323520u:goto L41f8c0;
case 4323566u:goto L41f8ee;
case 4323575u:goto L41f8f7;
case 4323579u:goto L41f8fb;
case 4323581u:goto L41f8fd;
case 4323618u:goto L41f922;
case 4323653u:goto L41f945;
case 4323660u:goto L41f94c;
case 4323670u:goto L41f956;
case 4323673u:goto L41f959;
default:goto out_flags;}
L41f8c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4323520u);r4=p;}
{u32 x=7159096u,p=r4-4;ST(u32,4,p,x,4323522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4323527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323533u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323539u);r4=p;}
r0=LD(u32,4,(7721152u),4323540u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323547u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4323552u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f8fb;
L41f8ee:steps+=4;
r0=LD(u32,4,(0u+r6),4323566u);
r2=LD(u32,4,(8u+r0),4323568u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4323575u,4323573u);r4=p;pc=t;goto out;}
L41f8f7:steps+=2;
r7=r0;
goto L41f8fd;
L41f8fb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41f8fd:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4323581u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4323583u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4323592u);
ST(u32,4,(44u+r4),0u,4323600u);
ST(u8,1,(28u+r4),0u,4323608u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4323618u,4323613u);r4=p;pc=t;goto out;}
L41f922:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323624u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323627u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4323632u);
r1=LD(u32,4,(7893980u),4323640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323646u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323647u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4323653u,4323648u);r4=p;pc=t;goto out;}
L41f945:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4323653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f959;
L41f94c:steps+=3;
r2=LD(u32,4,(20u+r4),4323660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323664u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4323670u,4323665u);r4=p;pc=t;goto out;}
L41f956:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f959:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4323678u);
ST(u32,4,(0u+X->fs),r1,4323682u);
{u32 x=LD(u32,4,r4,4323689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4323690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4323691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4323692u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323712u:goto L41f980;
case 4323732u:goto L41f994;
case 4323734u:goto L41f996;
case 4323744u:goto L41f9a0;
case 4323752u:goto L41f9a8;
case 4323757u:goto L41f9ad;
case 4323762u:goto L41f9b2;
case 4323785u:goto L41f9c9;
case 4323819u:goto L41f9eb;
case 4323821u:goto L41f9ed;
default:goto out_flags;}
L41f980:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323712u);r4=p;}
r3=LD(u32,4,(8u+r4),4323713u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),4323720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323724u);r4=p;}
r5=2u;
if(zf)goto L41f9ed;
L41f994:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323733u);r4=p;}
L41f996:steps+=2;
r7=32767u;
{u32 t=6898443u,p=r4-4;ST(u32,4,p,4323744u,4323739u);r4=p;pc=t;goto out;}
L41f9a0:steps+=4;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f9c9;
L41f9a8:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f9c9;
L41f9ad:steps+=1;
{u32 t=6898443u,p=r4-4;ST(u32,4,p,4323762u,4323757u);r4=p;pc=t;goto out;}
L41f9b2:steps+=7;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(32767u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4323752u;goto out_flags;}goto L41f9a8;}
L41f9c9:steps+=13;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4323789u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4323789u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),4323791u);
r1=LD(u32,4,(0u+r3),4323795u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),4323803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
r2=LD(u32,4,(0u+r0),4323810u);
ST(u32,4,(4294967292u+r3),r2,4323812u);
ST(u32,4,(0u+r0),r1,4323815u);
if(!zf){if(steps>=X->end){pc=4323734u;goto out_flags;}goto L41f996;}
L41f9eb:steps+=2;
{u32 x=LD(u32,4,r4,4323819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4323820u);r4+=4;r6=x;}
L41f9ed:steps+=3;
{u32 x=LD(u32,4,r4,4323821u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4323822u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4323823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41f9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323824u:goto L41f9f0;
case 4323868u:goto L41fa1c;
case 4323922u:goto L41fa52;
case 4323927u:goto L41fa57;
case 4323954u:goto L41fa72;
case 4323959u:goto L41fa77;
case 4323990u:goto L41fa96;
case 4323995u:goto L41fa9b;
case 4324007u:goto L41faa7;
default:goto out_flags;}
L41f9f0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323827u);r4=p;}
r3=LD(u32,4,(16u+r4),4323828u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323832u);r4=p;}
r5=LD(u32,4,(40u+r4),4323833u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323838u);r4=p;}
r7=r5;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4323841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(56u+r4);
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(40u+r4),4323855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(52u+r4),4323859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4323868u,4323863u);r4=p;pc=t;goto out;}
L41fa1c:steps+=19;
r2=LD(u32,4,(28u+r4),4323868u);
r7=LD(u32,4,(56u+r4),4323872u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(16u+r4),((r3>>0)&255u),4323878u);
r0=LD(u32,4,(16u+r4),4323882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323886u);r4=p;}
r0=LD(u32,4,(64u+r4),4323887u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4323891u);
r1=LD(u32,4,(24u+r4),4323895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323899u);r4=p;}
r1=LD(u32,4,(72u+r4),4323900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323904u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),r3,4323912u);
ST(u32,4,(4u+r6),r0,4323914u);
ST(u32,4,(8u+r6),r1,4323917u);
if(!zf)goto L41fa57;
L41fa52:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4323927u,4323922u);r4=p;pc=t;goto out;}
L41fa57:steps+=10;
r2=LD(u32,4,(76u+r4),4323927u);
ST(u32,4,(0u+r6),r7,4323931u);
r7=LD(u32,4,(68u+r4),4323933u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),r3,4323944u);
ST(u32,4,(4u+r6),r5,4323946u);
ST(u32,4,(8u+r6),r2,4323949u);
if(!zf)goto L41fa77;
L41fa72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4323959u,4323954u);r4=p;pc=t;goto out;}
L41fa77:steps+=11;
r0=LD(u32,4,(72u+r4),4323959u);
r1=LD(u32,4,(76u+r4),4323963u);
ST(u32,4,(0u+r6),r7,4323967u);
r7=LD(u32,4,(68u+r4),4323969u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),r3,4323980u);
ST(u32,4,(4u+r6),r0,4323982u);
ST(u32,4,(8u+r6),r1,4323985u);
if(!zf)goto L41fa9b;
L41fa96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4323995u,4323990u);r4=p;pc=t;goto out;}
L41fa9b:steps+=4;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323999u);r4=p;}
ST(u32,4,(0u+r6),r7,4324000u);
{u32 t=4325392u,p=r4-4;ST(u32,4,p,4324007u,4324002u);r4=p;pc=t;goto out;}
L41faa7:steps+=8;
r0=LD(u32,4,(80u+r4),4324007u);
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4324014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324017u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4324021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324032u:goto L41fac0;
case 4324048u:goto L41fad0;
case 4324054u:goto L41fad6;
case 4324064u:goto L41fae0;
case 4324068u:goto L41fae4;
case 4324073u:goto L41fae9;
case 4324082u:goto L41faf2;
case 4324086u:goto L41faf6;
case 4324090u:goto L41fafa;
case 4324095u:goto L41faff;
case 4324103u:goto L41fb07;
case 4324108u:goto L41fb0c;
case 4324124u:goto L41fb1c;
case 4324129u:goto L41fb21;
case 4324142u:goto L41fb2e;
case 4324146u:goto L41fb32;
case 4324150u:goto L41fb36;
case 4324155u:goto L41fb3b;
case 4324163u:goto L41fb43;
case 4324168u:goto L41fb48;
case 4324184u:goto L41fb58;
case 4324189u:goto L41fb5d;
case 4324202u:goto L41fb6a;
case 4324210u:goto L41fb72;
case 4324215u:goto L41fb77;
case 4324233u:goto L41fb89;
case 4324238u:goto L41fb8e;
case 4324243u:goto L41fb93;
case 4324251u:goto L41fb9b;
case 4324261u:goto L41fba5;
default:goto out_flags;}
L41fac0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324032u);r4=p;}
r3=LD(u32,4,(8u+r4),4324033u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324038u);r4=p;}
r6=LD(u32,4,(20u+r4),4324039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324043u);r4=p;}
r7=LD(u32,4,(28u+r4),4324044u);
L41fad0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(36u+r4),4324048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fae0;
L41fad6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),4324054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fba5;
L41fae0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fae9;
L41fae4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324073u,4324068u);r4=p;pc=t;goto out;}
L41fae9:steps+=3;
r0=LD(u32,4,(44u+r4),4324073u);
{u32 x=LD(u8,1,(0u+r0),4324077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fb2e;
L41faf2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fafa;
L41faf6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41faff;
L41fafa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324095u,4324090u);r4=p;pc=t;goto out;}
L41faff:steps+=3;
r5=LD(u32,4,(8u+r3),4324095u);
{u32 x=r5,y=(LD(u32,4,(12u+r3),4324098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fb0c;
L41fb07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324108u,4324103u);r4=p;pc=t;goto out;}
L41fb0c:steps+=7;
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r3),4324120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41fb21;
L41fb1c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324129u,4324124u);r4=p;pc=t;goto out;}
L41fb21:steps+=5;
r2=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r6),4324138u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,4324138u);}
goto L41fb6a;
L41fb2e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fb36;
L41fb32:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fb3b;
L41fb36:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324155u,4324150u);r4=p;pc=t;goto out;}
L41fb3b:steps+=3;
r5=LD(u32,4,(8u+r3),4324155u);
{u32 x=r5,y=(LD(u32,4,(12u+r3),4324158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fb48;
L41fb43:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324168u,4324163u);r4=p;pc=t;goto out;}
L41fb48:steps+=7;
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),4324180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41fb5d;
L41fb58:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324189u,4324184u);r4=p;pc=t;goto out;}
L41fb5d:steps+=5;
r2=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r6),4324200u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,4324200u);}
L41fb6a:steps+=3;
r5=LD(u32,4,(8u+r3),4324202u);
{u32 x=r5,y=(LD(u32,4,(12u+r3),4324205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fb77;
L41fb72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324215u,4324210u);r4=p;pc=t;goto out;}
L41fb77:steps+=7;
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r0+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(0u+r3),4324229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fb8e;
L41fb89:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324238u,4324233u);r4=p;pc=t;goto out;}
L41fb8e:steps+=2;
{u32 x=r7,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41fb9b;
L41fb93:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4324048u;goto out_flags;}goto L41fad0;}
L41fb9b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4324048u;goto out_flags;}goto L41fad0;}
L41fba5:steps+=5;
{u32 x=LD(u32,4,r4,4324261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324263u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324264u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4324265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324272u:goto L41fbb0;
case 4324320u:goto L41fbe0;
case 4324322u:goto L41fbe2;
case 4324339u:goto L41fbf3;
case 4324346u:goto L41fbfa;
case 4324350u:goto L41fbfe;
default:goto out_flags;}
L41fbb0:steps+=21;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324274u);r4=p;}
r5=LD(u32,4,(16u+r4),4324275u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324279u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324282u);r4=p;}
r7=r0;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4324294u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4324294u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<2));
r0=(0u+r7+(r0<<2));
ST(u32,4,(24u+r4),r0,4324314u);
if(zf)goto L41fbfe;
L41fbe0:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41fbe2:steps+=6;
r1=LD(u32,4,(0u+r6),4324322u);
r3=(4u+r6);
r2=(0u+r7+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4324330u);r4=p;}
ST(u32,4,(0u+r7+(r6<<0)),r1,4324331u);
{u32 t=4324912u,p=r4-4;ST(u32,4,p,4324339u,4324334u);r4=p;pc=t;goto out;}
L41fbf3:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324322u;goto out_flags;}goto L41fbe2;}
L41fbfa:steps+=1;
r0=LD(u32,4,(24u+r4),4324346u);
L41fbfe:steps+=6;
{u32 x=LD(u32,4,r4,4324350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324352u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324353u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4324354u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4324355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324368u:goto L41fc10;
case 4324415u:goto L41fc3f;
case 4324473u:goto L41fc79;
case 4324478u:goto L41fc7e;
case 4324505u:goto L41fc99;
case 4324510u:goto L41fc9e;
case 4324545u:goto L41fcc1;
case 4324550u:goto L41fcc6;
case 4324562u:goto L41fcd2;
default:goto out_flags;}
L41fc10:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324371u);r4=p;}
r3=LD(u32,4,(16u+r4),4324372u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324376u);r4=p;}
r5=LD(u32,4,(44u+r4),4324377u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324382u);r4=p;}
r7=LD(u32,4,(48u+r4),4324383u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(36u+r4),4324389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(40u+r4),4324399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324405u);r4=p;}
r0=(60u+r4);
{u32 t=4325280u,p=r4-4;ST(u32,4,p,4324415u,4324410u);r4=p;pc=t;goto out;}
L41fc3f:steps+=18;
r0=LD(u32,4,(28u+r4),4324415u);
r3=LD(u32,4,(56u+r4),4324419u);
ST(u8,1,(16u+r4),0u,4324423u);
r1=LD(u32,4,(16u+r4),4324428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324432u);r4=p;}
r1=LD(u32,4,(64u+r4),4324433u);
ST(u8,1,(24u+r4),0u,4324437u);
r2=LD(u32,4,(24u+r4),4324442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4324446u);r4=p;}
r2=LD(u32,4,(72u+r4),4324447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324451u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4324459u);
ST(u32,4,(4u+r6),r1,4324465u);
ST(u32,4,(8u+r6),r2,4324468u);
if(!zf)goto L41fc7e;
L41fc79:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324478u,4324473u);r4=p;pc=t;goto out;}
L41fc7e:steps+=9;
ST(u32,4,(0u+r6),r3,4324478u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(4u+r6),r7,4324485u);
r7=LD(u32,4,(80u+r4),4324488u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4324494u);
ST(u32,4,(8u+r6),r5,4324500u);
if(!zf)goto L41fc9e;
L41fc99:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324510u,4324505u);r4=p;pc=t;goto out;}
L41fc9e:steps+=11;
r0=LD(u32,4,(72u+r4),4324510u);
r1=LD(u32,4,(76u+r4),4324514u);
ST(u32,4,(0u+r6),r7,4324518u);
r7=LD(u32,4,(68u+r4),4324520u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4324531u);
ST(u32,4,(4u+r6),r0,4324537u);
ST(u32,4,(8u+r6),r1,4324540u);
if(!zf)goto L41fcc6;
L41fcc1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4324550u,4324545u);r4=p;pc=t;goto out;}
L41fcc6:steps+=4;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4324554u);r4=p;}
ST(u32,4,(0u+r6),r7,4324555u);
{u32 t=4325840u,p=r4-4;ST(u32,4,p,4324562u,4324557u);r4=p;pc=t;goto out;}
L41fcd2:steps+=8;
r0=LD(u32,4,(80u+r4),4324562u);
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4324569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324572u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4324576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324592u:goto L41fcf0;
case 4324604u:goto L41fcfc;
case 4324611u:goto L41fd03;
case 4324619u:goto L41fd0b;
case 4324625u:goto L41fd11;
case 4324628u:goto L41fd14;
case 4324646u:goto L41fd26;
case 4324648u:goto L41fd28;
default:goto out_flags;}
L41fcf0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324592u);r4=p;}
r5=LD(u32,4,(8u+r4),4324593u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324597u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fd28;
L41fcfc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324605u);r4=p;}
r6=(8u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L41fd03:steps+=4;
ST(u32,4,(0u+r7),r3,4324611u);
r0=LD(u32,4,(0u+r6),4324613u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fd14;
L41fd0b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4324625u,4324620u);r4=p;pc=t;goto out;}
L41fd11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fd14:steps+=7;
ST(u32,4,(0u+r6),r3,4324628u);
ST(u32,4,(4u+r6),r3,4324630u);
ST(u32,4,(8u+r6),r3,4324633u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324611u;goto out_flags;}goto L41fd03;}
L41fd26:steps+=2;
{u32 x=LD(u32,4,r4,4324646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324647u);r4+=4;r3=x;}
L41fd28:steps+=3;
{u32 x=LD(u32,4,r4,4324648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4324650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324656u:goto L41fd30;
case 4324698u:goto L41fd5a;
case 4324704u:goto L41fd60;
case 4324730u:goto L41fd7a;
case 4324734u:goto L41fd7e;
default:goto out_flags;}
L41fd30:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324656u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324659u);r4=p;}
r7=r0;
r6=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4324671u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4324671u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fd7e;
L41fd5a:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L41fd60:steps+=8;
r1=LD(u32,4,(4294967276u+r6),4324704u);
r0=LD(u32,4,(4294967276u+r7+(r6<<0)),4324707u);
{u32 x=r6,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r7+(r6<<0)),r1,4324714u);
ST(u32,4,(0u+r6),r0,4324717u);
r0=(4u+r6);
r1=(0u+r7+(r0<<0));
{u32 t=4328256u,p=r4-4;ST(u32,4,p,4324730u,4324725u);r4=p;pc=t;goto out;}
L41fd7a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324704u;goto out_flags;}goto L41fd60;}
L41fd7e:steps+=6;
{u32 x=LD(u32,4,r4,4324734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324735u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4324738u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324739u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4324740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324752u:goto L41fd90;
case 4324808u:goto L41fdc8;
case 4324814u:goto L41fdce;
case 4324828u:goto L41fddc;
case 4324846u:goto L41fdee;
case 4324862u:goto L41fdfe;
case 4324872u:goto L41fe08;
case 4324877u:goto L41fe0d;
case 4324884u:goto L41fe14;
case 4324893u:goto L41fe1d;
default:goto out_flags;}
L41fd90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324752u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4324755u);r4=p;}
{u32 x=7120577u,p=r4-4;ST(u32,4,p,x,4324757u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4324762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324768u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324774u);r4=p;}
r0=LD(u32,4,(7721152u),4324775u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324782u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4324786u);
ST(u32,4,(4294967280u+r5),r4,4324792u);
r6=LD(u32,4,(8u+r5),4324795u);
ST(u32,4,(4294967276u+r5),r6,4324798u);
ST(u32,4,(4294967292u+r5),0u,4324801u);
L41fdc8:steps+=2;
{u32 x=LD(u32,4,(12u+r5),4324808u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fe1d;
L41fdce:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4324814u);
ST(u32,4,(4294967268u+r5),r6,4324817u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4324822u);
if(zf)goto L41fdee;
L41fddc:steps+=6;
r0=LD(u32,4,(16u+r5),4324828u);
r1=LD(u32,4,(0u+r0),4324831u);
r3=(4u+r0);
r7=(4u+r6);
ST(u32,4,(0u+r6),r1,4324839u);
{u32 t=4313232u,p=r4-4;ST(u32,4,p,4324846u,4324841u);r4=p;pc=t;goto out;}
L41fdee:steps+=5;
{u32 x=LD(u32,4,(12u+r5),4324846u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,4324846u);}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4324853u);
ST(u32,4,(8u+r5),r6,4324857u);
{if(steps>=X->end){pc=4324808u;goto out_flags;}goto L41fdc8;}
L41fdfe:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4324862u);
r7=LD(u32,4,(8u+r5),4324865u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fe14;
L41fe08:steps+=1;
{u32 t=4325232u,p=r4-4;ST(u32,4,p,4324877u,4324872u);r4=p;pc=t;goto out;}
L41fe0d:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324872u;goto out_flags;}goto L41fe08;}
L41fe14:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4324884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4324886u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4324893u,4324888u);r4=p;pc=t;goto out;}
L41fe1d:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4324893u);
ST(u32,4,(0u+X->fs),r1,4324896u);
{u32 x=LD(u32,4,r4,4324903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4324904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324906u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4324909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4324910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41fe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324912u:goto L41fe30;
case 4324928u:goto L41fe40;
case 4324935u:goto L41fe47;
case 4324947u:goto L41fe53;
case 4324954u:goto L41fe5a;
case 4324963u:goto L41fe63;
case 4324970u:goto L41fe6a;
case 4324974u:goto L41fe6e;
case 4324982u:goto L41fe76;
case 4324986u:goto L41fe7a;
case 4324995u:goto L41fe83;
case 4325008u:goto L41fe90;
case 4325011u:goto L41fe93;
case 4325018u:goto L41fe9a;
case 4325038u:goto L41feae;
case 4325064u:goto L41fec8;
case 4325068u:goto L41fecc;
case 4325072u:goto L41fed0;
case 4325080u:goto L41fed8;
case 4325084u:goto L41fedc;
case 4325088u:goto L41fee0;
case 4325092u:goto L41fee4;
case 4325100u:goto L41feec;
case 4325112u:goto L41fef8;
case 4325125u:goto L41ff05;
case 4325137u:goto L41ff11;
case 4325141u:goto L41ff15;
case 4325147u:goto L41ff1b;
case 4325150u:goto L41ff1e;
case 4325157u:goto L41ff25;
case 4325161u:goto L41ff29;
case 4325169u:goto L41ff31;
case 4325184u:goto L41ff40;
case 4325191u:goto L41ff47;
case 4325195u:goto L41ff4b;
case 4325209u:goto L41ff59;
case 4325212u:goto L41ff5c;
default:goto out_flags;}
L41fe30:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324913u);r4=p;}
r5=LD(u32,4,(12u+r4),4324914u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324921u);r4=p;}
if(zf)goto L41ff5c;
L41fe40:steps+=3;
r6=LD(u32,4,(4u+r3),4324928u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fe53;
L41fe47:steps+=5;
r0=LD(u32,4,(8u+r3),4324935u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf)goto L41fe63;
L41fe53:steps+=2;
r0=r5;
{u32 t=4232816u,p=r4-4;ST(u32,4,p,4324954u,4324949u);r4=p;pc=t;goto out;}
L41fe5a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4324956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324958u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324959u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4324960u);r4+=8;goto out;}
L41fe63:steps+=3;
r2=LD(u32,4,(4u+r5),4324963u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fe6e;
L41fe6a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41fe76;
L41fe6e:steps+=3;
r1=LD(u32,4,(8u+r5),4324974u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41fe76:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41fec8;
L41fe7a:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41fe93;
L41fe83:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4325001u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4325002u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4325008u,4325003u);r4=p;pc=t;goto out;}
L41fe90:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fe93:steps+=3;
r1=LD(u32,4,(4u+r3),4325011u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41feae;
L41fe9a:steps+=10;
r1=LD(u32,4,(4u+r5),4325018u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4325026u);
r0=r5;
{u32 x=LD(u32,4,r4,4325031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4325032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325033u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4325034u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4325035u);r4+=8;goto out;}
L41feae:steps+=12;
r0=LD(u32,4,(8u+r3),4325038u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),4325043u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4325052u);
r0=r5;
{u32 x=LD(u32,4,r4,4325057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4325058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4325060u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4325061u);r4+=8;goto out;}
L41fec8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fed0;
L41fecc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41fed8;
L41fed0:steps+=3;
r0=LD(u32,4,(12u+r5),4325072u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L41fed8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41ff11;
L41fedc:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fee4;
L41fee0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41feec;
L41fee4:steps+=3;
r0=LD(u32,4,(8u+r5),4325092u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L41feec:steps+=4;
r7=r6;
r6=(0u+r7+(r0<<2));
r0=r6;
{u32 t=4323056u,p=r4-4;ST(u32,4,p,4325112u,4325107u);r4=p;pc=t;goto out;}
L41fef8:steps+=4;
r1=LD(u32,4,(8u+r5),4325112u);
r0=LD(u32,4,(8u+r3),4325115u);
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4325125u,4325120u);r4=p;pc=t;goto out;}
L41ff05:steps+=7;
ST(u32,4,(8u+r5),r0,4325125u);
r0=r5;
{u32 x=LD(u32,4,r4,4325130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4325131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325132u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4325133u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4325134u);r4+=8;goto out;}
L41ff11:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ff1e;
L41ff15:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4325141u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4325147u,4325142u);r4=p;pc=t;goto out;}
L41ff1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ff1e:steps+=3;
r0=LD(u32,4,(4u+r3),4325150u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ff29;
L41ff25:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41ff31;
L41ff29:steps+=3;
r6=LD(u32,4,(8u+r3),4325161u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L41ff31:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r0,4325173u);
ST(u32,4,(8u+r5),r0,4325176u);
ST(u32,4,(12u+r5),r0,4325179u);
if(zf)goto L41ff5c;
L41ff40:steps+=2;
r7=r5;
{u32 t=4313616u,p=r4-4;ST(u32,4,p,4325191u,4325186u);r4=p;pc=t;goto out;}
L41ff47:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ff5c;
L41ff4b:steps+=4;
r1=LD(u32,4,(4u+r5),4325195u);
r2=LD(u32,4,(4u+r3),4325198u);
r0=LD(u32,4,(8u+r3),4325201u);
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4325209u,4325204u);r4=p;pc=t;goto out;}
L41ff59:steps+=1;
ST(u32,4,(8u+r5),r0,4325209u);
L41ff5c:steps+=6;
{u32 x=LD(u32,4,r4,4325212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4325213u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4325216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4325217u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4325218u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325232u:goto L41ff70;
case 4325245u:goto L41ff7d;
case 4325251u:goto L41ff83;
case 4325254u:goto L41ff86;
default:goto out_flags;}
L41ff70:steps+=4;
ST(u32,4,(0u+r6),0u,4325232u);
r0=LD(u32,4,(8u+r6),4325238u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ff86;
L41ff7d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4325245u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4325251u,4325246u);r4=p;pc=t;goto out;}
L41ff83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ff86:steps+=4;
ST(u32,4,(8u+r6),0u,4325254u);
ST(u32,4,(12u+r6),0u,4325261u);
ST(u32,4,(16u+r6),0u,4325268u);
{pc=LD(u32,4,r4,4325275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325280u:goto L41ffa0;
case 4325305u:goto L41ffb9;
case 4325310u:goto L41ffbe;
case 4325332u:goto L41ffd4;
case 4325361u:goto L41fff1;
case 4325366u:goto L41fff6;
default:goto out_flags;}
L41ffa0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325283u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4325286u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4325289u);
r1=LD(u32,4,(8u+r6),4325292u);
ST(u32,4,(8u+r4),r0,4325295u);
ST(u32,4,(12u+r4),r1,4325299u);
if(!zf)goto L41ffbe;
L41ffb9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325310u,4325305u);r4=p;pc=t;goto out;}
L41ffbe:steps+=7;
r2=LD(u32,4,(0u+r6),4325310u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325312u);r4=p;}
r7=LD(u32,4,(24u+r4),4325313u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(8u+r4);
ST(u32,4,(8u+r4),r2,4325323u);
{u32 t=4315088u,p=r4-4;ST(u32,4,p,4325332u,4325327u);r4=p;pc=t;goto out;}
L41ffd4:steps+=9;
r6=LD(u32,4,(8u+r4),4325332u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),4325338u);
r1=LD(u32,4,(16u+r4),4325342u);
ST(u32,4,(0u+r3),0u,4325346u);
ST(u32,4,(4u+r3),r0,4325352u);
ST(u32,4,(8u+r3),r1,4325355u);
{u32 x=LD(u32,4,r4,4325358u);r4+=4;r7=x;}
if(!zf)goto L41fff6;
L41fff1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325366u,4325361u);r4=p;pc=t;goto out;}
L41fff6:steps+=5;
ST(u32,4,(0u+r3),r6,4325366u);
r0=r3;
{u32 x=LD(u32,4,r4,4325370u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4325374u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325392u:goto L420010;
case 4325408u:goto L420020;
case 4325418u:goto L42002a;
case 4325432u:goto L420038;
case 4325440u:goto L420040;
case 4325445u:goto L420045;
case 4325449u:goto L420049;
case 4325454u:goto L42004e;
case 4325458u:goto L420052;
case 4325465u:goto L420059;
case 4325470u:goto L42005e;
case 4325482u:goto L42006a;
case 4325487u:goto L42006f;
case 4325513u:goto L420089;
case 4325518u:goto L42008e;
case 4325535u:goto L42009f;
case 4325539u:goto L4200a3;
case 4325543u:goto L4200a7;
case 4325548u:goto L4200ac;
case 4325556u:goto L4200b4;
case 4325561u:goto L4200b9;
case 4325577u:goto L4200c9;
case 4325582u:goto L4200ce;
case 4325595u:goto L4200db;
case 4325599u:goto L4200df;
case 4325603u:goto L4200e3;
case 4325608u:goto L4200e8;
case 4325616u:goto L4200f0;
case 4325621u:goto L4200f5;
case 4325637u:goto L420105;
case 4325642u:goto L42010a;
case 4325655u:goto L420117;
case 4325663u:goto L42011f;
case 4325668u:goto L420124;
case 4325686u:goto L420136;
case 4325691u:goto L42013b;
case 4325696u:goto L420140;
case 4325701u:goto L420145;
case 4325706u:goto L42014a;
case 4325718u:goto L420156;
case 4325723u:goto L42015b;
case 4325751u:goto L420177;
case 4325756u:goto L42017c;
case 4325761u:goto L420181;
case 4325773u:goto L42018d;
case 4325791u:goto L42019f;
case 4325811u:goto L4201b3;
case 4325816u:goto L4201b8;
default:goto out_flags;}
L420010:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325392u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4325393u);r4=p;}
r5=LD(u32,4,(48u+r4),4325394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325398u);r4=p;}
r6=LD(u32,4,(48u+r4),4325399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325403u);r4=p;}
r7=LD(u32,4,(48u+r4),4325404u);
L420020:steps+=3;
r0=LD(u32,4,(28u+r4),4325408u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),4325412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420038;
L42002a:steps+=3;
r1=LD(u32,4,(44u+r4),4325418u);
{u32 x=LD(u32,4,(32u+r4),4325422u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42019f;
L420038:steps+=3;
r3=LD(u32,4,(24u+r4),4325432u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420045;
L420040:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325445u,4325440u);r4=p;pc=t;goto out;}
L420045:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42004e;
L420049:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325454u,4325449u);r4=p;pc=t;goto out;}
L42004e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420059;
L420052:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4325458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42005e;
L420059:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325470u,4325465u);r4=p;pc=t;goto out;}
L42005e:steps+=4;
r3=LD(u32,4,(8u+r3),4325470u);
r2=LD(u32,4,(24u+r4),4325473u);
{u32 x=r3,y=(LD(u32,4,(12u+r2),4325477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42006f;
L42006a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325487u,4325482u);r4=p;pc=t;goto out;}
L42006f:steps+=9;
r0=LD(u32,4,(28u+r4),4325487u);
r1=LD(u32,4,(24u+r4),4325491u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),4325497u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4325509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42008e;
L420089:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325518u,4325513u);r4=p;pc=t;goto out;}
L42008e:steps+=6;
r0=LD(u32,4,(28u+r4),4325518u);
r2=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4325531u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4200db;
L42009f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4200a7;
L4200a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4200ac;
L4200a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325548u,4325543u);r4=p;pc=t;goto out;}
L4200ac:steps+=3;
r3=LD(u32,4,(8u+r7),4325548u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4325551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4200b9;
L4200b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325561u,4325556u);r4=p;pc=t;goto out;}
L4200b9:steps+=7;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r7),4325573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4200ce;
L4200c9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325582u,4325577u);r4=p;pc=t;goto out;}
L4200ce:steps+=5;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r6),4325591u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,4325591u);}
goto L420117;
L4200db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4200e3;
L4200df:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4200e8;
L4200e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325608u,4325603u);r4=p;pc=t;goto out;}
L4200e8:steps+=3;
r3=LD(u32,4,(8u+r7),4325608u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4325611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4200f5;
L4200f0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325621u,4325616u);r4=p;pc=t;goto out;}
L4200f5:steps+=7;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),4325633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42010a;
L420105:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325642u,4325637u);r4=p;pc=t;goto out;}
L42010a:steps+=5;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r6),4325653u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,4325653u);}
L420117:steps+=3;
r3=LD(u32,4,(8u+r7),4325655u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4325658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420124;
L42011f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325668u,4325663u);r4=p;pc=t;goto out;}
L420124:steps+=7;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r0+(r5<<0));
{u32 x=r1,y=(LD(u32,4,(0u+r7),4325682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42013b;
L420136:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325691u,4325686u);r4=p;pc=t;goto out;}
L42013b:steps+=2;
{u32 x=r5,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420145;
L420140:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L42014a;
L420145:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42014a:steps+=4;
r0=LD(u32,4,(24u+r4),4325706u);
r3=LD(u32,4,(8u+r0),4325710u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),4325713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42015b;
L420156:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325723u,4325718u);r4=p;pc=t;goto out;}
L42015b:steps+=9;
r2=LD(u32,4,(28u+r4),4325723u);
r1=LD(u32,4,(24u+r4),4325727u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(32u+r4),4325733u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(1u+r2+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(0u+r1),4325747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42017c;
L420177:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325756u,4325751u);r4=p;pc=t;goto out;}
L42017c:steps+=2;
{u32 x=r3,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42018d;
L420181:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4325764u);
{if(steps>=X->end){pc=4325408u;goto out_flags;}goto L420020;}
L42018d:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4325773u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4325773u);}
ST(u32,4,(32u+r4),0u,4325778u);
{if(steps>=X->end){pc=4325408u;goto out_flags;}goto L420020;}
L42019f:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),4325793u);
ST(u32,4,(0u+r3),0u,4325797u);
ST(u32,4,(4u+r3),r6,4325803u);
ST(u32,4,(8u+r3),r5,4325806u);
if(!zf)goto L4201b8;
L4201b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325816u,4325811u);r4=p;pc=t;goto out;}
L4201b8:steps+=7;
ST(u32,4,(0u+r3),r7,4325816u);
{u32 x=LD(u32,4,r4,4325818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4325819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325820u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4325823u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4201d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325840u:goto L4201d0;
case 4325856u:goto L4201e0;
case 4325866u:goto L4201ea;
case 4325880u:goto L4201f8;
case 4325887u:goto L4201ff;
case 4325894u:goto L420206;
case 4325902u:goto L42020e;
case 4325906u:goto L420212;
case 4325911u:goto L420217;
case 4325923u:goto L420223;
case 4325928u:goto L420228;
case 4325934u:goto L42022e;
case 4325939u:goto L420233;
case 4325952u:goto L420240;
case 4325959u:goto L420247;
case 4325964u:goto L42024c;
case 4325968u:goto L420250;
case 4325973u:goto L420255;
case 4325977u:goto L420259;
case 4325981u:goto L42025d;
case 4325986u:goto L420262;
case 4325994u:goto L42026a;
case 4325999u:goto L42026f;
case 4326003u:goto L420273;
case 4326008u:goto L420278;
case 4326016u:goto L420280;
case 4326020u:goto L420284;
case 4326025u:goto L420289;
case 4326032u:goto L420290;
case 4326039u:goto L420297;
case 4326044u:goto L42029c;
case 4326056u:goto L4202a8;
case 4326061u:goto L4202ad;
case 4326087u:goto L4202c7;
case 4326092u:goto L4202cc;
case 4326109u:goto L4202dd;
case 4326113u:goto L4202e1;
case 4326117u:goto L4202e5;
case 4326122u:goto L4202ea;
case 4326130u:goto L4202f2;
case 4326135u:goto L4202f7;
case 4326151u:goto L420307;
case 4326156u:goto L42030c;
case 4326172u:goto L42031c;
case 4326176u:goto L420320;
case 4326180u:goto L420324;
case 4326185u:goto L420329;
case 4326193u:goto L420331;
case 4326198u:goto L420336;
case 4326214u:goto L420346;
case 4326219u:goto L42034b;
case 4326237u:goto L42035d;
case 4326257u:goto L420371;
case 4326262u:goto L420376;
default:goto out_flags;}
L4201d0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325840u);r4=p;}
r3=LD(u32,4,(36u+r4),4325841u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4325845u);r4=p;}
r5=LD(u32,4,(48u+r4),4325846u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325851u);r4=p;}
r7=LD(u32,4,(52u+r4),4325852u);
L4201e0:steps+=3;
r0=LD(u32,4,(40u+r4),4325856u);
{u32 x=LD(u32,4,(28u+r4),4325860u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4201f8;
L4201ea:steps+=3;
r1=LD(u32,4,(32u+r4),4325866u);
{u32 x=r1,y=(LD(u32,4,(44u+r4),4325870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42035d;
L4201f8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4325880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420206;
L4201ff:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4325887u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,4325887u);}
goto L420240;
L420206:steps+=3;
r6=LD(u32,4,(36u+r4),4325894u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420212;
L42020e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420217;
L420212:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325911u,4325906u);r4=p;pc=t;goto out;}
L420217:steps+=4;
r6=LD(u32,4,(8u+r6),4325911u);
r2=LD(u32,4,(36u+r4),4325914u);
{u32 x=r6,y=(LD(u32,4,(12u+r2),4325918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420228;
L420223:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325928u,4325923u);r4=p;pc=t;goto out;}
L420228:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4325928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420233;
L42022e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325939u,4325934u);r4=p;pc=t;goto out;}
L420233:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4325939u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4325939u);}
ST(u32,4,(44u+r4),31u,4325944u);
L420240:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4325952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42024c;
L420247:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325964u,4325959u);r4=p;pc=t;goto out;}
L42024c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420255;
L420250:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L420280;
L420255:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42025d;
L420259:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420262;
L42025d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325986u,4325981u);r4=p;pc=t;goto out;}
L420262:steps+=3;
r6=LD(u32,4,(8u+r3),4325986u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),4325989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42026f;
L42026a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4325999u,4325994u);r4=p;pc=t;goto out;}
L42026f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420278;
L420273:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326008u,4326003u);r4=p;pc=t;goto out;}
L420278:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=31u;
L420280:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420289;
L420284:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326025u,4326020u);r4=p;pc=t;goto out;}
L420289:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4326025u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420297;
L420290:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4326032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42029c;
L420297:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326044u,4326039u);r4=p;pc=t;goto out;}
L42029c:steps+=4;
r0=LD(u32,4,(36u+r4),4326044u);
r6=LD(u32,4,(8u+r0),4326048u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4326051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4202ad;
L4202a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326061u,4326056u);r4=p;pc=t;goto out;}
L4202ad:steps+=9;
r0=LD(u32,4,(40u+r4),4326061u);
r1=LD(u32,4,(36u+r4),4326065u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),4326071u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4326083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4202cc;
L4202c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326092u,4326087u);r4=p;pc=t;goto out;}
L4202cc:steps+=6;
r0=LD(u32,4,(40u+r4),4326092u);
r2=1u;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4326105u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42031c;
L4202dd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4202e5;
L4202e1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4202ea;
L4202e5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326122u,4326117u);r4=p;pc=t;goto out;}
L4202ea:steps+=3;
r6=LD(u32,4,(8u+r3),4326122u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),4326125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4202f7;
L4202f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326135u,4326130u);r4=p;pc=t;goto out;}
L4202f7:steps+=7;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r3),4326147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42030c;
L420307:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326156u,4326151u);r4=p;pc=t;goto out;}
L42030c:steps+=5;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r7),4326165u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4326165u);}
{if(steps>=X->end){pc=4325856u;goto out_flags;}goto L4201e0;}
L42031c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420324;
L420320:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420329;
L420324:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326185u,4326180u);r4=p;pc=t;goto out;}
L420329:steps+=3;
r6=LD(u32,4,(8u+r3),4326185u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),4326188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420336;
L420331:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326198u,4326193u);r4=p;pc=t;goto out;}
L420336:steps+=7;
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),4326210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42034b;
L420346:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326219u,4326214u);r4=p;pc=t;goto out;}
L42034b:steps+=6;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r7),4326230u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4326230u);}
{if(steps>=X->end){pc=4325856u;goto out_flags;}goto L4201e0;}
L42035d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4326239u);
ST(u32,4,(0u+r6),0u,4326243u);
ST(u32,4,(4u+r6),r7,4326249u);
ST(u32,4,(8u+r6),r5,4326252u);
if(!zf)goto L420376;
L420371:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4326262u,4326257u);r4=p;pc=t;goto out;}
L420376:steps+=7;
{u32 x=LD(u32,4,r4,4326262u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,4326263u);
r0=r6;
{u32 x=LD(u32,4,r4,4326267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4326269u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4326270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326272u:goto L420380;
case 4326342u:goto L4203c6;
case 4326350u:goto L4203ce;
case 4326364u:goto L4203dc;
case 4326380u:goto L4203ec;
case 4326385u:goto L4203f1;
case 4326408u:goto L420408;
case 4326422u:goto L420416;
case 4326432u:goto L420420;
case 4326437u:goto L420425;
case 4326444u:goto L42042c;
case 4326453u:goto L420435;
case 4326463u:goto L42043f;
case 4326469u:goto L420445;
case 4326472u:goto L420448;
default:goto out_flags;}
L420380:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326272u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4326275u);r4=p;}
{u32 x=7130073u,p=r4-4;ST(u32,4,p,x,4326277u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4326282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326288u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326294u);r4=p;}
r0=LD(u32,4,(7721152u),4326295u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326302u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4326306u);
ST(u32,4,(4294967280u+r5),r4,4326312u);
r6=LD(u32,4,(16u+r5),4326315u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4326320u);
ST(u32,4,(4294967248u+r5),r3,4326323u);
ST(u32,4,(4294967256u+r5),r3,4326326u);
ST(u32,4,(4294967260u+r5),r3,4326329u);
ST(u32,4,(4294967264u+r5),r3,4326332u);
ST(u32,4,(4294967292u+r5),r3,4326335u);
ST(u8,1,(4294967292u+r5),1u,4326338u);
L4203c6:steps+=3;
r7=LD(u32,4,(8u+r5),4326342u);
{u32 x=r7,y=(LD(u32,4,(12u+r5),4326345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420435;
L4203ce:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4326350u);
ST(u32,4,(4294967268u+r5),r6,4326353u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),2u,4326358u);
if(zf)goto L4203f1;
L4203dc:steps+=5;
r0=LD(u32,4,(4294967248u+r5),4326364u);
r7=(4u+r6);
r3=(4294967252u+r5);
ST(u32,4,(0u+r6),r0,4326373u);
{u32 t=4313232u,p=r4-4;ST(u32,4,p,4326380u,4326375u);r4=p;pc=t;goto out;}
L4203ec:steps+=2;
r7=LD(u32,4,(8u+r5),4326380u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4203f1:steps+=8;
ST(u8,1,(4294967292u+r5),1u,4326385u);
r1=LD(u32,4,(0u+r7),4326389u);
r0=LD(u32,4,(0u+r6),4326391u);
ST(u32,4,(0u+r6),r1,4326393u);
ST(u32,4,(0u+r7),r0,4326395u);
r0=(4u+r7);
r1=(4u+r6);
{u32 t=4328256u,p=r4-4;ST(u32,4,p,4326408u,4326403u);r4=p;pc=t;goto out;}
L420408:steps+=5;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r5),r6,4326414u);
ST(u32,4,(8u+r5),r7,4326417u);
{if(steps>=X->end){pc=4326342u;goto out_flags;}goto L4203c6;}
L420416:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4326422u);
r7=LD(u32,4,(16u+r5),4326425u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42042c;
L420420:steps+=1;
{u32 t=4325232u,p=r4-4;ST(u32,4,p,4326437u,4326432u);r4=p;pc=t;goto out;}
L420425:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4326432u;goto out_flags;}goto L420420;}
L42042c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4326444u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4326446u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4326453u,4326448u);r4=p;pc=t;goto out;}
L420435:steps+=4;
r0=LD(u32,4,(4294967256u+r5),4326453u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967248u+r5),r3,4326458u);
if(zf)goto L420448;
L42043f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4326469u,4326464u);r4=p;pc=t;goto out;}
L420445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420448:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4326474u);
ST(u32,4,(0u+X->fs),r1,4326477u);
{u32 x=LD(u32,4,r4,4326484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4326485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4326486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4326490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4326491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326496u:goto L420460;
case 4326515u:goto L420473;
case 4326519u:goto L420477;
case 4326524u:goto L42047c;
case 4326539u:goto L42048b;
case 4326544u:goto L420490;
case 4326548u:goto L420494;
case 4326554u:goto L42049a;
case 4326559u:goto L42049f;
case 4326565u:goto L4204a5;
case 4326572u:goto L4204ac;
case 4326574u:goto L4204ae;
case 4326594u:goto L4204c2;
case 4326598u:goto L4204c6;
case 4326603u:goto L4204cb;
case 4326618u:goto L4204da;
case 4326629u:goto L4204e5;
case 4326633u:goto L4204e9;
case 4326639u:goto L4204ef;
case 4326644u:goto L4204f4;
case 4326650u:goto L4204fa;
case 4326657u:goto L420501;
case 4326659u:goto L420503;
case 4326685u:goto L42051d;
default:goto out_flags;}
L420460:steps+=6;
r0=LD(u32,4,(7893980u),4326496u);
r1=LD(u32,4,(120u+r0),4326501u);
r0=LD(u32,4,(12u+r1),4326504u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4326510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42047c;
L420473:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42047c;
L420477:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4326519u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42048b;
L42047c:steps+=5;
r2=LD(u32,4,(7244564u),4326524u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4326530u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4326531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326533u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4326539u,4326534u);r4=p;pc=t;goto out;}
L42048b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r1),4326539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4204ac;
L420490:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4204ac;
L420494:steps+=3;
r2=LD(u32,4,(0u+r0),4326548u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4204ac;
L42049a:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4204a5;
L42049f:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4326559u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4204ac;
L4204a5:steps+=2;
r0=1u;
goto L4204ae;
L4204ac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4204ae:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4326579u);
r0=LD(u32,4,(12u+r1),4326583u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4326589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4204cb;
L4204c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4204cb;
L4204c6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4326598u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4204da;
L4204cb:steps+=5;
r2=LD(u32,4,(7244564u),4326603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4326609u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4326610u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326612u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4326618u,4326613u);r4=p;pc=t;goto out;}
L4204da:steps+=4;
r0=LD(u32,4,(12u+r1),4326618u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4326624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420501;
L4204e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420501;
L4204e9:steps+=3;
r1=LD(u32,4,(0u+r0),4326633u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420501;
L4204ef:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4204fa;
L4204f4:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4326644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420501;
L4204fa:steps+=2;
r0=1u;
goto L420503;
L420501:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L420503:steps+=9;
r1=LD(u32,4,(4u+r4),4326659u);
r2=LD(u32,4,(12u+r4),4326663u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326672u);r4=p;}
r0=LD(u32,4,(24u+r4),4326673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326677u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(24u+r4),4326681u),p=r4-4;ST(u32,4,p,4326685u,4326681u);r4=p;pc=t;goto out;}
L42051d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4326690u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326704u:goto L420530;
case 4326732u:goto L42054c;
case 4326736u:goto L420550;
case 4326741u:goto L420555;
case 4326750u:goto L42055e;
case 4326754u:goto L420562;
case 4326765u:goto L42056d;
case 4326773u:goto L420575;
case 4326777u:goto L420579;
case 4326782u:goto L42057e;
case 4326791u:goto L420587;
case 4326795u:goto L42058b;
case 4326810u:goto L42059a;
case 4326820u:goto L4205a4;
case 4326840u:goto L4205b8;
case 4326844u:goto L4205bc;
case 4326849u:goto L4205c1;
case 4326858u:goto L4205ca;
case 4326862u:goto L4205ce;
case 4326869u:goto L4205d5;
case 4326880u:goto L4205e0;
case 4326884u:goto L4205e4;
case 4326889u:goto L4205e9;
case 4326898u:goto L4205f2;
case 4326902u:goto L4205f6;
case 4326916u:goto L420604;
case 4326920u:goto L420608;
case 4326938u:goto L42061a;
case 4326948u:goto L420624;
default:goto out_flags;}
L420530:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4326710u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326719u);r4=p;}
r6=LD(u32,4,(120u+r0),4326720u);
r0=LD(u32,4,(12u+r6),4326723u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4326726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326729u);r4=p;}
if(!cf)goto L42059a;
L42054c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42059a;
L420550:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4326736u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420562;
L420555:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4326750u,4326745u);r4=p;pc=t;goto out;}
L42055e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42059a;
L420562:steps+=4;
r0=LD(u32,4,(8u+r0),4326754u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4326759u);
if(!zf)goto L4205a4;
L42056d:steps+=3;
r0=LD(u32,4,(12u+r6),4326765u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4326768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42058b;
L420575:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42058b;
L420579:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4326777u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4205a4;
L42057e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4326791u,4326786u);r4=p;pc=t;goto out;}
L420587:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4205a4;
L42058b:steps+=5;
r1=LD(u32,4,(7244576u),4326795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326801u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4326802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326804u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4326810u,4326805u);r4=p;pc=t;goto out;}
L42059a:steps+=2;
ST(u32,4,(12u+r4),0u,4326810u);
{if(steps>=X->end){pc=4326765u;goto out_flags;}goto L42056d;}
L4205a4:steps+=6;
r2=LD(u32,4,(7893980u),4326820u);
r6=LD(u32,4,(120u+r2),4326826u);
r0=LD(u32,4,(12u+r6),4326829u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4326835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420604;
L4205b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420604;
L4205bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4326844u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4205ce;
L4205c1:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4326858u,4326853u);r4=p;pc=t;goto out;}
L4205ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420604;
L4205ce:steps+=3;
r3=LD(u32,4,(8u+r0),4326862u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420608;
L4205d5:steps+=4;
r0=LD(u32,4,(12u+r6),4326869u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4326875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4205f6;
L4205e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4205f6;
L4205e4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4326884u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420608;
L4205e9:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4326898u,4326893u);r4=p;pc=t;goto out;}
L4205f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420608;
L4205f6:steps+=5;
r0=LD(u32,4,(7244576u),4326902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326907u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4326908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326910u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4326916u,4326911u);r4=p;pc=t;goto out;}
L420604:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4326869u;goto out_flags;}goto L4205d5;}
L420608:steps+=7;
r1=LD(u32,4,(12u+r4),4326920u);
r2=LD(u32,4,(8u+r5),4326924u);
r0=LD(u32,4,(20u+r5),4326927u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326931u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),4326935u),p=r4-4;ST(u32,4,p,4326938u,4326935u);r4=p;pc=t;goto out;}
L42061a:steps+=3;
r1=LD(u32,4,(12u+r5),4326938u);
r2=r0;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4326948u,4326943u);r4=p;pc=t;goto out;}
L420624:steps+=6;
{u32 x=LD(u32,4,r4,4326948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4326949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4326953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4326954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326960u:goto L420630;
case 4327052u:goto L42068c;
case 4327056u:goto L420690;
case 4327061u:goto L420695;
case 4327069u:goto L42069d;
case 4327074u:goto L4206a2;
case 4327078u:goto L4206a6;
case 4327086u:goto L4206ae;
case 4327088u:goto L4206b0;
case 4327099u:goto L4206bb;
case 4327106u:goto L4206c2;
case 4327108u:goto L4206c4;
case 4327112u:goto L4206c8;
case 4327127u:goto L4206d7;
case 4327136u:goto L4206e0;
case 4327145u:goto L4206e9;
case 4327158u:goto L4206f6;
case 4327193u:goto L420719;
case 4327203u:goto L420723;
case 4327210u:goto L42072a;
case 4327220u:goto L420734;
case 4327223u:goto L420737;
case 4327252u:goto L420754;
default:goto out_flags;}
L420630:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4326960u);r4=p;}
{u32 x=7213512u,p=r4-4;ST(u32,4,p,x,4326962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4326967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326973u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4326977u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4326984u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326988u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326991u);r4=p;}
r0=LD(u32,4,(7721152u),4326992u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326999u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4327004u);
r5=LD(u32,4,(76u+r4),4327010u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4327016u);
ST(u32,4,(48u+r4),r3,4327024u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4327028u);
ST(u32,4,(68u+r4),r3,4327032u);
r0=LD(u32,4,(7893980u),4327036u);
r7=LD(u32,4,(120u+r0),4327041u);
r6=LD(u32,4,(12u+r7),4327044u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4327047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4206c8;
L42068c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4206c8;
L420690:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4327056u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42069d;
L420695:steps+=3;
r6=LD(u32,4,(8u+r6),4327061u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4206c4;
L42069d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4327074u,4327069u);r4=p;pc=t;goto out;}
L4206a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4206ae;
L4206a6:steps+=3;
r6=LD(u32,4,(8u+r6),4327078u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4206b0;
L4206ae:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4206b0:steps+=4;
r0=LD(u32,4,(16u+r7),4327088u);
r1=LD(u32,4,(60u+r0),4327091u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4327094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4206c4;
L4206bb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4327106u,4327101u);r4=p;pc=t;goto out;}
L4206c2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4206c4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4206d7;
L4206c8:steps+=5;
r2=LD(u32,4,(7244580u),4327112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4327118u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4327119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327121u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4327127u,4327122u);r4=p;pc=t;goto out;}
L4206d7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L4206e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4327136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4327136u;goto out_flags;}goto L4206e0;}
L4206e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327148u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4327158u,4327153u);r4=p;pc=t;goto out;}
L4206f6:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4327163u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4327167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327169u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4327174u);
ST(u32,4,(20u+r1),r3,4327181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327184u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4327185u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4327193u,4327188u);r4=p;pc=t;goto out;}
L420719:steps+=3;
r1=LD(u32,4,(112u+r4),4327193u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4327199u),p=r4-4;ST(u32,4,p,4327203u,4327199u);r4=p;pc=t;goto out;}
L420723:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4327203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420737;
L42072a:steps+=3;
r2=LD(u32,4,(32u+r4),4327210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4327214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4327220u,4327215u);r4=p;pc=t;goto out;}
L420734:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420737:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4327225u);
ST(u32,4,(0u+X->fs),r1,4327229u);
{u32 x=LD(u32,4,r4,4327236u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4327237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4327238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4327240u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4327241u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4327252u,4327247u);r4=p;pc=t;goto out;}
L420754:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4327255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327264u:goto L420760;
case 4327275u:goto L42076b;
case 4327298u:goto L420782;
default:goto out_flags;}
L420760:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327264u);r4=p;}
r0=(0u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327269u);r4=p;}
{u32 t=4327984u,p=r4-4;ST(u32,4,p,4327275u,4327270u);r4=p;pc=t;goto out;}
L42076b:steps+=7;
r1=LD(u32,4,(8u+r4),4327275u);
r2=LD(u32,4,(24u+r4),4327279u);
r0=LD(u32,4,(16u+r4),4327283u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327290u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(20u+r4),4327294u),p=r4-4;ST(u32,4,p,4327298u,4327294u);r4=p;pc=t;goto out;}
L420782:steps+=13;
r1=LD(u32,4,(7893980u),4327298u);
r1=LD(u32,4,(120u+r1),4327304u);
r6=LD(u32,4,(8u+r1),4327307u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4327317u);
r0=1u;
ST(u32,4,(8u+r6),r2,4327328u);
{u32 x=LD(u32,4,(8u+r1),4327331u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4327331u);}
{u32 x=LD(u32,4,r4,4327335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327336u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4327337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4207b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327344u:goto L4207b0;
case 4327436u:goto L42080c;
case 4327440u:goto L420810;
case 4327445u:goto L420815;
case 4327453u:goto L42081d;
case 4327458u:goto L420822;
case 4327462u:goto L420826;
case 4327470u:goto L42082e;
case 4327472u:goto L420830;
case 4327483u:goto L42083b;
case 4327490u:goto L420842;
case 4327492u:goto L420844;
case 4327494u:goto L420846;
case 4327498u:goto L42084a;
case 4327513u:goto L420859;
case 4327520u:goto L420860;
case 4327529u:goto L420869;
case 4327542u:goto L420876;
case 4327577u:goto L420899;
case 4327587u:goto L4208a3;
case 4327629u:goto L4208cd;
case 4327639u:goto L4208d7;
case 4327642u:goto L4208da;
case 4327674u:goto L4208fa;
default:goto out_flags;}
L4207b0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4327344u);r4=p;}
{u32 x=7213464u,p=r4-4;ST(u32,4,p,x,4327346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4327351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327357u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4327361u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4327368u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327372u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327375u);r4=p;}
r0=LD(u32,4,(7721152u),4327376u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327383u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4327388u);
r5=LD(u32,4,(76u+r4),4327394u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4327400u);
ST(u32,4,(48u+r4),r3,4327408u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4327412u);
ST(u32,4,(68u+r4),r3,4327416u);
r0=LD(u32,4,(7893980u),4327420u);
r7=LD(u32,4,(120u+r0),4327425u);
r6=LD(u32,4,(12u+r7),4327428u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4327431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42084a;
L42080c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42084a;
L420810:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4327440u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42081d;
L420815:steps+=3;
r1=LD(u32,4,(8u+r6),4327445u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L420846;
L42081d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4327458u,4327453u);r4=p;pc=t;goto out;}
L420822:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42082e;
L420826:steps+=3;
r6=LD(u32,4,(8u+r6),4327462u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L420830;
L42082e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L420830:steps+=4;
r0=LD(u32,4,(16u+r7),4327472u);
r1=LD(u32,4,(60u+r0),4327475u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4327478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420844;
L42083b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4327490u,4327485u);r4=p;pc=t;goto out;}
L420842:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L420844:steps+=1;
r1=r6;
L420846:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420859;
L42084a:steps+=5;
r2=LD(u32,4,(7244580u),4327498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4327504u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4327505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327507u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4327513u,4327508u);r4=p;pc=t;goto out;}
L420859:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L420860:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4327520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4327520u;goto out_flags;}goto L420860;}
L420869:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4327542u,4327537u);r4=p;pc=t;goto out;}
L420876:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4327547u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4327551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327553u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4327558u);
ST(u32,4,(20u+r1),r3,4327565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327568u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4327569u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4327577u,4327572u);r4=p;pc=t;goto out;}
L420899:steps+=3;
r1=LD(u32,4,(112u+r4),4327577u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4327583u),p=r4-4;ST(u32,4,p,4327587u,4327583u);r4=p;pc=t;goto out;}
L4208a3:steps+=12;
r2=LD(u32,4,(7893980u),4327587u);
r1=LD(u32,4,(120u+r2),4327593u);
r6=LD(u32,4,(8u+r1),4327596u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4327611u);
ST(u32,4,(8u+r6),r2,4327617u);
{u32 x=LD(u32,4,(8u+r1),4327620u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4327620u);}
{u32 x=LD(u32,4,(52u+r4),4327623u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4208da;
L4208cd:steps+=3;
r0=LD(u32,4,(32u+r4),4327629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4327639u,4327634u);r4=p;pc=t;goto out;}
L4208d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4208da:steps+=11;
r0=1u;
r1=LD(u32,4,(60u+r4),4327647u);
ST(u32,4,(0u+X->fs),r1,4327651u);
{u32 x=LD(u32,4,r4,4327658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4327659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4327660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327661u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4327662u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4327663u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4327674u,4327669u);r4=p;pc=t;goto out;}
L4208fa:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4327677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327680u:goto L420900;
case 4327772u:goto L42095c;
case 4327776u:goto L420960;
case 4327781u:goto L420965;
case 4327789u:goto L42096d;
case 4327794u:goto L420972;
case 4327798u:goto L420976;
case 4327806u:goto L42097e;
case 4327808u:goto L420980;
case 4327819u:goto L42098b;
case 4327826u:goto L420992;
case 4327828u:goto L420994;
case 4327830u:goto L420996;
case 4327834u:goto L42099a;
case 4327849u:goto L4209a9;
case 4327856u:goto L4209b0;
case 4327865u:goto L4209b9;
case 4327878u:goto L4209c6;
case 4327893u:goto L4209d5;
case 4327935u:goto L4209ff;
case 4327945u:goto L420a09;
case 4327948u:goto L420a0c;
case 4327980u:goto L420a2c;
default:goto out_flags;}
L420900:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4327680u);r4=p;}
{u32 x=7213416u,p=r4-4;ST(u32,4,p,x,4327682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4327687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327693u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4327697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4327704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327711u);r4=p;}
r0=LD(u32,4,(7721152u),4327712u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327719u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4327724u);
r5=LD(u32,4,(68u+r4),4327730u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4327736u);
ST(u32,4,(40u+r4),r3,4327744u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4327748u);
ST(u32,4,(60u+r4),r3,4327752u);
r0=LD(u32,4,(7893980u),4327756u);
r7=LD(u32,4,(120u+r0),4327761u);
r6=LD(u32,4,(12u+r7),4327764u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4327767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42099a;
L42095c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42099a;
L420960:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4327776u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42096d;
L420965:steps+=3;
r1=LD(u32,4,(8u+r6),4327781u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L420996;
L42096d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4327794u,4327789u);r4=p;pc=t;goto out;}
L420972:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42097e;
L420976:steps+=3;
r6=LD(u32,4,(8u+r6),4327798u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L420980;
L42097e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L420980:steps+=4;
r0=LD(u32,4,(16u+r7),4327808u);
r1=LD(u32,4,(60u+r0),4327811u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4327814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420994;
L42098b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4327826u,4327821u);r4=p;pc=t;goto out;}
L420992:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L420994:steps+=1;
r1=r6;
L420996:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4209a9;
L42099a:steps+=5;
r2=LD(u32,4,(7244580u),4327834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4327840u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4327841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327843u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4327849u,4327844u);r4=p;pc=t;goto out;}
L4209a9:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L4209b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4327856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4327856u;goto out_flags;}goto L4209b0;}
L4209b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327868u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4327878u,4327873u);r4=p;pc=t;goto out;}
L4209c6:steps+=5;
r1=LD(u32,4,(76u+r4),4327878u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327886u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),4327889u),p=r4-4;ST(u32,4,p,4327893u,4327889u);r4=p;pc=t;goto out;}
L4209d5:steps+=12;
r2=LD(u32,4,(7893980u),4327893u);
r1=LD(u32,4,(120u+r2),4327899u);
r6=LD(u32,4,(8u+r1),4327902u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4327917u);
ST(u32,4,(8u+r6),r2,4327923u);
{u32 x=LD(u32,4,(8u+r1),4327926u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4327926u);}
{u32 x=LD(u32,4,(44u+r4),4327929u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420a0c;
L4209ff:steps+=3;
r0=LD(u32,4,(24u+r4),4327935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327939u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4327945u,4327940u);r4=p;pc=t;goto out;}
L420a09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420a0c:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),4327953u);
ST(u32,4,(0u+X->fs),r1,4327957u);
{u32 x=LD(u32,4,r4,4327964u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4327965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4327966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4327968u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4327969u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4327980u,4327975u);r4=p;pc=t;goto out;}
L420a2c:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4327983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327984u:goto L420a30;
case 4328059u:goto L420a7b;
case 4328091u:goto L420a9b;
case 4328095u:goto L420a9f;
case 4328100u:goto L420aa4;
case 4328102u:goto L420aa6;
case 4328113u:goto L420ab1;
case 4328123u:goto L420abb;
case 4328126u:goto L420abe;
case 4328145u:goto L420ad1;
case 4328154u:goto L420ada;
case 4328158u:goto L420ade;
case 4328173u:goto L420aed;
case 4328177u:goto L420af1;
case 4328183u:goto L420af7;
case 4328191u:goto L420aff;
case 4328210u:goto L420b12;
case 4328224u:goto L420b20;
case 4328229u:goto L420b25;
case 4328232u:goto L420b28;
case 4328244u:goto L420b34;
default:goto out_flags;}
L420a30:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4327984u);r4=p;}
{u32 x=7177488u,p=r4-4;ST(u32,4,p,x,4327986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4327991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327997u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328003u);r4=p;}
r0=LD(u32,4,(7721152u),4328004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328011u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4328016u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4328022u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4328024u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4328033u);
ST(u32,4,(48u+r4),0u,4328041u);
ST(u8,1,(32u+r4),0u,4328049u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4328059u,4328054u);r4=p;pc=t;goto out;}
L420a7b:steps+=8;
ST(u32,4,(84u+r4),0u,4328059u);
r1=LD(u32,4,(7893980u),4328067u);
r0=LD(u32,4,(120u+r1),4328073u);
r2=LD(u32,4,(12u+r0),4328076u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),4328079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(44u+r4),4328082u);
r5=(120u+r1);
if(!cf)goto L420ad1;
L420a9b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420ad1;
L420a9f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),4328095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420ad1;
L420aa4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L420aa6:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),4328105u);
ST(u32,4,(0u+r1),r0,4328109u);
if(cf)goto L420abe;
L420ab1:steps+=3;
r2=LD(u32,4,(24u+r4),4328113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4328117u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4328123u,4328118u);r4=p;pc=t;goto out;}
L420abb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420abe:steps+=8;
r1=LD(u32,4,(76u+r4),4328126u);
ST(u32,4,(0u+X->fs),r1,4328130u);
{u32 x=LD(u32,4,r4,4328137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4328138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328140u);r4+=4;r5=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328144u);r4+=4;goto out;}
L420ad1:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4328148u);
if(!cf)goto L420ade;
L420ada:steps+=1;
r7=(24u+r4);
L420ade:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328162u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4328173u,4328168u);r4=p;pc=t;goto out;}
L420aed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420aff;
L420af1:steps+=3;
r0=LD(u32,4,(0u+r0),4328177u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420aff;
L420af7:steps+=3;
r1=LD(u32,4,(16u+r4),4328183u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=4328102u;goto out_flags;}goto L420aa6;}
L420aff:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4328195u);r4=p;}
r7=7419292u;
r6=(52u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4328210u,4328205u);r4=p;pc=t;goto out;}
L420b12:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(84u+r4),1u,4328213u);
{u32 x=LD(u32,4,(24u+r0),4328218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420b25;
L420b20:steps+=2;
r0=LD(u32,4,(4u+r0),4328224u);
goto L420b28;
L420b25:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L420b28:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328232u);r4=p;}
r0=LD(u32,4,(0u+r5),4328233u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4328236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328238u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4328244u,4328239u);r4=p;pc=t;goto out;}
L420b34:steps+=1;
X->fpc=4328244u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328256u:goto L420b40;
default:goto out_flags;}
L420b40:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328262u);r4=p;}
r2=LD(u32,4,(4u+r1),4328263u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328266u);r4=p;}
r6=LD(u32,4,(4u+r0),4328267u);
ST(u32,4,(4u+r1),r6,4328270u);
ST(u32,4,(4u+r0),r2,4328273u);
r6=LD(u32,4,(8u+r0),4328276u);
r2=LD(u32,4,(8u+r1),4328279u);
ST(u32,4,(8u+r1),r6,4328282u);
ST(u32,4,(8u+r0),r2,4328285u);
r6=LD(u32,4,(12u+r0),4328288u);
r2=LD(u32,4,(12u+r1),4328291u);
ST(u32,4,(12u+r1),r6,4328294u);
ST(u32,4,(12u+r0),r2,4328297u);
{u32 x=LD(u32,4,r4,4328300u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4328303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4328304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328320u:goto L420b80;
default:goto out_flags;}
L420b80:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4260000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328336u:goto L420b90;
default:goto out_flags;}
L420b90:steps+=2;
r0=7309732u;
{pc=LD(u32,4,r4,4328341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328352u:goto L420ba0;
default:goto out_flags;}
L420ba0:steps+=3;
r0=LD(u32,4,(4u+r4),4328352u);
ST(u32,4,(252u+r1),r0,4328356u);
{pc=LD(u32,4,r4,4328362u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328368u:goto L420bb0;
default:goto out_flags;}
L420bb0:steps+=2;
r0=LD(u32,4,(252u+r1),4328368u);
{pc=LD(u32,4,r4,4328374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328384u:goto L420bc0;
default:goto out_flags;}
L420bc0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2393u+r1),4328384u)))<<0)&255u);
{pc=LD(u32,4,r4,4328390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f420bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328400u:goto L420bd0;
case 4328449u:goto L420c01;
case 4328526u:goto L420c4e;
case 4328726u:goto L420d16;
case 4328780u:goto L420d4c;
case 4328786u:goto L420d52;
case 4328792u:goto L420d58;
case 4328803u:goto L420d63;
case 4328814u:goto L420d6e;
case 4328825u:goto L420d79;
case 4328836u:goto L420d84;
case 4328847u:goto L420d8f;
case 4328858u:goto L420d9a;
case 4328869u:goto L420da5;
case 4328880u:goto L420db0;
case 4328891u:goto L420dbb;
case 4328902u:goto L420dc6;
case 4328913u:goto L420dd1;
case 4328924u:goto L420ddc;
case 4328930u:goto L420de2;
case 4328941u:goto L420ded;
case 4328973u:goto L420e0d;
case 4328996u:goto L420e24;
case 4329014u:goto L420e36;
case 4329024u:goto L420e40;
case 4329027u:goto L420e43;
case 4329059u:goto L420e63;
case 4329076u:goto L420e74;
case 4329093u:goto L420e85;
case 4329103u:goto L420e8f;
case 4329106u:goto L420e92;
case 4329137u:goto L420eb1;
case 4329154u:goto L420ec2;
case 4329171u:goto L420ed3;
case 4329181u:goto L420edd;
case 4329184u:goto L420ee0;
case 4329216u:goto L420f00;
case 4329233u:goto L420f11;
case 4329246u:goto L420f1e;
case 4329256u:goto L420f28;
case 4329259u:goto L420f2b;
case 4329291u:goto L420f4b;
case 4329308u:goto L420f5c;
case 4329325u:goto L420f6d;
case 4329335u:goto L420f77;
case 4329338u:goto L420f7a;
case 4329370u:goto L420f9a;
case 4329387u:goto L420fab;
case 4329404u:goto L420fbc;
case 4329414u:goto L420fc6;
case 4329417u:goto L420fc9;
case 4329449u:goto L420fe9;
case 4329466u:goto L420ffa;
case 4329483u:goto L42100b;
case 4329493u:goto L421015;
case 4329496u:goto L421018;
case 4329527u:goto L421037;
case 4329544u:goto L421048;
case 4329556u:goto L421054;
case 4329566u:goto L42105e;
case 4329569u:goto L421061;
default:goto out_flags;}
L420bd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4328400u);r4=p;}
{u32 x=7208161u,p=r4-4;ST(u32,4,p,x,4328402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4328407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328413u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4328417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328420u);r4=p;}
r0=LD(u32,4,(7721152u),4328421u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328428u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4328433u);
r6=LD(u32,4,(72u+r4),4328439u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328443u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,4328449u,4328444u);r4=p;pc=t;goto out;}
L420c01:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,4328451u);
ST(u32,4,(0u+r6),7310148u,4328455u);
ST(u32,4,(136u+r6),7310548u,4328461u);
ST(u32,4,(176u+r6),7310588u,4328471u);
ST(u32,4,(180u+r6),7310628u,4328481u);
ST(u32,4,(184u+r6),7310648u,4328491u);
ST(u32,4,(188u+r6),7310656u,4328501u);
ST(u32,4,(192u+r6),7310664u,4328511u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,4328526u,4328521u);r4=p;pc=t;goto out;}
L420c4e:steps+=64;
ST(u32,4,(212u+r6),r0,4328526u);
ST(u8,1,(21u+r0),1u,4328532u);
r0=LD(u32,4,(212u+r6),4328536u);
ST(u32,4,(4u+r0),r0,4328542u);
r0=LD(u32,4,(212u+r6),4328545u);
ST(u32,4,(0u+r0),r0,4328551u);
r0=LD(u32,4,(212u+r6),4328553u);
ST(u32,4,(8u+r0),r0,4328559u);
ST(u32,4,(216u+r6),r3,4328562u);
ST(u32,4,(224u+r6),r3,4328568u);
ST(u32,4,(228u+r6),r3,4328574u);
ST(u32,4,(232u+r6),r3,4328580u);
ST(u32,4,(240u+r6),r3,4328586u);
ST(u32,4,(244u+r6),r3,4328592u);
ST(u32,4,(248u+r6),r3,4328598u);
r0=LD(u32,4,(76u+r4),4328604u);
ST(u8,1,(64u+r4),3u,4328608u);
ST(u32,4,(204u+r6),r0,4328613u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328621u);r4=p;}
r0=4328352u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328627u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328632u);r4=p;}
r2=4328368u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4328638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328639u);r4=p;}
r0=4330464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328645u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328648u);r4=p;}
r0=4333248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328654u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328657u);r4=p;}
r0=4334096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328663u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328666u);r4=p;}
r0=4330896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328672u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328675u);r4=p;}
r0=4334000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328681u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328684u);r4=p;}
r0=4330752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328690u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328693u);r4=p;}
r0=4334496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328699u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328702u);r4=p;}
r0=4330512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328708u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328711u);r4=p;}
r0=4333120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328717u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(252u+r6),r3,4328720u);
L420d16:steps+=21;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328726u);r4=p;}
r0=4332992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328732u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328735u);r4=p;}
r0=4332864u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328741u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328744u);r4=p;}
r0=4332736u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328750u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328753u);r4=p;}
r0=4331536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4328760u);r4=p;}
r0=4331296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328766u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328774u);r4=p;}
{u32 t=4334768u,p=r4-4;ST(u32,4,p,4328780u,4328775u);r4=p;pc=t;goto out;}
L420d4c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328780u);r4=p;}
{u32 t=4338496u,p=r4-4;ST(u32,4,p,4328786u,4328781u);r4=p;pc=t;goto out;}
L420d52:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328786u);r4=p;}
{u32 t=4338896u,p=r4-4;ST(u32,4,p,4328792u,4328787u);r4=p;pc=t;goto out;}
L420d58:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328792u);r4=p;}
r1=7309776u;
{u32 t=4339296u,p=r4-4;ST(u32,4,p,4328803u,4328798u);r4=p;pc=t;goto out;}
L420d63:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328803u);r4=p;}
r1=7309788u;
{u32 t=4339296u,p=r4-4;ST(u32,4,p,4328814u,4328809u);r4=p;pc=t;goto out;}
L420d6e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328814u);r4=p;}
r1=7309800u;
{u32 t=4339296u,p=r4-4;ST(u32,4,p,4328825u,4328820u);r4=p;pc=t;goto out;}
L420d79:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328825u);r4=p;}
r1=7309812u;
{u32 t=4339296u,p=r4-4;ST(u32,4,p,4328836u,4328831u);r4=p;pc=t;goto out;}
L420d84:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328836u);r4=p;}
r1=7309824u;
{u32 t=4339664u,p=r4-4;ST(u32,4,p,4328847u,4328842u);r4=p;pc=t;goto out;}
L420d8f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328847u);r4=p;}
r1=7309840u;
{u32 t=4340032u,p=r4-4;ST(u32,4,p,4328858u,4328853u);r4=p;pc=t;goto out;}
L420d9a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328858u);r4=p;}
r1=7309860u;
{u32 t=4340032u,p=r4-4;ST(u32,4,p,4328869u,4328864u);r4=p;pc=t;goto out;}
L420da5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328869u);r4=p;}
r1=7306904u;
{u32 t=4340400u,p=r4-4;ST(u32,4,p,4328880u,4328875u);r4=p;pc=t;goto out;}
L420db0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328880u);r4=p;}
r1=7309876u;
{u32 t=4340032u,p=r4-4;ST(u32,4,p,4328891u,4328886u);r4=p;pc=t;goto out;}
L420dbb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328891u);r4=p;}
r1=7306924u;
{u32 t=4340400u,p=r4-4;ST(u32,4,p,4328902u,4328897u);r4=p;pc=t;goto out;}
L420dc6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328902u);r4=p;}
r1=7309896u;
{u32 t=4340032u,p=r4-4;ST(u32,4,p,4328913u,4328908u);r4=p;pc=t;goto out;}
L420dd1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328913u);r4=p;}
r1=7309920u;
{u32 t=4340032u,p=r4-4;ST(u32,4,p,4328924u,4328919u);r4=p;pc=t;goto out;}
L420ddc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328924u);r4=p;}
{u32 t=4340768u,p=r4-4;ST(u32,4,p,4328930u,4328925u);r4=p;pc=t;goto out;}
L420de2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328930u);r4=p;}
r1=7306000u;
{u32 t=4339664u,p=r4-4;ST(u32,4,p,4328941u,4328936u);r4=p;pc=t;goto out;}
L420ded:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4328941u);r4=p;}
{u32 x=7309944u,p=r4-4;ST(u32,4,p,x,4328943u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4328952u);
ST(u32,4,(56u+r4),r3,4328960u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4328964u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4328973u,4328968u);r4=p;pc=t;goto out;}
L420e0d:steps+=6;
r2=(28u+r4);
r7=(148u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4328983u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),4u,4328986u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4328996u,4328991u);r4=p;pc=t;goto out;}
L420e24:steps+=5;
ST(u32,4,(0u+r0),r3,4328996u);
ST(u8,1,(64u+r4),3u,4328998u);
r5=16u;
{u32 x=LD(u32,4,(52u+r4),4329008u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420e43;
L420e36:steps+=3;
r0=LD(u32,4,(32u+r4),4329014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329018u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329024u,4329019u);r4=p;pc=t;goto out;}
L420e40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420e43:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4329027u);r4=p;}
{u32 x=7309960u,p=r4-4;ST(u32,4,p,x,4329029u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329038u);
ST(u32,4,(56u+r4),r3,4329046u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329050u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329059u,4329054u);r4=p;pc=t;goto out;}
L420e63:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329063u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),5u,4329066u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329076u,4329071u);r4=p;pc=t;goto out;}
L420e74:steps+=4;
ST(u32,4,(0u+r0),1u,4329076u);
ST(u8,1,(64u+r4),3u,4329082u);
{u32 x=LD(u32,4,(52u+r4),4329087u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420e92;
L420e85:steps+=3;
r2=LD(u32,4,(32u+r4),4329093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329103u,4329098u);r4=p;pc=t;goto out;}
L420e8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420e92:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329106u);r4=p;}
{u32 x=7309980u,p=r4-4;ST(u32,4,p,x,4329107u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329116u);
ST(u32,4,(56u+r4),r3,4329124u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329128u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329137u,4329132u);r4=p;pc=t;goto out;}
L420eb1:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329141u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),6u,4329144u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329154u,4329149u);r4=p;pc=t;goto out;}
L420ec2:steps+=4;
ST(u32,4,(0u+r0),2u,4329154u);
ST(u8,1,(64u+r4),3u,4329160u);
{u32 x=LD(u32,4,(52u+r4),4329165u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420ee0;
L420ed3:steps+=3;
r1=LD(u32,4,(32u+r4),4329171u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329175u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329181u,4329176u);r4=p;pc=t;goto out;}
L420edd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420ee0:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4329184u);r4=p;}
{u32 x=7310000u,p=r4-4;ST(u32,4,p,x,4329186u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329195u);
ST(u32,4,(56u+r4),r3,4329203u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329207u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329216u,4329211u);r4=p;pc=t;goto out;}
L420f00:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329220u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),7u,4329223u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329233u,4329228u);r4=p;pc=t;goto out;}
L420f11:steps+=4;
ST(u32,4,(0u+r0),r3,4329233u);
ST(u8,1,(64u+r4),3u,4329235u);
{u32 x=LD(u32,4,(52u+r4),4329240u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420f2b;
L420f1e:steps+=3;
r0=LD(u32,4,(32u+r4),4329246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329250u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329256u,4329251u);r4=p;pc=t;goto out;}
L420f28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420f2b:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4329259u);r4=p;}
{u32 x=7310016u,p=r4-4;ST(u32,4,p,x,4329261u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329270u);
ST(u32,4,(56u+r4),r3,4329278u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329282u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329291u,4329286u);r4=p;pc=t;goto out;}
L420f4b:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329295u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),8u,4329298u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329308u,4329303u);r4=p;pc=t;goto out;}
L420f5c:steps+=4;
ST(u32,4,(0u+r0),1u,4329308u);
ST(u8,1,(64u+r4),3u,4329314u);
{u32 x=LD(u32,4,(52u+r4),4329319u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420f7a;
L420f6d:steps+=3;
r2=LD(u32,4,(32u+r4),4329325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329335u,4329330u);r4=p;pc=t;goto out;}
L420f77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420f7a:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4329338u);r4=p;}
{u32 x=7310036u,p=r4-4;ST(u32,4,p,x,4329340u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329349u);
ST(u32,4,(56u+r4),r3,4329357u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329361u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329370u,4329365u);r4=p;pc=t;goto out;}
L420f9a:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329374u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),9u,4329377u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329387u,4329382u);r4=p;pc=t;goto out;}
L420fab:steps+=4;
ST(u32,4,(0u+r0),2u,4329387u);
ST(u8,1,(64u+r4),3u,4329393u);
{u32 x=LD(u32,4,(52u+r4),4329398u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420fc9;
L420fbc:steps+=3;
r1=LD(u32,4,(32u+r4),4329404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329408u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329414u,4329409u);r4=p;pc=t;goto out;}
L420fc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420fc9:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4329417u);r4=p;}
{u32 x=7310056u,p=r4-4;ST(u32,4,p,x,4329419u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329428u);
ST(u32,4,(56u+r4),r3,4329436u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329440u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329449u,4329444u);r4=p;pc=t;goto out;}
L420fe9:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329453u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),10u,4329456u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329466u,4329461u);r4=p;pc=t;goto out;}
L420ffa:steps+=4;
ST(u32,4,(0u+r0),3u,4329466u);
ST(u8,1,(64u+r4),3u,4329472u);
{u32 x=LD(u32,4,(52u+r4),4329477u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421018;
L42100b:steps+=3;
r0=LD(u32,4,(32u+r4),4329483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329487u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329493u,4329488u);r4=p;pc=t;goto out;}
L421015:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421018:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329496u);r4=p;}
{u32 x=7310076u,p=r4-4;ST(u32,4,p,x,4329497u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4329506u);
ST(u32,4,(56u+r4),r3,4329514u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4329518u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4329527u,4329522u);r4=p;pc=t;goto out;}
L421037:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329531u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),11u,4329534u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4329544u,4329539u);r4=p;pc=t;goto out;}
L421048:steps+=3;
ST(u32,4,(0u+r0),4u,4329544u);
{u32 x=LD(u32,4,(52u+r4),4329550u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421061;
L421054:steps+=3;
r2=LD(u32,4,(32u+r4),4329556u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329560u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329566u,4329561u);r4=p;pc=t;goto out;}
L42105e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421061:steps+=10;
r0=r6;
r1=LD(u32,4,(56u+r4),4329571u);
ST(u32,4,(0u+X->fs),r1,4329575u);
{u32 x=LD(u32,4,r4,4329582u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4329583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4329584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4329585u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4329586u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4329590u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329600u:goto L421080;
case 4329608u:goto L421088;
case 4329615u:goto L42108f;
case 4329621u:goto L421095;
case 4329624u:goto L421098;
case 4329632u:goto L4210a0;
case 4329638u:goto L4210a6;
default:goto out_flags;}
L421080:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329600u);r4=p;}
r6=r1;
{u32 t=4329648u,p=r4-4;ST(u32,4,p,4329608u,4329603u);r4=p;pc=t;goto out;}
L421088:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4329608u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421098;
L42108f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329615u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329621u,4329616u);r4=p;pc=t;goto out;}
L421095:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421098:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4329626u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4329627u);r4+=8;goto out;}
L4210a0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329632u);r4=p;}
{u32 t=4335472u,p=r4-4;ST(u32,4,p,4329638u,4329633u);r4=p;pc=t;goto out;}
L4210a6:steps+=2;
{u32 x=LD(u32,4,r4,4329638u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4329639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4210b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329648u:goto L4210b0;
case 4329773u:goto L42112d;
case 4329785u:goto L421139;
case 4329791u:goto L42113f;
case 4329794u:goto L421142;
case 4329822u:goto L42115e;
case 4329838u:goto L42116e;
case 4329850u:goto L42117a;
case 4329853u:goto L42117d;
case 4329886u:goto L42119e;
case 4329901u:goto L4211ad;
default:goto out_flags;}
L4210b0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4329648u);r4=p;}
{u32 x=7165617u,p=r4-4;ST(u32,4,p,x,4329650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4329655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4329663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329665u);r4=p;}
r0=LD(u32,4,(7721152u),4329666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329673u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4329678u);
r6=r1;
ST(u32,4,(16u+r4),r6,4329686u);
ST(u32,4,(0u+r6),7310148u,4329690u);
ST(u32,4,(136u+r6),7310548u,4329696u);
ST(u32,4,(176u+r6),7310588u,4329706u);
ST(u32,4,(180u+r6),7310628u,4329716u);
ST(u32,4,(184u+r6),7310648u,4329726u);
ST(u32,4,(188u+r6),7310656u,4329736u);
ST(u32,4,(192u+r6),7310664u,4329746u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4329756u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4329758u);r4=p;}
ST(u32,4,(36u+r4),3u,4329760u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4329773u,4329768u);r4=p;pc=t;goto out;}
L42112d:steps+=4;
r0=LD(u32,4,(240u+r6),4329773u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421142;
L421139:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329785u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329791u,4329786u);r4=p;pc=t;goto out;}
L42113f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421142:steps+=6;
ST(u32,4,(240u+r6),r3,4329794u);
ST(u32,4,(244u+r6),r3,4329800u);
ST(u32,4,(248u+r6),r3,4329806u);
r0=LD(u32,4,(224u+r6),4329812u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42117d;
L42115e:steps+=4;
r1=LD(u32,4,(16u+r4),4329822u);
r7=LD(u32,4,(228u+r6),4329826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329832u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4329838u,4329833u);r4=p;pc=t;goto out;}
L42116e:steps+=3;
r0=LD(u32,4,(224u+r6),4329838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329844u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4329850u,4329845u);r4=p;pc=t;goto out;}
L42117a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42117d:steps+=6;
r0=(208u+r6);
ST(u32,4,(224u+r6),r3,4329859u);
ST(u32,4,(228u+r6),r3,4329865u);
ST(u32,4,(232u+r6),r3,4329871u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4329877u);
{u32 t=4335472u,p=r4-4;ST(u32,4,p,4329886u,4329881u);r4=p;pc=t;goto out;}
L42119e:steps+=3;
r1=r6;
ST(u32,4,(28u+r4),4294967295u,4329888u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,4329901u,4329896u);r4=p;pc=t;goto out;}
L4211ad:steps+=8;
r1=LD(u32,4,(20u+r4),4329901u);
ST(u32,4,(0u+X->fs),r1,4329905u);
{u32 x=LD(u32,4,r4,4329912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4329913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4329914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4329915u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4329919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4211c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329920u:goto L4211c0;
case 4329981u:goto L4211fd;
case 4329991u:goto L421207;
case 4330011u:goto L42121b;
case 4330026u:goto L42122a;
case 4330030u:goto L42122e;
case 4330032u:goto L421230;
case 4330054u:goto L421246;
case 4330073u:goto L421259;
case 4330085u:goto L421265;
case 4330104u:goto L421278;
case 4330114u:goto L421282;
case 4330137u:goto L421299;
case 4330152u:goto L4212a8;
case 4330156u:goto L4212ac;
case 4330158u:goto L4212ae;
case 4330180u:goto L4212c4;
case 4330199u:goto L4212d7;
case 4330211u:goto L4212e3;
case 4330225u:goto L4212f1;
case 4330247u:goto L421307;
case 4330257u:goto L421311;
case 4330280u:goto L421328;
case 4330295u:goto L421337;
case 4330299u:goto L42133b;
case 4330301u:goto L42133d;
case 4330323u:goto L421353;
case 4330342u:goto L421366;
case 4330354u:goto L421372;
case 4330376u:goto L421388;
case 4330405u:goto L4213a5;
case 4330418u:goto L4213b2;
case 4330440u:goto L4213c8;
default:goto out_flags;}
L4211c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4329926u);r4=p;}
{u32 x=7208010u,p=r4-4;ST(u32,4,p,x,4329928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4329933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329939u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4329946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329948u);r4=p;}
r0=LD(u32,4,(7721152u),4329949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329956u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4329964u);
r7=r1;
r0=LD(u32,4,(8u+r5),4329972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329975u);r4=p;}
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4329981u,4329976u);r4=p;pc=t;goto out;}
L4211fd:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4329981u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4329991u,4329986u);r4=p;pc=t;goto out;}
L421207:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4329994u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,4330002u);
if(zf)goto L42122e;
L42121b:steps+=5;
r1=LD(u32,4,(204u+r7),4330011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330018u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4330026u,4330021u);r4=p;pc=t;goto out;}
L42122a:steps+=2;
r6=r0;
goto L421230;
L42122e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L421230:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4330032u);
r1=LD(u32,4,(7787416u),4330043u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4330054u,4330049u);r4=p;pc=t;goto out;}
L421246:steps+=4;
ST(u32,4,(16u+r4),r3,4330054u);
r0=(208u+r7);
r3=(16u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4330073u,4330068u);r4=p;pc=t;goto out;}
L421259:steps+=6;
ST(u32,4,(0u+r0),r6,4330073u);
r2=LD(u32,4,(0u+r7),4330075u);
r0=LD(u32,4,(12u+r2),4330077u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330080u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330085u,4330083u);r4=p;pc=t;goto out;}
L421265:steps+=6;
r2=LD(u32,4,(0u+r6),4330085u);
r0=LD(u32,4,(164u+r2),4330087u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4330093u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,4330098u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330104u,4330102u);r4=p;pc=t;goto out;}
L421278:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4330104u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4330114u,4330109u);r4=p;pc=t;goto out;}
L421282:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4330117u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
ST(u32,4,(168u+r4),r3,4330128u);
if(zf)goto L4212ac;
L421299:steps+=5;
r1=LD(u32,4,(204u+r7),4330137u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330144u);r4=p;}
r1=r3;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4330152u,4330147u);r4=p;pc=t;goto out;}
L4212a8:steps+=2;
r6=r0;
goto L4212ae;
L4212ac:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4212ae:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4330158u);
r1=LD(u32,4,(7786552u),4330169u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4330180u,4330175u);r4=p;pc=t;goto out;}
L4212c4:steps+=4;
ST(u32,4,(16u+r4),r3,4330180u);
r3=(16u+r4);
r0=(208u+r7);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4330199u,4330194u);r4=p;pc=t;goto out;}
L4212d7:steps+=6;
ST(u32,4,(0u+r0),r6,4330199u);
r2=LD(u32,4,(0u+r7),4330201u);
r0=LD(u32,4,(12u+r2),4330203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330206u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330211u,4330209u);r4=p;pc=t;goto out;}
L4212e3:steps+=5;
r2=LD(u32,4,(0u+r6),4330211u);
r0=LD(u32,4,(148u+r2),4330213u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4330219u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330225u,4330223u);r4=p;pc=t;goto out;}
L4212f1:steps+=6;
r2=LD(u32,4,(0u+r6),4330225u);
r0=LD(u32,4,(164u+r2),4330227u);
{u32 x=555u,p=r4-4;ST(u32,4,p,x,4330233u);r4=p;}
{u32 x=289u,p=r4-4;ST(u32,4,p,x,4330238u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330247u,4330245u);r4=p;pc=t;goto out;}
L421307:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4330247u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4330257u,4330252u);r4=p;pc=t;goto out;}
L421311:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4330260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2u;
ST(u32,4,(168u+r4),r3,4330271u);
if(zf)goto L42133b;
L421328:steps+=5;
r1=LD(u32,4,(204u+r7),4330280u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330287u);r4=p;}
r1=r3;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4330295u,4330290u);r4=p;pc=t;goto out;}
L421337:steps+=2;
r6=r0;
goto L42133d;
L42133b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42133d:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4330301u);
r1=LD(u32,4,(7786868u),4330312u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4330323u,4330318u);r4=p;pc=t;goto out;}
L421353:steps+=4;
ST(u32,4,(16u+r4),r3,4330323u);
r3=(16u+r4);
r0=(208u+r7);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4330342u,4330337u);r4=p;pc=t;goto out;}
L421366:steps+=6;
ST(u32,4,(0u+r0),r6,4330342u);
r2=LD(u32,4,(0u+r7),4330344u);
r0=LD(u32,4,(12u+r2),4330346u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330349u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330354u,4330352u);r4=p;pc=t;goto out;}
L421372:steps+=6;
r2=LD(u32,4,(0u+r6),4330354u);
r0=LD(u32,4,(164u+r2),4330356u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4330362u);r4=p;}
{u32 x=664u,p=r4-4;ST(u32,4,p,x,4330367u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330376u,4330374u);r4=p;pc=t;goto out;}
L421388:steps+=8;
r2=LD(u32,4,(136u+r7),4330376u);
r2=LD(u32,4,(32u+r2),4330382u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4330385u);r4=p;}
r1=(136u+r7);
{u32 x=7307392u,p=r4-4;ST(u32,4,p,x,4330393u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330402u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4330405u,4330403u);r4=p;pc=t;goto out;}
L4213a5:steps+=6;
r6=LD(u32,4,(8u+r5),4330405u);
r0=LD(u32,4,(0u+r6),4330408u);
r2=LD(u32,4,(32u+r0),4330410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330413u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4330418u,4330416u);r4=p;pc=t;goto out;}
L4213b2:steps+=7;
r1=LD(u32,4,(204u+r7),4330418u);
r2=LD(u32,4,(2464u+r1),4330424u);
r0=LD(u32,4,(0u+r6),4330430u);
r0=LD(u32,4,(44u+r0),4330432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4330435u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4330440u,4330438u);r4=p;pc=t;goto out;}
L4213c8:steps+=9;
r1=LD(u32,4,(160u+r4),4330440u);
ST(u32,4,(0u+X->fs),r1,4330447u);
{u32 x=LD(u32,4,r4,4330454u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4330455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4330456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4330457u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4330460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4330461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4213e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330464u:goto L4213e0;
case 4330489u:goto L4213f9;
case 4330503u:goto L421407;
default:goto out_flags;}
L4213e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4330465u);r4=p;}
r0=(208u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4330476u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4330489u,4330484u);r4=p;pc=t;goto out;}
L4213f9:steps+=5;
r1=LD(u32,4,(0u+r0),4330489u);
r0=LD(u32,4,(0u+r1),4330491u);
r2=LD(u32,4,(148u+r0),4330493u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4330499u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4330503u,4330501u);r4=p;pc=t;goto out;}
L421407:steps+=3;
{u32 x=LD(u32,4,r4,4330503u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4330504u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4330505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330512u:goto L421410;
case 4330572u:goto L42144c;
case 4330589u:goto L42145d;
case 4330593u:goto L421461;
case 4330599u:goto L421467;
case 4330609u:goto L421471;
case 4330613u:goto L421475;
case 4330615u:goto L421477;
case 4330646u:goto L421496;
case 4330709u:goto L4214d5;
case 4330721u:goto L4214e1;
default:goto out_flags;}
L421410:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4330512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4330518u);r4=p;}
{u32 x=7207931u,p=r4-4;ST(u32,4,p,x,4330520u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4330525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330531u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4330535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330537u);r4=p;}
r0=LD(u32,4,(7721152u),4330538u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330545u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4330550u);
r3=r1;
ST(u32,4,(24u+r4),r3,4330558u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4330562u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4330572u,4330567u);r4=p;pc=t;goto out;}
L42144c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4330575u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,4330583u);
if(zf)goto L421475;
L42145d:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421467;
L421461:steps+=1;
r1=(176u+r3);
L421467:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330599u);r4=p;}
r1=LD(u32,4,(8u+r5),4330600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330603u);r4=p;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4330609u,4330604u);r4=p;pc=t;goto out;}
L421471:steps+=2;
r7=r0;
goto L421477;
L421475:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L421477:steps+=6;
ST(u32,4,(40u+r4),4294967295u,4330615u);
ST(u32,4,(376u+r7),r3,4330623u);
r1=LD(u32,4,(7787328u),4330629u);
r6=r7;
ST(u32,4,(20u+r4),r7,4330637u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4330646u,4330641u);r4=p;pc=t;goto out;}
L421496:steps+=11;
r0=LD(u32,4,(192u+r7),4330646u);
ST(u32,4,(240u+r7),r0,4330652u);
r1=LD(u32,4,(196u+r7),4330658u);
ST(u32,4,(244u+r7),r1,4330664u);
r2=LD(u32,4,(200u+r7),4330670u);
ST(u32,4,(248u+r7),r2,4330676u);
r0=LD(u32,4,(204u+r7),4330682u);
r6=(236u+r3);
r3=(20u+r4);
ST(u32,4,(252u+r7),r0,4330698u);
{u32 t=4334672u,p=r4-4;ST(u32,4,p,4330709u,4330704u);r4=p;pc=t;goto out;}
L4214d5:steps+=5;
r1=LD(u32,4,(24u+r4),4330709u);
r2=LD(u32,4,(0u+r1),4330713u);
r0=LD(u32,4,(12u+r2),4330715u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330718u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4330721u,4330719u);r4=p;pc=t;goto out;}
L4214e1:steps+=9;
r1=LD(u32,4,(32u+r4),4330721u);
ST(u32,4,(0u+X->fs),r1,4330725u);
{u32 x=LD(u32,4,r4,4330732u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4330733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4330734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4330735u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4330738u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4330739u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330752u:goto L421500;
case 4330768u:goto L421510;
case 4330775u:goto L421517;
case 4330787u:goto L421523;
case 4330791u:goto L421527;
case 4330803u:goto L421533;
case 4330808u:goto L421538;
case 4330831u:goto L42154f;
case 4330838u:goto L421556;
case 4330850u:goto L421562;
case 4330855u:goto L421567;
case 4330871u:goto L421577;
case 4330876u:goto L42157c;
default:goto out_flags;}
L421500:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4330752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330753u);r4=p;}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330756u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(236u+r3);
r1=(0u+r1);
L421510:steps+=3;
r1=LD(u32,4,(4u+r6),4330768u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42157c;
L421517:steps+=5;
r0=LD(u32,4,(8u+r6),4330775u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42157c;
L421523:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421533;
L421527:steps+=5;
r0=LD(u32,4,(8u+r6),4330791u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421538;
L421533:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4330808u,4330803u);r4=p;pc=t;goto out;}
L421538:steps+=7;
r1=LD(u32,4,(204u+r3),4330808u);
r2=LD(u32,4,(4u+r6),4330814u);
r0=LD(u32,4,(0u+r1),4330817u);
r2=LD(u32,4,(0u+r2+(r7<<2)),4330819u);
r0=LD(u32,4,(136u+r0),4330822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4330828u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4330831u,4330829u);r4=p;pc=t;goto out;}
L42154f:steps+=3;
r1=LD(u32,4,(4u+r6),4330831u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421562;
L421556:steps+=5;
r0=LD(u32,4,(8u+r6),4330838u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421567;
L421562:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4330855u,4330850u);r4=p;pc=t;goto out;}
L421567:steps+=7;
r0=LD(u32,4,(4u+r6),4330855u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4330858u);
r2=LD(u32,4,(0u+r3),4330861u);
r2=LD(u32,4,(16u+r2),4330863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330866u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4330871u,4330869u);r4=p;pc=t;goto out;}
L421577:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4330768u;goto out_flags;}goto L421510;}
L42157c:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,4330878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4330879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4330880u);r4+=4;r3=x;}
{pc=4232816u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330896u:goto L421590;
case 4330902u:goto L421596;
case 4330912u:goto L4215a0;
case 4330927u:goto L4215af;
case 4330931u:goto L4215b3;
case 4330946u:goto L4215c2;
case 4330951u:goto L4215c7;
case 4330972u:goto L4215dc;
case 4330977u:goto L4215e1;
default:goto out_flags;}
L421590:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330897u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L421596:steps+=3;
r1=LD(u32,4,(240u+r6),4330902u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4215e1;
L4215a0:steps+=5;
r0=LD(u32,4,(244u+r6),4330912u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4215e1;
L4215af:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4215c2;
L4215b3:steps+=5;
r0=LD(u32,4,(244u+r6),4330931u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4215c7;
L4215c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4330951u,4330946u);r4=p;pc=t;goto out;}
L4215c7:steps+=6;
r0=LD(u32,4,(240u+r6),4330951u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4330957u);
r2=LD(u32,4,(0u+r1),4330960u);
r0=LD(u32,4,(148u+r2),4330962u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4330968u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4330972u,4330970u);r4=p;pc=t;goto out;}
L4215dc:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4330902u;goto out_flags;}goto L421596;}
L4215e1:steps+=3;
{u32 x=LD(u32,4,r4,4330977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4330978u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4330979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4215f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330992u:goto L4215f0;
case 4331040u:goto L421620;
case 4331074u:goto L421642;
case 4331091u:goto L421653;
case 4331106u:goto L421662;
case 4331110u:goto L421666;
case 4331119u:goto L42166f;
case 4331136u:goto L421680;
case 4331146u:goto L42168a;
case 4331149u:goto L42168d;
case 4331202u:goto L4216c2;
case 4331231u:goto L4216df;
case 4331240u:goto L4216e8;
case 4331249u:goto L4216f1;
case 4331265u:goto L421701;
default:goto out_flags;}
L4215f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4330992u);r4=p;}
{u32 x=7152616u,p=r4-4;ST(u32,4,p,x,4330994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4330999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331005u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331010u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4331011u);r4=p;}
r0=LD(u32,4,(7721152u),4331012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331019u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4331024u);
r0=LD(u32,4,(60u+r4),4331030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331034u);r4=p;}
{u32 t=5255280u,p=r4-4;ST(u32,4,p,4331040u,4331035u);r4=p;pc=t;goto out;}
L421620:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4331040u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7310096u,p=r4-4;ST(u32,4,p,x,4331044u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4331053u);
ST(u32,4,(44u+r4),r3,4331061u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4331065u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4331074u,4331069u);r4=p;pc=t;goto out;}
L421642:steps+=4;
ST(u32,4,(52u+r4),r3,4331074u);
r1=LD(u32,4,(7893164u),4331078u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4331091u,4331086u);r4=p;pc=t;goto out;}
L421653:steps+=4;
r0=LD(u32,4,(20u+r4),4331091u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4331100u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421666;
L421662:steps+=1;
r0=(20u+r4);
L421666:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331110u);r4=p;}
r0=LD(u32,4,(120u+r6),4331111u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4331119u,4331114u);r4=p;pc=t;goto out;}
L42166f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),4294967295u,4331122u);
{u32 x=LD(u32,4,(40u+r4),4331130u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42168d;
L421680:steps+=3;
r1=LD(u32,4,(20u+r4),4331136u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4331140u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4331146u,4331141u);r4=p;pc=t;goto out;}
L42168a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42168d:steps+=16;
r1=LD(u32,4,(7893164u),4331149u);
ST(u32,4,(40u+r4),15u,4331155u);
ST(u32,4,(36u+r4),r3,4331163u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4331167u);
r0=LD(u32,4,(120u+r1),4331171u);
r2=LD(u32,4,(8u+r0),4331174u);
ST(u32,4,(0u+r2),r3,4331177u);
{u32 x=LD(u32,4,(8u+r0),4331179u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4331179u);}
r6=LD(u32,4,(120u+r1),4331182u);
r7=LD(u32,4,(8u+r6),4331185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331188u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331192u);r4=p;}
r0=LD(u32,4,(72u+r6),4331193u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331196u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4331202u,4331197u);r4=p;pc=t;goto out;}
L4216c2:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4331202u);
ST(u32,4,(0u+r0),r1,4331205u);
r2=LD(u32,4,(4294967288u+r7),4331207u);
ST(u32,4,(8u+r0),r2,4331210u);
r1=LD(u32,4,(4294967292u+r7),4331213u);
ST(u32,4,(12u+r0),r1,4331216u);
r0=LD(u32,4,(8u+r6),4331219u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4331225u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L421701;
L4216df:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4331231u);
{u32 x=LD(u8,1,(5u+r2),4331234u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421701;
L4216e8:steps+=3;
r0=LD(u32,4,(72u+r6),4331240u);
{u32 x=LD(u8,1,(5u+r0),4331243u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421701;
L4216f1:steps+=5;
r1=LD(u32,4,(16u+r6),4331249u);
{u32 x=LD(u8,1,(5u+r0),4331252u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4331252u);}
r2=LD(u32,4,(36u+r1),4331256u);
ST(u32,4,(28u+r0),r2,4331259u);
ST(u32,4,(36u+r1),r0,4331262u);
L421701:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4331265u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4331265u);}
r1=LD(u32,4,(44u+r4),4331269u);
ST(u32,4,(0u+X->fs),r1,4331273u);
{u32 x=LD(u32,4,r4,4331280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4331281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4331282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4331283u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4331287u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331296u:goto L421720;
case 4331328u:goto L421740;
case 4331343u:goto L42174f;
case 4331347u:goto L421753;
case 4331352u:goto L421758;
case 4331362u:goto L421762;
case 4331366u:goto L421766;
case 4331371u:goto L42176b;
case 4331376u:goto L421770;
case 4331381u:goto L421775;
case 4331386u:goto L42177a;
case 4331392u:goto L421780;
case 4331402u:goto L42178a;
case 4331417u:goto L421799;
case 4331421u:goto L42179d;
case 4331436u:goto L4217ac;
case 4331441u:goto L4217b1;
case 4331458u:goto L4217c2;
case 4331463u:goto L4217c7;
case 4331467u:goto L4217cb;
case 4331482u:goto L4217da;
case 4331487u:goto L4217df;
case 4331496u:goto L4217e8;
case 4331500u:goto L4217ec;
case 4331520u:goto L421800;
default:goto out_flags;}
L421720:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4331296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331306u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4331307u);r4=p;}
r7=r1;
r6=(208u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4331328u,4331323u);r4=p;pc=t;goto out;}
L421740:steps+=5;
r3=LD(u32,4,(16u+r4),4331328u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4331334u);
ST(u32,4,(28u+r4),r0,4331337u);
if(zf)goto L421753;
L42174f:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421758;
L421753:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4331352u,4331347u);r4=p;pc=t;goto out;}
L421758:steps+=3;
r6=LD(u32,4,(20u+r4),4331352u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),4331356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42177a;
L421762:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42176b;
L421766:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4331371u,4331366u);r4=p;pc=t;goto out;}
L42176b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4331371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421775;
L421770:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4331381u,4331376u);r4=p;pc=t;goto out;}
L421775:steps+=2;
r6=LD(u32,4,(16u+r6),4331381u);
goto L4217e8;
L42177a:steps+=3;
r3=LD(u32,4,(8u+r5),4331386u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L421780:steps+=3;
r1=LD(u32,4,(240u+r7),4331392u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421800;
L42178a:steps+=5;
r0=LD(u32,4,(244u+r7),4331402u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421800;
L421799:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4217ac;
L42179d:steps+=5;
r0=LD(u32,4,(244u+r7),4331421u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4217b1;
L4217ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4331441u,4331436u);r4=p;pc=t;goto out;}
L4217b1:steps+=4;
r1=LD(u32,4,(240u+r7),4331441u);
r2=LD(u32,4,(0u+r1+(r6<<2)),4331447u);
{u32 x=LD(u32,4,(136u+r2),4331450u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4217c7;
L4217c2:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4331392u;goto out_flags;}goto L421780;}
L4217c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4217da;
L4217cb:steps+=5;
r0=LD(u32,4,(244u+r7),4331467u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4217df;
L4217da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4331487u,4331482u);r4=p;pc=t;goto out;}
L4217df:steps+=2;
r0=LD(u32,4,(240u+r7),4331487u);
r6=LD(u32,4,(0u+r0+(r6<<2)),4331493u);
L4217e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421800;
L4217ec:steps+=8;
r0=LD(u32,4,(16u+r5),4331500u);
r1=LD(u32,4,(12u+r5),4331503u);
r2=LD(u32,4,(0u+r6),4331506u);
r2=LD(u32,4,(164u+r2),4331508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4331515u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4331520u,4331518u);r4=p;pc=t;goto out;}
L421800:steps+=6;
{u32 x=LD(u32,4,r4,4331520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4331521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4331522u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4331525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4331526u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331536u:goto L421810;
case 4331553u:goto L421821;
case 4331569u:goto L421831;
case 4331590u:goto L421846;
default:goto out_flags;}
L421810:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331537u);r4=p;}
r0=(208u+r1);
r3=(12u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4331553u,4331548u);r4=p;pc=t;goto out;}
L421821:steps+=7;
r6=LD(u32,4,(0u+r0),4331553u);
r1=LD(u32,4,(16u+r4),4331555u);
r0=LD(u32,4,(0u+r6),4331559u);
r2=LD(u32,4,(124u+r0),4331561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4331564u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4331569u,4331567u);r4=p;pc=t;goto out;}
L421831:steps+=7;
{u32 x=LD(u8,1,(20u+r4),4331569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4331574u);
r2=LD(u32,4,(148u+r0),4331576u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4331585u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4331590u,4331588u);r4=p;pc=t;goto out;}
L421846:steps+=3;
{u32 x=LD(u32,4,r4,4331590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4331591u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4331592u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331600u:goto L421850;
case 4331652u:goto L421884;
case 4331662u:goto L42188e;
case 4331677u:goto L42189d;
case 4331690u:goto L4218aa;
case 4331699u:goto L4218b3;
case 4331713u:goto L4218c1;
case 4331746u:goto L4218e2;
case 4331760u:goto L4218f0;
case 4331774u:goto L4218fe;
case 4331809u:goto L421921;
case 4331846u:goto L421946;
case 4331874u:goto L421962;
case 4331889u:goto L421971;
case 4331899u:goto L42197b;
case 4331902u:goto L42197e;
case 4331933u:goto L42199d;
case 4331964u:goto L4219bc;
case 4331969u:goto L4219c1;
case 4331997u:goto L4219dd;
case 4332006u:goto L4219e6;
case 4332019u:goto L4219f3;
case 4332028u:goto L4219fc;
default:goto out_flags;}
L421850:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4331600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4331606u);r4=p;}
{u32 x=7165528u,p=r4-4;ST(u32,4,p,x,4331608u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4331613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331619u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4331625u);r4=p;}
r0=LD(u32,4,(7721152u),4331626u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331633u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4331638u);
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4331646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42188e;
L421884:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4331652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4219fc;
L42188e:steps+=3;
r0=LD(u32,4,(204u+r6),4331662u);
{u32 x=LD(u8,1,(2383u+r0),4331668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4218aa;
L42189d:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4331677u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4219fc;
L4218aa:steps+=3;
r3=LD(u32,4,(8u+r5),4331690u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331693u);r4=p;}
{u32 t=4231088u,p=r4-4;ST(u32,4,p,4331699u,4331694u);r4=p;pc=t;goto out;}
L4218b3:steps+=3;
r0=LD(u32,4,(224u+r6),4331699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4219f3;
L4218c1:steps+=10;
r1=LD(u32,4,(228u+r6),4331713u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4331726u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4331726u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4219f3;
L4218e2:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4331748u);
goto L4218f0;
L4218f0:steps+=3;
r0=LD(u32,4,(224u+r6),4331760u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4219f3;
L4218fe:steps+=11;
r1=LD(u32,4,(228u+r6),4331774u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4331787u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4331787u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4219f3;
L421921:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4331809u);r4=p;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4331811u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4331820u);
ST(u32,4,(52u+r4),0u,4331828u);
ST(u8,1,(36u+r4),0u,4331836u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4331846u,4331841u);r4=p;pc=t;goto out;}
L421946:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4331846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331848u);r4=p;}
r1=(32u+r4);
ST(u32,4,(72u+r4),0u,4331853u);
r2=LD(u32,4,(7893164u),4331861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4331867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4331868u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4331874u,4331869u);r4=p;pc=t;goto out;}
L421962:steps+=3;
ST(u32,4,(64u+r4),4294967295u,4331874u);
{u32 x=LD(u32,4,(48u+r4),4331882u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42197e;
L421971:steps+=3;
r0=LD(u32,4,(28u+r4),4331889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331893u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4331899u,4331894u);r4=p;pc=t;goto out;}
L42197b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42197e:steps+=6;
r0=LD(u32,4,(224u+r6),4331902u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4331910u);
ST(u32,4,(44u+r4),0u,4331918u);
ST(u8,1,(28u+r4),0u,4331926u);
if(zf)goto L4219bc;
L42199d:steps+=11;
r1=LD(u32,4,(228u+r6),4331933u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4331946u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4331946u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4219c1;
L4219bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4331969u,4331964u);r4=p;pc=t;goto out;}
L4219c1:steps+=9;
r0=LD(u32,4,(224u+r6),4331969u);
r1=LD(u32,4,(7893164u),4331975u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4331981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4331985u);
r2=LD(u32,4,(32u+r2),4331987u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4331990u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4331992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4331994u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4331997u,4331995u);r4=p;pc=t;goto out;}
L4219dd:steps+=3;
r3=LD(u32,4,(8u+r5),4331997u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332000u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4332006u,4332001u);r4=p;pc=t;goto out;}
L4219e6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),4332009u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4332009u);}
{if(steps>=X->end){pc=4331760u;goto out_flags;}goto L4218f0;}
L4219f3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4332019u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4332028u,4332023u);r4=p;pc=t;goto out;}
L4219fc:steps+=9;
r1=LD(u32,4,(56u+r4),4332028u);
ST(u32,4,(0u+X->fs),r1,4332032u);
{u32 x=LD(u32,4,r4,4332039u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4332040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4332041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332042u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332046u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332064u:goto L421a20;
default:goto out_flags;}
L421a20:steps+=1;
{pc=4231184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332080u:goto L421a30;
case 4332101u:goto L421a45;
case 4332107u:goto L421a4b;
case 4332122u:goto L421a5a;
case 4332131u:goto L421a63;
case 4332140u:goto L421a6c;
case 4332169u:goto L421a89;
case 4332184u:goto L421a98;
case 4332199u:goto L421aa7;
default:goto out_flags;}
L421a30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332092u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4332095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421a4b;
L421a45:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4332101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421aa7;
L421a4b:steps+=3;
r0=LD(u32,4,(204u+r6),4332107u);
{u32 x=LD(u32,4,(812u+r0),4332113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L421aa7;
L421a5a:steps+=2;
{u32 x=LD(u8,1,(2383u+r0),4332122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421a6c;
L421a63:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4332131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421aa7;
L421a6c:steps+=8;
r0=LD(u32,4,(136u+r6),4332140u);
r0=LD(u32,4,(32u+r0),4332146u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4332149u);r4=p;}
r1=(136u+r6);
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4332157u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4332166u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4332169u,4332167u);r4=p;pc=t;goto out;}
L421a89:steps+=3;
r1=LD(u32,4,(204u+r6),4332169u);
{u32 x=LD(u8,1,(1464u+r1),4332175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421aa7;
L421a98:steps+=7;
r2=LD(u32,4,(0u+r6),4332184u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4332186u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4332186u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4332188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332191u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4332194u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4332194u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4332199u,4332197u);r4=p;pc=t;goto out;}
L421aa7:steps+=4;
{u32 x=LD(u32,4,r4,4332199u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332202u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332208u:goto L421ab0;
case 4332226u:goto L421ac2;
case 4332232u:goto L421ac8;
case 4332247u:goto L421ad7;
case 4332256u:goto L421ae0;
case 4332265u:goto L421ae9;
case 4332321u:goto L421b21;
default:goto out_flags;}
L421ab0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4332220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421ac8;
L421ac2:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4332226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b21;
L421ac8:steps+=3;
r0=LD(u32,4,(204u+r1),4332232u);
{u32 x=LD(u32,4,(812u+r0),4332238u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L421b21;
L421ad7:steps+=2;
{u32 x=LD(u8,1,(2383u+r0),4332247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421ae9;
L421ae0:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4332256u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b21;
L421ae9:steps+=15;
r0=LD(u32,4,(7893980u),4332265u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4332270u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4332270u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4332273u);
r2=LD(u32,4,(8u+r0),4332276u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4332279u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4332279u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4332282u);
{u32 x=LD(u32,4,(8u+r0),4332288u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4332288u);}
r2=LD(u32,4,(136u+r1),4332292u);
r2=LD(u32,4,(32u+r2),4332298u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4332301u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7308340u,p=r4-4;ST(u32,4,p,x,4332309u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332318u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4332321u,4332319u);r4=p;pc=t;goto out;}
L421b21:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4332323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332324u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332336u:goto L421b30;
case 4332354u:goto L421b42;
case 4332363u:goto L421b4b;
case 4332372u:goto L421b54;
case 4332377u:goto L421b59;
case 4332381u:goto L421b5d;
case 4332391u:goto L421b67;
case 4332406u:goto L421b76;
case 4332414u:goto L421b7e;
case 4332415u:goto L421b7f;
default:goto out_flags;}
L421b30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332336u);r4=p;}
r6=r1;
r1=LD(u32,4,(204u+r6),4332339u);
{u32 x=LD(u8,1,(2383u+r1),4332345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421b4b;
L421b42:steps+=2;
{u32 x=LD(u32,4,(2168u+r1),4332354u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b7f;
L421b4b:steps+=2;
{u32 x=LD(u32,4,(2268u+r1),4332363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b7f;
L421b54:steps+=1;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4332377u,4332372u);r4=p;pc=t;goto out;}
L421b59:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b7f;
L421b5d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332381u);r4=p;}
r7=LD(u32,4,(12u+r4),4332382u);
{u32 x=r7,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b76;
L421b67:steps+=5;
r1=LD(u32,4,(204u+r6),4332391u);
r0=LD(u32,4,(0u+r1),4332397u);
r2=LD(u32,4,(8u+r0),4332399u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4332402u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4332406u,4332404u);r4=p;pc=t;goto out;}
L421b76:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332406u);r4=p;}
r1=r6;
{u32 t=4232048u,p=r4-4;ST(u32,4,p,4332414u,4332409u);r4=p;pc=t;goto out;}
L421b7e:steps+=1;
{u32 x=LD(u32,4,r4,4332414u);r4+=4;r7=x;}
L421b7f:steps+=2;
{u32 x=LD(u32,4,r4,4332415u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4332416u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332432u:goto L421b90;
case 4332450u:goto L421ba2;
case 4332456u:goto L421ba8;
case 4332465u:goto L421bb1;
case 4332480u:goto L421bc0;
case 4332489u:goto L421bc9;
case 4332513u:goto L421be1;
case 4332522u:goto L421bea;
case 4332535u:goto L421bf7;
default:goto out_flags;}
L421b90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332440u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4332443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332447u);r4=p;}
if(!zf)goto L421bb1;
L421ba2:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4332450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421bb1;
L421ba8:steps+=2;
{u32 x=LD(u32,4,(252u+r6),4332456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421bf7;
L421bb1:steps+=3;
r0=LD(u32,4,(204u+r6),4332465u);
{u32 x=LD(u8,1,(2383u+r0),4332471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421bc9;
L421bc0:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4332480u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421bf7;
L421bc9:steps+=8;
r1=LD(u32,4,(2464u+r0),4332489u);
r7=LD(u32,4,(12u+r5),4332495u);
r2=LD(u32,4,(0u+r1),4332498u);
r3=LD(u32,4,(8u+r5),4332500u);
r0=LD(u32,4,(208u+r2),4332503u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332510u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4332513u,4332511u);r4=p;pc=t;goto out;}
L421be1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332513u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332514u);r4=p;}
r1=r6;
{u32 t=4231504u,p=r4-4;ST(u32,4,p,4332522u,4332517u);r4=p;pc=t;goto out;}
L421bea:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332523u);r4=p;}
r3=LD(u32,4,(204u+r6),4332524u);
{u32 t=4463296u,p=r4-4;ST(u32,4,p,4332535u,4332530u);r4=p;pc=t;goto out;}
L421bf7:steps+=6;
{u32 x=LD(u32,4,r4,4332535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4332536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332537u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332540u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332541u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332544u:goto L421c00;
case 4332563u:goto L421c13;
case 4332569u:goto L421c19;
case 4332578u:goto L421c22;
case 4332593u:goto L421c31;
case 4332602u:goto L421c3a;
case 4332611u:goto L421c43;
case 4332647u:goto L421c67;
default:goto out_flags;}
L421c00:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4332556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332560u);r4=p;}
if(!zf)goto L421c22;
L421c13:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4332563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421c22;
L421c19:steps+=2;
{u32 x=LD(u32,4,(252u+r1),4332569u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c67;
L421c22:steps+=3;
r0=LD(u32,4,(204u+r1),4332578u);
{u32 x=LD(u8,1,(2383u+r0),4332584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421c3a;
L421c31:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4332593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c67;
L421c3a:steps+=2;
{u32 x=LD(u8,1,(2393u+r0),4332602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c67;
L421c43:steps+=12;
r0=LD(u32,4,(20u+r5),4332611u);
r2=LD(u32,4,(16u+r5),4332614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332617u);r4=p;}
r0=LD(u32,4,(12u+r5),4332618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4332621u);r4=p;}
r2=LD(u32,4,(8u+r5),4332622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332625u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4332626u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,4332627u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,4332647u,4332642u);r4=p;pc=t;goto out;}
L421c67:steps+=4;
{u32 x=LD(u32,4,r4,4332647u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332651u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332656u:goto L421c70;
case 4332671u:goto L421c7f;
case 4332680u:goto L421c88;
case 4332689u:goto L421c91;
case 4332720u:goto L421cb0;
default:goto out_flags;}
L421c70:steps+=3;
r0=LD(u32,4,(204u+r1),4332656u);
{u32 x=LD(u8,1,(2383u+r0),4332662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421c88;
L421c7f:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4332671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421cb0;
L421c88:steps+=2;
{u32 x=LD(u8,1,(2393u+r0),4332680u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421cb0;
L421c91:steps+=10;
r1=LD(u32,4,(2464u+r0),4332689u);
r0=LD(u32,4,(16u+r4),4332695u);
r2=LD(u32,4,(0u+r1),4332699u);
r2=LD(u32,4,(216u+r2),4332701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332707u);r4=p;}
r0=LD(u32,4,(12u+r4),4332708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332712u);r4=p;}
r0=LD(u32,4,(12u+r4),4332713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332717u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4332720u,4332718u);r4=p;pc=t;goto out;}
L421cb0:steps+=1;
{pc=LD(u32,4,r4,4332720u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332736u:goto L421cc0;
case 4332751u:goto L421ccf;
case 4332770u:goto L421ce2;
case 4332782u:goto L421cee;
case 4332787u:goto L421cf3;
case 4332806u:goto L421d06;
case 4332818u:goto L421d12;
case 4332823u:goto L421d17;
case 4332842u:goto L421d2a;
case 4332854u:goto L421d36;
default:goto out_flags;}
L421cc0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332742u);r4=p;}
r0=LD(u32,4,(8u+r5),4332743u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332748u);r4=p;}
if(!zf)goto L421cee;
L421ccf:steps+=4;
ST(u32,4,(4u+r4),r0,4332751u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4332770u,4332765u);r4=p;pc=t;goto out;}
L421ce2:steps+=6;
r0=LD(u32,4,(0u+r0),4332770u);
r0=LD(u32,4,(48u+r0),4332772u);
{u32 x=LD(u32,4,r4,4332775u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332778u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332779u);r4+=8;goto out;}
L421cee:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421d12;
L421cf3:steps+=4;
ST(u32,4,(4u+r4),r0,4332787u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4332806u,4332801u);r4=p;pc=t;goto out;}
L421d06:steps+=6;
r1=LD(u32,4,(0u+r0),4332806u);
r0=LD(u32,4,(48u+r1),4332808u);
{u32 x=LD(u32,4,r4,4332811u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332815u);r4+=8;goto out;}
L421d12:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421d36;
L421d17:steps+=4;
ST(u32,4,(4u+r4),r0,4332823u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4332842u,4332837u);r4=p;pc=t;goto out;}
L421d2a:steps+=6;
r2=LD(u32,4,(0u+r0),4332842u);
r0=LD(u32,4,(48u+r2),4332844u);
{u32 x=LD(u32,4,r4,4332847u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332851u);r4+=8;goto out;}
L421d36:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4332857u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332864u:goto L421d40;
case 4332879u:goto L421d4f;
case 4332898u:goto L421d62;
case 4332910u:goto L421d6e;
case 4332915u:goto L421d73;
case 4332934u:goto L421d86;
case 4332946u:goto L421d92;
case 4332951u:goto L421d97;
case 4332970u:goto L421daa;
case 4332982u:goto L421db6;
default:goto out_flags;}
L421d40:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332870u);r4=p;}
r0=LD(u32,4,(8u+r5),4332871u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332876u);r4=p;}
if(!zf)goto L421d6e;
L421d4f:steps+=4;
ST(u32,4,(4u+r4),r0,4332879u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4332898u,4332893u);r4=p;pc=t;goto out;}
L421d62:steps+=6;
r0=LD(u32,4,(0u+r0),4332898u);
r0=LD(u32,4,(52u+r0),4332900u);
{u32 x=LD(u32,4,r4,4332903u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332906u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332907u);r4+=8;goto out;}
L421d6e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421d92;
L421d73:steps+=4;
ST(u32,4,(4u+r4),r0,4332915u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4332934u,4332929u);r4=p;pc=t;goto out;}
L421d86:steps+=6;
r1=LD(u32,4,(0u+r0),4332934u);
r0=LD(u32,4,(52u+r1),4332936u);
{u32 x=LD(u32,4,r4,4332939u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332942u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332943u);r4+=8;goto out;}
L421d92:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421db6;
L421d97:steps+=4;
ST(u32,4,(4u+r4),r0,4332951u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4332970u,4332965u);r4=p;pc=t;goto out;}
L421daa:steps+=6;
r2=LD(u32,4,(0u+r0),4332970u);
r0=LD(u32,4,(52u+r2),4332972u);
{u32 x=LD(u32,4,r4,4332975u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332979u);r4+=8;goto out;}
L421db6:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4332985u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4332988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4332989u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332992u:goto L421dc0;
case 4333007u:goto L421dcf;
case 4333026u:goto L421de2;
case 4333038u:goto L421dee;
case 4333043u:goto L421df3;
case 4333062u:goto L421e06;
case 4333074u:goto L421e12;
case 4333079u:goto L421e17;
case 4333098u:goto L421e2a;
case 4333110u:goto L421e36;
default:goto out_flags;}
L421dc0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332998u);r4=p;}
r0=LD(u32,4,(8u+r5),4332999u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333004u);r4=p;}
if(!zf)goto L421dee;
L421dcf:steps+=4;
ST(u32,4,(4u+r4),r0,4333007u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333026u,4333021u);r4=p;pc=t;goto out;}
L421de2:steps+=6;
r0=LD(u32,4,(0u+r0),4333026u);
r0=LD(u32,4,(56u+r0),4333028u);
{u32 x=LD(u32,4,r4,4333031u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333034u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333035u);r4+=8;goto out;}
L421dee:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421e12;
L421df3:steps+=4;
ST(u32,4,(4u+r4),r0,4333043u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333062u,4333057u);r4=p;pc=t;goto out;}
L421e06:steps+=6;
r1=LD(u32,4,(0u+r0),4333062u);
r0=LD(u32,4,(56u+r1),4333064u);
{u32 x=LD(u32,4,r4,4333067u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333070u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333071u);r4+=8;goto out;}
L421e12:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421e36;
L421e17:steps+=4;
ST(u32,4,(4u+r4),r0,4333079u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333098u,4333093u);r4=p;pc=t;goto out;}
L421e2a:steps+=6;
r2=LD(u32,4,(0u+r0),4333098u);
r0=LD(u32,4,(56u+r2),4333100u);
{u32 x=LD(u32,4,r4,4333103u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333106u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333107u);r4+=8;goto out;}
L421e36:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4333113u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333120u:goto L421e40;
case 4333135u:goto L421e4f;
case 4333154u:goto L421e62;
case 4333166u:goto L421e6e;
case 4333171u:goto L421e73;
case 4333190u:goto L421e86;
case 4333202u:goto L421e92;
case 4333207u:goto L421e97;
case 4333226u:goto L421eaa;
case 4333238u:goto L421eb6;
default:goto out_flags;}
L421e40:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4333126u);r4=p;}
r0=LD(u32,4,(8u+r5),4333127u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333132u);r4=p;}
if(!zf)goto L421e6e;
L421e4f:steps+=4;
ST(u32,4,(4u+r4),r0,4333135u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333154u,4333149u);r4=p;pc=t;goto out;}
L421e62:steps+=6;
r0=LD(u32,4,(0u+r0),4333154u);
r0=LD(u32,4,(60u+r0),4333156u);
{u32 x=LD(u32,4,r4,4333159u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333162u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333163u);r4+=8;goto out;}
L421e6e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421e92;
L421e73:steps+=4;
ST(u32,4,(4u+r4),r0,4333171u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333190u,4333185u);r4=p;pc=t;goto out;}
L421e86:steps+=6;
r1=LD(u32,4,(0u+r0),4333190u);
r0=LD(u32,4,(60u+r1),4333192u);
{u32 x=LD(u32,4,r4,4333195u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333199u);r4+=8;goto out;}
L421e92:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421eb6;
L421e97:steps+=4;
ST(u32,4,(4u+r4),r0,4333207u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333226u,4333221u);r4=p;pc=t;goto out;}
L421eaa:steps+=6;
r2=LD(u32,4,(0u+r0),4333226u);
r0=LD(u32,4,(60u+r2),4333228u);
{u32 x=LD(u32,4,r4,4333231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333235u);r4+=8;goto out;}
L421eb6:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4333241u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f421ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333248u:goto L421ec0;
case 4333290u:goto L421eea;
case 4333305u:goto L421ef9;
case 4333330u:goto L421f12;
case 4333358u:goto L421f2e;
case 4333390u:goto L421f4e;
case 4333412u:goto L421f64;
case 4333431u:goto L421f77;
case 4333459u:goto L421f93;
case 4333491u:goto L421fb3;
case 4333513u:goto L421fc9;
case 4333532u:goto L421fdc;
case 4333560u:goto L421ff8;
case 4333592u:goto L422018;
case 4333614u:goto L42202e;
case 4333633u:goto L422041;
case 4333646u:goto L42204e;
case 4333660u:goto L42205c;
case 4333679u:goto L42206f;
case 4333692u:goto L42207c;
case 4333706u:goto L42208a;
case 4333725u:goto L42209d;
case 4333738u:goto L4220aa;
case 4333752u:goto L4220b8;
case 4333763u:goto L4220c3;
case 4333777u:goto L4220d1;
case 4333797u:goto L4220e5;
case 4333820u:goto L4220fc;
case 4333837u:goto L42210d;
case 4333845u:goto L422115;
case 4333862u:goto L422126;
default:goto out_flags;}
L421ec0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333260u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4333262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4333263u);r4=p;}
r7=r1;
r0=LD(u32,4,(204u+r7),4333266u);
r5=LD(u32,4,(2040u+r0),4333272u);
r2=LD(u32,4,(0u+r5),4333278u);
r0=LD(u32,4,(124u+r2),4333281u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4333284u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4333290u,4333288u);r4=p;pc=t;goto out;}
L421eea:steps+=5;
r2=LD(u32,4,(0u+r5),4333290u);
r0=LD(u32,4,(148u+r2),4333293u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4333299u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4333305u,4333303u);r4=p;pc=t;goto out;}
L421ef9:steps+=5;
r6=(208u+r7);
r3=(24u+r4);
r0=r6;
ST(u32,4,(24u+r4),0u,4333317u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333330u,4333325u);r4=p;pc=t;goto out;}
L421f12:steps+=7;
r1=LD(u32,4,(0u+r0),4333330u);
r2=LD(u32,4,(52u+r1),4333332u);
r3=(24u+r4);
r0=r6;
ST(u32,4,(28u+r4),r2,4333341u);
ST(u32,4,(24u+r4),0u,4333345u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333358u,4333353u);r4=p;pc=t;goto out;}
L421f2e:steps+=7;
r0=LD(u32,4,(0u+r0),4333358u);
r1=LD(u32,4,(48u+r0),4333360u);
r0=(204u+r5);
r3=(24u+r4);
ST(u32,4,(20u+r4),r1,4333373u);
ST(u32,4,(24u+r4),10u,4333377u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333390u,4333385u);r4=p;pc=t;goto out;}
L421f4e:steps+=8;
r1=LD(u32,4,(0u+r0),4333390u);
r0=LD(u32,4,(28u+r4),4333392u);
r2=LD(u32,4,(0u+r1),4333396u);
r2=LD(u32,4,(164u+r2),4333398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333404u);r4=p;}
r0=LD(u32,4,(24u+r4),4333405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333409u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4333412u,4333410u);r4=p;pc=t;goto out;}
L421f64:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),1u,4333418u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333431u,4333426u);r4=p;pc=t;goto out;}
L421f77:steps+=7;
r0=LD(u32,4,(0u+r0),4333431u);
r1=LD(u32,4,(52u+r0),4333433u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(28u+r4),r1,4333442u);
ST(u32,4,(20u+r4),1u,4333446u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333459u,4333454u);r4=p;pc=t;goto out;}
L421f93:steps+=7;
r2=LD(u32,4,(0u+r0),4333459u);
r0=LD(u32,4,(48u+r2),4333461u);
ST(u32,4,(24u+r4),r0,4333464u);
r3=(20u+r4);
r0=(204u+r5);
ST(u32,4,(20u+r4),11u,4333478u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333491u,4333486u);r4=p;pc=t;goto out;}
L421fb3:steps+=8;
r1=LD(u32,4,(0u+r0),4333491u);
r0=LD(u32,4,(28u+r4),4333493u);
r2=LD(u32,4,(0u+r1),4333497u);
r2=LD(u32,4,(164u+r2),4333499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333505u);r4=p;}
r0=LD(u32,4,(28u+r4),4333506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333510u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4333513u,4333511u);r4=p;pc=t;goto out;}
L421fc9:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),2u,4333519u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333532u,4333527u);r4=p;pc=t;goto out;}
L421fdc:steps+=7;
r0=LD(u32,4,(0u+r0),4333532u);
r1=LD(u32,4,(52u+r0),4333534u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(28u+r4),r1,4333543u);
ST(u32,4,(20u+r4),2u,4333547u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333560u,4333555u);r4=p;pc=t;goto out;}
L421ff8:steps+=7;
r2=LD(u32,4,(0u+r0),4333560u);
r0=LD(u32,4,(48u+r2),4333562u);
ST(u32,4,(24u+r4),r0,4333565u);
r3=(20u+r4);
r0=(204u+r5);
ST(u32,4,(20u+r4),12u,4333579u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333592u,4333587u);r4=p;pc=t;goto out;}
L422018:steps+=8;
r1=LD(u32,4,(0u+r0),4333592u);
r0=LD(u32,4,(28u+r4),4333594u);
r2=LD(u32,4,(0u+r1),4333598u);
r2=LD(u32,4,(164u+r2),4333600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333606u);r4=p;}
r0=LD(u32,4,(28u+r4),4333607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333611u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4333614u,4333612u);r4=p;pc=t;goto out;}
L42202e:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),0u,4333620u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333633u,4333628u);r4=p;pc=t;goto out;}
L422041:steps+=6;
r3=LD(u32,4,(0u+r0),4333633u);
r0=LD(u32,4,(0u+r3),4333635u);
r2=LD(u32,4,(124u+r0),4333637u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4333640u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333646u,4333644u);r4=p;pc=t;goto out;}
L42204e:steps+=5;
r0=LD(u32,4,(0u+r3),4333646u);
r2=LD(u32,4,(148u+r0),4333648u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4333654u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333660u,4333658u);r4=p;pc=t;goto out;}
L42205c:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),1u,4333666u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333679u,4333674u);r4=p;pc=t;goto out;}
L42206f:steps+=6;
r3=LD(u32,4,(0u+r0),4333679u);
r0=LD(u32,4,(0u+r3),4333681u);
r2=LD(u32,4,(124u+r0),4333683u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4333686u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333692u,4333690u);r4=p;pc=t;goto out;}
L42207c:steps+=5;
r0=LD(u32,4,(0u+r3),4333692u);
r2=LD(u32,4,(148u+r0),4333694u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4333700u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333706u,4333704u);r4=p;pc=t;goto out;}
L42208a:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),2u,4333712u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4333725u,4333720u);r4=p;pc=t;goto out;}
L42209d:steps+=6;
r6=LD(u32,4,(0u+r0),4333725u);
r0=LD(u32,4,(0u+r6),4333727u);
r2=LD(u32,4,(124u+r0),4333729u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4333732u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333738u,4333736u);r4=p;pc=t;goto out;}
L4220aa:steps+=5;
r0=LD(u32,4,(0u+r6),4333738u);
r2=LD(u32,4,(148u+r0),4333740u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4333746u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333752u,4333750u);r4=p;pc=t;goto out;}
L4220b8:steps+=5;
r0=LD(u32,4,(0u+r7),4333752u);
r2=LD(u32,4,(124u+r0),4333754u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4333757u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333763u,4333761u);r4=p;pc=t;goto out;}
L4220c3:steps+=5;
r0=LD(u32,4,(0u+r7),4333763u);
r2=LD(u32,4,(148u+r0),4333765u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4333771u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4333777u,4333775u);r4=p;pc=t;goto out;}
L4220d1:steps+=6;
r0=LD(u32,4,(204u+r7),4333777u);
r1=LD(u32,4,(800u+r0),4333783u);
r2=LD(u32,4,(0u+r1),4333789u);
r0=LD(u32,4,(32u+r2),4333791u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333794u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4333797u,4333795u);r4=p;pc=t;goto out;}
L4220e5:steps+=5;
r1=LD(u32,4,(204u+r7),4333797u);
{u32 x=LD(u8,1,(2474u+r1),4333803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4333810u);r4=p;}
r1=(136u+r5);
if(!zf)goto L422115;
L4220fc:steps+=6;
r2=LD(u32,4,(0u+r1),4333820u);
r2=LD(u32,4,(32u+r2),4333822u);
{u32 x=7310112u,p=r4-4;ST(u32,4,p,x,4333825u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333834u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4333837u,4333835u);r4=p;pc=t;goto out;}
L42210d:steps+=7;
{u32 x=LD(u32,4,r4,4333837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4333839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4333840u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333844u);r4+=4;goto out;}
L422115:steps+=6;
r0=LD(u32,4,(0u+r1),4333845u);
r0=LD(u32,4,(32u+r0),4333847u);
{u32 x=7310120u,p=r4-4;ST(u32,4,p,x,4333850u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4333859u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4333862u,4333860u);r4=p;pc=t;goto out;}
L422126:steps+=7;
{u32 x=LD(u32,4,r4,4333862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4333864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4333865u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4333868u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4333869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
