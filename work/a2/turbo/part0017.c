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
u32 a2_f449500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494592u:goto L449500;
case 4494670u:goto L44954e;
case 4494692u:goto L449564;
case 4494715u:goto L44957b;
default:goto out_flags;}
L449500:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4494592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4494598u);r4=p;}
{u32 x=7104840u,p=r4-4;ST(u32,4,p,x,4494600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4494605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494611u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4494615u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494622u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4494627u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4494633u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4494635u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4494644u);
ST(u32,4,(36u+r4),0u,4494652u);
ST(u8,1,(20u+r4),0u,4494660u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4494670u,4494665u);r4=p;pc=t;goto out;}
L44954e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494674u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4494679u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4494692u,4494687u);r4=p;pc=t;goto out;}
L449564:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4494692u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494701u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4494702u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4494715u,4494710u);r4=p;pc=t;goto out;}
L44957b:steps+=1;
X->fpc=4494715u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494720u:goto L449580;
case 4494742u:goto L449596;
case 4494746u:goto L44959a;
case 4494756u:goto L4495a4;
case 4494760u:goto L4495a8;
case 4494764u:goto L4495ac;
case 4494772u:goto L4495b4;
case 4494784u:goto L4495c0;
case 4494789u:goto L4495c5;
case 4494793u:goto L4495c9;
case 4494797u:goto L4495cd;
case 4494805u:goto L4495d5;
case 4494816u:goto L4495e0;
case 4494831u:goto L4495ef;
case 4494845u:goto L4495fd;
case 4494851u:goto L449603;
case 4494855u:goto L449607;
case 4494859u:goto L44960b;
case 4494867u:goto L449613;
case 4494874u:goto L44961a;
case 4494878u:goto L44961e;
case 4494882u:goto L449622;
case 4494890u:goto L44962a;
case 4494899u:goto L449633;
case 4494903u:goto L449637;
case 4494910u:goto L44963e;
case 4494921u:goto L449649;
case 4494928u:goto L449650;
case 4494934u:goto L449656;
case 4494960u:goto L449670;
case 4494969u:goto L449679;
case 4494972u:goto L44967c;
case 4494986u:goto L44968a;
case 4494996u:goto L449694;
case 4495009u:goto L4496a1;
case 4495012u:goto L4496a4;
case 4495019u:goto L4496ab;
case 4495023u:goto L4496af;
case 4495031u:goto L4496b7;
case 4495035u:goto L4496bb;
case 4495041u:goto L4496c1;
case 4495044u:goto L4496c4;
case 4495078u:goto L4496e6;
case 4495099u:goto L4496fb;
case 4495109u:goto L449705;
case 4495135u:goto L44971f;
case 4495151u:goto L44972f;
case 4495152u:goto L449730;
case 4495165u:goto L44973d;
case 4495175u:goto L449747;
case 4495187u:goto L449753;
case 4495199u:goto L44975f;
case 4495217u:goto L449771;
case 4495220u:goto L449774;
case 4495227u:goto L44977b;
case 4495232u:goto L449780;
case 4495246u:goto L44978e;
default:goto out_flags;}
L449580:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4494723u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4494726u);
r0=LD(u32,4,(4u+r3),4494728u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4494733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4494735u);r4=p;}
ST(u32,4,(20u+r4),r1,4494736u);
if(!zf)goto L44959a;
L449596:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4495a4;
L44959a:steps+=4;
r1=LD(u32,4,(12u+r3),4494746u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4495a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4495ac;
L4495a8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4495b4;
L4495ac:steps+=3;
r1=LD(u32,4,(8u+r3),4494764u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4495b4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4495c5;
L4495c0:steps+=1;
{u32 t=4495264u,p=r4-4;ST(u32,4,p,4494789u,4494784u);r4=p;pc=t;goto out;}
L4495c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4495cd;
L4495c9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4495d5;
L4495cd:steps+=3;
r1=LD(u32,4,(8u+r3),4494797u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4495d5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4496e6;
L4495e0:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4495fd;
L4495ef:steps+=3;
ST(u32,4,(16u+r4),0u,4494831u);
r2=LD(u32,4,(16u+r4),4494839u);
goto L449603;
L4495fd:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4494847u);
L449603:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44960b;
L449607:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L449613;
L44960b:steps+=3;
r1=LD(u32,4,(8u+r3),4494859u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L449613:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449633;
L44961a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449622;
L44961e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44962a;
L449622:steps+=3;
r1=LD(u32,4,(8u+r3),4494882u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L44962a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4494893u);
r2=r1;
L449633:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L449649;
L449637:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494903u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4494910u,4494905u);r4=p;pc=t;goto out;}
L44963e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4494915u);
goto L449656;
L449649:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4494928u,4494923u);r4=p;pc=t;goto out;}
L449650:steps+=2;
ST(u32,4,(24u+r4),r0,4494928u);
r2=r0;
L449656:steps+=8;
r5=LD(u32,4,(36u+r4),4494934u);
r1=LD(u32,4,(4u+r3),4494938u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L44967c;
L449670:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494963u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4494969u,4494964u);r4=p;pc=t;goto out;}
L449679:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44967c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4494986u,4494981u);r4=p;pc=t;goto out;}
L44968a:steps+=4;
r1=LD(u32,4,(8u+r3),4494986u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4496a4;
L449694:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495003u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4495009u,4495004u);r4=p;pc=t;goto out;}
L4496a1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4496a4:steps+=3;
r0=LD(u32,4,(4u+r3),4495012u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4496af;
L4496ab:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4496b7;
L4496af:steps+=3;
r6=LD(u32,4,(8u+r3),4495023u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4496b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4496c4;
L4496bb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4495041u,4495036u);r4=p;pc=t;goto out;}
L4496c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4496c4:steps+=13;
r0=LD(u32,4,(24u+r4),4495044u);
r2=LD(u32,4,(16u+r4),4495048u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4495059u);
ST(u32,4,(8u+r3),r2,4495062u);
ST(u32,4,(4u+r3),r0,4495065u);
{u32 x=LD(u32,4,r4,4495068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4495069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4495070u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4495071u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4495075u);r4+=12;goto out;}
L4496e6:steps+=8;
r6=LD(u32,4,(8u+r3),4495078u);
r5=LD(u32,4,(36u+r4),4495081u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L449747;
L4496fb:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4495109u,4495104u);r4=p;pc=t;goto out;}
L449705:steps+=8;
r7=LD(u32,4,(8u+r3),4495109u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4495135u,4495130u);r4=p;pc=t;goto out;}
L44971f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4495135u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4495135u);}
r3=LD(u32,4,(8u+r3),4495139u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L44978e;
L44972f:steps+=1;

L449730:steps+=5;
r2=LD(u32,4,(20u+r4),4495152u);
ST(u32,4,(0u+r0),r2,4495156u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4495152u;goto out_flags;}goto L449730;}
L44973d:steps+=6;
{u32 x=LD(u32,4,r4,4495165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4495166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4495167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4495168u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4495172u);r4+=12;goto out;}
L449747:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4495187u,4495182u);r4=p;pc=t;goto out;}
L449753:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4495194u);
if(((sf^of)|zf))goto L449774;
L44975f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495206u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495208u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4495211u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4495217u,4495212u);r4=p;pc=t;goto out;}
L449771:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449774:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44978e;
L44977b:steps+=1;
goto L449780;
L449780:steps+=5;
r1=LD(u32,4,(20u+r4),4495232u);
ST(u32,4,(0u+r5),r1,4495236u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4495232u;goto out_flags;}goto L449780;}
L44978e:steps+=6;
{u32 x=LD(u32,4,r4,4495246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4495247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4495248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4495249u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4495253u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4497a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4495264u:goto L4497a0;
case 4495342u:goto L4497ee;
case 4495364u:goto L449804;
case 4495387u:goto L44981b;
default:goto out_flags;}
L4497a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4495270u);r4=p;}
{u32 x=7104792u,p=r4-4;ST(u32,4,p,x,4495272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4495277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495283u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4495287u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495294u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4495299u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4495305u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4495307u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4495316u);
ST(u32,4,(36u+r4),0u,4495324u);
ST(u8,1,(20u+r4),0u,4495332u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4495342u,4495337u);r4=p;pc=t;goto out;}
L4497ee:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495346u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4495351u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4495364u,4495359u);r4=p;pc=t;goto out;}
L449804:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4495364u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495373u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4495374u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4495387u,4495382u);r4=p;pc=t;goto out;}
L44981b:steps+=1;
X->fpc=4495387u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4495392u:goto L449820;
case 4495411u:goto L449833;
case 4495415u:goto L449837;
case 4495420u:goto L44983c;
case 4495428u:goto L449844;
case 4495439u:goto L44984f;
case 4495443u:goto L449853;
case 4495448u:goto L449858;
case 4495454u:goto L44985e;
case 4495468u:goto L44986c;
case 4495520u:goto L4498a0;
case 4495524u:goto L4498a4;
case 4495530u:goto L4498aa;
case 4495535u:goto L4498af;
case 4495541u:goto L4498b5;
case 4495550u:goto L4498be;
case 4495563u:goto L4498cb;
case 4495573u:goto L4498d5;
default:goto out_flags;}
L449820:steps+=9;
r0=LD(u32,4,(4u+r7),4495392u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495398u);r4=p;}
r3=LD(u32,4,(24u+r4),4495399u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4495406u);r4=p;}
r6=LD(u32,4,(0u+r0),4495407u);
if(zf)goto L449837;
L449833:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44983c;
L449837:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4495420u,4495415u);r4=p;pc=t;goto out;}
L44983c:steps+=3;
r5=LD(u32,4,(36u+r4),4495420u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4498a0;
L449844:steps+=4;
r0=LD(u32,4,(40u+r4),4495428u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4495434u);
if(zf)goto L449853;
L44984f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449858;
L449853:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4495448u,4495443u);r4=p;pc=t;goto out;}
L449858:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4495448u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4498a0;
L44985e:steps+=5;
r1=LD(u32,4,(4u+r7),4495454u);
r2=LD(u32,4,(4u+r1),4495457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495460u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,4495468u,4495463u);r4=p;pc=t;goto out;}
L44986c:steps+=17;
r0=LD(u32,4,(4u+r7),4495468u);
ST(u32,4,(4u+r0),r0,4495471u);
r0=LD(u32,4,(4u+r7),4495474u);
ST(u32,4,(8u+r7),0u,4495477u);
ST(u32,4,(0u+r0),r0,4495484u);
r0=LD(u32,4,(4u+r7),4495486u);
ST(u32,4,(8u+r0),r0,4495489u);
r0=LD(u32,4,(4u+r7),4495492u);
r1=LD(u32,4,(0u+r0),4495495u);
r0=LD(u32,4,(28u+r4),4495497u);
ST(u32,4,(4u+r0),r1,4495501u);
ST(u32,4,(0u+r0),r7,4495504u);
{u32 x=LD(u32,4,r4,4495506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4495507u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4495508u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4495512u);r4+=24;goto out;}
L4498a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4498aa;
L4498a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4495524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4498af;
L4498aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4495535u,4495530u);r4=p;pc=t;goto out;}
L4498af:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4495535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4498d5;
L4498b5:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4495550u,4495545u);r4=p;pc=t;goto out;}
L4498be:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495551u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4495557u);r4=p;}
{u32 t=4490144u,p=r4-4;ST(u32,4,p,4495563u,4495558u);r4=p;pc=t;goto out;}
L4498cb:steps+=3;
r5=LD(u32,4,(36u+r4),4495563u);
r3=LD(u32,4,(32u+r4),4495567u);
{if(steps>=X->end){pc=4495520u;goto out_flags;}goto L4498a0;}
L4498d5:steps+=8;
r0=LD(u32,4,(28u+r4),4495573u);
{u32 x=LD(u32,4,r4,4495577u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4495578u);
{u32 x=LD(u32,4,r4,4495581u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4495582u);
{u32 x=LD(u32,4,r4,4495584u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4495588u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4498f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4495600u:goto L4498f0;
case 4495615u:goto L4498ff;
default:goto out_flags;}
L4498f0:steps+=5;
r0=LD(u32,4,(4u+r4),4495600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495604u);r4=p;}
r0=LD(u32,4,(8u+r4),4495605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495609u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,4495615u,4495610u);r4=p;pc=t;goto out;}
L4498ff:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4495618u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4495632u:goto L449910;
case 4495694u:goto L44994e;
case 4495706u:goto L44995a;
case 4495730u:goto L449972;
case 4495734u:goto L449976;
case 4495738u:goto L44997a;
case 4495762u:goto L449992;
case 4495774u:goto L44999e;
case 4495779u:goto L4499a3;
case 4495783u:goto L4499a7;
case 4495787u:goto L4499ab;
case 4495811u:goto L4499c3;
case 4495822u:goto L4499ce;
case 4495837u:goto L4499dd;
case 4495841u:goto L4499e1;
case 4495843u:goto L4499e3;
case 4495847u:goto L4499e7;
case 4495851u:goto L4499eb;
case 4495875u:goto L449a03;
case 4495882u:goto L449a0a;
case 4495889u:goto L449a11;
case 4495894u:goto L449a16;
case 4495898u:goto L449a1a;
case 4495905u:goto L449a21;
case 4495913u:goto L449a29;
case 4495920u:goto L449a30;
case 4495923u:goto L449a33;
case 4495955u:goto L449a53;
case 4495989u:goto L449a75;
case 4496023u:goto L449a97;
case 4496033u:goto L449aa1;
case 4496037u:goto L449aa5;
case 4496061u:goto L449abd;
case 4496071u:goto L449ac7;
case 4496086u:goto L449ad6;
case 4496095u:goto L449adf;
case 4496101u:goto L449ae5;
case 4496142u:goto L449b0e;
case 4496154u:goto L449b1a;
case 4496160u:goto L449b20;
case 4496172u:goto L449b2c;
case 4496207u:goto L449b4f;
case 4496216u:goto L449b58;
case 4496262u:goto L449b86;
case 4496291u:goto L449ba3;
case 4496296u:goto L449ba8;
case 4496317u:goto L449bbd;
case 4496326u:goto L449bc6;
case 4496340u:goto L449bd4;
case 4496369u:goto L449bf1;
case 4496383u:goto L449bff;
case 4496386u:goto L449c02;
case 4496396u:goto L449c0c;
case 4496405u:goto L449c15;
case 4496408u:goto L449c18;
case 4496431u:goto L449c2f;
case 4496440u:goto L449c38;
case 4496443u:goto L449c3b;
case 4496467u:goto L449c53;
default:goto out_flags;}
L449910:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4495635u);r4=p;}
{u32 x=7104744u,p=r4-4;ST(u32,4,p,x,4495637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4495642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495648u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4495652u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4495659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495662u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4495663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4495664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495665u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4495669u);
ST(u32,4,(4294967280u+r5),r4,4495675u);
r0=(4294967220u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495685u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,4495686u);
{u32 t=4497632u,p=r4-4;ST(u32,4,p,4495694u,4495689u);r4=p;pc=t;goto out;}
L44994e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4495696u);
r1=LD(u32,4,(4u+r3),4495699u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449972;
L44995a:steps+=9;
r6=LD(u32,4,(12u+r3),4495706u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4495716u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4495716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L449972:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44997a;
L449976:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L449992;
L44997a:steps+=9;
r6=LD(u32,4,(8u+r3),4495738u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4495748u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4495748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L449992:steps+=4;
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4499a3;
L44999e:steps+=1;
{u32 t=4496480u,p=r4-4;ST(u32,4,p,4495779u,4495774u);r4=p;pc=t;goto out;}
L4499a3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4499ab;
L4499a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4499c3;
L4499ab:steps+=9;
r6=LD(u32,4,(8u+r3),4495787u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4495797u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4495797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4499c3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449b2c;
L4499ce:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4499e1;
L4499dd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4499e3;
L4499e1:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4499e3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4499eb;
L4499e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L449a03;
L4499eb:steps+=9;
r6=LD(u32,4,(8u+r3),4495851u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4495861u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4495861u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L449a03:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449a16;
L449a0a:steps+=2;
r1=r3;
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4495889u,4495884u);r4=p;pc=t;goto out;}
L449a11:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L449a16:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L449a29;
L449a1a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4495898u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4495905u,4495900u);r4=p;pc=t;goto out;}
L449a21:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967208u+r5),r0,4495908u);
goto L449a33;
L449a29:steps+=2;
r1=r7;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,4495920u,4495915u);r4=p;pc=t;goto out;}
L449a30:steps+=1;
ST(u32,4,(4294967208u+r5),r0,4495920u);
L449a33:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4495923u);
r1=LD(u32,4,(4u+r3),4495927u);
ST(u8,1,(4294967216u+r5),0u,4495930u);
r2=LD(u32,4,(4294967216u+r5),4495934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495937u);r4=p;}
r2=LD(u32,4,(4294967216u+r5),4495938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495942u);r4=p;}
ST(u32,4,(4294967212u+r5),r0,4495943u);
r0=LD(u32,4,(12u+r5),4495946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495949u);r4=p;}
{u32 t=4523712u,p=r4-4;ST(u32,4,p,4495955u,4495950u);r4=p;pc=t;goto out;}
L449a53:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,4495958u);
r1=LD(u32,4,(4294967216u+r5),4495962u);
r2=LD(u32,4,(4294967216u+r5),4495965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495968u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4495972u);r4=p;}
r1=(4294967220u+r5);
r2=1u;
ST(u32,4,(4294967212u+r5),r6,4495981u);
{u32 t=4512528u,p=r4-4;ST(u32,4,p,4495989u,4495984u);r4=p;pc=t;goto out;}
L449a75:steps+=13;
r0=LD(u32,4,(8u+r3),4495989u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,4495995u);
r1=LD(u32,4,(4294967216u+r5),4495999u);
r2=LD(u32,4,(4294967216u+r5),4496002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496005u);r4=p;}
r1=LD(u32,4,(12u+r5),4496006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496009u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4496013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496014u);r4=p;}
ST(u32,4,(4294967212u+r5),r6,4496015u);
{u32 t=4523712u,p=r4-4;ST(u32,4,p,4496023u,4496018u);r4=p;pc=t;goto out;}
L449a97:steps+=4;
r6=LD(u32,4,(4u+r3),4496023u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449aa5;
L449aa1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L449abd;
L449aa5:steps+=9;
r1=LD(u32,4,(8u+r3),4496037u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4496047u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4496047u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L449abd:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,4496066u);
if(zf)goto L449ae5;
L449ac7:steps+=6;
r0=LD(u32,4,(4294967216u+r5),4496071u);
r1=LD(u32,4,(8u+r3),4496074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496078u);r4=p;}
r0=r6;
{u32 t=4512848u,p=r4-4;ST(u32,4,p,4496086u,4496081u);r4=p;pc=t;goto out;}
L449ad6:steps+=3;
r2=LD(u32,4,(4u+r3),4496086u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4496095u,4496090u);r4=p;pc=t;goto out;}
L449adf:steps+=2;
r0=LD(u32,4,(4294967216u+r5),4496095u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449ae5:steps+=11;
r1=LD(u32,4,(4294967208u+r5),4496101u);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<3));
ST(u32,4,(12u+r3),r2,4496116u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<3));
ST(u32,4,(8u+r3),r0,4496131u);
ST(u32,4,(4u+r3),r1,4496134u);
goto L449c02;
L449b0e:steps+=4;
r6=LD(u32,4,(4294967208u+r5),4496142u);
r1=LD(u32,4,(4294967212u+r5),4496145u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4496148u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,4496154u,4496149u);r4=p;pc=t;goto out;}
L449b1a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4496154u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4496160u,4496155u);r4=p;pc=t;goto out;}
L449b20:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4496163u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4496165u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4496172u,4496167u);r4=p;pc=t;goto out;}
L449b2c:steps+=14;
r7=LD(u32,4,(8u+r3),4496172u);
r6=LD(u32,4,(12u+r5),4496175u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4496187u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4496187u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4496204u);r4=p;}
if(!cf)goto L449bc6;
L449b4f:steps+=3;
r2=(56u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4496210u);r4=p;}
{u32 t=4511520u,p=r4-4;ST(u32,4,p,4496216u,4496211u);r4=p;pc=t;goto out;}
L449b58:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4496216u);
r7=LD(u32,4,(8u+r3),4496220u);
r2=(4294967220u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496226u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4496236u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4496236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4493264u,p=r4-4;ST(u32,4,p,4496262u,4496257u);r4=p;pc=t;goto out;}
L449b86:steps+=8;
r0=LD(u32,4,(12u+r5),4496262u);
ST(u32,4,(4294967292u+r5),0u,4496265u);
{u32 x=LD(u32,4,(8u+r3),4496272u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4496272u);}
r3=LD(u32,4,(8u+r3),4496276u);
{u32 x=r3,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496282u);r4=p;}
r3=(4294967220u+r5);
{u32 t=5352112u,p=r4-4;ST(u32,4,p,4496291u,4496286u);r4=p;pc=t;goto out;}
L449ba3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L449c02;
L449ba8:steps+=7;
r1=LD(u32,4,(4294967216u+r5),4496296u);
r2=LD(u32,4,(12u+r5),4496299u);
r1=LD(u32,4,(8u+r1),4496302u);
{u32 x=r2,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496311u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,4496317u,4496312u);r4=p;pc=t;goto out;}
L449bbd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4496317u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4496319u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4496326u,4496321u);r4=p;pc=t;goto out;}
L449bc6:steps+=5;
r0=(4294967240u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496329u);r4=p;}
r2=r7;
ST(u32,4,(4294967212u+r5),r0,4496332u);
{u32 t=4511520u,p=r4-4;ST(u32,4,p,4496340u,4496335u);r4=p;pc=t;goto out;}
L449bd4:steps+=11;
ST(u32,4,(8u+r3),r0,4496340u);
ST(u8,1,(4294967216u+r5),0u,4496343u);
r0=LD(u32,4,(4294967216u+r5),4496347u);
r1=LD(u32,4,(4294967216u+r5),4496350u);
r2=LD(u32,4,(4294967216u+r5),4496353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496356u);r4=p;}
r0=LD(u32,4,(4294967212u+r5),4496357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496360u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496361u);r4=p;}
r1=r6;
{u32 t=5355616u,p=r4-4;ST(u32,4,p,4496369u,4496364u);r4=p;pc=t;goto out;}
L449bf1:steps+=5;
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496372u);r4=p;}
r3=(4294967220u+r5);
r0=r6;
{u32 t=5352112u,p=r4-4;ST(u32,4,p,4496383u,4496378u);r4=p;pc=t;goto out;}
L449bff:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449c02:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967272u+r5),4496391u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L449c18;
L449c0c:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4496396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496399u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4496405u,4496400u);r4=p;pc=t;goto out;}
L449c15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449c18:steps+=5;
{u32 x=LD(u32,4,(4294967244u+r5),4496408u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),15u,4496411u);
ST(u32,4,(4294967268u+r5),0u,4496418u);
ST(u8,1,(4294967252u+r5),0u,4496425u);
if(cf)goto L449c3b;
L449c2f:steps+=3;
r2=LD(u32,4,(4294967224u+r5),4496431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4496440u,4496435u);r4=p;pc=t;goto out;}
L449c38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449c3b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4496443u);
ST(u32,4,(0u+X->fs),r1,4496446u);
{u32 x=LD(u32,4,r4,4496453u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4496454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4496455u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4496456u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4496457u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4496467u,4496462u);r4=p;pc=t;goto out;}
L449c53:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4496469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4496470u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4496480u:goto L449c60;
case 4496558u:goto L449cae;
case 4496580u:goto L449cc4;
case 4496603u:goto L449cdb;
default:goto out_flags;}
L449c60:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4496480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4496486u);r4=p;}
{u32 x=7104696u,p=r4-4;ST(u32,4,p,x,4496488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4496493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496499u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4496503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496510u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4496515u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4496521u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4496523u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4496532u);
ST(u32,4,(36u+r4),0u,4496540u);
ST(u8,1,(20u+r4),0u,4496548u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4496558u,4496553u);r4=p;pc=t;goto out;}
L449cae:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496562u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4496567u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4496580u,4496575u);r4=p;pc=t;goto out;}
L449cc4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4496580u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496589u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4496590u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4496603u,4496598u);r4=p;pc=t;goto out;}
L449cdb:steps+=1;
X->fpc=4496603u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4496608u:goto L449ce0;
case 4496630u:goto L449cf6;
case 4496634u:goto L449cfa;
case 4496644u:goto L449d04;
case 4496648u:goto L449d08;
case 4496652u:goto L449d0c;
case 4496660u:goto L449d14;
case 4496672u:goto L449d20;
case 4496677u:goto L449d25;
case 4496681u:goto L449d29;
case 4496685u:goto L449d2d;
case 4496693u:goto L449d35;
case 4496704u:goto L449d40;
case 4496719u:goto L449d4f;
case 4496733u:goto L449d5d;
case 4496739u:goto L449d63;
case 4496743u:goto L449d67;
case 4496747u:goto L449d6b;
case 4496755u:goto L449d73;
case 4496762u:goto L449d7a;
case 4496766u:goto L449d7e;
case 4496770u:goto L449d82;
case 4496778u:goto L449d8a;
case 4496787u:goto L449d93;
case 4496791u:goto L449d97;
case 4496798u:goto L449d9e;
case 4496809u:goto L449da9;
case 4496816u:goto L449db0;
case 4496822u:goto L449db6;
case 4496848u:goto L449dd0;
case 4496857u:goto L449dd9;
case 4496860u:goto L449ddc;
case 4496874u:goto L449dea;
case 4496884u:goto L449df4;
case 4496897u:goto L449e01;
case 4496900u:goto L449e04;
case 4496907u:goto L449e0b;
case 4496911u:goto L449e0f;
case 4496919u:goto L449e17;
case 4496923u:goto L449e1b;
case 4496929u:goto L449e21;
case 4496932u:goto L449e24;
case 4496966u:goto L449e46;
case 4496987u:goto L449e5b;
case 4496997u:goto L449e65;
case 4497023u:goto L449e7f;
case 4497039u:goto L449e8f;
case 4497040u:goto L449e90;
case 4497053u:goto L449e9d;
case 4497063u:goto L449ea7;
case 4497075u:goto L449eb3;
case 4497087u:goto L449ebf;
case 4497105u:goto L449ed1;
case 4497108u:goto L449ed4;
case 4497115u:goto L449edb;
case 4497120u:goto L449ee0;
case 4497134u:goto L449eee;
default:goto out_flags;}
L449ce0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496611u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4496614u);
r0=LD(u32,4,(4u+r3),4496616u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4496621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4496622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4496623u);r4=p;}
ST(u32,4,(20u+r4),r1,4496624u);
if(!zf)goto L449cfa;
L449cf6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L449d04;
L449cfa:steps+=4;
r1=LD(u32,4,(12u+r3),4496634u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L449d04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449d0c;
L449d08:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L449d14;
L449d0c:steps+=3;
r1=LD(u32,4,(8u+r3),4496652u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L449d14:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449d25;
L449d20:steps+=1;
{u32 t=4497152u,p=r4-4;ST(u32,4,p,4496677u,4496672u);r4=p;pc=t;goto out;}
L449d25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449d2d;
L449d29:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L449d35;
L449d2d:steps+=3;
r1=LD(u32,4,(8u+r3),4496685u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L449d35:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449e46;
L449d40:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449d5d;
L449d4f:steps+=3;
ST(u32,4,(16u+r4),0u,4496719u);
r2=LD(u32,4,(16u+r4),4496727u);
goto L449d63;
L449d5d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4496735u);
L449d63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449d6b;
L449d67:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L449d73;
L449d6b:steps+=3;
r1=LD(u32,4,(8u+r3),4496747u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L449d73:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449d93;
L449d7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449d82;
L449d7e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L449d8a;
L449d82:steps+=3;
r1=LD(u32,4,(8u+r3),4496770u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L449d8a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4496781u);
r2=r1;
L449d93:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L449da9;
L449d97:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4496791u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4496798u,4496793u);r4=p;pc=t;goto out;}
L449d9e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4496803u);
goto L449db6;
L449da9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4496816u,4496811u);r4=p;pc=t;goto out;}
L449db0:steps+=2;
ST(u32,4,(24u+r4),r0,4496816u);
r2=r0;
L449db6:steps+=8;
r5=LD(u32,4,(36u+r4),4496822u);
r1=LD(u32,4,(4u+r3),4496826u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L449ddc;
L449dd0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496851u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4496857u,4496852u);r4=p;pc=t;goto out;}
L449dd9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449ddc:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4496874u,4496869u);r4=p;pc=t;goto out;}
L449dea:steps+=4;
r1=LD(u32,4,(8u+r3),4496874u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L449e04;
L449df4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496888u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4496889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496891u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4496897u,4496892u);r4=p;pc=t;goto out;}
L449e01:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449e04:steps+=3;
r0=LD(u32,4,(4u+r3),4496900u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449e0f;
L449e0b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L449e17;
L449e0f:steps+=3;
r6=LD(u32,4,(8u+r3),4496911u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L449e17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449e24;
L449e1b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496923u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4496929u,4496924u);r4=p;pc=t;goto out;}
L449e21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449e24:steps+=13;
r0=LD(u32,4,(24u+r4),4496932u);
r2=LD(u32,4,(16u+r4),4496936u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4496947u);
ST(u32,4,(8u+r3),r2,4496950u);
ST(u32,4,(4u+r3),r0,4496953u);
{u32 x=LD(u32,4,r4,4496956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4496957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4496958u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4496959u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4496963u);r4+=12;goto out;}
L449e46:steps+=8;
r6=LD(u32,4,(8u+r3),4496966u);
r5=LD(u32,4,(36u+r4),4496969u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L449ea7;
L449e5b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4496997u,4496992u);r4=p;pc=t;goto out;}
L449e65:steps+=8;
r7=LD(u32,4,(8u+r3),4496997u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4497023u,4497018u);r4=p;pc=t;goto out;}
L449e7f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4497023u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4497023u);}
r3=LD(u32,4,(8u+r3),4497027u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L449eee;
L449e8f:steps+=1;

L449e90:steps+=5;
r2=LD(u32,4,(20u+r4),4497040u);
ST(u32,4,(0u+r0),r2,4497044u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4497040u;goto out_flags;}goto L449e90;}
L449e9d:steps+=6;
{u32 x=LD(u32,4,r4,4497053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4497054u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4497055u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4497056u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4497060u);r4+=12;goto out;}
L449ea7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4497075u,4497070u);r4=p;pc=t;goto out;}
L449eb3:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4497082u);
if(((sf^of)|zf))goto L449ed4;
L449ebf:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497094u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497096u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4497099u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4497105u,4497100u);r4=p;pc=t;goto out;}
L449ed1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L449ed4:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449eee;
L449edb:steps+=1;
goto L449ee0;
L449ee0:steps+=5;
r1=LD(u32,4,(20u+r4),4497120u);
ST(u32,4,(0u+r5),r1,4497124u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4497120u;goto out_flags;}goto L449ee0;}
L449eee:steps+=6;
{u32 x=LD(u32,4,r4,4497134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4497135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4497136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4497137u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4497141u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497152u:goto L449f00;
case 4497230u:goto L449f4e;
case 4497252u:goto L449f64;
case 4497275u:goto L449f7b;
default:goto out_flags;}
L449f00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497158u);r4=p;}
{u32 x=7104648u,p=r4-4;ST(u32,4,p,x,4497160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4497165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497171u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4497175u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497182u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4497187u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4497193u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4497195u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4497204u);
ST(u32,4,(36u+r4),0u,4497212u);
ST(u8,1,(20u+r4),0u,4497220u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4497230u,4497225u);r4=p;pc=t;goto out;}
L449f4e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497234u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4497239u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4497252u,4497247u);r4=p;pc=t;goto out;}
L449f64:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4497252u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4497261u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4497262u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4497275u,4497270u);r4=p;pc=t;goto out;}
L449f7b:steps+=1;
X->fpc=4497275u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497280u:goto L449f80;
case 4497299u:goto L449f93;
case 4497303u:goto L449f97;
case 4497308u:goto L449f9c;
case 4497316u:goto L449fa4;
case 4497327u:goto L449faf;
case 4497331u:goto L449fb3;
case 4497336u:goto L449fb8;
case 4497342u:goto L449fbe;
case 4497356u:goto L449fcc;
case 4497408u:goto L44a000;
case 4497412u:goto L44a004;
case 4497418u:goto L44a00a;
case 4497423u:goto L44a00f;
case 4497429u:goto L44a015;
case 4497438u:goto L44a01e;
case 4497451u:goto L44a02b;
case 4497461u:goto L44a035;
default:goto out_flags;}
L449f80:steps+=9;
r0=LD(u32,4,(4u+r7),4497280u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497286u);r4=p;}
r3=LD(u32,4,(24u+r4),4497287u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4497294u);r4=p;}
r6=LD(u32,4,(0u+r0),4497295u);
if(zf)goto L449f97;
L449f93:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449f9c;
L449f97:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4497308u,4497303u);r4=p;pc=t;goto out;}
L449f9c:steps+=3;
r5=LD(u32,4,(36u+r4),4497308u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a000;
L449fa4:steps+=4;
r0=LD(u32,4,(40u+r4),4497316u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4497322u);
if(zf)goto L449fb3;
L449faf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449fb8;
L449fb3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4497336u,4497331u);r4=p;pc=t;goto out;}
L449fb8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4497336u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a000;
L449fbe:steps+=5;
r1=LD(u32,4,(4u+r7),4497342u);
r2=LD(u32,4,(4u+r1),4497345u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4497348u);r4=p;}
r1=r7;
{u32 t=4652112u,p=r4-4;ST(u32,4,p,4497356u,4497351u);r4=p;pc=t;goto out;}
L449fcc:steps+=17;
r0=LD(u32,4,(4u+r7),4497356u);
ST(u32,4,(4u+r0),r0,4497359u);
r0=LD(u32,4,(4u+r7),4497362u);
ST(u32,4,(8u+r7),0u,4497365u);
ST(u32,4,(0u+r0),r0,4497372u);
r0=LD(u32,4,(4u+r7),4497374u);
ST(u32,4,(8u+r0),r0,4497377u);
r0=LD(u32,4,(4u+r7),4497380u);
r1=LD(u32,4,(0u+r0),4497383u);
r0=LD(u32,4,(28u+r4),4497385u);
ST(u32,4,(4u+r0),r1,4497389u);
ST(u32,4,(0u+r0),r7,4497392u);
{u32 x=LD(u32,4,r4,4497394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4497395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4497396u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4497400u);r4+=24;goto out;}
L44a000:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a00a;
L44a004:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4497412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a00f;
L44a00a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4497423u,4497418u);r4=p;pc=t;goto out;}
L44a00f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4497423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a035;
L44a015:steps+=2;
r6=(32u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4497438u,4497433u);r4=p;pc=t;goto out;}
L44a01e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497439u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4497444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4497445u);r4=p;}
{u32 t=4497824u,p=r4-4;ST(u32,4,p,4497451u,4497446u);r4=p;pc=t;goto out;}
L44a02b:steps+=3;
r5=LD(u32,4,(36u+r4),4497451u);
r3=LD(u32,4,(32u+r4),4497455u);
{if(steps>=X->end){pc=4497408u;goto out_flags;}goto L44a000;}
L44a035:steps+=8;
r0=LD(u32,4,(28u+r4),4497461u);
{u32 x=LD(u32,4,r4,4497465u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4497466u);
{u32 x=LD(u32,4,r4,4497469u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4497470u);
{u32 x=LD(u32,4,r4,4497472u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4497476u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497488u:goto L44a050;
case 4497552u:goto L44a090;
case 4497584u:goto L44a0b0;
default:goto out_flags;}
L44a050:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497488u);r4=p;}
{u32 x=7070008u,p=r4-4;ST(u32,4,p,x,4497490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4497495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497501u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4497503u);r4=p;}
r0=LD(u32,4,(7721152u),4497504u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497511u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4497516u);
r6=LD(u32,4,(28u+r4),4497522u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497530u);r4=p;}
ST(u32,4,(24u+r6),15u,4497531u);
ST(u32,4,(20u+r6),r3,4497538u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4497541u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4497544u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4497552u,4497547u);r4=p;pc=t;goto out;}
L44a090:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497552u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4497557u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497564u);r4=p;}
ST(u32,4,(24u+r1),15u,4497565u);
ST(u32,4,(20u+r1),r3,4497572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497575u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4497576u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4497584u,4497579u);r4=p;pc=t;goto out;}
L44a0b0:steps+=12;
r0=LD(u32,4,(56u+r7),4497584u);
ST(u32,4,(56u+r6),r0,4497587u);
r1=LD(u32,4,(60u+r7),4497590u);
ST(u32,4,(60u+r6),r1,4497593u);
r0=r6;
r1=LD(u32,4,(12u+r4),4497598u);
ST(u32,4,(0u+X->fs),r1,4497602u);
{u32 x=LD(u32,4,r4,4497609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4497610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4497611u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4497615u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497632u:goto L44a0e0;
case 4497696u:goto L44a120;
case 4497728u:goto L44a140;
default:goto out_flags;}
L44a0e0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497632u);r4=p;}
{u32 x=7069960u,p=r4-4;ST(u32,4,p,x,4497634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4497639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497646u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4497647u);r4=p;}
r0=LD(u32,4,(7721152u),4497648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497655u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4497660u);
r6=LD(u32,4,(28u+r4),4497666u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497674u);r4=p;}
ST(u32,4,(24u+r6),15u,4497675u);
ST(u32,4,(20u+r6),r3,4497682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4497685u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4497688u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4497696u,4497691u);r4=p;pc=t;goto out;}
L44a120:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497696u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4497701u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497708u);r4=p;}
ST(u32,4,(24u+r1),15u,4497709u);
ST(u32,4,(20u+r1),r3,4497716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497719u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4497720u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4497728u,4497723u);r4=p;pc=t;goto out;}
L44a140:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4497730u);
ST(u32,4,(0u+X->fs),r1,4497734u);
{u32 x=LD(u32,4,r4,4497741u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4497742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4497743u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4497747u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497760u:goto L44a160;
case 4497770u:goto L44a16a;
case 4497774u:goto L44a16e;
case 4497780u:goto L44a174;
case 4497787u:goto L44a17b;
case 4497793u:goto L44a181;
case 4497800u:goto L44a188;
case 4497806u:goto L44a18e;
default:goto out_flags;}
L44a160:steps+=2;
r1=1u;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,4497770u,4497765u);r4=p;pc=t;goto out;}
L44a16a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a174;
L44a16e:steps+=1;
ST(u32,4,(0u+r0),0u,4497774u);
L44a174:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a181;
L44a17b:steps+=1;
ST(u32,4,(0u+r1),0u,4497787u);
L44a181:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a18e;
L44a188:steps+=1;
ST(u32,4,(0u+r1),0u,4497800u);
L44a18e:steps+=3;
ST(u8,1,(16u+r0),1u,4497806u);
ST(u8,1,(17u+r0),0u,4497810u);
{pc=LD(u32,4,r4,4497814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497824u:goto L44a1a0;
case 4497873u:goto L44a1d1;
case 4497908u:goto L44a1f4;
case 4497926u:goto L44a206;
case 4497949u:goto L44a21d;
case 4497960u:goto L44a228;
case 4497969u:goto L44a231;
case 4497974u:goto L44a236;
case 4497983u:goto L44a23f;
case 4497987u:goto L44a243;
case 4497998u:goto L44a24e;
case 4498007u:goto L44a257;
case 4498010u:goto L44a25a;
case 4498022u:goto L44a266;
case 4498027u:goto L44a26b;
case 4498031u:goto L44a26f;
case 4498035u:goto L44a273;
case 4498038u:goto L44a276;
case 4498045u:goto L44a27d;
case 4498051u:goto L44a283;
case 4498055u:goto L44a287;
case 4498065u:goto L44a291;
case 4498075u:goto L44a29b;
case 4498077u:goto L44a29d;
case 4498089u:goto L44a2a9;
case 4498095u:goto L44a2af;
case 4498102u:goto L44a2b6;
case 4498109u:goto L44a2bd;
case 4498114u:goto L44a2c2;
case 4498127u:goto L44a2cf;
case 4498131u:goto L44a2d3;
case 4498140u:goto L44a2dc;
case 4498143u:goto L44a2df;
case 4498157u:goto L44a2ed;
case 4498169u:goto L44a2f9;
case 4498174u:goto L44a2fe;
case 4498181u:goto L44a305;
case 4498185u:goto L44a309;
case 4498188u:goto L44a30c;
case 4498206u:goto L44a31e;
case 4498217u:goto L44a329;
case 4498233u:goto L44a339;
case 4498240u:goto L44a340;
case 4498249u:goto L44a349;
case 4498255u:goto L44a34f;
case 4498264u:goto L44a358;
case 4498283u:goto L44a36b;
case 4498286u:goto L44a36e;
case 4498296u:goto L44a378;
case 4498303u:goto L44a37f;
case 4498311u:goto L44a387;
case 4498319u:goto L44a38f;
case 4498338u:goto L44a3a2;
case 4498341u:goto L44a3a5;
case 4498368u:goto L44a3c0;
case 4498373u:goto L44a3c5;
case 4498379u:goto L44a3cb;
case 4498398u:goto L44a3de;
case 4498400u:goto L44a3e0;
case 4498406u:goto L44a3e6;
case 4498414u:goto L44a3ee;
case 4498421u:goto L44a3f5;
case 4498425u:goto L44a3f9;
case 4498446u:goto L44a40e;
case 4498448u:goto L44a410;
case 4498455u:goto L44a417;
case 4498475u:goto L44a42b;
case 4498477u:goto L44a42d;
case 4498503u:goto L44a447;
case 4498506u:goto L44a44a;
case 4498512u:goto L44a450;
case 4498521u:goto L44a459;
case 4498524u:goto L44a45c;
case 4498548u:goto L44a474;
case 4498562u:goto L44a482;
case 4498568u:goto L44a488;
default:goto out_flags;}
L44a1a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497824u);r4=p;}
{u32 x=7104600u,p=r4-4;ST(u32,4,p,x,4497826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4497831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497837u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4497843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4497844u);r4=p;}
r0=LD(u32,4,(7721152u),4497845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497852u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4497857u);
r0=LD(u32,4,(116u+r4),4497863u);
{u32 x=LD(u8,1,(49u+r0),4497867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a21d;
L44a1d1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4497873u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4497877u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4497886u);
ST(u32,4,(48u+r4),r6,4497894u);
ST(u8,1,(32u+r4),0u,4497898u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4497908u,4497903u);r4=p;pc=t;goto out;}
L44a1f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497912u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4497917u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4497926u,4497921u);r4=p;pc=t;goto out;}
L44a206:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4497926u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4497935u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4497936u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4497949u,4497944u);r4=p;pc=t;goto out;}
L44a21d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4497960u,4497955u);r4=p;pc=t;goto out;}
L44a228:steps+=3;
r0=LD(u32,4,(0u+r5),4497960u);
{u32 x=LD(u8,1,(49u+r0),4497963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a236;
L44a231:steps+=2;
r7=LD(u32,4,(8u+r5),4497969u);
goto L44a24e;
L44a236:steps+=3;
r2=LD(u32,4,(8u+r5),4497974u);
{u32 x=LD(u8,1,(49u+r2),4497977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a243;
L44a23f:steps+=2;
r7=r0;
goto L44a24e;
L44a243:steps+=4;
r1=LD(u32,4,(116u+r4),4497987u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4497993u);
if(!zf)goto L44a2c2;
L44a24e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4497998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4498002u);
if(!zf)goto L44a25a;
L44a257:steps+=1;
ST(u32,4,(4u+r7),r6,4498007u);
L44a25a:steps+=4;
r1=LD(u32,4,(104u+r4),4498010u);
r0=LD(u32,4,(4u+r1),4498014u);
{u32 x=LD(u32,4,(4u+r0),4498017u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a26b;
L44a266:steps+=2;
ST(u32,4,(4u+r0),r7,4498022u);
goto L44a276;
L44a26b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4498027u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a273;
L44a26f:steps+=2;
ST(u32,4,(0u+r6),r7,4498031u);
goto L44a276;
L44a273:steps+=1;
ST(u32,4,(8u+r6),r7,4498035u);
L44a276:steps+=3;
r2=LD(u32,4,(4u+r1),4498038u);
{u32 x=LD(u32,4,(0u+r2),4498041u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a29d;
L44a27d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4498045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a287;
L44a283:steps+=2;
r1=r6;
goto L44a29b;
L44a287:steps+=4;
r0=LD(u32,4,(0u+r7),4498055u);
{u32 x=LD(u8,1,(49u+r0),4498057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L44a29b;
L44a291:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4498067u);
{u32 x=LD(u8,1,(49u+r0),4498069u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4498065u;goto out_flags;}goto L44a291;}
L44a29b:steps+=1;
ST(u32,4,(0u+r2),r1,4498075u);
L44a29d:steps+=4;
r0=LD(u32,4,(104u+r4),4498077u);
r3=LD(u32,4,(4u+r0),4498081u);
{u32 x=LD(u32,4,(8u+r3),4498084u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a31e;
L44a2a9:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4498089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a2b6;
L44a2af:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4498097u);
goto L44a31e;
L44a2b6:steps+=2;
r0=r7;
{u32 t=4947648u,p=r4-4;ST(u32,4,p,4498109u,4498104u);r4=p;pc=t;goto out;}
L44a2bd:steps+=2;
ST(u32,4,(8u+r3),r0,4498109u);
goto L44a31e;
L44a2c2:steps+=5;
ST(u32,4,(4u+r0),r1,4498114u);
r2=LD(u32,4,(0u+r5),4498117u);
ST(u32,4,(0u+r1),r2,4498120u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4498122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a2d3;
L44a2cf:steps+=2;
r6=r1;
goto L44a2ed;
L44a2d3:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4498131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4498135u);
if(!zf)goto L44a2df;
L44a2dc:steps+=1;
ST(u32,4,(4u+r7),r6,4498140u);
L44a2df:steps+=5;
ST(u32,4,(0u+r6),r7,4498143u);
r0=LD(u32,4,(8u+r5),4498145u);
ST(u32,4,(8u+r1),r0,4498148u);
r2=LD(u32,4,(8u+r5),4498151u);
ST(u32,4,(4u+r2),r1,4498154u);
L44a2ed:steps+=4;
r0=LD(u32,4,(104u+r4),4498157u);
r0=LD(u32,4,(4u+r0),4498161u);
{u32 x=LD(u32,4,(4u+r0),4498164u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a2fe;
L44a2f9:steps+=2;
ST(u32,4,(4u+r0),r1,4498169u);
goto L44a30c;
L44a2fe:steps+=3;
r0=LD(u32,4,(4u+r5),4498174u);
{u32 x=LD(u32,4,(0u+r0),4498177u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a309;
L44a305:steps+=2;
ST(u32,4,(0u+r0),r1,4498181u);
goto L44a30c;
L44a309:steps+=1;
ST(u32,4,(8u+r0),r1,4498185u);
L44a30c:steps+=6;
r2=LD(u32,4,(4u+r5),4498188u);
ST(u32,4,(4u+r1),r2,4498191u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4498194u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4498197u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4498200u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4498203u);
L44a31e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4498208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a44a;
L44a329:steps+=4;
r0=LD(u32,4,(104u+r4),4498217u);
r1=LD(u32,4,(4u+r0),4498221u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4498224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a447;
L44a339:steps+=1;
r4=(0u+r4);
L44a340:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4498240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a447;
L44a349:steps+=3;
r1=LD(u32,4,(0u+r6),4498249u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a3c5;
L44a34f:steps+=3;
r1=LD(u32,4,(8u+r6),4498255u);
{u32 x=LD(u8,1,(48u+r1),4498258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a36e;
L44a358:steps+=6;
r2=LD(u32,4,(104u+r4),4498264u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4498268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498271u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4498274u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4498283u,4498278u);r4=p;pc=t;goto out;}
L44a36b:steps+=1;
r1=LD(u32,4,(8u+r6),4498283u);
L44a36e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4498286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a3f9;
L44a378:steps+=3;
r0=LD(u32,4,(0u+r1),4498296u);
{u32 x=LD(u8,1,(48u+r0),4498298u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a387;
L44a37f:steps+=3;
r2=LD(u32,4,(8u+r1),4498303u);
{u32 x=LD(u8,1,(48u+r2),4498306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a3f5;
L44a387:steps+=3;
r0=LD(u32,4,(8u+r1),4498311u);
{u32 x=LD(u8,1,(48u+r0),4498314u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a3a5;
L44a38f:steps+=6;
r2=LD(u32,4,(0u+r1),4498319u);
r0=LD(u32,4,(104u+r4),4498321u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4498325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498328u);r4=p;}
ST(u8,1,(48u+r1),0u,4498329u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4498338u,4498333u);r4=p;pc=t;goto out;}
L44a3a2:steps+=1;
r1=LD(u32,4,(8u+r6),4498338u);
L44a3a5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4498341u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4498344u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4498347u);
r0=LD(u32,4,(8u+r1),4498350u);
r1=LD(u32,4,(104u+r4),4498353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4498357u);r4=p;}
r1=r6;
ST(u8,1,(48u+r0),((r3>>0)&255u),4498360u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4498368u,4498363u);r4=p;pc=t;goto out;}
L44a3c0:steps+=1;
goto L44a447;
L44a3c5:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4498373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a3e0;
L44a3cb:steps+=6;
r0=LD(u32,4,(104u+r4),4498379u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4498383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498386u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4498389u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4498398u,4498393u);r4=p;pc=t;goto out;}
L44a3de:steps+=1;
r1=LD(u32,4,(0u+r6),4498398u);
L44a3e0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4498400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a3f9;
L44a3e6:steps+=3;
r2=LD(u32,4,(8u+r1),4498406u);
{u32 x=LD(u8,1,(48u+r2),4498409u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a410;
L44a3ee:steps+=3;
r0=LD(u32,4,(0u+r1),4498414u);
{u32 x=LD(u8,1,(48u+r0),4498416u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a410;
L44a3f5:steps+=1;
ST(u8,1,(48u+r1),0u,4498421u);
L44a3f9:steps+=6;
r1=LD(u32,4,(104u+r4),4498425u);
r2=LD(u32,4,(4u+r1),4498429u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),4498434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4498437u);
if(!zf){if(steps>=X->end){pc=4498240u;goto out_flags;}goto L44a340;}
L44a40e:steps+=1;
goto L44a447;
L44a410:steps+=3;
r2=LD(u32,4,(0u+r1),4498448u);
{u32 x=LD(u8,1,(48u+r2),4498450u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a42d;
L44a417:steps+=6;
r0=LD(u32,4,(8u+r1),4498455u);
r2=LD(u32,4,(104u+r4),4498458u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4498462u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498465u);r4=p;}
ST(u8,1,(48u+r1),0u,4498466u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4498475u,4498470u);r4=p;pc=t;goto out;}
L44a42b:steps+=1;
r1=LD(u32,4,(0u+r6),4498475u);
L44a42d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4498477u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),4498480u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4498484u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4498487u);
r1=LD(u32,4,(0u+r1),4498490u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4498492u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498495u);r4=p;}
r1=r6;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4498503u,4498498u);r4=p;pc=t;goto out;}
L44a447:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4498503u);
L44a44a:steps+=2;
{u32 x=LD(u32,4,(44u+r5),4498506u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a45c;
L44a450:steps+=3;
r0=LD(u32,4,(24u+r5),4498512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4498521u,4498516u);r4=p;pc=t;goto out;}
L44a459:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a45c:steps+=5;
ST(u32,4,(44u+r5),15u,4498524u);
ST(u32,4,(40u+r5),0u,4498531u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4498538u);r4=p;}
ST(u8,1,(24u+r5),0u,4498539u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4498548u,4498543u);r4=p;pc=t;goto out;}
L44a474:steps+=5;
r1=LD(u32,4,(108u+r4),4498548u);
r0=LD(u32,4,(8u+r1),4498552u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44a488;
L44a482:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4498565u);
L44a488:steps+=14;
r0=LD(u32,4,(108u+r4),4498568u);
r1=LD(u32,4,(112u+r4),4498572u);
r2=LD(u32,4,(116u+r4),4498576u);
ST(u32,4,(0u+r0),r1,4498580u);
ST(u32,4,(4u+r0),r2,4498582u);
r1=LD(u32,4,(88u+r4),4498585u);
ST(u32,4,(0u+X->fs),r1,4498589u);
{u32 x=LD(u32,4,r4,4498596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4498597u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4498598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4498599u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4498600u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4498604u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4498608u:goto L44a4b0;
case 4498613u:goto L44a4b5;
case 4498618u:goto L44a4ba;
case 4498627u:goto L44a4c3;
case 4498639u:goto L44a4cf;
case 4498644u:goto L44a4d4;
case 4498652u:goto L44a4dc;
case 4498661u:goto L44a4e5;
case 4498672u:goto L44a4f0;
case 4498676u:goto L44a4f4;
case 4498685u:goto L44a4fd;
case 4498688u:goto L44a500;
case 4498695u:goto L44a507;
case 4498709u:goto L44a515;
case 4498718u:goto L44a51e;
case 4498723u:goto L44a523;
case 4498726u:goto L44a526;
default:goto out_flags;}
L44a4b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4498608u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a4ba;
L44a4b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4498618u,4498613u);r4=p;pc=t;goto out;}
L44a4ba:steps+=3;
r0=LD(u32,4,(4u+r6),4498618u);
{u32 x=LD(u8,1,(17u+r0),4498621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a4d4;
L44a4c3:steps+=4;
r0=LD(u32,4,(8u+r0),4498627u);
ST(u32,4,(4u+r6),r0,4498630u);
{u32 x=LD(u8,1,(17u+r0),4498633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a526;
L44a4cf:steps+=1;
{pc=6897735u;goto out_flags;}
L44a4d4:steps+=3;
r1=LD(u32,4,(0u+r0),4498644u);
{u32 x=LD(u8,1,(17u+r1),4498646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a4f4;
L44a4dc:steps+=3;
r0=LD(u32,4,(8u+r1),4498652u);
{u32 x=LD(u8,1,(17u+r0),4498655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a4f0;
L44a4e5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4498663u);
{u32 x=LD(u8,1,(17u+r0),4498666u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4498661u;goto out_flags;}goto L44a4e5;}
L44a4f0:steps+=2;
ST(u32,4,(4u+r6),r1,4498672u);
{pc=LD(u32,4,r4,4498675u);r4+=4;goto out;}
L44a4f4:steps+=3;
r0=LD(u32,4,(4u+r0),4498676u);
{u32 x=LD(u8,1,(17u+r0),4498679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a515;
L44a4fd:steps+=1;
r1=(0u+r1);
L44a500:steps+=3;
r1=LD(u32,4,(4u+r6),4498688u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4498691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a515;
L44a507:steps+=5;
ST(u32,4,(4u+r6),r0,4498695u);
r2=r0;
r0=LD(u32,4,(4u+r2),4498700u);
{u32 x=LD(u8,1,(17u+r0),4498703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4498688u;goto out_flags;}goto L44a500;}
L44a515:steps+=3;
r1=LD(u32,4,(4u+r6),4498709u);
{u32 x=LD(u8,1,(17u+r1),4498712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a523;
L44a51e:steps+=1;
{pc=6897735u;goto out_flags;}
L44a523:steps+=1;
ST(u32,4,(4u+r6),r0,4498723u);
L44a526:steps+=1;
{pc=LD(u32,4,r4,4498726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4498736u:goto L44a530;
case 4498741u:goto L44a535;
case 4498746u:goto L44a53a;
case 4498755u:goto L44a543;
case 4498760u:goto L44a548;
case 4498769u:goto L44a551;
case 4498777u:goto L44a559;
case 4498784u:goto L44a560;
case 4498794u:goto L44a56a;
case 4498798u:goto L44a56e;
case 4498807u:goto L44a577;
case 4498815u:goto L44a57f;
case 4498829u:goto L44a58d;
default:goto out_flags;}
L44a530:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4498736u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a53a;
L44a535:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4498746u,4498741u);r4=p;pc=t;goto out;}
L44a53a:steps+=3;
r0=LD(u32,4,(4u+r6),4498746u);
{u32 x=LD(u8,1,(49u+r0),4498749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a548;
L44a543:steps+=1;
{pc=6897735u;goto out_flags;}
L44a548:steps+=3;
r1=LD(u32,4,(8u+r0),4498760u);
{u32 x=LD(u8,1,(49u+r1),4498763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a56e;
L44a551:steps+=3;
r0=LD(u32,4,(0u+r1),4498769u);
{u32 x=LD(u8,1,(49u+r0),4498771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a56a;
L44a559:steps+=1;
r4=(0u+r4);
L44a560:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4498786u);
{u32 x=LD(u8,1,(49u+r0),4498788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4498784u;goto out_flags;}goto L44a560;}
L44a56a:steps+=2;
ST(u32,4,(4u+r6),r1,4498794u);
{pc=LD(u32,4,r4,4498797u);r4+=4;goto out;}
L44a56e:steps+=3;
r0=LD(u32,4,(4u+r0),4498798u);
{u32 x=LD(u8,1,(49u+r0),4498801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a58d;
L44a577:steps+=3;
r1=LD(u32,4,(4u+r6),4498807u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4498810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a58d;
L44a57f:steps+=5;
ST(u32,4,(4u+r6),r0,4498815u);
r2=r0;
r0=LD(u32,4,(4u+r2),4498820u);
{u32 x=LD(u8,1,(49u+r0),4498823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4498807u;goto out_flags;}goto L44a577;}
L44a58d:steps+=2;
ST(u32,4,(4u+r6),r0,4498829u);
{pc=LD(u32,4,r4,4498832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4498848u:goto L44a5a0;
case 4498912u:goto L44a5e0;
case 4498921u:goto L44a5e9;
case 4498934u:goto L44a5f6;
case 4498955u:goto L44a60b;
case 4498979u:goto L44a623;
case 4498986u:goto L44a62a;
case 4498996u:goto L44a634;
case 4498999u:goto L44a637;
default:goto out_flags;}
L44a5a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4498848u);r4=p;}
{u32 x=7084792u,p=r4-4;ST(u32,4,p,x,4498850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4498855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498861u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4498865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4498866u);r4=p;}
r0=LD(u32,4,(7721152u),4498867u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498874u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4498879u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u32,4,(12u+r4),r3,4498889u);
ST(u32,4,(40u+r4),15u,4498893u);
ST(u32,4,(36u+r4),r3,4498901u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4498905u);
r5=(1u+r0);
L44a5e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4498912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4498912u;goto out_flags;}goto L44a5e0;}
L44a5e9:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4498924u);r4=p;}
r1=(24u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4498934u,4498929u);r4=p;pc=t;goto out;}
L44a5f6:steps+=7;
r0=LD(u32,4,(60u+r4),4498934u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4498938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4498940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498941u);r4=p;}
r1=(28u+r4);
ST(u32,4,(64u+r4),r3,4498946u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4498955u,4498950u);r4=p;pc=t;goto out;}
L44a60b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4498955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4498957u);r4=p;}
ST(u32,4,(24u+r6),15u,4498958u);
ST(u32,4,(20u+r6),r3,4498965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498968u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4498971u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4498979u,4498974u);r4=p;pc=t;goto out;}
L44a623:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4498979u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a637;
L44a62a:steps+=3;
r1=LD(u32,4,(20u+r4),4498986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4498990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4498996u,4498991u);r4=p;pc=t;goto out;}
L44a634:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a637:steps+=8;
r0=r6;
r1=LD(u32,4,(44u+r4),4499001u);
ST(u32,4,(0u+X->fs),r1,4499005u);
{u32 x=LD(u32,4,r4,4499012u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4499013u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4499014u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4499018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4499024u:goto L44a650;
case 4499077u:goto L44a685;
case 4499084u:goto L44a68c;
case 4499101u:goto L44a69d;
case 4499120u:goto L44a6b0;
case 4499145u:goto L44a6c9;
case 4499147u:goto L44a6cb;
case 4499184u:goto L44a6f0;
case 4499193u:goto L44a6f9;
case 4499210u:goto L44a70a;
case 4499248u:goto L44a730;
case 4499257u:goto L44a739;
case 4499270u:goto L44a746;
case 4499303u:goto L44a767;
case 4499314u:goto L44a772;
case 4499324u:goto L44a77c;
case 4499327u:goto L44a77f;
case 4499349u:goto L44a795;
case 4499359u:goto L44a79f;
case 4499362u:goto L44a7a2;
case 4499387u:goto L44a7bb;
default:goto out_flags;}
L44a650:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4499024u);r4=p;}
{u32 x=7201099u,p=r4-4;ST(u32,4,p,x,4499026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4499031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499037u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4499043u);r4=p;}
r0=LD(u32,4,(7721152u),4499044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499051u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4499056u);
r7=LD(u32,4,(100u+r4),4499062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4499068u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a7bb;
L44a685:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4499077u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4499084u,4499079u);r4=p;pc=t;goto out;}
L44a68c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4499089u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4499095u);
if(zf)goto L44a6c9;
L44a69d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4499105u);
ST(u32,4,(20u+r4),r6,4499111u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4499120u,4499115u);r4=p;pc=t;goto out;}
L44a6b0:steps+=7;
r0=LD(u32,4,(104u+r4),4499120u);
r1=LD(u32,4,(108u+r4),4499124u);
ST(u32,4,(0u+r6),7323892u,4499128u);
ST(u32,4,(8u+r6),r0,4499134u);
ST(u32,4,(12u+r6),r1,4499137u);
ST(u32,4,(16u+r6),r3,4499140u);
goto L44a6cb;
L44a6c9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44a6cb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4499147u);
r0=7305940u;
ST(u32,4,(80u+r4),15u,4499160u);
ST(u32,4,(76u+r4),r3,4499168u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4499172u);
r2=(1u+r0);
goto L44a6f0;
L44a6f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4499184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4499184u;goto out_flags;}goto L44a6f0;}
L44a6f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499195u);r4=p;}
{u32 x=7305940u,p=r4-4;ST(u32,4,p,x,4499196u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4499210u,4499205u);r4=p;pc=t;goto out;}
L44a70a:steps+=8;
ST(u32,4,(92u+r4),1u,4499210u);
r1=LD(u32,4,(0u+r7),4499218u);
r0=r1;
ST(u32,4,(52u+r4),15u,4499222u);
ST(u32,4,(48u+r4),r3,4499230u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4499234u);
r7=(1u+r0);
r4=(0u+r4);
L44a730:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4499248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4499248u;goto out_flags;}goto L44a730;}
L44a739:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499260u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4499270u,4499265u);r4=p;pc=t;goto out;}
L44a746:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499270u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4499271u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499280u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4499285u);
r1=LD(u32,4,(7893980u),4499290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499297u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4499303u,4499298u);r4=p;pc=t;goto out;}
L44a767:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4499308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a77f;
L44a772:steps+=3;
r2=LD(u32,4,(32u+r4),4499314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4499324u,4499319u);r4=p;pc=t;goto out;}
L44a77c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a77f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4499327u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4499331u);
ST(u32,4,(48u+r4),r3,4499339u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4499343u);
if(cf)goto L44a7a2;
L44a795:steps+=3;
r0=LD(u32,4,(60u+r4),4499349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499353u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4499359u,4499354u);r4=p;pc=t;goto out;}
L44a79f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a7a2:steps+=9;
r0=LD(u32,4,(100u+r4),4499362u);
r1=LD(u32,4,(84u+r4),4499366u);
ST(u32,4,(0u+X->fs),r1,4499370u);
{u32 x=LD(u32,4,r4,4499377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4499378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4499379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4499380u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4499384u);r4+=16;goto out;}
L44a7bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4499389u);
ST(u32,4,(0u+X->fs),r1,4499393u);
{u32 x=LD(u32,4,r4,4499400u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4499401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4499402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4499403u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4499407u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4499424u:goto L44a7e0;
case 4499479u:goto L44a817;
case 4499486u:goto L44a81e;
case 4499503u:goto L44a82f;
case 4499522u:goto L44a842;
case 4499547u:goto L44a85b;
case 4499549u:goto L44a85d;
case 4499584u:goto L44a880;
case 4499593u:goto L44a889;
case 4499606u:goto L44a896;
case 4499648u:goto L44a8c0;
case 4499657u:goto L44a8c9;
case 4499670u:goto L44a8d6;
case 4499703u:goto L44a8f7;
case 4499714u:goto L44a902;
case 4499724u:goto L44a90c;
case 4499727u:goto L44a90f;
case 4499749u:goto L44a925;
case 4499759u:goto L44a92f;
case 4499762u:goto L44a932;
case 4499766u:goto L44a936;
default:goto out_flags;}
L44a7e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4499424u);r4=p;}
{u32 x=7201035u,p=r4-4;ST(u32,4,p,x,4499426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4499431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499437u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4499443u);r4=p;}
r0=LD(u32,4,(7721152u),4499444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499451u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4499456u);
r7=r1;
r0=LD(u32,4,(100u+r4),4499464u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4499470u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a936;
L44a817:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4499479u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4499486u,4499481u);r4=p;pc=t;goto out;}
L44a81e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4499491u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4499497u);
if(zf)goto L44a85b;
L44a82f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4499507u);
ST(u32,4,(20u+r4),r6,4499513u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4499522u,4499517u);r4=p;pc=t;goto out;}
L44a842:steps+=7;
r0=LD(u32,4,(104u+r4),4499522u);
r1=LD(u32,4,(108u+r4),4499526u);
ST(u32,4,(0u+r6),7323904u,4499530u);
ST(u32,4,(8u+r6),r0,4499536u);
ST(u32,4,(12u+r6),r1,4499539u);
ST(u32,4,(16u+r6),r3,4499542u);
goto L44a85d;
L44a85b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44a85d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4499549u);
r0=r7;
ST(u32,4,(80u+r4),15u,4499559u);
ST(u32,4,(76u+r4),r3,4499567u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4499571u);
r2=(1u+r0);
r3=(0u+r3);
L44a880:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4499584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4499584u;goto out_flags;}goto L44a880;}
L44a889:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4499596u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4499606u,4499601u);r4=p;pc=t;goto out;}
L44a896:steps+=9;
r2=LD(u32,4,(100u+r4),4499606u);
ST(u32,4,(92u+r4),1u,4499610u);
r1=LD(u32,4,(0u+r2),4499618u);
r0=r1;
ST(u32,4,(52u+r4),15u,4499622u);
ST(u32,4,(48u+r4),r3,4499630u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4499634u);
r7=(1u+r0);
r4=(0u+r4);
L44a8c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4499648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4499648u;goto out_flags;}goto L44a8c0;}
L44a8c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499660u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4499670u,4499665u);r4=p;pc=t;goto out;}
L44a8d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499670u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4499671u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499680u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4499685u);
r2=LD(u32,4,(7893980u),4499690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499697u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4499703u,4499698u);r4=p;pc=t;goto out;}
L44a8f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4499708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a90f;
L44a902:steps+=3;
r0=LD(u32,4,(32u+r4),4499714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499718u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4499724u,4499719u);r4=p;pc=t;goto out;}
L44a90c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a90f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4499727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4499731u);
ST(u32,4,(48u+r4),r3,4499739u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4499743u);
if(cf)goto L44a932;
L44a925:steps+=3;
r1=LD(u32,4,(60u+r4),4499749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4499759u,4499754u);r4=p;pc=t;goto out;}
L44a92f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a932:steps+=1;
r0=LD(u32,4,(100u+r4),4499762u);
L44a936:steps+=8;
r1=LD(u32,4,(84u+r4),4499766u);
ST(u32,4,(0u+X->fs),r1,4499770u);
{u32 x=LD(u32,4,r4,4499777u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4499778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4499779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4499780u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4499784u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44a950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4499792u:goto L44a950;
case 4499845u:goto L44a985;
case 4499852u:goto L44a98c;
case 4499869u:goto L44a99d;
case 4499888u:goto L44a9b0;
case 4499913u:goto L44a9c9;
case 4499915u:goto L44a9cb;
case 4499952u:goto L44a9f0;
case 4499961u:goto L44a9f9;
case 4499978u:goto L44aa0a;
case 4500016u:goto L44aa30;
case 4500025u:goto L44aa39;
case 4500038u:goto L44aa46;
case 4500071u:goto L44aa67;
case 4500082u:goto L44aa72;
case 4500092u:goto L44aa7c;
case 4500095u:goto L44aa7f;
case 4500117u:goto L44aa95;
case 4500127u:goto L44aa9f;
case 4500130u:goto L44aaa2;
case 4500155u:goto L44aabb;
default:goto out_flags;}
L44a950:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4499792u);r4=p;}
{u32 x=7200971u,p=r4-4;ST(u32,4,p,x,4499794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4499799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499805u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4499811u);r4=p;}
r0=LD(u32,4,(7721152u),4499812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499819u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4499824u);
r7=LD(u32,4,(100u+r4),4499830u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4499836u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44aabb;
L44a985:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4499845u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4499852u,4499847u);r4=p;pc=t;goto out;}
L44a98c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4499857u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4499863u);
if(zf)goto L44a9c9;
L44a99d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4499873u);
ST(u32,4,(20u+r4),r6,4499879u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4499888u,4499883u);r4=p;pc=t;goto out;}
L44a9b0:steps+=7;
r0=LD(u32,4,(104u+r4),4499888u);
r1=LD(u32,4,(108u+r4),4499892u);
ST(u32,4,(0u+r6),7323916u,4499896u);
ST(u32,4,(8u+r6),r0,4499902u);
ST(u32,4,(12u+r6),r1,4499905u);
ST(u32,4,(16u+r6),r3,4499908u);
goto L44a9cb;
L44a9c9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44a9cb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4499915u);
r0=7316956u;
ST(u32,4,(80u+r4),15u,4499928u);
ST(u32,4,(76u+r4),r3,4499936u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4499940u);
r2=(1u+r0);
goto L44a9f0;
L44a9f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4499952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4499952u;goto out_flags;}goto L44a9f0;}
L44a9f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499963u);r4=p;}
{u32 x=7316956u,p=r4-4;ST(u32,4,p,x,4499964u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4499978u,4499973u);r4=p;pc=t;goto out;}
L44aa0a:steps+=8;
ST(u32,4,(92u+r4),1u,4499978u);
r1=LD(u32,4,(0u+r7),4499986u);
r0=r1;
ST(u32,4,(52u+r4),15u,4499990u);
ST(u32,4,(48u+r4),r3,4499998u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4500002u);
r7=(1u+r0);
r4=(0u+r4);
L44aa30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4500016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4500016u;goto out_flags;}goto L44aa30;}
L44aa39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500028u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4500038u,4500033u);r4=p;pc=t;goto out;}
L44aa46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500038u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4500039u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500048u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4500053u);
r1=LD(u32,4,(7893980u),4500058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500065u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4500071u,4500066u);r4=p;pc=t;goto out;}
L44aa67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4500076u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44aa7f;
L44aa72:steps+=3;
r2=LD(u32,4,(32u+r4),4500082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500086u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4500092u,4500087u);r4=p;pc=t;goto out;}
L44aa7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44aa7f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4500095u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4500099u);
ST(u32,4,(48u+r4),r3,4500107u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4500111u);
if(cf)goto L44aaa2;
L44aa95:steps+=3;
r0=LD(u32,4,(60u+r4),4500117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500121u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4500127u,4500122u);r4=p;pc=t;goto out;}
L44aa9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44aaa2:steps+=9;
r0=LD(u32,4,(100u+r4),4500130u);
r1=LD(u32,4,(84u+r4),4500134u);
ST(u32,4,(0u+X->fs),r1,4500138u);
{u32 x=LD(u32,4,r4,4500145u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500148u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4500152u);r4+=16;goto out;}
L44aabb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4500157u);
ST(u32,4,(0u+X->fs),r1,4500161u);
{u32 x=LD(u32,4,r4,4500168u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500171u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4500175u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500192u:goto L44aae0;
case 4500245u:goto L44ab15;
case 4500252u:goto L44ab1c;
case 4500269u:goto L44ab2d;
case 4500288u:goto L44ab40;
case 4500313u:goto L44ab59;
case 4500315u:goto L44ab5b;
case 4500352u:goto L44ab80;
case 4500361u:goto L44ab89;
case 4500378u:goto L44ab9a;
case 4500416u:goto L44abc0;
case 4500425u:goto L44abc9;
case 4500438u:goto L44abd6;
case 4500471u:goto L44abf7;
case 4500482u:goto L44ac02;
case 4500492u:goto L44ac0c;
case 4500495u:goto L44ac0f;
case 4500517u:goto L44ac25;
case 4500527u:goto L44ac2f;
case 4500530u:goto L44ac32;
case 4500555u:goto L44ac4b;
default:goto out_flags;}
L44aae0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4500192u);r4=p;}
{u32 x=7200907u,p=r4-4;ST(u32,4,p,x,4500194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4500199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4500209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500211u);r4=p;}
r0=LD(u32,4,(7721152u),4500212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500219u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4500224u);
r7=LD(u32,4,(100u+r4),4500230u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4500236u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ac4b;
L44ab15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4500245u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4500252u,4500247u);r4=p;pc=t;goto out;}
L44ab1c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4500257u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4500263u);
if(zf)goto L44ab59;
L44ab2d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4500273u);
ST(u32,4,(20u+r4),r6,4500279u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4500288u,4500283u);r4=p;pc=t;goto out;}
L44ab40:steps+=7;
r0=LD(u32,4,(104u+r4),4500288u);
r1=LD(u32,4,(108u+r4),4500292u);
ST(u32,4,(0u+r6),7323928u,4500296u);
ST(u32,4,(8u+r6),r0,4500302u);
ST(u32,4,(12u+r6),r1,4500305u);
ST(u32,4,(16u+r6),r3,4500308u);
goto L44ab5b;
L44ab59:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ab5b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4500315u);
r0=7316972u;
ST(u32,4,(80u+r4),15u,4500328u);
ST(u32,4,(76u+r4),r3,4500336u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4500340u);
r2=(1u+r0);
goto L44ab80;
L44ab80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4500352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4500352u;goto out_flags;}goto L44ab80;}
L44ab89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500363u);r4=p;}
{u32 x=7316972u,p=r4-4;ST(u32,4,p,x,4500364u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4500378u,4500373u);r4=p;pc=t;goto out;}
L44ab9a:steps+=8;
ST(u32,4,(92u+r4),1u,4500378u);
r1=LD(u32,4,(0u+r7),4500386u);
r0=r1;
ST(u32,4,(52u+r4),15u,4500390u);
ST(u32,4,(48u+r4),r3,4500398u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4500402u);
r7=(1u+r0);
r4=(0u+r4);
L44abc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4500416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4500416u;goto out_flags;}goto L44abc0;}
L44abc9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500428u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4500438u,4500433u);r4=p;pc=t;goto out;}
L44abd6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500438u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4500439u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500448u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4500453u);
r1=LD(u32,4,(7893980u),4500458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500465u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4500471u,4500466u);r4=p;pc=t;goto out;}
L44abf7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4500476u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ac0f;
L44ac02:steps+=3;
r2=LD(u32,4,(32u+r4),4500482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4500492u,4500487u);r4=p;pc=t;goto out;}
L44ac0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ac0f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4500495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4500499u);
ST(u32,4,(48u+r4),r3,4500507u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4500511u);
if(cf)goto L44ac32;
L44ac25:steps+=3;
r0=LD(u32,4,(60u+r4),4500517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4500527u,4500522u);r4=p;pc=t;goto out;}
L44ac2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ac32:steps+=9;
r0=LD(u32,4,(100u+r4),4500530u);
r1=LD(u32,4,(84u+r4),4500534u);
ST(u32,4,(0u+X->fs),r1,4500538u);
{u32 x=LD(u32,4,r4,4500545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500548u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4500552u);r4+=16;goto out;}
L44ac4b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4500557u);
ST(u32,4,(0u+X->fs),r1,4500561u);
{u32 x=LD(u32,4,r4,4500568u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500571u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4500575u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500592u:goto L44ac70;
case 4500647u:goto L44aca7;
case 4500654u:goto L44acae;
case 4500671u:goto L44acbf;
case 4500690u:goto L44acd2;
case 4500715u:goto L44aceb;
case 4500717u:goto L44aced;
case 4500752u:goto L44ad10;
case 4500761u:goto L44ad19;
case 4500774u:goto L44ad26;
case 4500816u:goto L44ad50;
case 4500825u:goto L44ad59;
case 4500838u:goto L44ad66;
case 4500871u:goto L44ad87;
case 4500882u:goto L44ad92;
case 4500892u:goto L44ad9c;
case 4500895u:goto L44ad9f;
case 4500917u:goto L44adb5;
case 4500927u:goto L44adbf;
case 4500930u:goto L44adc2;
case 4500934u:goto L44adc6;
default:goto out_flags;}
L44ac70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4500592u);r4=p;}
{u32 x=7200843u,p=r4-4;ST(u32,4,p,x,4500594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4500599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500605u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4500609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500611u);r4=p;}
r0=LD(u32,4,(7721152u),4500612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500619u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4500624u);
r7=r1;
r0=LD(u32,4,(100u+r4),4500632u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4500638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44adc6;
L44aca7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4500647u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4500654u,4500649u);r4=p;pc=t;goto out;}
L44acae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4500659u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4500665u);
if(zf)goto L44aceb;
L44acbf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4500675u);
ST(u32,4,(20u+r4),r6,4500681u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4500690u,4500685u);r4=p;pc=t;goto out;}
L44acd2:steps+=7;
r0=LD(u32,4,(104u+r4),4500690u);
r1=LD(u32,4,(108u+r4),4500694u);
ST(u32,4,(0u+r6),7323940u,4500698u);
ST(u32,4,(8u+r6),r0,4500704u);
ST(u32,4,(12u+r6),r1,4500707u);
ST(u32,4,(16u+r6),r3,4500710u);
goto L44aced;
L44aceb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44aced:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4500717u);
r0=r7;
ST(u32,4,(80u+r4),15u,4500727u);
ST(u32,4,(76u+r4),r3,4500735u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4500739u);
r2=(1u+r0);
r3=(0u+r3);
L44ad10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4500752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4500752u;goto out_flags;}goto L44ad10;}
L44ad19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500764u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4500774u,4500769u);r4=p;pc=t;goto out;}
L44ad26:steps+=9;
r2=LD(u32,4,(100u+r4),4500774u);
ST(u32,4,(92u+r4),1u,4500778u);
r1=LD(u32,4,(0u+r2),4500786u);
r0=r1;
ST(u32,4,(52u+r4),15u,4500790u);
ST(u32,4,(48u+r4),r3,4500798u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4500802u);
r7=(1u+r0);
r4=(0u+r4);
L44ad50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4500816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4500816u;goto out_flags;}goto L44ad50;}
L44ad59:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500828u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4500838u,4500833u);r4=p;pc=t;goto out;}
L44ad66:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500838u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4500839u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500848u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4500853u);
r2=LD(u32,4,(7893980u),4500858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500865u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4500871u,4500866u);r4=p;pc=t;goto out;}
L44ad87:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4500876u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ad9f;
L44ad92:steps+=3;
r0=LD(u32,4,(32u+r4),4500882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500886u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4500892u,4500887u);r4=p;pc=t;goto out;}
L44ad9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ad9f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4500895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4500899u);
ST(u32,4,(48u+r4),r3,4500907u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4500911u);
if(cf)goto L44adc2;
L44adb5:steps+=3;
r1=LD(u32,4,(60u+r4),4500917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4500927u,4500922u);r4=p;pc=t;goto out;}
L44adbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44adc2:steps+=1;
r0=LD(u32,4,(100u+r4),4500930u);
L44adc6:steps+=8;
r1=LD(u32,4,(84u+r4),4500934u);
ST(u32,4,(0u+X->fs),r1,4500938u);
{u32 x=LD(u32,4,r4,4500945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500948u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4500952u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500960u:goto L44ade0;
case 4501013u:goto L44ae15;
case 4501020u:goto L44ae1c;
case 4501037u:goto L44ae2d;
case 4501056u:goto L44ae40;
case 4501081u:goto L44ae59;
case 4501083u:goto L44ae5b;
case 4501120u:goto L44ae80;
case 4501129u:goto L44ae89;
case 4501146u:goto L44ae9a;
case 4501184u:goto L44aec0;
case 4501193u:goto L44aec9;
case 4501206u:goto L44aed6;
case 4501239u:goto L44aef7;
case 4501250u:goto L44af02;
case 4501260u:goto L44af0c;
case 4501263u:goto L44af0f;
case 4501285u:goto L44af25;
case 4501295u:goto L44af2f;
case 4501298u:goto L44af32;
case 4501323u:goto L44af4b;
default:goto out_flags;}
L44ade0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4500960u);r4=p;}
{u32 x=7200779u,p=r4-4;ST(u32,4,p,x,4500962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4500967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500973u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4500977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500979u);r4=p;}
r0=LD(u32,4,(7721152u),4500980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500987u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4500992u);
r7=LD(u32,4,(100u+r4),4500998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4501004u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44af4b;
L44ae15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4501013u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4501020u,4501015u);r4=p;pc=t;goto out;}
L44ae1c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4501025u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4501031u);
if(zf)goto L44ae59;
L44ae2d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4501041u);
ST(u32,4,(20u+r4),r6,4501047u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4501056u,4501051u);r4=p;pc=t;goto out;}
L44ae40:steps+=7;
r0=LD(u32,4,(104u+r4),4501056u);
r1=LD(u32,4,(108u+r4),4501060u);
ST(u32,4,(0u+r6),7323952u,4501064u);
ST(u32,4,(8u+r6),r0,4501070u);
ST(u32,4,(12u+r6),r1,4501073u);
ST(u32,4,(16u+r6),r3,4501076u);
goto L44ae5b;
L44ae59:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ae5b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4501083u);
r0=7317000u;
ST(u32,4,(80u+r4),15u,4501096u);
ST(u32,4,(76u+r4),r3,4501104u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4501108u);
r2=(1u+r0);
goto L44ae80;
L44ae80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4501120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501120u;goto out_flags;}goto L44ae80;}
L44ae89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501131u);r4=p;}
{u32 x=7317000u,p=r4-4;ST(u32,4,p,x,4501132u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4501146u,4501141u);r4=p;pc=t;goto out;}
L44ae9a:steps+=8;
ST(u32,4,(92u+r4),1u,4501146u);
r1=LD(u32,4,(0u+r7),4501154u);
r0=r1;
ST(u32,4,(52u+r4),15u,4501158u);
ST(u32,4,(48u+r4),r3,4501166u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4501170u);
r7=(1u+r0);
r4=(0u+r4);
L44aec0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4501184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501184u;goto out_flags;}goto L44aec0;}
L44aec9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501196u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4501206u,4501201u);r4=p;pc=t;goto out;}
L44aed6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4501206u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4501207u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4501216u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4501221u);
r1=LD(u32,4,(7893980u),4501226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501233u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4501239u,4501234u);r4=p;pc=t;goto out;}
L44aef7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4501244u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44af0f;
L44af02:steps+=3;
r2=LD(u32,4,(32u+r4),4501250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4501254u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4501260u,4501255u);r4=p;pc=t;goto out;}
L44af0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44af0f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4501263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4501267u);
ST(u32,4,(48u+r4),r3,4501275u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4501279u);
if(cf)goto L44af32;
L44af25:steps+=3;
r0=LD(u32,4,(60u+r4),4501285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501289u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4501295u,4501290u);r4=p;pc=t;goto out;}
L44af2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44af32:steps+=9;
r0=LD(u32,4,(100u+r4),4501298u);
r1=LD(u32,4,(84u+r4),4501302u);
ST(u32,4,(0u+X->fs),r1,4501306u);
{u32 x=LD(u32,4,r4,4501313u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4501314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4501315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4501316u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4501320u);r4+=16;goto out;}
L44af4b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4501325u);
ST(u32,4,(0u+X->fs),r1,4501329u);
{u32 x=LD(u32,4,r4,4501336u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4501337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4501338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4501339u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4501343u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44af70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4501360u:goto L44af70;
case 4501413u:goto L44afa5;
case 4501420u:goto L44afac;
case 4501437u:goto L44afbd;
case 4501456u:goto L44afd0;
case 4501481u:goto L44afe9;
case 4501483u:goto L44afeb;
case 4501520u:goto L44b010;
case 4501529u:goto L44b019;
case 4501546u:goto L44b02a;
case 4501584u:goto L44b050;
case 4501593u:goto L44b059;
case 4501606u:goto L44b066;
case 4501639u:goto L44b087;
case 4501650u:goto L44b092;
case 4501660u:goto L44b09c;
case 4501663u:goto L44b09f;
case 4501685u:goto L44b0b5;
case 4501695u:goto L44b0bf;
case 4501698u:goto L44b0c2;
case 4501723u:goto L44b0db;
default:goto out_flags;}
L44af70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4501360u);r4=p;}
{u32 x=7200715u,p=r4-4;ST(u32,4,p,x,4501362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4501367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501373u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4501377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4501378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501379u);r4=p;}
r0=LD(u32,4,(7721152u),4501380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501387u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4501392u);
r7=LD(u32,4,(100u+r4),4501398u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4501404u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b0db;
L44afa5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4501413u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4501420u,4501415u);r4=p;pc=t;goto out;}
L44afac:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4501425u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4501431u);
if(zf)goto L44afe9;
L44afbd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4501441u);
ST(u32,4,(20u+r4),r6,4501447u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4501456u,4501451u);r4=p;pc=t;goto out;}
L44afd0:steps+=7;
r0=LD(u32,4,(104u+r4),4501456u);
r1=LD(u32,4,(108u+r4),4501460u);
ST(u32,4,(0u+r6),7323964u,4501464u);
ST(u32,4,(8u+r6),r0,4501470u);
ST(u32,4,(12u+r6),r1,4501473u);
ST(u32,4,(16u+r6),r3,4501476u);
goto L44afeb;
L44afe9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44afeb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4501483u);
r0=7317016u;
ST(u32,4,(80u+r4),15u,4501496u);
ST(u32,4,(76u+r4),r3,4501504u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4501508u);
r2=(1u+r0);
goto L44b010;
L44b010:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4501520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501520u;goto out_flags;}goto L44b010;}
L44b019:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501531u);r4=p;}
{u32 x=7317016u,p=r4-4;ST(u32,4,p,x,4501532u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4501546u,4501541u);r4=p;pc=t;goto out;}
L44b02a:steps+=8;
ST(u32,4,(92u+r4),1u,4501546u);
r1=LD(u32,4,(0u+r7),4501554u);
r0=r1;
ST(u32,4,(52u+r4),15u,4501558u);
ST(u32,4,(48u+r4),r3,4501566u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4501570u);
r7=(1u+r0);
r4=(0u+r4);
L44b050:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4501584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501584u;goto out_flags;}goto L44b050;}
L44b059:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501596u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4501606u,4501601u);r4=p;pc=t;goto out;}
L44b066:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4501606u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4501607u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4501616u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4501621u);
r1=LD(u32,4,(7893980u),4501626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501633u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4501639u,4501634u);r4=p;pc=t;goto out;}
L44b087:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4501644u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b09f;
L44b092:steps+=3;
r2=LD(u32,4,(32u+r4),4501650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4501654u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4501660u,4501655u);r4=p;pc=t;goto out;}
L44b09c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b09f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4501663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4501667u);
ST(u32,4,(48u+r4),r3,4501675u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4501679u);
if(cf)goto L44b0c2;
L44b0b5:steps+=3;
r0=LD(u32,4,(60u+r4),4501685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4501695u,4501690u);r4=p;pc=t;goto out;}
L44b0bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b0c2:steps+=9;
r0=LD(u32,4,(100u+r4),4501698u);
r1=LD(u32,4,(84u+r4),4501702u);
ST(u32,4,(0u+X->fs),r1,4501706u);
{u32 x=LD(u32,4,r4,4501713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4501714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4501715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4501716u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4501720u);r4+=16;goto out;}
L44b0db:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4501725u);
ST(u32,4,(0u+X->fs),r1,4501729u);
{u32 x=LD(u32,4,r4,4501736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4501737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4501738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4501739u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4501743u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44b100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4501760u:goto L44b100;
case 4501813u:goto L44b135;
case 4501820u:goto L44b13c;
case 4501837u:goto L44b14d;
case 4501856u:goto L44b160;
case 4501881u:goto L44b179;
case 4501883u:goto L44b17b;
case 4501920u:goto L44b1a0;
case 4501929u:goto L44b1a9;
case 4501946u:goto L44b1ba;
case 4501984u:goto L44b1e0;
case 4501993u:goto L44b1e9;
case 4502006u:goto L44b1f6;
case 4502039u:goto L44b217;
case 4502050u:goto L44b222;
case 4502060u:goto L44b22c;
case 4502063u:goto L44b22f;
case 4502085u:goto L44b245;
case 4502095u:goto L44b24f;
case 4502098u:goto L44b252;
case 4502123u:goto L44b26b;
default:goto out_flags;}
L44b100:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4501760u);r4=p;}
{u32 x=7200651u,p=r4-4;ST(u32,4,p,x,4501762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4501767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501773u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4501777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4501778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501779u);r4=p;}
r0=LD(u32,4,(7721152u),4501780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501787u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4501792u);
r7=LD(u32,4,(100u+r4),4501798u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4501804u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b26b;
L44b135:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4501813u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4501820u,4501815u);r4=p;pc=t;goto out;}
L44b13c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4501825u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4501831u);
if(zf)goto L44b179;
L44b14d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4501841u);
ST(u32,4,(20u+r4),r6,4501847u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4501856u,4501851u);r4=p;pc=t;goto out;}
L44b160:steps+=7;
r0=LD(u32,4,(104u+r4),4501856u);
r1=LD(u32,4,(108u+r4),4501860u);
ST(u32,4,(0u+r6),7323976u,4501864u);
ST(u32,4,(8u+r6),r0,4501870u);
ST(u32,4,(12u+r6),r1,4501873u);
ST(u32,4,(16u+r6),r3,4501876u);
goto L44b17b;
L44b179:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44b17b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4501883u);
r0=7317032u;
ST(u32,4,(80u+r4),15u,4501896u);
ST(u32,4,(76u+r4),r3,4501904u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4501908u);
r2=(1u+r0);
goto L44b1a0;
L44b1a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4501920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501920u;goto out_flags;}goto L44b1a0;}
L44b1a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501931u);r4=p;}
{u32 x=7317032u,p=r4-4;ST(u32,4,p,x,4501932u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4501946u,4501941u);r4=p;pc=t;goto out;}
L44b1ba:steps+=8;
ST(u32,4,(92u+r4),1u,4501946u);
r1=LD(u32,4,(0u+r7),4501954u);
r0=r1;
ST(u32,4,(52u+r4),15u,4501958u);
ST(u32,4,(48u+r4),r3,4501966u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4501970u);
r7=(1u+r0);
r4=(0u+r4);
L44b1e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4501984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501984u;goto out_flags;}goto L44b1e0;}
L44b1e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501996u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4502006u,4502001u);r4=p;pc=t;goto out;}
L44b1f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502006u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4502007u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4502016u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4502021u);
r1=LD(u32,4,(7893980u),4502026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502033u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4502039u,4502034u);r4=p;pc=t;goto out;}
L44b217:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4502044u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b22f;
L44b222:steps+=3;
r2=LD(u32,4,(32u+r4),4502050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4502054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4502060u,4502055u);r4=p;pc=t;goto out;}
L44b22c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b22f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4502063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4502067u);
ST(u32,4,(48u+r4),r3,4502075u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4502079u);
if(cf)goto L44b252;
L44b245:steps+=3;
r0=LD(u32,4,(60u+r4),4502085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4502095u,4502090u);r4=p;pc=t;goto out;}
L44b24f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b252:steps+=9;
r0=LD(u32,4,(100u+r4),4502098u);
r1=LD(u32,4,(84u+r4),4502102u);
ST(u32,4,(0u+X->fs),r1,4502106u);
{u32 x=LD(u32,4,r4,4502113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4502114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4502115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4502116u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4502120u);r4+=16;goto out;}
L44b26b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4502125u);
ST(u32,4,(0u+X->fs),r1,4502129u);
{u32 x=LD(u32,4,r4,4502136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4502137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4502138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4502139u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4502143u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44b290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4502160u:goto L44b290;
case 4502213u:goto L44b2c5;
case 4502220u:goto L44b2cc;
case 4502237u:goto L44b2dd;
case 4502256u:goto L44b2f0;
case 4502281u:goto L44b309;
case 4502283u:goto L44b30b;
case 4502320u:goto L44b330;
case 4502329u:goto L44b339;
case 4502346u:goto L44b34a;
case 4502384u:goto L44b370;
case 4502393u:goto L44b379;
case 4502406u:goto L44b386;
case 4502439u:goto L44b3a7;
case 4502450u:goto L44b3b2;
case 4502460u:goto L44b3bc;
case 4502463u:goto L44b3bf;
case 4502485u:goto L44b3d5;
case 4502495u:goto L44b3df;
case 4502498u:goto L44b3e2;
case 4502523u:goto L44b3fb;
default:goto out_flags;}
L44b290:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4502160u);r4=p;}
{u32 x=7200587u,p=r4-4;ST(u32,4,p,x,4502162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4502167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502173u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4502177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502179u);r4=p;}
r0=LD(u32,4,(7721152u),4502180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502187u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4502192u);
r7=LD(u32,4,(100u+r4),4502198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4502204u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b3fb;
L44b2c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4502213u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4502220u,4502215u);r4=p;pc=t;goto out;}
L44b2cc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4502225u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4502231u);
if(zf)goto L44b309;
L44b2dd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4502241u);
ST(u32,4,(20u+r4),r6,4502247u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4502256u,4502251u);r4=p;pc=t;goto out;}
L44b2f0:steps+=7;
r0=LD(u32,4,(104u+r4),4502256u);
r1=LD(u32,4,(108u+r4),4502260u);
ST(u32,4,(0u+r6),7323988u,4502264u);
ST(u32,4,(8u+r6),r0,4502270u);
ST(u32,4,(12u+r6),r1,4502273u);
ST(u32,4,(16u+r6),r3,4502276u);
goto L44b30b;
L44b309:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44b30b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4502283u);
r0=7317092u;
ST(u32,4,(80u+r4),15u,4502296u);
ST(u32,4,(76u+r4),r3,4502304u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4502308u);
r2=(1u+r0);
goto L44b330;
L44b330:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4502320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4502320u;goto out_flags;}goto L44b330;}
L44b339:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502331u);r4=p;}
{u32 x=7317092u,p=r4-4;ST(u32,4,p,x,4502332u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4502346u,4502341u);r4=p;pc=t;goto out;}
L44b34a:steps+=8;
ST(u32,4,(92u+r4),1u,4502346u);
r1=LD(u32,4,(0u+r7),4502354u);
r0=r1;
ST(u32,4,(52u+r4),15u,4502358u);
ST(u32,4,(48u+r4),r3,4502366u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4502370u);
r7=(1u+r0);
r4=(0u+r4);
L44b370:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4502384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4502384u;goto out_flags;}goto L44b370;}
L44b379:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502396u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4502406u,4502401u);r4=p;pc=t;goto out;}
L44b386:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502406u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4502407u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4502416u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4502421u);
r1=LD(u32,4,(7893980u),4502426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502433u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4502439u,4502434u);r4=p;pc=t;goto out;}
L44b3a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4502444u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b3bf;
L44b3b2:steps+=3;
r2=LD(u32,4,(32u+r4),4502450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4502454u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4502460u,4502455u);r4=p;pc=t;goto out;}
L44b3bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b3bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4502463u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4502467u);
ST(u32,4,(48u+r4),r3,4502475u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4502479u);
if(cf)goto L44b3e2;
L44b3d5:steps+=3;
r0=LD(u32,4,(60u+r4),4502485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502489u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4502495u,4502490u);r4=p;pc=t;goto out;}
L44b3df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b3e2:steps+=9;
r0=LD(u32,4,(100u+r4),4502498u);
r1=LD(u32,4,(84u+r4),4502502u);
ST(u32,4,(0u+X->fs),r1,4502506u);
{u32 x=LD(u32,4,r4,4502513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4502514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4502515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4502516u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4502520u);r4+=16;goto out;}
L44b3fb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4502525u);
ST(u32,4,(0u+X->fs),r1,4502529u);
{u32 x=LD(u32,4,r4,4502536u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4502537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4502538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4502539u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4502543u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44b420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4502560u:goto L44b420;
case 4502615u:goto L44b457;
case 4502622u:goto L44b45e;
case 4502639u:goto L44b46f;
case 4502658u:goto L44b482;
case 4502683u:goto L44b49b;
case 4502685u:goto L44b49d;
case 4502720u:goto L44b4c0;
case 4502729u:goto L44b4c9;
case 4502742u:goto L44b4d6;
case 4502784u:goto L44b500;
case 4502793u:goto L44b509;
case 4502806u:goto L44b516;
case 4502839u:goto L44b537;
case 4502850u:goto L44b542;
case 4502860u:goto L44b54c;
case 4502863u:goto L44b54f;
case 4502885u:goto L44b565;
case 4502895u:goto L44b56f;
case 4502898u:goto L44b572;
case 4502902u:goto L44b576;
default:goto out_flags;}
L44b420:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4502560u);r4=p;}
{u32 x=7200523u,p=r4-4;ST(u32,4,p,x,4502562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4502567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502573u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4502577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502579u);r4=p;}
r0=LD(u32,4,(7721152u),4502580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502587u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4502592u);
r7=r1;
r0=LD(u32,4,(100u+r4),4502600u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4502606u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b576;
L44b457:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4502615u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4502622u,4502617u);r4=p;pc=t;goto out;}
L44b45e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4502627u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4502633u);
if(zf)goto L44b49b;
L44b46f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4502643u);
ST(u32,4,(20u+r4),r6,4502649u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4502658u,4502653u);r4=p;pc=t;goto out;}
L44b482:steps+=7;
r0=LD(u32,4,(104u+r4),4502658u);
r1=LD(u32,4,(108u+r4),4502662u);
ST(u32,4,(0u+r6),7324000u,4502666u);
ST(u32,4,(8u+r6),r0,4502672u);
ST(u32,4,(12u+r6),r1,4502675u);
ST(u32,4,(16u+r6),r3,4502678u);
goto L44b49d;
L44b49b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44b49d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4502685u);
r0=r7;
ST(u32,4,(80u+r4),15u,4502695u);
ST(u32,4,(76u+r4),r3,4502703u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4502707u);
r2=(1u+r0);
r3=(0u+r3);
L44b4c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4502720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4502720u;goto out_flags;}goto L44b4c0;}
L44b4c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502732u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4502742u,4502737u);r4=p;pc=t;goto out;}
L44b4d6:steps+=9;
r2=LD(u32,4,(100u+r4),4502742u);
ST(u32,4,(92u+r4),1u,4502746u);
r1=LD(u32,4,(0u+r2),4502754u);
r0=r1;
ST(u32,4,(52u+r4),15u,4502758u);
ST(u32,4,(48u+r4),r3,4502766u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4502770u);
r7=(1u+r0);
r4=(0u+r4);
L44b500:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4502784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4502784u;goto out_flags;}goto L44b500;}
L44b509:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502796u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4502806u,4502801u);r4=p;pc=t;goto out;}
L44b516:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502806u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4502807u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502816u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4502821u);
r2=LD(u32,4,(7893980u),4502826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4502833u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4502839u,4502834u);r4=p;pc=t;goto out;}
L44b537:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4502844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b54f;
L44b542:steps+=3;
r0=LD(u32,4,(32u+r4),4502850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4502860u,4502855u);r4=p;pc=t;goto out;}
L44b54c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b54f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4502863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4502867u);
ST(u32,4,(48u+r4),r3,4502875u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4502879u);
if(cf)goto L44b572;
L44b565:steps+=3;
r1=LD(u32,4,(60u+r4),4502885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502889u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4502895u,4502890u);r4=p;pc=t;goto out;}
L44b56f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b572:steps+=1;
r0=LD(u32,4,(100u+r4),4502898u);
L44b576:steps+=8;
r1=LD(u32,4,(84u+r4),4502902u);
ST(u32,4,(0u+X->fs),r1,4502906u);
{u32 x=LD(u32,4,r4,4502913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4502914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4502915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4502916u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4502920u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44b590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4502928u:goto L44b590;
case 4502983u:goto L44b5c7;
case 4502990u:goto L44b5ce;
case 4503007u:goto L44b5df;
case 4503026u:goto L44b5f2;
case 4503051u:goto L44b60b;
case 4503053u:goto L44b60d;
case 4503088u:goto L44b630;
case 4503097u:goto L44b639;
case 4503110u:goto L44b646;
case 4503152u:goto L44b670;
case 4503161u:goto L44b679;
case 4503174u:goto L44b686;
case 4503207u:goto L44b6a7;
case 4503218u:goto L44b6b2;
case 4503228u:goto L44b6bc;
case 4503231u:goto L44b6bf;
case 4503253u:goto L44b6d5;
case 4503263u:goto L44b6df;
case 4503266u:goto L44b6e2;
case 4503270u:goto L44b6e6;
default:goto out_flags;}
L44b590:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4502928u);r4=p;}
{u32 x=7200459u,p=r4-4;ST(u32,4,p,x,4502930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4502935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4502945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502947u);r4=p;}
r0=LD(u32,4,(7721152u),4502948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502955u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4502960u);
r7=r1;
r0=LD(u32,4,(100u+r4),4502968u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4502974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b6e6;
L44b5c7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4502983u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4502990u,4502985u);r4=p;pc=t;goto out;}
L44b5ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4502995u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4503001u);
if(zf)goto L44b60b;
L44b5df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4503011u);
ST(u32,4,(20u+r4),r6,4503017u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4503026u,4503021u);r4=p;pc=t;goto out;}
L44b5f2:steps+=7;
r0=LD(u32,4,(104u+r4),4503026u);
r1=LD(u32,4,(108u+r4),4503030u);
ST(u32,4,(0u+r6),7324012u,4503034u);
ST(u32,4,(8u+r6),r0,4503040u);
ST(u32,4,(12u+r6),r1,4503043u);
ST(u32,4,(16u+r6),r3,4503046u);
goto L44b60d;
L44b60b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44b60d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4503053u);
r0=r7;
ST(u32,4,(80u+r4),15u,4503063u);
ST(u32,4,(76u+r4),r3,4503071u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4503075u);
r2=(1u+r0);
r3=(0u+r3);
L44b630:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4503088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4503088u;goto out_flags;}goto L44b630;}
L44b639:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4503100u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4503110u,4503105u);r4=p;pc=t;goto out;}
L44b646:steps+=9;
r2=LD(u32,4,(100u+r4),4503110u);
ST(u32,4,(92u+r4),1u,4503114u);
r1=LD(u32,4,(0u+r2),4503122u);
r0=r1;
ST(u32,4,(52u+r4),15u,4503126u);
ST(u32,4,(48u+r4),r3,4503134u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4503138u);
r7=(1u+r0);
r4=(0u+r4);
L44b670:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4503152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4503152u;goto out_flags;}goto L44b670;}
L44b679:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4503174u,4503169u);r4=p;pc=t;goto out;}
L44b686:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503174u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4503175u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503184u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4503189u);
r2=LD(u32,4,(7893980u),4503194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503201u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4503207u,4503202u);r4=p;pc=t;goto out;}
L44b6a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4503212u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b6bf;
L44b6b2:steps+=3;
r0=LD(u32,4,(32u+r4),4503218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4503228u,4503223u);r4=p;pc=t;goto out;}
L44b6bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b6bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4503231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4503235u);
ST(u32,4,(48u+r4),r3,4503243u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4503247u);
if(cf)goto L44b6e2;
L44b6d5:steps+=3;
r1=LD(u32,4,(60u+r4),4503253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4503263u,4503258u);r4=p;pc=t;goto out;}
L44b6df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b6e2:steps+=1;
r0=LD(u32,4,(100u+r4),4503266u);
L44b6e6:steps+=8;
r1=LD(u32,4,(84u+r4),4503270u);
ST(u32,4,(0u+X->fs),r1,4503274u);
{u32 x=LD(u32,4,r4,4503281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4503282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4503283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4503284u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4503288u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44b700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4503296u:goto L44b700;
case 4503351u:goto L44b737;
case 4503358u:goto L44b73e;
case 4503375u:goto L44b74f;
case 4503394u:goto L44b762;
case 4503419u:goto L44b77b;
case 4503421u:goto L44b77d;
case 4503456u:goto L44b7a0;
case 4503465u:goto L44b7a9;
case 4503478u:goto L44b7b6;
case 4503520u:goto L44b7e0;
case 4503529u:goto L44b7e9;
case 4503542u:goto L44b7f6;
case 4503575u:goto L44b817;
case 4503586u:goto L44b822;
case 4503596u:goto L44b82c;
case 4503599u:goto L44b82f;
case 4503621u:goto L44b845;
case 4503631u:goto L44b84f;
case 4503634u:goto L44b852;
case 4503638u:goto L44b856;
default:goto out_flags;}
L44b700:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4503296u);r4=p;}
{u32 x=7200395u,p=r4-4;ST(u32,4,p,x,4503298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4503303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4503315u);r4=p;}
r0=LD(u32,4,(7721152u),4503316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503323u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4503328u);
r7=r1;
r0=LD(u32,4,(100u+r4),4503336u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4503342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b856;
L44b737:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4503351u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4503358u,4503353u);r4=p;pc=t;goto out;}
L44b73e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4503363u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4503369u);
if(zf)goto L44b77b;
L44b74f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4503379u);
ST(u32,4,(20u+r4),r6,4503385u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4503394u,4503389u);r4=p;pc=t;goto out;}
L44b762:steps+=7;
r0=LD(u32,4,(104u+r4),4503394u);
r1=LD(u32,4,(108u+r4),4503398u);
ST(u32,4,(0u+r6),7324024u,4503402u);
ST(u32,4,(8u+r6),r0,4503408u);
ST(u32,4,(12u+r6),r1,4503411u);
ST(u32,4,(16u+r6),r3,4503414u);
goto L44b77d;
L44b77b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44b77d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4503421u);
r0=r7;
ST(u32,4,(80u+r4),15u,4503431u);
ST(u32,4,(76u+r4),r3,4503439u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4503443u);
r2=(1u+r0);
r3=(0u+r3);
L44b7a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4503456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4503456u;goto out_flags;}goto L44b7a0;}
L44b7a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4503468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4503478u,4503473u);r4=p;pc=t;goto out;}
L44b7b6:steps+=9;
r2=LD(u32,4,(100u+r4),4503478u);
ST(u32,4,(92u+r4),1u,4503482u);
r1=LD(u32,4,(0u+r2),4503490u);
r0=r1;
ST(u32,4,(52u+r4),15u,4503494u);
ST(u32,4,(48u+r4),r3,4503502u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4503506u);
r7=(1u+r0);
r4=(0u+r4);
L44b7e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4503520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4503520u;goto out_flags;}goto L44b7e0;}
L44b7e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4503542u,4503537u);r4=p;pc=t;goto out;}
L44b7f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503542u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4503543u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503552u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4503557u);
r2=LD(u32,4,(7893980u),4503562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503569u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4503575u,4503570u);r4=p;pc=t;goto out;}
L44b817:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4503580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b82f;
L44b822:steps+=3;
r0=LD(u32,4,(32u+r4),4503586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4503596u,4503591u);r4=p;pc=t;goto out;}
L44b82c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b82f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4503599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4503603u);
ST(u32,4,(48u+r4),r3,4503611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4503615u);
if(cf)goto L44b852;
L44b845:steps+=3;
r1=LD(u32,4,(60u+r4),4503621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4503631u,4503626u);r4=p;pc=t;goto out;}
L44b84f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b852:steps+=1;
r0=LD(u32,4,(100u+r4),4503634u);
L44b856:steps+=8;
r1=LD(u32,4,(84u+r4),4503638u);
ST(u32,4,(0u+X->fs),r1,4503642u);
{u32 x=LD(u32,4,r4,4503649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4503650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4503651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4503652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4503656u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44b870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4503664u:goto L44b870;
case 4503717u:goto L44b8a5;
case 4503724u:goto L44b8ac;
case 4503741u:goto L44b8bd;
case 4503760u:goto L44b8d0;
case 4503785u:goto L44b8e9;
case 4503787u:goto L44b8eb;
case 4503824u:goto L44b910;
case 4503833u:goto L44b919;
case 4503850u:goto L44b92a;
case 4503888u:goto L44b950;
case 4503897u:goto L44b959;
case 4503910u:goto L44b966;
case 4503943u:goto L44b987;
case 4503954u:goto L44b992;
case 4503964u:goto L44b99c;
case 4503967u:goto L44b99f;
case 4503989u:goto L44b9b5;
case 4503999u:goto L44b9bf;
case 4504002u:goto L44b9c2;
case 4504027u:goto L44b9db;
default:goto out_flags;}
L44b870:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4503664u);r4=p;}
{u32 x=7200331u,p=r4-4;ST(u32,4,p,x,4503666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4503671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4503683u);r4=p;}
r0=LD(u32,4,(7721152u),4503684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4503696u);
r7=LD(u32,4,(100u+r4),4503702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4503708u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b9db;
L44b8a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4503717u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4503724u,4503719u);r4=p;pc=t;goto out;}
L44b8ac:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4503729u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4503735u);
if(zf)goto L44b8e9;
L44b8bd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4503745u);
ST(u32,4,(20u+r4),r6,4503751u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4503760u,4503755u);r4=p;pc=t;goto out;}
L44b8d0:steps+=7;
r0=LD(u32,4,(104u+r4),4503760u);
r1=LD(u32,4,(108u+r4),4503764u);
ST(u32,4,(0u+r6),7324036u,4503768u);
ST(u32,4,(8u+r6),r0,4503774u);
ST(u32,4,(12u+r6),r1,4503777u);
ST(u32,4,(16u+r6),r3,4503780u);
goto L44b8eb;
L44b8e9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44b8eb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4503787u);
r0=7317204u;
ST(u32,4,(80u+r4),15u,4503800u);
ST(u32,4,(76u+r4),r3,4503808u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4503812u);
r2=(1u+r0);
goto L44b910;
L44b910:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4503824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4503824u;goto out_flags;}goto L44b910;}
L44b919:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503835u);r4=p;}
{u32 x=7317204u,p=r4-4;ST(u32,4,p,x,4503836u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4503850u,4503845u);r4=p;pc=t;goto out;}
L44b92a:steps+=8;
ST(u32,4,(92u+r4),1u,4503850u);
r1=LD(u32,4,(0u+r7),4503858u);
r0=r1;
ST(u32,4,(52u+r4),15u,4503862u);
ST(u32,4,(48u+r4),r3,4503870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4503874u);
r7=(1u+r0);
r4=(0u+r4);
L44b950:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4503888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4503888u;goto out_flags;}goto L44b950;}
L44b959:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4503910u,4503905u);r4=p;pc=t;goto out;}
L44b966:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503910u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4503911u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503920u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4503925u);
r1=LD(u32,4,(7893980u),4503930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503937u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4503943u,4503938u);r4=p;pc=t;goto out;}
L44b987:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4503948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b99f;
L44b992:steps+=3;
r2=LD(u32,4,(32u+r4),4503954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4503964u,4503959u);r4=p;pc=t;goto out;}
L44b99c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b99f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4503967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4503971u);
ST(u32,4,(48u+r4),r3,4503979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4503983u);
if(cf)goto L44b9c2;
L44b9b5:steps+=3;
r0=LD(u32,4,(60u+r4),4503989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4503999u,4503994u);r4=p;pc=t;goto out;}
L44b9bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b9c2:steps+=9;
r0=LD(u32,4,(100u+r4),4504002u);
r1=LD(u32,4,(84u+r4),4504006u);
ST(u32,4,(0u+X->fs),r1,4504010u);
{u32 x=LD(u32,4,r4,4504017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504024u);r4+=16;goto out;}
L44b9db:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4504029u);
ST(u32,4,(0u+X->fs),r1,4504033u);
{u32 x=LD(u32,4,r4,4504040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504043u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504047u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4504064u:goto L44ba00;
case 4504117u:goto L44ba35;
case 4504124u:goto L44ba3c;
case 4504141u:goto L44ba4d;
case 4504160u:goto L44ba60;
case 4504185u:goto L44ba79;
case 4504187u:goto L44ba7b;
case 4504224u:goto L44baa0;
case 4504233u:goto L44baa9;
case 4504250u:goto L44baba;
case 4504288u:goto L44bae0;
case 4504297u:goto L44bae9;
case 4504310u:goto L44baf6;
case 4504343u:goto L44bb17;
case 4504354u:goto L44bb22;
case 4504364u:goto L44bb2c;
case 4504367u:goto L44bb2f;
case 4504389u:goto L44bb45;
case 4504399u:goto L44bb4f;
case 4504402u:goto L44bb52;
case 4504427u:goto L44bb6b;
default:goto out_flags;}
L44ba00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4504064u);r4=p;}
{u32 x=7200267u,p=r4-4;ST(u32,4,p,x,4504066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4504071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504083u);r4=p;}
r0=LD(u32,4,(7721152u),4504084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504091u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4504096u);
r7=LD(u32,4,(100u+r4),4504102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4504108u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44bb6b;
L44ba35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4504117u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4504124u,4504119u);r4=p;pc=t;goto out;}
L44ba3c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4504129u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4504135u);
if(zf)goto L44ba79;
L44ba4d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4504145u);
ST(u32,4,(20u+r4),r6,4504151u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4504160u,4504155u);r4=p;pc=t;goto out;}
L44ba60:steps+=7;
r0=LD(u32,4,(104u+r4),4504160u);
r1=LD(u32,4,(108u+r4),4504164u);
ST(u32,4,(0u+r6),7324048u,4504168u);
ST(u32,4,(8u+r6),r0,4504174u);
ST(u32,4,(12u+r6),r1,4504177u);
ST(u32,4,(16u+r6),r3,4504180u);
goto L44ba7b;
L44ba79:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ba7b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4504187u);
r0=7317224u;
ST(u32,4,(80u+r4),15u,4504200u);
ST(u32,4,(76u+r4),r3,4504208u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4504212u);
r2=(1u+r0);
goto L44baa0;
L44baa0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4504224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4504224u;goto out_flags;}goto L44baa0;}
L44baa9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504235u);r4=p;}
{u32 x=7317224u,p=r4-4;ST(u32,4,p,x,4504236u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4504250u,4504245u);r4=p;pc=t;goto out;}
L44baba:steps+=8;
ST(u32,4,(92u+r4),1u,4504250u);
r1=LD(u32,4,(0u+r7),4504258u);
r0=r1;
ST(u32,4,(52u+r4),15u,4504262u);
ST(u32,4,(48u+r4),r3,4504270u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4504274u);
r7=(1u+r0);
r4=(0u+r4);
L44bae0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4504288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4504288u;goto out_flags;}goto L44bae0;}
L44bae9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504300u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4504310u,4504305u);r4=p;pc=t;goto out;}
L44baf6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504310u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4504311u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504320u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4504325u);
r1=LD(u32,4,(7893980u),4504330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504336u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504337u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4504343u,4504338u);r4=p;pc=t;goto out;}
L44bb17:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4504348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44bb2f;
L44bb22:steps+=3;
r2=LD(u32,4,(32u+r4),4504354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4504364u,4504359u);r4=p;pc=t;goto out;}
L44bb2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44bb2f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4504367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4504371u);
ST(u32,4,(48u+r4),r3,4504379u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4504383u);
if(cf)goto L44bb52;
L44bb45:steps+=3;
r0=LD(u32,4,(60u+r4),4504389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4504399u,4504394u);r4=p;pc=t;goto out;}
L44bb4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44bb52:steps+=9;
r0=LD(u32,4,(100u+r4),4504402u);
r1=LD(u32,4,(84u+r4),4504406u);
ST(u32,4,(0u+X->fs),r1,4504410u);
{u32 x=LD(u32,4,r4,4504417u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504420u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504424u);r4+=16;goto out;}
L44bb6b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4504429u);
ST(u32,4,(0u+X->fs),r1,4504433u);
{u32 x=LD(u32,4,r4,4504440u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504443u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504447u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4504464u:goto L44bb90;
case 4504517u:goto L44bbc5;
case 4504524u:goto L44bbcc;
case 4504541u:goto L44bbdd;
case 4504560u:goto L44bbf0;
case 4504585u:goto L44bc09;
case 4504587u:goto L44bc0b;
case 4504624u:goto L44bc30;
case 4504633u:goto L44bc39;
case 4504650u:goto L44bc4a;
case 4504688u:goto L44bc70;
case 4504697u:goto L44bc79;
case 4504710u:goto L44bc86;
case 4504743u:goto L44bca7;
case 4504754u:goto L44bcb2;
case 4504764u:goto L44bcbc;
case 4504767u:goto L44bcbf;
case 4504789u:goto L44bcd5;
case 4504799u:goto L44bcdf;
case 4504802u:goto L44bce2;
case 4504827u:goto L44bcfb;
default:goto out_flags;}
L44bb90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4504464u);r4=p;}
{u32 x=7200203u,p=r4-4;ST(u32,4,p,x,4504466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4504471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504477u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504483u);r4=p;}
r0=LD(u32,4,(7721152u),4504484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504491u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4504496u);
r7=LD(u32,4,(100u+r4),4504502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4504508u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44bcfb;
L44bbc5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4504517u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4504524u,4504519u);r4=p;pc=t;goto out;}
L44bbcc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4504529u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4504535u);
if(zf)goto L44bc09;
L44bbdd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4504545u);
ST(u32,4,(20u+r4),r6,4504551u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4504560u,4504555u);r4=p;pc=t;goto out;}
L44bbf0:steps+=7;
r0=LD(u32,4,(104u+r4),4504560u);
r1=LD(u32,4,(108u+r4),4504564u);
ST(u32,4,(0u+r6),7324060u,4504568u);
ST(u32,4,(8u+r6),r0,4504574u);
ST(u32,4,(12u+r6),r1,4504577u);
ST(u32,4,(16u+r6),r3,4504580u);
goto L44bc0b;
L44bc09:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44bc0b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4504587u);
r0=7317244u;
ST(u32,4,(80u+r4),15u,4504600u);
ST(u32,4,(76u+r4),r3,4504608u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4504612u);
r2=(1u+r0);
goto L44bc30;
L44bc30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4504624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4504624u;goto out_flags;}goto L44bc30;}
L44bc39:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504635u);r4=p;}
{u32 x=7317244u,p=r4-4;ST(u32,4,p,x,4504636u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4504650u,4504645u);r4=p;pc=t;goto out;}
L44bc4a:steps+=8;
ST(u32,4,(92u+r4),1u,4504650u);
r1=LD(u32,4,(0u+r7),4504658u);
r0=r1;
ST(u32,4,(52u+r4),15u,4504662u);
ST(u32,4,(48u+r4),r3,4504670u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4504674u);
r7=(1u+r0);
r4=(0u+r4);
L44bc70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4504688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4504688u;goto out_flags;}goto L44bc70;}
L44bc79:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504700u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4504710u,4504705u);r4=p;pc=t;goto out;}
L44bc86:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504710u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4504711u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504720u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4504725u);
r1=LD(u32,4,(7893980u),4504730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504737u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4504743u,4504738u);r4=p;pc=t;goto out;}
L44bca7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4504748u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44bcbf;
L44bcb2:steps+=3;
r2=LD(u32,4,(32u+r4),4504754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504758u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4504764u,4504759u);r4=p;pc=t;goto out;}
L44bcbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44bcbf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4504767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4504771u);
ST(u32,4,(48u+r4),r3,4504779u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4504783u);
if(cf)goto L44bce2;
L44bcd5:steps+=3;
r0=LD(u32,4,(60u+r4),4504789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4504799u,4504794u);r4=p;pc=t;goto out;}
L44bcdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44bce2:steps+=9;
r0=LD(u32,4,(100u+r4),4504802u);
r1=LD(u32,4,(84u+r4),4504806u);
ST(u32,4,(0u+X->fs),r1,4504810u);
{u32 x=LD(u32,4,r4,4504817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504820u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504824u);r4+=16;goto out;}
L44bcfb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4504829u);
ST(u32,4,(0u+X->fs),r1,4504833u);
{u32 x=LD(u32,4,r4,4504840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504843u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504847u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44bd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4504864u:goto L44bd20;
case 4504917u:goto L44bd55;
case 4504924u:goto L44bd5c;
case 4504941u:goto L44bd6d;
case 4504960u:goto L44bd80;
case 4504985u:goto L44bd99;
case 4504987u:goto L44bd9b;
case 4505024u:goto L44bdc0;
case 4505033u:goto L44bdc9;
case 4505050u:goto L44bdda;
case 4505088u:goto L44be00;
case 4505097u:goto L44be09;
case 4505110u:goto L44be16;
case 4505143u:goto L44be37;
case 4505154u:goto L44be42;
case 4505164u:goto L44be4c;
case 4505167u:goto L44be4f;
case 4505189u:goto L44be65;
case 4505199u:goto L44be6f;
case 4505202u:goto L44be72;
case 4505227u:goto L44be8b;
default:goto out_flags;}
L44bd20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4504864u);r4=p;}
{u32 x=7200139u,p=r4-4;ST(u32,4,p,x,4504866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4504871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504883u);r4=p;}
r0=LD(u32,4,(7721152u),4504884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504891u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4504896u);
r7=LD(u32,4,(100u+r4),4504902u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4504908u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44be8b;
L44bd55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4504917u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4504924u,4504919u);r4=p;pc=t;goto out;}
L44bd5c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4504929u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4504935u);
if(zf)goto L44bd99;
L44bd6d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4504945u);
ST(u32,4,(20u+r4),r6,4504951u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4504960u,4504955u);r4=p;pc=t;goto out;}
L44bd80:steps+=7;
r0=LD(u32,4,(104u+r4),4504960u);
r1=LD(u32,4,(108u+r4),4504964u);
ST(u32,4,(0u+r6),7324072u,4504968u);
ST(u32,4,(8u+r6),r0,4504974u);
ST(u32,4,(12u+r6),r1,4504977u);
ST(u32,4,(16u+r6),r3,4504980u);
goto L44bd9b;
L44bd99:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44bd9b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4504987u);
r0=7317296u;
ST(u32,4,(80u+r4),15u,4505000u);
ST(u32,4,(76u+r4),r3,4505008u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4505012u);
r2=(1u+r0);
goto L44bdc0;
L44bdc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4505024u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505024u;goto out_flags;}goto L44bdc0;}
L44bdc9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505035u);r4=p;}
{u32 x=7317296u,p=r4-4;ST(u32,4,p,x,4505036u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4505050u,4505045u);r4=p;pc=t;goto out;}
L44bdda:steps+=8;
ST(u32,4,(92u+r4),1u,4505050u);
r1=LD(u32,4,(0u+r7),4505058u);
r0=r1;
ST(u32,4,(52u+r4),15u,4505062u);
ST(u32,4,(48u+r4),r3,4505070u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4505074u);
r7=(1u+r0);
r4=(0u+r4);
L44be00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4505088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505088u;goto out_flags;}goto L44be00;}
L44be09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505100u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4505110u,4505105u);r4=p;pc=t;goto out;}
L44be16:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505110u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4505111u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505120u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4505125u);
r1=LD(u32,4,(7893980u),4505130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505137u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4505143u,4505138u);r4=p;pc=t;goto out;}
L44be37:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4505148u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44be4f;
L44be42:steps+=3;
r2=LD(u32,4,(32u+r4),4505154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4505164u,4505159u);r4=p;pc=t;goto out;}
L44be4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44be4f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4505167u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4505171u);
ST(u32,4,(48u+r4),r3,4505179u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4505183u);
if(cf)goto L44be72;
L44be65:steps+=3;
r0=LD(u32,4,(60u+r4),4505189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4505199u,4505194u);r4=p;pc=t;goto out;}
L44be6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44be72:steps+=9;
r0=LD(u32,4,(100u+r4),4505202u);
r1=LD(u32,4,(84u+r4),4505206u);
ST(u32,4,(0u+X->fs),r1,4505210u);
{u32 x=LD(u32,4,r4,4505217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4505218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4505219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4505220u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4505224u);r4+=16;goto out;}
L44be8b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4505229u);
ST(u32,4,(0u+X->fs),r1,4505233u);
{u32 x=LD(u32,4,r4,4505240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4505241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4505242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4505243u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4505247u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44beb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4505264u:goto L44beb0;
case 4505317u:goto L44bee5;
case 4505324u:goto L44beec;
case 4505341u:goto L44befd;
case 4505360u:goto L44bf10;
case 4505385u:goto L44bf29;
case 4505387u:goto L44bf2b;
case 4505424u:goto L44bf50;
case 4505433u:goto L44bf59;
case 4505450u:goto L44bf6a;
case 4505488u:goto L44bf90;
case 4505497u:goto L44bf99;
case 4505510u:goto L44bfa6;
case 4505543u:goto L44bfc7;
case 4505554u:goto L44bfd2;
case 4505564u:goto L44bfdc;
case 4505567u:goto L44bfdf;
case 4505589u:goto L44bff5;
case 4505599u:goto L44bfff;
case 4505602u:goto L44c002;
case 4505627u:goto L44c01b;
default:goto out_flags;}
L44beb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4505264u);r4=p;}
{u32 x=7200075u,p=r4-4;ST(u32,4,p,x,4505266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4505271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505277u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4505281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505283u);r4=p;}
r0=LD(u32,4,(7721152u),4505284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505291u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4505296u);
r7=LD(u32,4,(100u+r4),4505302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4505308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c01b;
L44bee5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4505317u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4505324u,4505319u);r4=p;pc=t;goto out;}
L44beec:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4505329u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4505335u);
if(zf)goto L44bf29;
L44befd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4505345u);
ST(u32,4,(20u+r4),r6,4505351u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4505360u,4505355u);r4=p;pc=t;goto out;}
L44bf10:steps+=7;
r0=LD(u32,4,(104u+r4),4505360u);
r1=LD(u32,4,(108u+r4),4505364u);
ST(u32,4,(0u+r6),7324084u,4505368u);
ST(u32,4,(8u+r6),r0,4505374u);
ST(u32,4,(12u+r6),r1,4505377u);
ST(u32,4,(16u+r6),r3,4505380u);
goto L44bf2b;
L44bf29:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44bf2b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4505387u);
r0=7317364u;
ST(u32,4,(80u+r4),15u,4505400u);
ST(u32,4,(76u+r4),r3,4505408u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4505412u);
r2=(1u+r0);
goto L44bf50;
L44bf50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4505424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505424u;goto out_flags;}goto L44bf50;}
L44bf59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505435u);r4=p;}
{u32 x=7317364u,p=r4-4;ST(u32,4,p,x,4505436u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4505450u,4505445u);r4=p;pc=t;goto out;}
L44bf6a:steps+=8;
ST(u32,4,(92u+r4),1u,4505450u);
r1=LD(u32,4,(0u+r7),4505458u);
r0=r1;
ST(u32,4,(52u+r4),15u,4505462u);
ST(u32,4,(48u+r4),r3,4505470u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4505474u);
r7=(1u+r0);
r4=(0u+r4);
L44bf90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4505488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505488u;goto out_flags;}goto L44bf90;}
L44bf99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505500u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4505510u,4505505u);r4=p;pc=t;goto out;}
L44bfa6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505510u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4505511u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505520u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4505525u);
r1=LD(u32,4,(7893980u),4505530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505537u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4505543u,4505538u);r4=p;pc=t;goto out;}
L44bfc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4505548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44bfdf;
L44bfd2:steps+=3;
r2=LD(u32,4,(32u+r4),4505554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4505564u,4505559u);r4=p;pc=t;goto out;}
L44bfdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44bfdf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4505567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4505571u);
ST(u32,4,(48u+r4),r3,4505579u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4505583u);
if(cf)goto L44c002;
L44bff5:steps+=3;
r0=LD(u32,4,(60u+r4),4505589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4505599u,4505594u);r4=p;pc=t;goto out;}
L44bfff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c002:steps+=9;
r0=LD(u32,4,(100u+r4),4505602u);
r1=LD(u32,4,(84u+r4),4505606u);
ST(u32,4,(0u+X->fs),r1,4505610u);
{u32 x=LD(u32,4,r4,4505617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4505618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4505619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4505620u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4505624u);r4+=16;goto out;}
L44c01b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4505629u);
ST(u32,4,(0u+X->fs),r1,4505633u);
{u32 x=LD(u32,4,r4,4505640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4505641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4505642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4505643u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4505647u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4505664u:goto L44c040;
case 4505717u:goto L44c075;
case 4505724u:goto L44c07c;
case 4505741u:goto L44c08d;
case 4505760u:goto L44c0a0;
case 4505785u:goto L44c0b9;
case 4505787u:goto L44c0bb;
case 4505824u:goto L44c0e0;
case 4505833u:goto L44c0e9;
case 4505850u:goto L44c0fa;
case 4505888u:goto L44c120;
case 4505897u:goto L44c129;
case 4505910u:goto L44c136;
case 4505943u:goto L44c157;
case 4505954u:goto L44c162;
case 4505964u:goto L44c16c;
case 4505967u:goto L44c16f;
case 4505989u:goto L44c185;
case 4505999u:goto L44c18f;
case 4506002u:goto L44c192;
case 4506027u:goto L44c1ab;
default:goto out_flags;}
L44c040:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4505664u);r4=p;}
{u32 x=7200011u,p=r4-4;ST(u32,4,p,x,4505666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4505671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4505681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505683u);r4=p;}
r0=LD(u32,4,(7721152u),4505684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4505696u);
r7=LD(u32,4,(100u+r4),4505702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4505708u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c1ab;
L44c075:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4505717u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4505724u,4505719u);r4=p;pc=t;goto out;}
L44c07c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4505729u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4505735u);
if(zf)goto L44c0b9;
L44c08d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4505745u);
ST(u32,4,(20u+r4),r6,4505751u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4505760u,4505755u);r4=p;pc=t;goto out;}
L44c0a0:steps+=7;
r0=LD(u32,4,(104u+r4),4505760u);
r1=LD(u32,4,(108u+r4),4505764u);
ST(u32,4,(0u+r6),7324096u,4505768u);
ST(u32,4,(8u+r6),r0,4505774u);
ST(u32,4,(12u+r6),r1,4505777u);
ST(u32,4,(16u+r6),r3,4505780u);
goto L44c0bb;
L44c0b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c0bb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4505787u);
r0=7317384u;
ST(u32,4,(80u+r4),15u,4505800u);
ST(u32,4,(76u+r4),r3,4505808u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4505812u);
r2=(1u+r0);
goto L44c0e0;
L44c0e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4505824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505824u;goto out_flags;}goto L44c0e0;}
L44c0e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505835u);r4=p;}
{u32 x=7317384u,p=r4-4;ST(u32,4,p,x,4505836u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4505850u,4505845u);r4=p;pc=t;goto out;}
L44c0fa:steps+=8;
ST(u32,4,(92u+r4),1u,4505850u);
r1=LD(u32,4,(0u+r7),4505858u);
r0=r1;
ST(u32,4,(52u+r4),15u,4505862u);
ST(u32,4,(48u+r4),r3,4505870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4505874u);
r7=(1u+r0);
r4=(0u+r4);
L44c120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4505888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505888u;goto out_flags;}goto L44c120;}
L44c129:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4505910u,4505905u);r4=p;pc=t;goto out;}
L44c136:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505910u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4505911u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505920u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4505925u);
r1=LD(u32,4,(7893980u),4505930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505937u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4505943u,4505938u);r4=p;pc=t;goto out;}
L44c157:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4505948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c16f;
L44c162:steps+=3;
r2=LD(u32,4,(32u+r4),4505954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4505964u,4505959u);r4=p;pc=t;goto out;}
L44c16c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c16f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4505967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4505971u);
ST(u32,4,(48u+r4),r3,4505979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4505983u);
if(cf)goto L44c192;
L44c185:steps+=3;
r0=LD(u32,4,(60u+r4),4505989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4505999u,4505994u);r4=p;pc=t;goto out;}
L44c18f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c192:steps+=9;
r0=LD(u32,4,(100u+r4),4506002u);
r1=LD(u32,4,(84u+r4),4506006u);
ST(u32,4,(0u+X->fs),r1,4506010u);
{u32 x=LD(u32,4,r4,4506017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4506018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4506020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506024u);r4+=16;goto out;}
L44c1ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4506029u);
ST(u32,4,(0u+X->fs),r1,4506033u);
{u32 x=LD(u32,4,r4,4506040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4506041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4506043u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506047u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506064u:goto L44c1d0;
case 4506119u:goto L44c207;
case 4506126u:goto L44c20e;
case 4506143u:goto L44c21f;
case 4506162u:goto L44c232;
case 4506187u:goto L44c24b;
case 4506189u:goto L44c24d;
case 4506224u:goto L44c270;
case 4506233u:goto L44c279;
case 4506246u:goto L44c286;
case 4506288u:goto L44c2b0;
case 4506297u:goto L44c2b9;
case 4506310u:goto L44c2c6;
case 4506343u:goto L44c2e7;
case 4506354u:goto L44c2f2;
case 4506364u:goto L44c2fc;
case 4506367u:goto L44c2ff;
case 4506389u:goto L44c315;
case 4506399u:goto L44c31f;
case 4506402u:goto L44c322;
case 4506406u:goto L44c326;
default:goto out_flags;}
L44c1d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4506064u);r4=p;}
{u32 x=7199947u,p=r4-4;ST(u32,4,p,x,4506066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4506071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4506081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506083u);r4=p;}
r0=LD(u32,4,(7721152u),4506084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506091u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4506096u);
r7=r1;
r0=LD(u32,4,(100u+r4),4506104u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4506110u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c326;
L44c207:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4506119u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4506126u,4506121u);r4=p;pc=t;goto out;}
L44c20e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4506131u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4506137u);
if(zf)goto L44c24b;
L44c21f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4506147u);
ST(u32,4,(20u+r4),r6,4506153u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4506162u,4506157u);r4=p;pc=t;goto out;}
L44c232:steps+=7;
r0=LD(u32,4,(104u+r4),4506162u);
r1=LD(u32,4,(108u+r4),4506166u);
ST(u32,4,(0u+r6),7324108u,4506170u);
ST(u32,4,(8u+r6),r0,4506176u);
ST(u32,4,(12u+r6),r1,4506179u);
ST(u32,4,(16u+r6),r3,4506182u);
goto L44c24d;
L44c24b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c24d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4506189u);
r0=r7;
ST(u32,4,(80u+r4),15u,4506199u);
ST(u32,4,(76u+r4),r3,4506207u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4506211u);
r2=(1u+r0);
r3=(0u+r3);
L44c270:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4506224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4506224u;goto out_flags;}goto L44c270;}
L44c279:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506236u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4506246u,4506241u);r4=p;pc=t;goto out;}
L44c286:steps+=9;
r2=LD(u32,4,(100u+r4),4506246u);
ST(u32,4,(92u+r4),1u,4506250u);
r1=LD(u32,4,(0u+r2),4506258u);
r0=r1;
ST(u32,4,(52u+r4),15u,4506262u);
ST(u32,4,(48u+r4),r3,4506270u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4506274u);
r7=(1u+r0);
r4=(0u+r4);
L44c2b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4506288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4506288u;goto out_flags;}goto L44c2b0;}
L44c2b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506300u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4506310u,4506305u);r4=p;pc=t;goto out;}
L44c2c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506310u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4506311u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506320u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4506325u);
r2=LD(u32,4,(7893980u),4506330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4506337u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4506343u,4506338u);r4=p;pc=t;goto out;}
L44c2e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4506348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c2ff;
L44c2f2:steps+=3;
r0=LD(u32,4,(32u+r4),4506354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4506364u,4506359u);r4=p;pc=t;goto out;}
L44c2fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c2ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4506367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4506371u);
ST(u32,4,(48u+r4),r3,4506379u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4506383u);
if(cf)goto L44c322;
L44c315:steps+=3;
r1=LD(u32,4,(60u+r4),4506389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4506399u,4506394u);r4=p;pc=t;goto out;}
L44c31f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c322:steps+=1;
r0=LD(u32,4,(100u+r4),4506402u);
L44c326:steps+=8;
r1=LD(u32,4,(84u+r4),4506406u);
ST(u32,4,(0u+X->fs),r1,4506410u);
{u32 x=LD(u32,4,r4,4506417u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4506418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4506420u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506424u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506432u:goto L44c340;
case 4506485u:goto L44c375;
case 4506492u:goto L44c37c;
case 4506509u:goto L44c38d;
case 4506528u:goto L44c3a0;
case 4506553u:goto L44c3b9;
case 4506555u:goto L44c3bb;
case 4506592u:goto L44c3e0;
case 4506601u:goto L44c3e9;
case 4506618u:goto L44c3fa;
case 4506656u:goto L44c420;
case 4506665u:goto L44c429;
case 4506678u:goto L44c436;
case 4506711u:goto L44c457;
case 4506722u:goto L44c462;
case 4506732u:goto L44c46c;
case 4506735u:goto L44c46f;
case 4506757u:goto L44c485;
case 4506767u:goto L44c48f;
case 4506770u:goto L44c492;
case 4506795u:goto L44c4ab;
default:goto out_flags;}
L44c340:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4506432u);r4=p;}
{u32 x=7199883u,p=r4-4;ST(u32,4,p,x,4506434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4506439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506445u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4506449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506451u);r4=p;}
r0=LD(u32,4,(7721152u),4506452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506459u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4506464u);
r7=LD(u32,4,(100u+r4),4506470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4506476u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c4ab;
L44c375:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4506485u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4506492u,4506487u);r4=p;pc=t;goto out;}
L44c37c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4506497u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4506503u);
if(zf)goto L44c3b9;
L44c38d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4506513u);
ST(u32,4,(20u+r4),r6,4506519u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4506528u,4506523u);r4=p;pc=t;goto out;}
L44c3a0:steps+=7;
r0=LD(u32,4,(104u+r4),4506528u);
r1=LD(u32,4,(108u+r4),4506532u);
ST(u32,4,(0u+r6),7324120u,4506536u);
ST(u32,4,(8u+r6),r0,4506542u);
ST(u32,4,(12u+r6),r1,4506545u);
ST(u32,4,(16u+r6),r3,4506548u);
goto L44c3bb;
L44c3b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c3bb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4506555u);
r0=7317676u;
ST(u32,4,(80u+r4),15u,4506568u);
ST(u32,4,(76u+r4),r3,4506576u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4506580u);
r2=(1u+r0);
goto L44c3e0;
L44c3e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4506592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4506592u;goto out_flags;}goto L44c3e0;}
L44c3e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506603u);r4=p;}
{u32 x=7317676u,p=r4-4;ST(u32,4,p,x,4506604u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4506618u,4506613u);r4=p;pc=t;goto out;}
L44c3fa:steps+=8;
ST(u32,4,(92u+r4),1u,4506618u);
r1=LD(u32,4,(0u+r7),4506626u);
r0=r1;
ST(u32,4,(52u+r4),15u,4506630u);
ST(u32,4,(48u+r4),r3,4506638u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4506642u);
r7=(1u+r0);
r4=(0u+r4);
L44c420:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4506656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4506656u;goto out_flags;}goto L44c420;}
L44c429:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506668u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4506678u,4506673u);r4=p;pc=t;goto out;}
L44c436:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506678u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4506679u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4506688u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4506693u);
r1=LD(u32,4,(7893980u),4506698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506705u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4506711u,4506706u);r4=p;pc=t;goto out;}
L44c457:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4506716u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c46f;
L44c462:steps+=3;
r2=LD(u32,4,(32u+r4),4506722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4506726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4506732u,4506727u);r4=p;pc=t;goto out;}
L44c46c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c46f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4506735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4506739u);
ST(u32,4,(48u+r4),r3,4506747u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4506751u);
if(cf)goto L44c492;
L44c485:steps+=3;
r0=LD(u32,4,(60u+r4),4506757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506761u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4506767u,4506762u);r4=p;pc=t;goto out;}
L44c48f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c492:steps+=9;
r0=LD(u32,4,(100u+r4),4506770u);
r1=LD(u32,4,(84u+r4),4506774u);
ST(u32,4,(0u+X->fs),r1,4506778u);
{u32 x=LD(u32,4,r4,4506785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4506786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4506788u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506792u);r4+=16;goto out;}
L44c4ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4506797u);
ST(u32,4,(0u+X->fs),r1,4506801u);
{u32 x=LD(u32,4,r4,4506808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4506809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4506811u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506815u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506832u:goto L44c4d0;
case 4506885u:goto L44c505;
case 4506892u:goto L44c50c;
case 4506909u:goto L44c51d;
case 4506928u:goto L44c530;
case 4506953u:goto L44c549;
case 4506955u:goto L44c54b;
case 4506992u:goto L44c570;
case 4507001u:goto L44c579;
case 4507018u:goto L44c58a;
case 4507056u:goto L44c5b0;
case 4507065u:goto L44c5b9;
case 4507078u:goto L44c5c6;
case 4507111u:goto L44c5e7;
case 4507122u:goto L44c5f2;
case 4507132u:goto L44c5fc;
case 4507135u:goto L44c5ff;
case 4507157u:goto L44c615;
case 4507167u:goto L44c61f;
case 4507170u:goto L44c622;
case 4507195u:goto L44c63b;
default:goto out_flags;}
L44c4d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4506832u);r4=p;}
{u32 x=7199819u,p=r4-4;ST(u32,4,p,x,4506834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4506839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506845u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4506849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506851u);r4=p;}
r0=LD(u32,4,(7721152u),4506852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506859u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4506864u);
r7=LD(u32,4,(100u+r4),4506870u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4506876u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c63b;
L44c505:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4506885u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4506892u,4506887u);r4=p;pc=t;goto out;}
L44c50c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4506897u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4506903u);
if(zf)goto L44c549;
L44c51d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4506913u);
ST(u32,4,(20u+r4),r6,4506919u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4506928u,4506923u);r4=p;pc=t;goto out;}
L44c530:steps+=7;
r0=LD(u32,4,(104u+r4),4506928u);
r1=LD(u32,4,(108u+r4),4506932u);
ST(u32,4,(0u+r6),7324132u,4506936u);
ST(u32,4,(8u+r6),r0,4506942u);
ST(u32,4,(12u+r6),r1,4506945u);
ST(u32,4,(16u+r6),r3,4506948u);
goto L44c54b;
L44c549:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c54b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4506955u);
r0=7317772u;
ST(u32,4,(80u+r4),15u,4506968u);
ST(u32,4,(76u+r4),r3,4506976u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4506980u);
r2=(1u+r0);
goto L44c570;
L44c570:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4506992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4506992u;goto out_flags;}goto L44c570;}
L44c579:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507003u);r4=p;}
{u32 x=7317772u,p=r4-4;ST(u32,4,p,x,4507004u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4507018u,4507013u);r4=p;pc=t;goto out;}
L44c58a:steps+=8;
ST(u32,4,(92u+r4),1u,4507018u);
r1=LD(u32,4,(0u+r7),4507026u);
r0=r1;
ST(u32,4,(52u+r4),15u,4507030u);
ST(u32,4,(48u+r4),r3,4507038u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507042u);
r7=(1u+r0);
r4=(0u+r4);
L44c5b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4507056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4507056u;goto out_flags;}goto L44c5b0;}
L44c5b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507068u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4507078u,4507073u);r4=p;pc=t;goto out;}
L44c5c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507078u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4507079u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4507088u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4507093u);
r1=LD(u32,4,(7893980u),4507098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507105u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4507111u,4507106u);r4=p;pc=t;goto out;}
L44c5e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4507116u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c5ff;
L44c5f2:steps+=3;
r2=LD(u32,4,(32u+r4),4507122u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4507126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4507132u,4507127u);r4=p;pc=t;goto out;}
L44c5fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c5ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4507135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4507139u);
ST(u32,4,(48u+r4),r3,4507147u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507151u);
if(cf)goto L44c622;
L44c615:steps+=3;
r0=LD(u32,4,(60u+r4),4507157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4507167u,4507162u);r4=p;pc=t;goto out;}
L44c61f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c622:steps+=9;
r0=LD(u32,4,(100u+r4),4507170u);
r1=LD(u32,4,(84u+r4),4507174u);
ST(u32,4,(0u+X->fs),r1,4507178u);
{u32 x=LD(u32,4,r4,4507185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4507186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507188u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4507192u);r4+=16;goto out;}
L44c63b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4507197u);
ST(u32,4,(0u+X->fs),r1,4507201u);
{u32 x=LD(u32,4,r4,4507208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4507209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507211u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4507215u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4507232u:goto L44c660;
case 4507287u:goto L44c697;
case 4507294u:goto L44c69e;
case 4507311u:goto L44c6af;
case 4507330u:goto L44c6c2;
case 4507355u:goto L44c6db;
case 4507357u:goto L44c6dd;
case 4507392u:goto L44c700;
case 4507401u:goto L44c709;
case 4507414u:goto L44c716;
case 4507456u:goto L44c740;
case 4507465u:goto L44c749;
case 4507478u:goto L44c756;
case 4507511u:goto L44c777;
case 4507522u:goto L44c782;
case 4507532u:goto L44c78c;
case 4507535u:goto L44c78f;
case 4507557u:goto L44c7a5;
case 4507567u:goto L44c7af;
case 4507570u:goto L44c7b2;
case 4507574u:goto L44c7b6;
default:goto out_flags;}
L44c660:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4507232u);r4=p;}
{u32 x=7199755u,p=r4-4;ST(u32,4,p,x,4507234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4507239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507245u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4507249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4507251u);r4=p;}
r0=LD(u32,4,(7721152u),4507252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507259u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4507264u);
r7=r1;
r0=LD(u32,4,(100u+r4),4507272u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4507278u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c7b6;
L44c697:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4507287u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4507294u,4507289u);r4=p;pc=t;goto out;}
L44c69e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4507299u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4507305u);
if(zf)goto L44c6db;
L44c6af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4507315u);
ST(u32,4,(20u+r4),r6,4507321u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4507330u,4507325u);r4=p;pc=t;goto out;}
L44c6c2:steps+=7;
r0=LD(u32,4,(104u+r4),4507330u);
r1=LD(u32,4,(108u+r4),4507334u);
ST(u32,4,(0u+r6),7324144u,4507338u);
ST(u32,4,(8u+r6),r0,4507344u);
ST(u32,4,(12u+r6),r1,4507347u);
ST(u32,4,(16u+r6),r3,4507350u);
goto L44c6dd;
L44c6db:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c6dd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4507357u);
r0=r7;
ST(u32,4,(80u+r4),15u,4507367u);
ST(u32,4,(76u+r4),r3,4507375u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4507379u);
r2=(1u+r0);
r3=(0u+r3);
L44c700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4507392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4507392u;goto out_flags;}goto L44c700;}
L44c709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4507404u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4507414u,4507409u);r4=p;pc=t;goto out;}
L44c716:steps+=9;
r2=LD(u32,4,(100u+r4),4507414u);
ST(u32,4,(92u+r4),1u,4507418u);
r1=LD(u32,4,(0u+r2),4507426u);
r0=r1;
ST(u32,4,(52u+r4),15u,4507430u);
ST(u32,4,(48u+r4),r3,4507438u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507442u);
r7=(1u+r0);
r4=(0u+r4);
L44c740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4507456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4507456u;goto out_flags;}goto L44c740;}
L44c749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507468u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4507478u,4507473u);r4=p;pc=t;goto out;}
L44c756:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507478u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4507479u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507488u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4507493u);
r2=LD(u32,4,(7893980u),4507498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4507505u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4507511u,4507506u);r4=p;pc=t;goto out;}
L44c777:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4507516u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c78f;
L44c782:steps+=3;
r0=LD(u32,4,(32u+r4),4507522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4507532u,4507527u);r4=p;pc=t;goto out;}
L44c78c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c78f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4507535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4507539u);
ST(u32,4,(48u+r4),r3,4507547u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507551u);
if(cf)goto L44c7b2;
L44c7a5:steps+=3;
r1=LD(u32,4,(60u+r4),4507557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4507567u,4507562u);r4=p;pc=t;goto out;}
L44c7af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c7b2:steps+=1;
r0=LD(u32,4,(100u+r4),4507570u);
L44c7b6:steps+=8;
r1=LD(u32,4,(84u+r4),4507574u);
ST(u32,4,(0u+X->fs),r1,4507578u);
{u32 x=LD(u32,4,r4,4507585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4507586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507588u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4507592u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4507600u:goto L44c7d0;
case 4507653u:goto L44c805;
case 4507660u:goto L44c80c;
case 4507677u:goto L44c81d;
case 4507696u:goto L44c830;
case 4507721u:goto L44c849;
case 4507723u:goto L44c84b;
case 4507760u:goto L44c870;
case 4507769u:goto L44c879;
case 4507786u:goto L44c88a;
case 4507824u:goto L44c8b0;
case 4507833u:goto L44c8b9;
case 4507846u:goto L44c8c6;
case 4507879u:goto L44c8e7;
case 4507890u:goto L44c8f2;
case 4507900u:goto L44c8fc;
case 4507903u:goto L44c8ff;
case 4507925u:goto L44c915;
case 4507935u:goto L44c91f;
case 4507938u:goto L44c922;
case 4507963u:goto L44c93b;
default:goto out_flags;}
L44c7d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4507600u);r4=p;}
{u32 x=7199691u,p=r4-4;ST(u32,4,p,x,4507602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4507607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507613u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4507617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4507619u);r4=p;}
r0=LD(u32,4,(7721152u),4507620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507627u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4507632u);
r7=LD(u32,4,(100u+r4),4507638u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4507644u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c93b;
L44c805:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4507653u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4507660u,4507655u);r4=p;pc=t;goto out;}
L44c80c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4507665u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4507671u);
if(zf)goto L44c849;
L44c81d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4507681u);
ST(u32,4,(20u+r4),r6,4507687u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4507696u,4507691u);r4=p;pc=t;goto out;}
L44c830:steps+=7;
r0=LD(u32,4,(104u+r4),4507696u);
r1=LD(u32,4,(108u+r4),4507700u);
ST(u32,4,(0u+r6),7324156u,4507704u);
ST(u32,4,(8u+r6),r0,4507710u);
ST(u32,4,(12u+r6),r1,4507713u);
ST(u32,4,(16u+r6),r3,4507716u);
goto L44c84b;
L44c849:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c84b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4507723u);
r0=7317896u;
ST(u32,4,(80u+r4),15u,4507736u);
ST(u32,4,(76u+r4),r3,4507744u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4507748u);
r2=(1u+r0);
goto L44c870;
L44c870:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4507760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4507760u;goto out_flags;}goto L44c870;}
L44c879:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507771u);r4=p;}
{u32 x=7317896u,p=r4-4;ST(u32,4,p,x,4507772u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4507786u,4507781u);r4=p;pc=t;goto out;}
L44c88a:steps+=8;
ST(u32,4,(92u+r4),1u,4507786u);
r1=LD(u32,4,(0u+r7),4507794u);
r0=r1;
ST(u32,4,(52u+r4),15u,4507798u);
ST(u32,4,(48u+r4),r3,4507806u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507810u);
r7=(1u+r0);
r4=(0u+r4);
L44c8b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4507824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4507824u;goto out_flags;}goto L44c8b0;}
L44c8b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507836u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4507846u,4507841u);r4=p;pc=t;goto out;}
L44c8c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507846u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4507847u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4507856u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4507861u);
r1=LD(u32,4,(7893980u),4507866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507872u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507873u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4507879u,4507874u);r4=p;pc=t;goto out;}
L44c8e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4507884u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c8ff;
L44c8f2:steps+=3;
r2=LD(u32,4,(32u+r4),4507890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4507894u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4507900u,4507895u);r4=p;pc=t;goto out;}
L44c8fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c8ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4507903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4507907u);
ST(u32,4,(48u+r4),r3,4507915u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507919u);
if(cf)goto L44c922;
L44c915:steps+=3;
r0=LD(u32,4,(60u+r4),4507925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507929u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4507935u,4507930u);r4=p;pc=t;goto out;}
L44c91f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c922:steps+=9;
r0=LD(u32,4,(100u+r4),4507938u);
r1=LD(u32,4,(84u+r4),4507942u);
ST(u32,4,(0u+X->fs),r1,4507946u);
{u32 x=LD(u32,4,r4,4507953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4507954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507956u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4507960u);r4+=16;goto out;}
L44c93b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4507965u);
ST(u32,4,(0u+X->fs),r1,4507969u);
{u32 x=LD(u32,4,r4,4507976u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4507977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507979u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4507983u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44c960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508000u:goto L44c960;
case 4508053u:goto L44c995;
case 4508060u:goto L44c99c;
case 4508077u:goto L44c9ad;
case 4508096u:goto L44c9c0;
case 4508121u:goto L44c9d9;
case 4508123u:goto L44c9db;
case 4508160u:goto L44ca00;
case 4508169u:goto L44ca09;
case 4508186u:goto L44ca1a;
case 4508224u:goto L44ca40;
case 4508233u:goto L44ca49;
case 4508246u:goto L44ca56;
case 4508279u:goto L44ca77;
case 4508290u:goto L44ca82;
case 4508300u:goto L44ca8c;
case 4508303u:goto L44ca8f;
case 4508325u:goto L44caa5;
case 4508335u:goto L44caaf;
case 4508338u:goto L44cab2;
case 4508363u:goto L44cacb;
default:goto out_flags;}
L44c960:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508000u);r4=p;}
{u32 x=7199627u,p=r4-4;ST(u32,4,p,x,4508002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508013u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508019u);r4=p;}
r0=LD(u32,4,(7721152u),4508020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508027u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4508032u);
r7=LD(u32,4,(100u+r4),4508038u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4508044u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cacb;
L44c995:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4508053u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4508060u,4508055u);r4=p;pc=t;goto out;}
L44c99c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4508065u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4508071u);
if(zf)goto L44c9d9;
L44c9ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4508081u);
ST(u32,4,(20u+r4),r6,4508087u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4508096u,4508091u);r4=p;pc=t;goto out;}
L44c9c0:steps+=7;
r0=LD(u32,4,(104u+r4),4508096u);
r1=LD(u32,4,(108u+r4),4508100u);
ST(u32,4,(0u+r6),7324168u,4508104u);
ST(u32,4,(8u+r6),r0,4508110u);
ST(u32,4,(12u+r6),r1,4508113u);
ST(u32,4,(16u+r6),r3,4508116u);
goto L44c9db;
L44c9d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44c9db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4508123u);
r0=7317908u;
ST(u32,4,(80u+r4),15u,4508136u);
ST(u32,4,(76u+r4),r3,4508144u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4508148u);
r2=(1u+r0);
goto L44ca00;
L44ca00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4508160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4508160u;goto out_flags;}goto L44ca00;}
L44ca09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508171u);r4=p;}
{u32 x=7317908u,p=r4-4;ST(u32,4,p,x,4508172u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4508186u,4508181u);r4=p;pc=t;goto out;}
L44ca1a:steps+=8;
ST(u32,4,(92u+r4),1u,4508186u);
r1=LD(u32,4,(0u+r7),4508194u);
r0=r1;
ST(u32,4,(52u+r4),15u,4508198u);
ST(u32,4,(48u+r4),r3,4508206u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4508210u);
r7=(1u+r0);
r4=(0u+r4);
L44ca40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4508224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4508224u;goto out_flags;}goto L44ca40;}
L44ca49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508236u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4508246u,4508241u);r4=p;pc=t;goto out;}
L44ca56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508246u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4508247u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508256u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4508261u);
r1=LD(u32,4,(7893980u),4508266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508273u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4508279u,4508274u);r4=p;pc=t;goto out;}
L44ca77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4508284u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ca8f;
L44ca82:steps+=3;
r2=LD(u32,4,(32u+r4),4508290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4508300u,4508295u);r4=p;pc=t;goto out;}
L44ca8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ca8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4508303u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4508307u);
ST(u32,4,(48u+r4),r3,4508315u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4508319u);
if(cf)goto L44cab2;
L44caa5:steps+=3;
r0=LD(u32,4,(60u+r4),4508325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4508335u,4508330u);r4=p;pc=t;goto out;}
L44caaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cab2:steps+=9;
r0=LD(u32,4,(100u+r4),4508338u);
r1=LD(u32,4,(84u+r4),4508342u);
ST(u32,4,(0u+X->fs),r1,4508346u);
{u32 x=LD(u32,4,r4,4508353u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508356u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508360u);r4+=16;goto out;}
L44cacb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4508365u);
ST(u32,4,(0u+X->fs),r1,4508369u);
{u32 x=LD(u32,4,r4,4508376u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508379u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508383u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44caf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508400u:goto L44caf0;
case 4508453u:goto L44cb25;
case 4508460u:goto L44cb2c;
case 4508477u:goto L44cb3d;
case 4508496u:goto L44cb50;
case 4508521u:goto L44cb69;
case 4508523u:goto L44cb6b;
case 4508560u:goto L44cb90;
case 4508569u:goto L44cb99;
case 4508586u:goto L44cbaa;
case 4508624u:goto L44cbd0;
case 4508633u:goto L44cbd9;
case 4508646u:goto L44cbe6;
case 4508679u:goto L44cc07;
case 4508690u:goto L44cc12;
case 4508700u:goto L44cc1c;
case 4508703u:goto L44cc1f;
case 4508725u:goto L44cc35;
case 4508735u:goto L44cc3f;
case 4508738u:goto L44cc42;
case 4508763u:goto L44cc5b;
default:goto out_flags;}
L44caf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508400u);r4=p;}
{u32 x=7199563u,p=r4-4;ST(u32,4,p,x,4508402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508413u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508419u);r4=p;}
r0=LD(u32,4,(7721152u),4508420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508427u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4508432u);
r7=LD(u32,4,(100u+r4),4508438u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4508444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cc5b;
L44cb25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4508453u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4508460u,4508455u);r4=p;pc=t;goto out;}
L44cb2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4508465u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4508471u);
if(zf)goto L44cb69;
L44cb3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4508481u);
ST(u32,4,(20u+r4),r6,4508487u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4508496u,4508491u);r4=p;pc=t;goto out;}
L44cb50:steps+=7;
r0=LD(u32,4,(104u+r4),4508496u);
r1=LD(u32,4,(108u+r4),4508500u);
ST(u32,4,(0u+r6),7324180u,4508504u);
ST(u32,4,(8u+r6),r0,4508510u);
ST(u32,4,(12u+r6),r1,4508513u);
ST(u32,4,(16u+r6),r3,4508516u);
goto L44cb6b;
L44cb69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44cb6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4508523u);
r0=7317920u;
ST(u32,4,(80u+r4),15u,4508536u);
ST(u32,4,(76u+r4),r3,4508544u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4508548u);
r2=(1u+r0);
goto L44cb90;
L44cb90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4508560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4508560u;goto out_flags;}goto L44cb90;}
L44cb99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508571u);r4=p;}
{u32 x=7317920u,p=r4-4;ST(u32,4,p,x,4508572u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4508586u,4508581u);r4=p;pc=t;goto out;}
L44cbaa:steps+=8;
ST(u32,4,(92u+r4),1u,4508586u);
r1=LD(u32,4,(0u+r7),4508594u);
r0=r1;
ST(u32,4,(52u+r4),15u,4508598u);
ST(u32,4,(48u+r4),r3,4508606u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4508610u);
r7=(1u+r0);
r4=(0u+r4);
L44cbd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4508624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4508624u;goto out_flags;}goto L44cbd0;}
L44cbd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508636u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4508646u,4508641u);r4=p;pc=t;goto out;}
L44cbe6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508646u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4508647u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508656u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4508661u);
r1=LD(u32,4,(7893980u),4508666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508673u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4508679u,4508674u);r4=p;pc=t;goto out;}
L44cc07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4508684u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cc1f;
L44cc12:steps+=3;
r2=LD(u32,4,(32u+r4),4508690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508694u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4508700u,4508695u);r4=p;pc=t;goto out;}
L44cc1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cc1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4508703u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4508707u);
ST(u32,4,(48u+r4),r3,4508715u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4508719u);
if(cf)goto L44cc42;
L44cc35:steps+=3;
r0=LD(u32,4,(60u+r4),4508725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508729u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4508735u,4508730u);r4=p;pc=t;goto out;}
L44cc3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cc42:steps+=9;
r0=LD(u32,4,(100u+r4),4508738u);
r1=LD(u32,4,(84u+r4),4508742u);
ST(u32,4,(0u+X->fs),r1,4508746u);
{u32 x=LD(u32,4,r4,4508753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508756u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508760u);r4+=16;goto out;}
L44cc5b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4508765u);
ST(u32,4,(0u+X->fs),r1,4508769u);
{u32 x=LD(u32,4,r4,4508776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508779u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508783u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44cc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508800u:goto L44cc80;
case 4508855u:goto L44ccb7;
case 4508862u:goto L44ccbe;
case 4508879u:goto L44cccf;
case 4508898u:goto L44cce2;
case 4508923u:goto L44ccfb;
case 4508925u:goto L44ccfd;
case 4508960u:goto L44cd20;
case 4508969u:goto L44cd29;
case 4508982u:goto L44cd36;
case 4509024u:goto L44cd60;
case 4509033u:goto L44cd69;
case 4509046u:goto L44cd76;
case 4509079u:goto L44cd97;
case 4509090u:goto L44cda2;
case 4509100u:goto L44cdac;
case 4509103u:goto L44cdaf;
case 4509125u:goto L44cdc5;
case 4509135u:goto L44cdcf;
case 4509138u:goto L44cdd2;
case 4509142u:goto L44cdd6;
default:goto out_flags;}
L44cc80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508800u);r4=p;}
{u32 x=7199499u,p=r4-4;ST(u32,4,p,x,4508802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508813u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508819u);r4=p;}
r0=LD(u32,4,(7721152u),4508820u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508827u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4508832u);
r7=r1;
r0=LD(u32,4,(100u+r4),4508840u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4508846u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cdd6;
L44ccb7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4508855u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4508862u,4508857u);r4=p;pc=t;goto out;}
L44ccbe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4508867u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4508873u);
if(zf)goto L44ccfb;
L44cccf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4508883u);
ST(u32,4,(20u+r4),r6,4508889u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4508898u,4508893u);r4=p;pc=t;goto out;}
L44cce2:steps+=7;
r0=LD(u32,4,(104u+r4),4508898u);
r1=LD(u32,4,(108u+r4),4508902u);
ST(u32,4,(0u+r6),7324192u,4508906u);
ST(u32,4,(8u+r6),r0,4508912u);
ST(u32,4,(12u+r6),r1,4508915u);
ST(u32,4,(16u+r6),r3,4508918u);
goto L44ccfd;
L44ccfb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ccfd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4508925u);
r0=r7;
ST(u32,4,(80u+r4),15u,4508935u);
ST(u32,4,(76u+r4),r3,4508943u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4508947u);
r2=(1u+r0);
r3=(0u+r3);
L44cd20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4508960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4508960u;goto out_flags;}goto L44cd20;}
L44cd29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508972u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4508982u,4508977u);r4=p;pc=t;goto out;}
L44cd36:steps+=9;
r2=LD(u32,4,(100u+r4),4508982u);
ST(u32,4,(92u+r4),1u,4508986u);
r1=LD(u32,4,(0u+r2),4508994u);
r0=r1;
ST(u32,4,(52u+r4),15u,4508998u);
ST(u32,4,(48u+r4),r3,4509006u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4509010u);
r7=(1u+r0);
r4=(0u+r4);
L44cd60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4509024u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4509024u;goto out_flags;}goto L44cd60;}
L44cd69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509036u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4509046u,4509041u);r4=p;pc=t;goto out;}
L44cd76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509046u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4509047u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509056u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4509061u);
r2=LD(u32,4,(7893980u),4509066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509072u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509073u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4509079u,4509074u);r4=p;pc=t;goto out;}
L44cd97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4509084u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cdaf;
L44cda2:steps+=3;
r0=LD(u32,4,(32u+r4),4509090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509094u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4509100u,4509095u);r4=p;pc=t;goto out;}
L44cdac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cdaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4509103u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4509107u);
ST(u32,4,(48u+r4),r3,4509115u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4509119u);
if(cf)goto L44cdd2;
L44cdc5:steps+=3;
r1=LD(u32,4,(60u+r4),4509125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509129u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4509135u,4509130u);r4=p;pc=t;goto out;}
L44cdcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cdd2:steps+=1;
r0=LD(u32,4,(100u+r4),4509138u);
L44cdd6:steps+=8;
r1=LD(u32,4,(84u+r4),4509142u);
ST(u32,4,(0u+X->fs),r1,4509146u);
{u32 x=LD(u32,4,r4,4509153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509156u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509160u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44cdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4509168u:goto L44cdf0;
case 4509221u:goto L44ce25;
case 4509228u:goto L44ce2c;
case 4509245u:goto L44ce3d;
case 4509264u:goto L44ce50;
case 4509289u:goto L44ce69;
case 4509291u:goto L44ce6b;
case 4509328u:goto L44ce90;
case 4509337u:goto L44ce99;
case 4509354u:goto L44ceaa;
case 4509392u:goto L44ced0;
case 4509401u:goto L44ced9;
case 4509414u:goto L44cee6;
case 4509447u:goto L44cf07;
case 4509458u:goto L44cf12;
case 4509468u:goto L44cf1c;
case 4509471u:goto L44cf1f;
case 4509493u:goto L44cf35;
case 4509503u:goto L44cf3f;
case 4509506u:goto L44cf42;
case 4509531u:goto L44cf5b;
default:goto out_flags;}
L44cdf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509168u);r4=p;}
{u32 x=7199435u,p=r4-4;ST(u32,4,p,x,4509170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4509175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509181u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4509187u);r4=p;}
r0=LD(u32,4,(7721152u),4509188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509195u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4509200u);
r7=LD(u32,4,(100u+r4),4509206u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4509212u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cf5b;
L44ce25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4509221u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4509228u,4509223u);r4=p;pc=t;goto out;}
L44ce2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4509233u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4509239u);
if(zf)goto L44ce69;
L44ce3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4509249u);
ST(u32,4,(20u+r4),r6,4509255u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4509264u,4509259u);r4=p;pc=t;goto out;}
L44ce50:steps+=7;
r0=LD(u32,4,(104u+r4),4509264u);
r1=LD(u32,4,(108u+r4),4509268u);
ST(u32,4,(0u+r6),7324204u,4509272u);
ST(u32,4,(8u+r6),r0,4509278u);
ST(u32,4,(12u+r6),r1,4509281u);
ST(u32,4,(16u+r6),r3,4509284u);
goto L44ce6b;
L44ce69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ce6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4509291u);
r0=7318060u;
ST(u32,4,(80u+r4),15u,4509304u);
ST(u32,4,(76u+r4),r3,4509312u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4509316u);
r2=(1u+r0);
goto L44ce90;
L44ce90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4509328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4509328u;goto out_flags;}goto L44ce90;}
L44ce99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509339u);r4=p;}
{u32 x=7318060u,p=r4-4;ST(u32,4,p,x,4509340u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4509354u,4509349u);r4=p;pc=t;goto out;}
L44ceaa:steps+=8;
ST(u32,4,(92u+r4),1u,4509354u);
r1=LD(u32,4,(0u+r7),4509362u);
r0=r1;
ST(u32,4,(52u+r4),15u,4509366u);
ST(u32,4,(48u+r4),r3,4509374u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4509378u);
r7=(1u+r0);
r4=(0u+r4);
L44ced0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4509392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4509392u;goto out_flags;}goto L44ced0;}
L44ced9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509404u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4509414u,4509409u);r4=p;pc=t;goto out;}
L44cee6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509414u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4509415u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509424u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4509429u);
r1=LD(u32,4,(7893980u),4509434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509440u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509441u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4509447u,4509442u);r4=p;pc=t;goto out;}
L44cf07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4509452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cf1f;
L44cf12:steps+=3;
r2=LD(u32,4,(32u+r4),4509458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509462u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4509468u,4509463u);r4=p;pc=t;goto out;}
L44cf1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cf1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4509471u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4509475u);
ST(u32,4,(48u+r4),r3,4509483u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4509487u);
if(cf)goto L44cf42;
L44cf35:steps+=3;
r0=LD(u32,4,(60u+r4),4509493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4509503u,4509498u);r4=p;pc=t;goto out;}
L44cf3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cf42:steps+=9;
r0=LD(u32,4,(100u+r4),4509506u);
r1=LD(u32,4,(84u+r4),4509510u);
ST(u32,4,(0u+X->fs),r1,4509514u);
{u32 x=LD(u32,4,r4,4509521u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509524u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509528u);r4+=16;goto out;}
L44cf5b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4509533u);
ST(u32,4,(0u+X->fs),r1,4509537u);
{u32 x=LD(u32,4,r4,4509544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509547u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509551u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44cf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4509568u:goto L44cf80;
case 4509621u:goto L44cfb5;
case 4509628u:goto L44cfbc;
case 4509645u:goto L44cfcd;
case 4509664u:goto L44cfe0;
case 4509689u:goto L44cff9;
case 4509691u:goto L44cffb;
case 4509728u:goto L44d020;
case 4509737u:goto L44d029;
case 4509754u:goto L44d03a;
case 4509792u:goto L44d060;
case 4509801u:goto L44d069;
case 4509814u:goto L44d076;
case 4509847u:goto L44d097;
case 4509858u:goto L44d0a2;
case 4509868u:goto L44d0ac;
case 4509871u:goto L44d0af;
case 4509893u:goto L44d0c5;
case 4509903u:goto L44d0cf;
case 4509906u:goto L44d0d2;
case 4509931u:goto L44d0eb;
default:goto out_flags;}
L44cf80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509568u);r4=p;}
{u32 x=7199371u,p=r4-4;ST(u32,4,p,x,4509570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4509575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509581u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4509587u);r4=p;}
r0=LD(u32,4,(7721152u),4509588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509595u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4509600u);
r7=LD(u32,4,(100u+r4),4509606u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4509612u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d0eb;
L44cfb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4509621u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4509628u,4509623u);r4=p;pc=t;goto out;}
L44cfbc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4509633u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4509639u);
if(zf)goto L44cff9;
L44cfcd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4509649u);
ST(u32,4,(20u+r4),r6,4509655u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4509664u,4509659u);r4=p;pc=t;goto out;}
L44cfe0:steps+=7;
r0=LD(u32,4,(104u+r4),4509664u);
r1=LD(u32,4,(108u+r4),4509668u);
ST(u32,4,(0u+r6),7324216u,4509672u);
ST(u32,4,(8u+r6),r0,4509678u);
ST(u32,4,(12u+r6),r1,4509681u);
ST(u32,4,(16u+r6),r3,4509684u);
goto L44cffb;
L44cff9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44cffb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4509691u);
r0=7318080u;
ST(u32,4,(80u+r4),15u,4509704u);
ST(u32,4,(76u+r4),r3,4509712u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4509716u);
r2=(1u+r0);
goto L44d020;
L44d020:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4509728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4509728u;goto out_flags;}goto L44d020;}
L44d029:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509739u);r4=p;}
{u32 x=7318080u,p=r4-4;ST(u32,4,p,x,4509740u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4509754u,4509749u);r4=p;pc=t;goto out;}
L44d03a:steps+=8;
ST(u32,4,(92u+r4),1u,4509754u);
r1=LD(u32,4,(0u+r7),4509762u);
r0=r1;
ST(u32,4,(52u+r4),15u,4509766u);
ST(u32,4,(48u+r4),r3,4509774u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4509778u);
r7=(1u+r0);
r4=(0u+r4);
L44d060:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4509792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4509792u;goto out_flags;}goto L44d060;}
L44d069:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509804u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4509814u,4509809u);r4=p;pc=t;goto out;}
L44d076:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509814u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4509815u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509824u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4509829u);
r1=LD(u32,4,(7893980u),4509834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509841u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4509847u,4509842u);r4=p;pc=t;goto out;}
L44d097:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4509852u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d0af;
L44d0a2:steps+=3;
r2=LD(u32,4,(32u+r4),4509858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509862u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4509868u,4509863u);r4=p;pc=t;goto out;}
L44d0ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d0af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4509871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4509875u);
ST(u32,4,(48u+r4),r3,4509883u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4509887u);
if(cf)goto L44d0d2;
L44d0c5:steps+=3;
r0=LD(u32,4,(60u+r4),4509893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4509903u,4509898u);r4=p;pc=t;goto out;}
L44d0cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d0d2:steps+=9;
r0=LD(u32,4,(100u+r4),4509906u);
r1=LD(u32,4,(84u+r4),4509910u);
ST(u32,4,(0u+X->fs),r1,4509914u);
{u32 x=LD(u32,4,r4,4509921u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509924u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509928u);r4+=16;goto out;}
L44d0eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4509933u);
ST(u32,4,(0u+X->fs),r1,4509937u);
{u32 x=LD(u32,4,r4,4509944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509947u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509951u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4509968u:goto L44d110;
case 4510021u:goto L44d145;
case 4510028u:goto L44d14c;
case 4510045u:goto L44d15d;
case 4510064u:goto L44d170;
case 4510089u:goto L44d189;
case 4510091u:goto L44d18b;
case 4510128u:goto L44d1b0;
case 4510137u:goto L44d1b9;
case 4510154u:goto L44d1ca;
case 4510192u:goto L44d1f0;
case 4510201u:goto L44d1f9;
case 4510214u:goto L44d206;
case 4510247u:goto L44d227;
case 4510258u:goto L44d232;
case 4510268u:goto L44d23c;
case 4510271u:goto L44d23f;
case 4510293u:goto L44d255;
case 4510303u:goto L44d25f;
case 4510306u:goto L44d262;
case 4510331u:goto L44d27b;
default:goto out_flags;}
L44d110:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509968u);r4=p;}
{u32 x=7199307u,p=r4-4;ST(u32,4,p,x,4509970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4509975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509981u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509986u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4509987u);r4=p;}
r0=LD(u32,4,(7721152u),4509988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509995u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4510000u);
r7=LD(u32,4,(100u+r4),4510006u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4510012u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d27b;
L44d145:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4510021u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4510028u,4510023u);r4=p;pc=t;goto out;}
L44d14c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4510033u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4510039u);
if(zf)goto L44d189;
L44d15d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4510049u);
ST(u32,4,(20u+r4),r6,4510055u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4510064u,4510059u);r4=p;pc=t;goto out;}
L44d170:steps+=7;
r0=LD(u32,4,(104u+r4),4510064u);
r1=LD(u32,4,(108u+r4),4510068u);
ST(u32,4,(0u+r6),7324228u,4510072u);
ST(u32,4,(8u+r6),r0,4510078u);
ST(u32,4,(12u+r6),r1,4510081u);
ST(u32,4,(16u+r6),r3,4510084u);
goto L44d18b;
L44d189:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44d18b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4510091u);
r0=7318100u;
ST(u32,4,(80u+r4),15u,4510104u);
ST(u32,4,(76u+r4),r3,4510112u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4510116u);
r2=(1u+r0);
goto L44d1b0;
L44d1b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4510128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4510128u;goto out_flags;}goto L44d1b0;}
L44d1b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510139u);r4=p;}
{u32 x=7318100u,p=r4-4;ST(u32,4,p,x,4510140u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4510154u,4510149u);r4=p;pc=t;goto out;}
L44d1ca:steps+=8;
ST(u32,4,(92u+r4),1u,4510154u);
r1=LD(u32,4,(0u+r7),4510162u);
r0=r1;
ST(u32,4,(52u+r4),15u,4510166u);
ST(u32,4,(48u+r4),r3,4510174u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4510178u);
r7=(1u+r0);
r4=(0u+r4);
L44d1f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4510192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4510192u;goto out_flags;}goto L44d1f0;}
L44d1f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510204u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4510214u,4510209u);r4=p;pc=t;goto out;}
L44d206:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4510214u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4510215u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4510224u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4510229u);
r1=LD(u32,4,(7893980u),4510234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510241u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4510247u,4510242u);r4=p;pc=t;goto out;}
L44d227:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4510252u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d23f;
L44d232:steps+=3;
r2=LD(u32,4,(32u+r4),4510258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4510262u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4510268u,4510263u);r4=p;pc=t;goto out;}
L44d23c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d23f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4510271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4510275u);
ST(u32,4,(48u+r4),r3,4510283u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4510287u);
if(cf)goto L44d262;
L44d255:steps+=3;
r0=LD(u32,4,(60u+r4),4510293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510297u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4510303u,4510298u);r4=p;pc=t;goto out;}
L44d25f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d262:steps+=9;
r0=LD(u32,4,(100u+r4),4510306u);
r1=LD(u32,4,(84u+r4),4510310u);
ST(u32,4,(0u+X->fs),r1,4510314u);
{u32 x=LD(u32,4,r4,4510321u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4510322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4510323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4510324u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4510328u);r4+=16;goto out;}
L44d27b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4510333u);
ST(u32,4,(0u+X->fs),r1,4510337u);
{u32 x=LD(u32,4,r4,4510344u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4510345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4510346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4510347u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4510351u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510368u:goto L44d2a0;
case 4510421u:goto L44d2d5;
case 4510428u:goto L44d2dc;
case 4510445u:goto L44d2ed;
case 4510464u:goto L44d300;
case 4510489u:goto L44d319;
case 4510491u:goto L44d31b;
case 4510528u:goto L44d340;
case 4510537u:goto L44d349;
case 4510554u:goto L44d35a;
case 4510592u:goto L44d380;
case 4510601u:goto L44d389;
case 4510614u:goto L44d396;
case 4510647u:goto L44d3b7;
case 4510658u:goto L44d3c2;
case 4510668u:goto L44d3cc;
case 4510671u:goto L44d3cf;
case 4510693u:goto L44d3e5;
case 4510703u:goto L44d3ef;
case 4510706u:goto L44d3f2;
case 4510731u:goto L44d40b;
default:goto out_flags;}
L44d2a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4510368u);r4=p;}
{u32 x=7199243u,p=r4-4;ST(u32,4,p,x,4510370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4510375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4510385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4510386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4510387u);r4=p;}
r0=LD(u32,4,(7721152u),4510388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510395u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4510400u);
r7=LD(u32,4,(100u+r4),4510406u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4510412u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d40b;
L44d2d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4510421u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4510428u,4510423u);r4=p;pc=t;goto out;}
L44d2dc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4510433u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4510439u);
if(zf)goto L44d319;
L44d2ed:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4510449u);
ST(u32,4,(20u+r4),r6,4510455u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4510464u,4510459u);r4=p;pc=t;goto out;}
L44d300:steps+=7;
r0=LD(u32,4,(104u+r4),4510464u);
r1=LD(u32,4,(108u+r4),4510468u);
ST(u32,4,(0u+r6),7324240u,4510472u);
ST(u32,4,(8u+r6),r0,4510478u);
ST(u32,4,(12u+r6),r1,4510481u);
ST(u32,4,(16u+r6),r3,4510484u);
goto L44d31b;
L44d319:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44d31b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4510491u);
r0=7318116u;
ST(u32,4,(80u+r4),15u,4510504u);
ST(u32,4,(76u+r4),r3,4510512u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4510516u);
r2=(1u+r0);
goto L44d340;
L44d340:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4510528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4510528u;goto out_flags;}goto L44d340;}
L44d349:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510539u);r4=p;}
{u32 x=7318116u,p=r4-4;ST(u32,4,p,x,4510540u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4510554u,4510549u);r4=p;pc=t;goto out;}
L44d35a:steps+=8;
ST(u32,4,(92u+r4),1u,4510554u);
r1=LD(u32,4,(0u+r7),4510562u);
r0=r1;
ST(u32,4,(52u+r4),15u,4510566u);
ST(u32,4,(48u+r4),r3,4510574u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4510578u);
r7=(1u+r0);
r4=(0u+r4);
L44d380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4510592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4510592u;goto out_flags;}goto L44d380;}
L44d389:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510604u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4510614u,4510609u);r4=p;pc=t;goto out;}
L44d396:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4510614u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4510615u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4510624u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4510629u);
r1=LD(u32,4,(7893980u),4510634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510641u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4510647u,4510642u);r4=p;pc=t;goto out;}
L44d3b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4510652u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d3cf;
L44d3c2:steps+=3;
r2=LD(u32,4,(32u+r4),4510658u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4510662u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4510668u,4510663u);r4=p;pc=t;goto out;}
L44d3cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d3cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4510671u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4510675u);
ST(u32,4,(48u+r4),r3,4510683u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4510687u);
if(cf)goto L44d3f2;
L44d3e5:steps+=3;
r0=LD(u32,4,(60u+r4),4510693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510697u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4510703u,4510698u);r4=p;pc=t;goto out;}
L44d3ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d3f2:steps+=9;
r0=LD(u32,4,(100u+r4),4510706u);
r1=LD(u32,4,(84u+r4),4510710u);
ST(u32,4,(0u+X->fs),r1,4510714u);
{u32 x=LD(u32,4,r4,4510721u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4510722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4510723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4510724u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4510728u);r4+=16;goto out;}
L44d40b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4510733u);
ST(u32,4,(0u+X->fs),r1,4510737u);
{u32 x=LD(u32,4,r4,4510744u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4510745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4510746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4510747u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4510751u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510768u:goto L44d430;
case 4510823u:goto L44d467;
case 4510830u:goto L44d46e;
case 4510847u:goto L44d47f;
case 4510866u:goto L44d492;
case 4510891u:goto L44d4ab;
case 4510893u:goto L44d4ad;
case 4510928u:goto L44d4d0;
case 4510937u:goto L44d4d9;
case 4510950u:goto L44d4e6;
case 4510992u:goto L44d510;
case 4511001u:goto L44d519;
case 4511014u:goto L44d526;
case 4511047u:goto L44d547;
case 4511058u:goto L44d552;
case 4511068u:goto L44d55c;
case 4511071u:goto L44d55f;
case 4511093u:goto L44d575;
case 4511103u:goto L44d57f;
case 4511106u:goto L44d582;
case 4511110u:goto L44d586;
default:goto out_flags;}
L44d430:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4510768u);r4=p;}
{u32 x=7199179u,p=r4-4;ST(u32,4,p,x,4510770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4510775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510781u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4510785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4510786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4510787u);r4=p;}
r0=LD(u32,4,(7721152u),4510788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510795u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4510800u);
r7=r1;
r0=LD(u32,4,(100u+r4),4510808u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4510814u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d586;
L44d467:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4510823u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4510830u,4510825u);r4=p;pc=t;goto out;}
L44d46e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4510835u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4510841u);
if(zf)goto L44d4ab;
L44d47f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4510851u);
ST(u32,4,(20u+r4),r6,4510857u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4510866u,4510861u);r4=p;pc=t;goto out;}
L44d492:steps+=7;
r0=LD(u32,4,(104u+r4),4510866u);
r1=LD(u32,4,(108u+r4),4510870u);
ST(u32,4,(0u+r6),7324252u,4510874u);
ST(u32,4,(8u+r6),r0,4510880u);
ST(u32,4,(12u+r6),r1,4510883u);
ST(u32,4,(16u+r6),r3,4510886u);
goto L44d4ad;
L44d4ab:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44d4ad:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4510893u);
r0=r7;
ST(u32,4,(80u+r4),15u,4510903u);
ST(u32,4,(76u+r4),r3,4510911u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4510915u);
r2=(1u+r0);
r3=(0u+r3);
L44d4d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4510928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4510928u;goto out_flags;}goto L44d4d0;}
L44d4d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4510940u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4510950u,4510945u);r4=p;pc=t;goto out;}
L44d4e6:steps+=9;
r2=LD(u32,4,(100u+r4),4510950u);
ST(u32,4,(92u+r4),1u,4510954u);
r1=LD(u32,4,(0u+r2),4510962u);
r0=r1;
ST(u32,4,(52u+r4),15u,4510966u);
ST(u32,4,(48u+r4),r3,4510974u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4510978u);
r7=(1u+r0);
r4=(0u+r4);
L44d510:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4510992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4510992u;goto out_flags;}goto L44d510;}
L44d519:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511004u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4511014u,4511009u);r4=p;pc=t;goto out;}
L44d526:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4511014u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4511015u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511024u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4511029u);
r2=LD(u32,4,(7893980u),4511034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511041u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4511047u,4511042u);r4=p;pc=t;goto out;}
L44d547:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4511052u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d55f;
L44d552:steps+=3;
r0=LD(u32,4,(32u+r4),4511058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4511068u,4511063u);r4=p;pc=t;goto out;}
L44d55c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d55f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4511071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4511075u);
ST(u32,4,(48u+r4),r3,4511083u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4511087u);
if(cf)goto L44d582;
L44d575:steps+=3;
r1=LD(u32,4,(60u+r4),4511093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4511103u,4511098u);r4=p;pc=t;goto out;}
L44d57f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d582:steps+=1;
r0=LD(u32,4,(100u+r4),4511106u);
L44d586:steps+=8;
r1=LD(u32,4,(84u+r4),4511110u);
ST(u32,4,(0u+X->fs),r1,4511114u);
{u32 x=LD(u32,4,r4,4511121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4511122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4511123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4511124u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4511128u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511136u:goto L44d5a0;
case 4511230u:goto L44d5fe;
default:goto out_flags;}
L44d5a0:steps+=26;
r2=LD(u32,4,(7893980u),4511136u);
r0=LD(u32,4,(120u+r2),4511142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4511145u);r4=p;}
r3=LD(u32,4,(8u+r4),4511146u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4511150u);r4=p;}
r6=LD(u32,4,(8u+r0),4511151u);
ST(u32,4,(8u+r6),r3,4511154u);
ST(u32,4,(0u+r6),4u,4511157u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4511168u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4511168u);}
r0=LD(u32,4,(120u+r2),4511171u);
r6=LD(u32,4,(8u+r0),4511174u);
ST(u32,4,(0u+r6),1u,4511177u);
ST(u32,4,(8u+r6),1u,4511183u);
{u32 x=LD(u32,4,(8u+r0),4511190u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4511190u);}
r0=LD(u32,4,(120u+r2),4511193u);
r2=LD(u32,4,(8u+r0),4511196u);
ST(u32,4,(0u+r2),1u,4511199u);
ST(u32,4,(8u+r2),1u,4511205u);
{u32 x=LD(u32,4,(8u+r0),4511212u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4511212u);}
r0=LD(u32,4,(0u+r1),4511215u);
r2=LD(u32,4,(32u+r0),4511217u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4511220u);r4=p;}
{u32 x=7319556u,p=r4-4;ST(u32,4,p,x,4511222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4511227u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4511230u,4511228u);r4=p;pc=t;goto out;}
L44d5fe:steps+=4;
{u32 x=LD(u32,4,r4,4511230u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4511233u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4511234u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511248u:goto L44d610;
case 4511391u:goto L44d69f;
default:goto out_flags;}
L44d610:steps+=45;
r0=LD(u32,4,(7893980u),4511248u);
r2=LD(u32,4,(120u+r0),4511253u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r4),4511258u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4511262u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4511267u);r4=p;}
r6=LD(u32,4,(8u+r2),4511268u);
ST(u32,4,(0u+r6),1u,4511271u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(16u+r4),4511279u);
ST(u32,4,(8u+r6),r1,4511283u);
r1=16u;
{u32 x=LD(u32,4,(8u+r2),4511291u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4511291u);}
r2=LD(u32,4,(120u+r0),4511294u);
{u32 x=LD(u8,1,(24u+r4),4511297u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r2),4511301u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4511307u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4511313u);r4=p;}
{u32 x=7317032u,p=r4-4;ST(u32,4,p,x,4511315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4511320u);r4=p;}
ST(u32,4,(8u+r6),r3,4511321u);
{u32 x=LD(u32,4,(8u+r2),4511324u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4511324u);}
r2=LD(u32,4,(120u+r0),4511327u);
r6=LD(u32,4,(8u+r2),4511330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(40u+r4),4511335u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4511339u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r6),r3,4511348u);
{u32 x=LD(u32,4,(8u+r2),4511351u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4511351u);}
r0=LD(u32,4,(120u+r0),4511354u);
r2=LD(u32,4,(8u+r0),4511357u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(44u+r4),4511362u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2),1u,4511366u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r2),r3,4511375u);
{u32 x=LD(u32,4,(8u+r0),4511378u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4511378u);}
r2=LD(u32,4,(0u+r5),4511381u);
r0=LD(u32,4,(32u+r2),4511384u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4511391u,4511389u);r4=p;pc=t;goto out;}
L44d69f:steps+=5;
{u32 x=LD(u32,4,r4,4511391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4511392u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4511395u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4511396u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
