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
u32 a1_f4c4b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000000u:goto L4c4b40;
case 5000048u:goto L4c4b70;
case 5000061u:goto L4c4b7d;
case 5000065u:goto L4c4b81;
case 5000069u:goto L4c4b85;
case 5000074u:goto L4c4b8a;
case 5000082u:goto L4c4b92;
case 5000087u:goto L4c4b97;
case 5000091u:goto L4c4b9b;
case 5000099u:goto L4c4ba3;
case 5000101u:goto L4c4ba5;
case 5000112u:goto L4c4bb0;
case 5000119u:goto L4c4bb7;
case 5000128u:goto L4c4bc0;
case 5000135u:goto L4c4bc7;
case 5000160u:goto L4c4be0;
case 5000169u:goto L4c4be9;
case 5000182u:goto L4c4bf6;
case 5000203u:goto L4c4c0b;
case 5000210u:goto L4c4c12;
case 5000220u:goto L4c4c1c;
case 5000223u:goto L4c4c1f;
case 5000233u:goto L4c4c29;
case 5000240u:goto L4c4c30;
case 5000257u:goto L4c4c41;
default:goto out_flags;}
L4c4b40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5000000u);r4=p;}
{u32 x=7881016u,p=r4-4;ST(u32,4,p,x,5000002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5000007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000013u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000020u);r4=p;}
r0=LD(u32,4,(8474856u),5000021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000028u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5000033u);
r6=LD(u32,4,(64u+r4),5000039u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,5000048u,5000043u);r4=p;pc=t;goto out;}
L4c4b70:steps+=5;
r5=r0;
r7=LD(u32,4,(120u+r5),5000050u);
r6=LD(u32,4,(12u+r7),5000053u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5000056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c4b81;
L4c4b7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4b85;
L4c4b81:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4bb7;
L4c4b85:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5000069u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4b92;
L4c4b8a:steps+=3;
r6=LD(u32,4,(8u+r6),5000074u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4bb7;
L4c4b92:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,5000087u,5000082u);r4=p;pc=t;goto out;}
L4c4b97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4ba3;
L4c4b9b:steps+=3;
r6=LD(u32,4,(8u+r6),5000091u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4ba5;
L4c4ba3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c4ba5:steps+=4;
r0=LD(u32,4,(16u+r7),5000101u);
r1=LD(u32,4,(60u+r0),5000104u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),5000107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4bb7;
L4c4bb0:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,5000119u,5000114u);r4=p;pc=t;goto out;}
L4c4bb7:steps+=2;
{u32 x=LD(u8,1,(520u+r5),5000119u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4bc7;
L4c4bc0:steps+=2;
r3=r5;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,5000135u,5000130u);r4=p;pc=t;goto out;}
L4c4bc7:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(44u+r4),15u,5000139u);
ST(u32,4,(40u+r4),r3,5000147u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5000151u);
r2=(1u+r0);
r7=r7;
L4c4be0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5000160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5000160u;goto out_flags;}goto L4c4be0;}
L4c4be9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000172u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5000182u,5000177u);r4=p;pc=t;goto out;}
L4c4bf6:steps+=8;
ST(u32,4,(56u+r4),r3,5000182u);
r2=LD(u32,4,(0u+r5),5000186u);
r2=LD(u32,4,(60u+r2),5000189u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5000192u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000198u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5000203u,5000201u);r4=p;pc=t;goto out;}
L4c4c0b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5000203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4c1f;
L4c4c12:steps+=3;
r0=LD(u32,4,(24u+r4),5000210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5000220u,5000215u);r4=p;pc=t;goto out;}
L4c4c1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4c1f:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5000223u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,5000225u);r4=p;}
{u32 t=LD(u32,4,(7962760u),5000227u),p=r4-4;ST(u32,4,p,5000233u,5000227u);r4=p;pc=t;goto out;}
L4c4c29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000233u);r4=p;}
{u32 t=LD(u32,4,(7962764u),5000234u),p=r4-4;ST(u32,4,p,5000240u,5000234u);r4=p;pc=t;goto out;}
L4c4c30:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5000242u);
ST(u32,4,(0u+X->fs),r1,5000246u);
{u32 x=LD(u32,4,r4,5000253u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5000254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5000255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5000256u);r4+=4;r5=x;}
L4c4c41:steps+=3;
{u32 x=LD(u32,4,r4,5000257u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5000261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000272u:goto L4c4c50;
case 5000277u:goto L4c4c55;
case 5000279u:goto L4c4c57;
case 5000320u:goto L4c4c80;
case 5000333u:goto L4c4c8d;
case 5000337u:goto L4c4c91;
case 5000341u:goto L4c4c95;
case 5000346u:goto L4c4c9a;
case 5000354u:goto L4c4ca2;
case 5000359u:goto L4c4ca7;
case 5000363u:goto L4c4cab;
case 5000371u:goto L4c4cb3;
case 5000373u:goto L4c4cb5;
case 5000384u:goto L4c4cc0;
case 5000391u:goto L4c4cc7;
case 5000400u:goto L4c4cd0;
case 5000407u:goto L4c4cd7;
case 5000432u:goto L4c4cf0;
case 5000441u:goto L4c4cf9;
case 5000454u:goto L4c4d06;
case 5000475u:goto L4c4d1b;
case 5000482u:goto L4c4d22;
case 5000492u:goto L4c4d2c;
case 5000495u:goto L4c4d2f;
case 5000505u:goto L4c4d39;
case 5000512u:goto L4c4d40;
default:goto out_flags;}
L4c4c50:steps+=2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5000272u);r4=p;}
{u32 x=7880968u,p=r4-4;ST(u32,4,p,x,5000274u);r4=p;}
goto L4c4c57;
L4c4c55:steps+=1;
if(sf)goto L4c4c57;
L4c4c57:steps+=14;
r0=LD(u32,4,(0u+X->fs),5000279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000285u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000292u);r4=p;}
r0=LD(u32,4,(8474856u),5000293u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000300u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5000305u);
r6=LD(u32,4,(64u+r4),5000311u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,5000320u,5000315u);r4=p;pc=t;goto out;}
L4c4c80:steps+=5;
r5=r0;
r7=LD(u32,4,(120u+r5),5000322u);
r6=LD(u32,4,(12u+r7),5000325u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5000328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c4c91;
L4c4c8d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4c95;
L4c4c91:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4cc7;
L4c4c95:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5000341u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4ca2;
L4c4c9a:steps+=3;
r6=LD(u32,4,(8u+r6),5000346u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4cc7;
L4c4ca2:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,5000359u,5000354u);r4=p;pc=t;goto out;}
L4c4ca7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4cb3;
L4c4cab:steps+=3;
r6=LD(u32,4,(8u+r6),5000363u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4cb5;
L4c4cb3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c4cb5:steps+=4;
r0=LD(u32,4,(16u+r7),5000373u);
r1=LD(u32,4,(60u+r0),5000376u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),5000379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4cc7;
L4c4cc0:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,5000391u,5000386u);r4=p;pc=t;goto out;}
L4c4cc7:steps+=2;
{u32 x=LD(u8,1,(520u+r5),5000391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4cd7;
L4c4cd0:steps+=2;
r3=r5;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,5000407u,5000402u);r4=p;pc=t;goto out;}
L4c4cd7:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(44u+r4),15u,5000411u);
ST(u32,4,(40u+r4),r3,5000419u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5000423u);
r2=(1u+r0);
r7=r7;
L4c4cf0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5000432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5000432u;goto out_flags;}goto L4c4cf0;}
L4c4cf9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000444u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5000454u,5000449u);r4=p;pc=t;goto out;}
L4c4d06:steps+=8;
ST(u32,4,(56u+r4),r3,5000454u);
r2=LD(u32,4,(0u+r5),5000458u);
r2=LD(u32,4,(60u+r2),5000461u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5000464u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000470u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5000475u,5000473u);r4=p;pc=t;goto out;}
L4c4d1b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5000475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4d2f;
L4c4d22:steps+=3;
r0=LD(u32,4,(24u+r4),5000482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000486u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5000492u,5000487u);r4=p;pc=t;goto out;}
L4c4d2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4d2f:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5000495u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,5000497u);r4=p;}
{u32 t=LD(u32,4,(7962760u),5000499u),p=r4-4;ST(u32,4,p,5000505u,5000499u);r4=p;pc=t;goto out;}
L4c4d39:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000505u);r4=p;}
{u32 t=LD(u32,4,(7962764u),5000506u),p=r4-4;ST(u32,4,p,5000512u,5000506u);r4=p;pc=t;goto out;}
L4c4d40:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5000514u);
ST(u32,4,(0u+X->fs),r1,5000518u);
{u32 x=LD(u32,4,r4,5000525u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5000526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5000527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5000528u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5000529u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5000533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000544u:goto L4c4d60;
default:goto out_flags;}
L4c4d60:steps+=4;
r0=LD(u32,4,(8546708u),5000544u);
{u32 x=LD(u32,4,(1288u+r0),5000549u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1288u+r0),z,5000549u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5000558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000560u:goto L4c4d70;
case 5000573u:goto L4c4d7d;
default:goto out_flags;}
L4c4d70:steps+=3;
r1=LD(u32,4,(8546708u),5000560u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5000566u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5000573u,5000568u);r4=p;pc=t;goto out;}
L4c4d7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5000575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000576u:goto L4c4d80;
case 5000589u:goto L4c4d8d;
default:goto out_flags;}
L4c4d80:steps+=3;
r1=LD(u32,4,(8546708u),5000576u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5000582u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5000589u,5000584u);r4=p;pc=t;goto out;}
L4c4d8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5000591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000592u:goto L4c4d90;
case 5000608u:goto L4c4da0;
case 5000628u:goto L4c4db4;
case 5000640u:goto L4c4dc0;
case 5000675u:goto L4c4de3;
case 5000688u:goto L4c4df0;
case 5000692u:goto L4c4df4;
case 5000709u:goto L4c4e05;
case 5000713u:goto L4c4e09;
case 5000717u:goto L4c4e0d;
case 5000723u:goto L4c4e13;
case 5000727u:goto L4c4e17;
case 5000734u:goto L4c4e1e;
case 5000739u:goto L4c4e23;
case 5000749u:goto L4c4e2d;
case 5000752u:goto L4c4e30;
case 5000773u:goto L4c4e45;
case 5000790u:goto L4c4e56;
case 5000798u:goto L4c4e5e;
case 5000804u:goto L4c4e64;
case 5000818u:goto L4c4e72;
case 5000827u:goto L4c4e7b;
case 5000857u:goto L4c4e99;
case 5000868u:goto L4c4ea4;
case 5000879u:goto L4c4eaf;
case 5000883u:goto L4c4eb3;
case 5000892u:goto L4c4ebc;
case 5000896u:goto L4c4ec0;
case 5000903u:goto L4c4ec7;
case 5000932u:goto L4c4ee4;
case 5000948u:goto L4c4ef4;
case 5000953u:goto L4c4ef9;
case 5000962u:goto L4c4f02;
case 5000966u:goto L4c4f06;
case 5000970u:goto L4c4f0a;
case 5000976u:goto L4c4f10;
case 5000980u:goto L4c4f14;
case 5000989u:goto L4c4f1d;
case 5000993u:goto L4c4f21;
case 5000997u:goto L4c4f25;
case 5001003u:goto L4c4f2b;
case 5001007u:goto L4c4f2f;
case 5001017u:goto L4c4f39;
case 5001028u:goto L4c4f44;
case 5001032u:goto L4c4f48;
case 5001039u:goto L4c4f4f;
case 5001042u:goto L4c4f52;
case 5001046u:goto L4c4f56;
case 5001048u:goto L4c4f58;
case 5001067u:goto L4c4f6b;
case 5001074u:goto L4c4f72;
case 5001078u:goto L4c4f76;
case 5001082u:goto L4c4f7a;
case 5001091u:goto L4c4f83;
case 5001098u:goto L4c4f8a;
case 5001100u:goto L4c4f8c;
case 5001102u:goto L4c4f8e;
default:goto out_flags;}
L4c4d90:steps+=7;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000597u);r4=p;}
r6=LD(u32,4,(72u+r4),5000598u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000602u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,5000608u,5000603u);r4=p;pc=t;goto out;}
L4c4da0:steps+=7;
r3=r0;
r0=LD(u32,4,(8u+r6),5000610u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5000613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r3,5000616u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4dc0;
L4c4db4:steps+=3;
{u32 x=8044848u,p=r4-4;ST(u32,4,p,x,5000628u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,5000640u,5000635u);r4=p;pc=t;goto out;}
L4c4dc0:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5000640u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,5000644u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5000653u);
ST(u32,4,(72u+r4),r5,5000661u);
ST(u8,1,(56u+r4),0u,5000665u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5000675u,5000670u);r4=p;pc=t;goto out;}
L4c4de3:steps+=4;
r6=LD(u32,4,(68u+r4),5000675u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(48u+r4),5000682u);
if(!cf)goto L4c4df4;
L4c4df0:steps+=1;
r7=(48u+r4);
L4c4df4:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000696u);r4=p;}
r0=1u;
r1=r3;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,5000709u,5000704u);r4=p;pc=t;goto out;}
L4c4e05:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4e0d;
L4c4e09:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4c4e1e;
L4c4e0d:steps+=3;
r0=LD(u32,4,(0u+r0),5000717u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4e17;
L4c4e13:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4c4e1e;
L4c4e17:steps+=2;
r2=LD(u32,4,(32u+r4),5000727u);
r7=(0u+r0+(r2<<0));
L4c4e1e:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4e30;
L4c4e23:steps+=3;
r0=LD(u32,4,(48u+r4),5000739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5000749u,5000744u);r4=p;pc=t;goto out;}
L4c4e2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4e30:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5000754u);
ST(u32,4,(64u+r4),r5,5000762u);
ST(u8,1,(48u+r4),0u,5000766u);
if(!zf)goto L4c4e56;
L4c4e45:steps+=5;
r1=LD(u32,4,(76u+r4),5000773u);
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,5000777u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5000782u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000784u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,5000790u,5000785u);r4=p;pc=t;goto out;}
L4c4e56:steps+=2;
r1=(40u+r7);
{u32 t=5277056u,p=r4-4;ST(u32,4,p,5000798u,5000793u);r4=p;pc=t;goto out;}
L4c4e5e:steps+=3;
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4e72;
L4c4e64:steps+=3;
r0=LD(u32,4,(76u+r4),5000804u);
{u32 x=8086148u,p=r4-4;ST(u32,4,p,x,5000808u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,5000818u,5000813u);r4=p;pc=t;goto out;}
L4c4e72:steps+=4;
r2=LD(u32,4,(0u+r7),5000818u);
r0=LD(u32,4,(124u+r2),5000820u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5000827u,5000825u);r4=p;pc=t;goto out;}
L4c4e7b:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,5000830u);
r0=r7;
ST(u32,4,(76u+r4),r1,5000836u);
ST(u32,4,(28u+r4),r1,5000840u);
ST(u32,4,(24u+r4),r1,5000844u);
ST(u32,4,(32u+r4),r1,5000848u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5000857u,5000852u);r4=p;pc=t;goto out;}
L4c4e99:steps+=4;
r3=r0;
r0=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5000868u,5000863u);r4=p;pc=t;goto out;}
L4c4ea4:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4f48;
L4c4eaf:steps+=1;
ST(u32,4,(20u+r4),r6,5000879u);
L4c4eb3:steps+=5;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5000886u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5000886u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4ec7;
L4c4ebc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4ec7;
L4c4ec0:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),5000899u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5000899u);}
L4c4ec7:steps+=8;
r1=LD(u32,4,(36u+r4),5000903u);
r1=LD(u32,4,(0u+r1+(r6<<2)),5000907u);
r2=r1;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5000914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f2f;
L4c4ee4:steps+=4;
r2=r1;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f2f;
L4c4ef4:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f2f;
L4c4ef9:steps+=3;
r1=LD(u32,4,(76u+r4),5000953u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4f06;
L4c4f02:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c4f0a;
L4c4f06:steps+=1;
ST(u32,4,(76u+r4),r0,5000966u);
L4c4f0a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5000970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4f14;
L4c4f10:steps+=1;
ST(u32,4,(24u+r4),r0,5000976u);
L4c4f14:steps+=3;
r0=LD(u32,4,(28u+r4),5000980u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4f21;
L4c4f1d:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c4f25;
L4c4f21:steps+=1;
ST(u32,4,(28u+r4),r5,5000993u);
L4c4f25:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),5000997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4f2f;
L4c4f2b:steps+=1;
ST(u32,4,(32u+r4),r5,5001003u);
L4c4f2f:steps+=3;
r0=r7;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5001017u,5001012u);r4=p;pc=t;goto out;}
L4c4f39:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5000883u;goto out_flags;}goto L4c4eb3;}
L4c4f44:steps+=1;
r1=LD(u32,4,(24u+r4),5001028u);
L4c4f48:steps+=13;
r2=LD(u32,4,(76u+r4),5001032u);
r0=LD(u32,4,(28u+r4),5001036u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(76u+r4),5001047u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f76;
goto L4c4f6b;
L4c4f4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5001041u;X->fault=2;goto fault;
L4c4f52:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001042u);r4=p;}
X->fpc=5001044u;X->fault=2;goto fault;
L4c4f56:steps+=1;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(0u+r3),5001046u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,5001046u);}}
L4c4f58:steps+=9;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,5001048u);r4=p;}
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f76;
L4c4f6b:steps+=2;
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5001074u,5001069u);r4=p;pc=t;goto out;}
L4c4f72:steps+=2;
r3=r0;
goto L4c4f7a;
L4c4f76:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
L4c4f7a:steps+=3;
r0=LD(u32,4,(32u+r4),5001082u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f8c;
L4c4f83:steps+=2;
r0=r7;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5001098u,5001093u);r4=p;pc=t;goto out;}
L4c4f8a:steps+=1;
goto L4c4f8e;
L4c4f8c:steps+=1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c4f8e:steps+=29;
r5=LD(u32,4,(40u+r4),5001102u);
r1=LD(u32,4,(120u+r5),5001106u);
r7=LD(u32,4,(8u+r1),5001109u);
ST(u32,4,(0u+r7),4u,5001112u);
ST(u32,4,(8u+r7),r2,5001118u);
r7=16u;
{u32 x=LD(u32,4,(8u+r1),5001126u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,5001126u);}
r1=LD(u32,4,(120u+r5),5001129u);
r2=LD(u32,4,(8u+r1),5001132u);
ST(u32,4,(8u+r2),r6,5001135u);
ST(u32,4,(0u+r2),4u,5001138u);
{u32 x=LD(u32,4,(8u+r1),5001144u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,5001144u);}
r1=LD(u32,4,(120u+r5),5001147u);
r2=LD(u32,4,(8u+r1),5001150u);
ST(u32,4,(8u+r2),r3,5001153u);
ST(u32,4,(0u+r2),4u,5001156u);
{u32 x=LD(u32,4,(8u+r1),5001162u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,5001162u);}
r1=LD(u32,4,(120u+r5),5001165u);
r2=LD(u32,4,(8u+r1),5001168u);
ST(u32,4,(8u+r2),r0,5001171u);
ST(u32,4,(0u+r2),4u,5001174u);
{u32 x=LD(u32,4,(8u+r1),5001180u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,5001180u);}
{u32 x=LD(u32,4,r4,5001183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001185u);r4+=4;r5=x;}
r0=4u;
{u32 x=LD(u32,4,r4,5001191u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5001195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001200u:goto L4c4ff0;
case 5001244u:goto L4c501c;
case 5001263u:goto L4c502f;
case 5001328u:goto L4c5070;
default:goto out_flags;}
L4c4ff0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5001200u);r4=p;}
{u32 x=7948231u,p=r4-4;ST(u32,4,p,x,5001202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5001207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001213u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001215u);r4=p;}
r0=LD(u32,4,(8474856u),5001216u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001223u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5001228u);
r6=LD(u32,4,(28u+r4),5001234u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001238u);r4=p;}
{u32 t=6748656u,p=r4-4;ST(u32,4,p,5001244u,5001239u);r4=p;pc=t;goto out;}
L4c501c:steps+=3;
ST(u32,4,(20u+r4),0u,5001244u);
ST(u32,4,(0u+r6),8086940u,5001252u);
{u32 t=5009936u,p=r4-4;ST(u32,4,p,5001263u,5001258u);r4=p;pc=t;goto out;}
L4c502f:steps+=14;
ST(u32,4,(792u+r6),r0,5001263u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5001271u);
r0=LD(u32,4,(792u+r6),5001274u);
ST(u32,4,(4u+r0),r0,5001280u);
r0=LD(u32,4,(792u+r6),5001283u);
ST(u32,4,(0u+r0),r0,5001289u);
r0=LD(u32,4,(792u+r6),5001291u);
ST(u32,4,(8u+r0),r0,5001297u);
ST(u32,4,(796u+r6),0u,5001300u);
ST(u8,1,(20u+r4),((r1>>0)&255u),5001310u);
r1=r6;
ST(u8,1,(784u+r6),0u,5001316u);
{u32 t=5003920u,p=r4-4;ST(u32,4,p,5001328u,5001323u);r4=p;pc=t;goto out;}
L4c5070:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5001330u);
ST(u32,4,(0u+X->fs),r1,5001334u);
{u32 x=LD(u32,4,r4,5001341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5001342u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5001346u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001360u:goto L4c5090;
case 5001413u:goto L4c50c5;
case 5001436u:goto L4c50dc;
case 5001479u:goto L4c5107;
case 5001506u:goto L4c5122;
case 5001511u:goto L4c5127;
case 5001518u:goto L4c512e;
case 5001524u:goto L4c5134;
case 5001535u:goto L4c513f;
case 5001544u:goto L4c5148;
case 5001554u:goto L4c5152;
case 5001557u:goto L4c5155;
case 5001580u:goto L4c516c;
case 5001587u:goto L4c5173;
case 5001597u:goto L4c517d;
case 5001600u:goto L4c5180;
default:goto out_flags;}
L4c5090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5001360u);r4=p;}
{u32 x=7950712u,p=r4-4;ST(u32,4,p,x,5001362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5001367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001376u);r4=p;}
r0=LD(u32,4,(8474856u),5001377u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001384u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5001389u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5001397u);
r7=LD(u32,4,(8546584u),5001401u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001407u);r4=p;}
{u32 t=7146160u,p=r4-4;ST(u32,4,p,5001413u,5001408u);r4=p;pc=t;goto out;}
L4c50c5:steps+=6;
r0=LD(u32,4,(472u+r7),5001413u);
r1=LD(u32,4,(4u+r0),5001419u);
r6=(468u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001428u);r4=p;}
r1=r6;
{u32 t=5006912u,p=r4-4;ST(u32,4,p,5001436u,5001431u);r4=p;pc=t;goto out;}
L4c50dc:steps+=13;
r0=LD(u32,4,(4u+r6),5001436u);
ST(u32,4,(4u+r0),r0,5001439u);
r0=LD(u32,4,(4u+r6),5001442u);
ST(u32,4,(8u+r6),r3,5001445u);
ST(u32,4,(0u+r0),r0,5001448u);
r6=LD(u32,4,(4u+r6),5001450u);
ST(u32,4,(8u+r6),r6,5001453u);
r2=LD(u32,4,(460u+r7),5001456u);
r0=LD(u32,4,(4u+r2),5001462u);
r6=(456u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001471u);r4=p;}
r1=r6;
{u32 t=5006768u,p=r4-4;ST(u32,4,p,5001479u,5001474u);r4=p;pc=t;goto out;}
L4c5107:steps+=9;
r0=LD(u32,4,(4u+r6),5001479u);
ST(u32,4,(4u+r0),r0,5001482u);
r0=LD(u32,4,(4u+r6),5001485u);
ST(u32,4,(8u+r6),r3,5001488u);
ST(u32,4,(0u+r0),r0,5001491u);
r6=LD(u32,4,(4u+r6),5001493u);
r0=r7;
ST(u32,4,(8u+r6),r6,5001498u);
{u32 t=7173072u,p=r4-4;ST(u32,4,p,5001506u,5001501u);r4=p;pc=t;goto out;}
L4c5122:steps+=1;
{u32 t=7146416u,p=r4-4;ST(u32,4,p,5001511u,5001506u);r4=p;pc=t;goto out;}
L4c5127:steps+=2;
r1=r7;
{u32 t=5003920u,p=r4-4;ST(u32,4,p,5001518u,5001513u);r4=p;pc=t;goto out;}
L4c512e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5001518u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c516c;
L4c5134:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001524u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001529u);r4=p;}
{u32 t=7174976u,p=r4-4;ST(u32,4,p,5001535u,5001530u);r4=p;pc=t;goto out;}
L4c513f:steps+=3;
{u32 x=LD(u32,4,(56u+r4),5001535u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4c5155;
L4c5148:steps+=3;
r2=LD(u32,4,(36u+r4),5001544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5001548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5001554u,5001549u);r4=p;pc=t;goto out;}
L4c5152:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5155:steps+=9;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(16u+r4),5001559u);
ST(u32,4,(0u+X->fs),r1,5001563u);
{u32 x=LD(u32,4,r4,5001570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5001571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001573u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5001577u);r4+=32;goto out;}
L4c516c:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5001580u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5180;
L4c5173:steps+=3;
r0=LD(u32,4,(36u+r4),5001587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5001597u,5001592u);r4=p;pc=t;goto out;}
L4c517d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5180:steps+=9;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(16u+r4),5001602u);
ST(u32,4,(0u+X->fs),r1,5001606u);
{u32 x=LD(u32,4,r4,5001613u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5001614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001616u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5001620u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c51a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001632u:goto L4c51a0;
default:goto out_flags;}
L4c51a0:steps+=1;
{pc=7192144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c51b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001648u:goto L4c51b0;
case 5001708u:goto L4c51ec;
case 5001712u:goto L4c51f0;
case 5001721u:goto L4c51f9;
case 5001748u:goto L4c5214;
case 5001753u:goto L4c5219;
case 5001761u:goto L4c5221;
case 5001766u:goto L4c5226;
case 5001777u:goto L4c5231;
case 5001786u:goto L4c523a;
case 5001794u:goto L4c5242;
case 5001798u:goto L4c5246;
case 5001813u:goto L4c5255;
case 5001835u:goto L4c526b;
case 5001848u:goto L4c5278;
case 5001858u:goto L4c5282;
case 5001861u:goto L4c5285;
default:goto out_flags;}
L4c51b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5001648u);r4=p;}
{u32 x=7880920u,p=r4-4;ST(u32,4,p,x,5001650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5001655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001663u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5001664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001666u);r4=p;}
r0=LD(u32,4,(8474856u),5001667u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001674u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5001679u);
r5=LD(u32,4,(40u+r4),5001685u);
ST(u32,4,(32u+r4),0u,5001689u);
{u32 x=LD(u32,4,(68u+r4),5001697u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),5001702u);
if(!cf)goto L4c51f0;
L4c51ec:steps+=1;
r0=(48u+r4);
L4c51f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001712u);r4=p;}
r0=LD(u32,4,(120u+r5),5001713u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5001721u,5001716u);r4=p;pc=t;goto out;}
L4c51f9:steps+=9;
r3=LD(u32,4,(120u+r5),5001721u);
r0=LD(u32,4,(8u+r3),5001724u);
r1=LD(u32,4,(4294967280u+r0),5001727u);
r6=LD(u32,4,(72u+r3),5001730u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r3,5001742u);
if(zf)goto L4c523a;
L4c5214:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c5226;
L4c5219:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001753u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,5001761u,5001756u);r4=p;pc=t;goto out;}
L4c5221:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c5242;
L4c5226:steps+=4;
r0=LD(u32,4,(8u+r0),5001766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001769u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,5001777u,5001772u);r4=p;pc=t;goto out;}
L4c5231:steps+=3;
r3=LD(u32,4,(24u+r4),5001777u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c5242;
L4c523a:steps+=2;
r7=LD(u32,4,(8u+r0),5001786u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,5001794u,5001789u);r4=p;pc=t;goto out;}
L4c5242:steps+=7;
r2=LD(u32,4,(0u+r0),5001794u);
r1=LD(u32,4,(8u+r3),5001796u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5001802u);
r2=LD(u32,4,(8u+r0),5001804u);
ST(u32,4,(8u+r1),r2,5001807u);
r0=LD(u32,4,(12u+r0),5001810u);
goto L4c5255;
L4c5246:steps+=4;
{u32 x=LD(u8,1,(294195433u+r3),5001798u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(294195433u+r3),z,5001798u);}
r2=LD(u32,4,(8u+r0),5001804u);
ST(u32,4,(8u+r1),r2,5001807u);
r0=LD(u32,4,(12u+r0),5001810u);
L4c5255:steps+=7;
ST(u32,4,(12u+r1),r0,5001813u);
r6=LD(u32,4,(120u+r5),5001816u);
r0=LD(u32,4,(8u+r6),5001819u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5001822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7178768u,p=r4-4;ST(u32,4,p,5001835u,5001830u);r4=p;pc=t;goto out;}
L4c526b:steps+=4;
{u32 x=LD(u32,4,(8u+r6),5001835u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,5001835u);}
{u32 x=LD(u32,4,(68u+r4),5001839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4c5285;
L4c5278:steps+=3;
r1=LD(u32,4,(48u+r4),5001848u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001852u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5001858u,5001853u);r4=p;pc=t;goto out;}
L4c5282:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5285:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(24u+r4),5001863u);
ST(u32,4,(0u+X->fs),r1,5001867u);
{u32 x=LD(u32,4,r4,5001874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5001875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5001878u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5001882u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c52a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001888u:goto L4c52a0;
case 5001948u:goto L4c52dc;
case 5001952u:goto L4c52e0;
case 5001961u:goto L4c52e9;
case 5001988u:goto L4c5304;
case 5001993u:goto L4c5309;
case 5002001u:goto L4c5311;
case 5002006u:goto L4c5316;
case 5002017u:goto L4c5321;
case 5002026u:goto L4c532a;
case 5002034u:goto L4c5332;
case 5002053u:goto L4c5345;
case 5002073u:goto L4c5359;
case 5002089u:goto L4c5369;
case 5002099u:goto L4c5373;
case 5002102u:goto L4c5376;
default:goto out_flags;}
L4c52a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5001888u);r4=p;}
{u32 x=7880872u,p=r4-4;ST(u32,4,p,x,5001890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5001895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001903u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5001904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001905u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001906u);r4=p;}
r0=LD(u32,4,(8474856u),5001907u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001914u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5001919u);
r5=LD(u32,4,(40u+r4),5001925u);
ST(u32,4,(32u+r4),0u,5001929u);
{u32 x=LD(u32,4,(68u+r4),5001937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),5001942u);
if(!cf)goto L4c52e0;
L4c52dc:steps+=1;
r0=(48u+r4);
L4c52e0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001952u);r4=p;}
r0=LD(u32,4,(120u+r5),5001953u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5001961u,5001956u);r4=p;pc=t;goto out;}
L4c52e9:steps+=9;
r3=LD(u32,4,(120u+r5),5001961u);
r0=LD(u32,4,(8u+r3),5001964u);
r1=LD(u32,4,(4294967280u+r0),5001967u);
r6=LD(u32,4,(72u+r3),5001970u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r3,5001982u);
if(zf)goto L4c532a;
L4c5304:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c5316;
L4c5309:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001993u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,5002001u,5001996u);r4=p;pc=t;goto out;}
L4c5311:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c5332;
L4c5316:steps+=4;
r0=LD(u32,4,(8u+r0),5002006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002009u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,5002017u,5002012u);r4=p;pc=t;goto out;}
L4c5321:steps+=3;
r3=LD(u32,4,(24u+r4),5002017u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c5332;
L4c532a:steps+=2;
r7=LD(u32,4,(8u+r0),5002026u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,5002034u,5002029u);r4=p;pc=t;goto out;}
L4c5332:steps+=7;
r2=LD(u32,4,(0u+r0),5002034u);
r1=LD(u32,4,(8u+r3),5002036u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5002042u);
r2=LD(u32,4,(8u+r0),5002044u);
ST(u32,4,(8u+r1),r2,5002047u);
r0=LD(u32,4,(12u+r0),5002050u);
L4c5345:steps+=6;
ST(u32,4,(12u+r1),r0,5002053u);
r1=LD(u32,4,(120u+r5),5002056u);
r0=LD(u32,4,(8u+r1),5002059u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5002062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,5002073u,5002068u);r4=p;pc=t;goto out;}
L4c5359:steps+=5;
r5=LD(u32,4,(120u+r5),5002073u);
{u32 x=LD(u32,4,(8u+r5),5002076u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5002076u);}
{u32 x=LD(u32,4,(68u+r4),5002080u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4c5376;
L4c5369:steps+=3;
r1=LD(u32,4,(48u+r4),5002089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5002099u,5002094u);r4=p;pc=t;goto out;}
L4c5373:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5376:steps+=10;
r0=r6;
r1=LD(u32,4,(24u+r4),5002104u);
ST(u32,4,(0u+X->fs),r1,5002108u);
{u32 x=LD(u32,4,r4,5002115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5002116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5002117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5002118u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5002119u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5002123u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5002128u:goto L4c5390;
case 5002190u:goto L4c53ce;
case 5002194u:goto L4c53d2;
case 5002203u:goto L4c53db;
case 5002230u:goto L4c53f6;
case 5002235u:goto L4c53fb;
case 5002243u:goto L4c5403;
case 5002248u:goto L4c5408;
case 5002259u:goto L4c5413;
case 5002268u:goto L4c541c;
case 5002276u:goto L4c5424;
case 5002315u:goto L4c544b;
case 5002333u:goto L4c545d;
case 5002345u:goto L4c5469;
case 5002352u:goto L4c5470;
default:goto out_flags;}
L4c5390:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5002128u);r4=p;}
{u32 x=7880824u,p=r4-4;ST(u32,4,p,x,5002130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5002135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002141u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5002145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5002146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5002147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5002148u);r4=p;}
r0=LD(u32,4,(8474856u),5002149u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002156u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5002161u);
r5=LD(u32,4,(44u+r4),5002167u);
ST(u32,4,(36u+r4),0u,5002171u);
{u32 x=LD(u32,4,(72u+r4),5002179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),5002184u);
if(!cf)goto L4c53d2;
L4c53ce:steps+=1;
r0=(52u+r4);
L4c53d2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002194u);r4=p;}
r0=LD(u32,4,(120u+r5),5002195u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5002203u,5002198u);r4=p;pc=t;goto out;}
L4c53db:steps+=9;
r3=LD(u32,4,(120u+r5),5002203u);
r0=LD(u32,4,(8u+r3),5002206u);
r1=LD(u32,4,(4294967280u+r0),5002209u);
r6=LD(u32,4,(72u+r3),5002212u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r3,5002224u);
if(zf)goto L4c541c;
L4c53f6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c5408;
L4c53fb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5002235u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,5002243u,5002238u);r4=p;pc=t;goto out;}
L4c5403:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c5424;
L4c5408:steps+=4;
r0=LD(u32,4,(8u+r0),5002248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002251u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,5002259u,5002254u);r4=p;pc=t;goto out;}
L4c5413:steps+=3;
r3=LD(u32,4,(24u+r4),5002259u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c5424;
L4c541c:steps+=2;
r7=LD(u32,4,(8u+r0),5002268u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,5002276u,5002271u);r4=p;pc=t;goto out;}
L4c5424:steps+=13;
r2=LD(u32,4,(0u+r0),5002276u);
r1=LD(u32,4,(8u+r3),5002278u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5002284u);
r2=LD(u32,4,(8u+r0),5002286u);
ST(u32,4,(8u+r1),r2,5002289u);
r0=LD(u32,4,(12u+r0),5002292u);
ST(u32,4,(12u+r1),r0,5002295u);
r1=LD(u32,4,(120u+r5),5002298u);
r0=LD(u32,4,(8u+r1),5002301u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5002304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7271888u,p=r4-4;ST(u32,4,p,5002315u,5002310u);r4=p;pc=t;goto out;}
L4c544b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002315u;if(X->exec(X->cpu,30,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002315u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(120u+r5),5002319u);
{u32 x=LD(u32,4,(8u+r5),5002322u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5002322u);}
{u32 x=LD(u32,4,(72u+r4),5002326u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5470;
L4c545d:steps+=4;
r1=LD(u32,4,(52u+r4),5002333u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5002337u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002337u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002339u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5002345u,5002340u);r4=p;pc=t;goto out;}
L4c5469:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002345u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002345u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5470:steps+=9;
r1=LD(u32,4,(28u+r4),5002352u);
ST(u32,4,(0u+X->fs),r1,5002356u);
{u32 x=LD(u32,4,r4,5002363u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5002364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5002365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5002366u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5002367u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5002371u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5002384u:goto L4c5490;
case 5002437u:goto L4c54c5;
case 5002441u:goto L4c54c9;
case 5002450u:goto L4c54d2;
case 5002463u:goto L4c54df;
case 5002485u:goto L4c54f5;
case 5002498u:goto L4c5502;
case 5002508u:goto L4c550c;
case 5002511u:goto L4c550f;
default:goto out_flags;}
L4c5490:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5002384u);r4=p;}
{u32 x=7880776u,p=r4-4;ST(u32,4,p,x,5002386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5002391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5002398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5002399u);r4=p;}
r0=LD(u32,4,(8474856u),5002400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5002412u);
ST(u32,4,(20u+r4),0u,5002418u);
{u32 x=LD(u32,4,(56u+r4),5002426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r4),5002431u);
if(!cf)goto L4c54c9;
L4c54c5:steps+=1;
r0=(36u+r4);
L4c54c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002441u);r4=p;}
r0=LD(u32,4,(120u+r7),5002442u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5002450u,5002445u);r4=p;pc=t;goto out;}
L4c54d2:steps+=4;
r0=LD(u32,4,(120u+r7),5002450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002453u);r4=p;}
r0=LD(u32,4,(36u+r4),5002454u);
{u32 t=7273440u,p=r4-4;ST(u32,4,p,5002463u,5002458u);r4=p;pc=t;goto out;}
L4c54df:steps+=7;
r6=LD(u32,4,(120u+r7),5002463u);
r0=LD(u32,4,(8u+r6),5002466u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5002469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 t=7178768u,p=r4-4;ST(u32,4,p,5002485u,5002480u);r4=p;pc=t;goto out;}
L4c54f5:steps+=4;
{u32 x=LD(u32,4,(8u+r6),5002485u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,5002485u);}
{u32 x=LD(u32,4,(56u+r4),5002489u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4c550f;
L4c5502:steps+=3;
r1=LD(u32,4,(36u+r4),5002498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002502u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5002508u,5002503u);r4=p;pc=t;goto out;}
L4c550c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c550f:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(12u+r4),5002513u);
ST(u32,4,(0u+X->fs),r1,5002517u);
{u32 x=LD(u32,4,r4,5002524u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5002525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5002526u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5002530u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5002544u:goto L4c5530;
case 5002565u:goto L4c5545;
case 5002599u:goto L4c5567;
case 5002603u:goto L4c556b;
case 5002612u:goto L4c5574;
case 5002625u:goto L4c5581;
case 5002645u:goto L4c5595;
case 5002661u:goto L4c55a5;
case 5002671u:goto L4c55af;
case 5002674u:goto L4c55b2;
default:goto out_flags;}
L4c5530:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5002544u);r4=p;}
{u32 x=7880728u,p=r4-4;ST(u32,4,p,x,5002546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5002551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5002558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5002559u);r4=p;}
r0=LD(u32,4,(8474856u),5002560u);
L4c5545:steps+=9;
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002567u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5002572u);
r6=r1;
ST(u32,4,(20u+r4),0u,5002580u);
{u32 x=LD(u32,4,(56u+r4),5002588u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r4),5002593u);
if(!cf)goto L4c556b;
L4c5567:steps+=1;
r0=(36u+r4);
L4c556b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002603u);r4=p;}
r0=LD(u32,4,(120u+r6),5002604u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5002612u,5002607u);r4=p;pc=t;goto out;}
L4c5574:steps+=4;
r0=LD(u32,4,(120u+r6),5002612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002615u);r4=p;}
r0=LD(u32,4,(36u+r4),5002616u);
{u32 t=7273440u,p=r4-4;ST(u32,4,p,5002625u,5002620u);r4=p;pc=t;goto out;}
L4c5581:steps+=6;
r1=LD(u32,4,(120u+r6),5002625u);
r0=LD(u32,4,(8u+r1),5002628u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5002631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,5002645u,5002640u);r4=p;pc=t;goto out;}
L4c5595:steps+=5;
r6=LD(u32,4,(120u+r6),5002645u);
{u32 x=LD(u32,4,(8u+r6),5002648u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,5002648u);}
{u32 x=LD(u32,4,(56u+r4),5002652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L4c55b2;
L4c55a5:steps+=3;
r1=LD(u32,4,(36u+r4),5002661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5002671u,5002666u);r4=p;pc=t;goto out;}
L4c55af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c55b2:steps+=8;
r0=r7;
r1=LD(u32,4,(12u+r4),5002676u);
ST(u32,4,(0u+X->fs),r1,5002680u);
{u32 x=LD(u32,4,r4,5002687u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5002688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5002689u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5002693u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c55d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5002704u:goto L4c55d0;
case 5002761u:goto L4c5609;
case 5002765u:goto L4c560d;
case 5002774u:goto L4c5616;
case 5002790u:goto L4c5626;
case 5002810u:goto L4c563a;
case 5002828u:goto L4c564c;
case 5002840u:goto L4c5658;
case 5002847u:goto L4c565f;
default:goto out_flags;}
L4c55d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5002704u);r4=p;}
{u32 x=7880680u,p=r4-4;ST(u32,4,p,x,5002706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5002711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002717u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5002721u);r4=p;}
r0=LD(u32,4,(8474856u),5002722u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002729u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5002734u);
r6=r1;
ST(u32,4,(32u+r4),0u,5002742u);
{u32 x=LD(u32,4,(68u+r4),5002750u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),5002755u);
if(!cf)goto L4c560d;
L4c5609:steps+=1;
r0=(48u+r4);
L4c560d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002765u);r4=p;}
r0=LD(u32,4,(120u+r6),5002766u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5002774u,5002769u);r4=p;pc=t;goto out;}
L4c5616:steps+=5;
r0=LD(u32,4,(120u+r6),5002774u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002780u);r4=p;}
r0=LD(u32,4,(44u+r4),5002781u);
{u32 t=7273440u,p=r4-4;ST(u32,4,p,5002790u,5002785u);r4=p;pc=t;goto out;}
L4c5626:steps+=6;
r1=LD(u32,4,(120u+r6),5002790u);
r0=LD(u32,4,(8u+r1),5002793u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5002796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7271888u,p=r4-4;ST(u32,4,p,5002810u,5002805u);r4=p;pc=t;goto out;}
L4c563a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002810u;if(X->exec(X->cpu,30,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002810u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(120u+r6),5002814u);
{u32 x=LD(u32,4,(8u+r6),5002817u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,5002817u);}
{u32 x=LD(u32,4,(68u+r4),5002821u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c565f;
L4c564c:steps+=4;
r1=LD(u32,4,(48u+r4),5002828u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5002832u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5002840u,5002835u);r4=p;pc=t;goto out;}
L4c5658:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002840u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c565f:steps+=6;
r1=LD(u32,4,(24u+r4),5002847u);
ST(u32,4,(0u+X->fs),r1,5002851u);
{u32 x=LD(u32,4,r4,5002858u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5002859u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5002863u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5002880u:goto L4c5680;
case 5002938u:goto L4c56ba;
case 5002942u:goto L4c56be;
case 5002951u:goto L4c56c7;
case 5002964u:goto L4c56d4;
case 5002977u:goto L4c56e1;
case 5002981u:goto L4c56e5;
case 5002996u:goto L4c56f4;
case 5003000u:goto L4c56f8;
case 5003004u:goto L4c56fc;
case 5003010u:goto L4c5702;
case 5003014u:goto L4c5706;
case 5003021u:goto L4c570d;
case 5003032u:goto L4c5718;
case 5003042u:goto L4c5722;
case 5003046u:goto L4c5726;
case 5003061u:goto L4c5735;
case 5003067u:goto L4c573b;
case 5003077u:goto L4c5745;
case 5003080u:goto L4c5748;
case 5003107u:goto L4c5763;
case 5003117u:goto L4c576d;
case 5003120u:goto L4c5770;
default:goto out_flags;}
L4c5680:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5002880u);r4=p;}
{u32 x=7910208u,p=r4-4;ST(u32,4,p,x,5002882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5002887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002894u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5002895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5002896u);r4=p;}
r0=LD(u32,4,(8474856u),5002897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002904u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5002909u);
ST(u32,4,(24u+r4),1u,5002915u);
r0=LD(u32,4,(40u+r4),5002923u);
r5=16u;
{u32 x=LD(u32,4,(60u+r4),5002932u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c56be;
L4c56ba:steps+=1;
r0=(40u+r4);
L4c56be:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002942u);r4=p;}
r0=LD(u32,4,(120u+r6),5002943u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,5002951u,5002946u);r4=p;pc=t;goto out;}
L4c56c7:steps+=4;
r0=LD(u32,4,(120u+r6),5002951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002954u);r4=p;}
r0=LD(u32,4,(40u+r4),5002955u);
{u32 t=7273440u,p=r4-4;ST(u32,4,p,5002964u,5002959u);r4=p;pc=t;goto out;}
L4c56d4:steps+=4;
r7=LD(u32,4,(76u+r4),5002964u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(88u+r4),5002971u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c56e5;
L4c56e1:steps+=1;
r7=(68u+r4);
L4c56e5:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002985u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,5002996u,5002991u);r4=p;pc=t;goto out;}
L4c56f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c56fc;
L4c56f8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4c570d;
L4c56fc:steps+=3;
r0=LD(u32,4,(0u+r0),5003004u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5706;
L4c5702:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4c570d;
L4c5706:steps+=2;
r2=LD(u32,4,(12u+r4),5003014u);
r7=(0u+r0+(r2<<0));
L4c570d:steps+=4;
r0=LD(u32,4,(120u+r6),5003021u);
{u32 x=LD(u32,4,(8u+r0),5003024u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,5003024u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5735;
L4c5718:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5003032u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),5003036u);
if(!cf)goto L4c5726;
L4c5722:steps+=1;
r0=(68u+r4);
L4c5726:steps+=6;
r1=LD(u32,4,(120u+r6),5003046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003049u);r4=p;}
r0=LD(u32,4,(36u+r4),5003050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003054u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003055u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,5003061u,5003056u);r4=p;pc=t;goto out;}
L4c5735:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5003061u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5748;
L4c573b:steps+=3;
r2=LD(u32,4,(40u+r4),5003067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5003071u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5003077u,5003072u);r4=p;pc=t;goto out;}
L4c5745:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5748:steps+=5;
{u32 x=LD(u32,4,(88u+r4),5003080u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,5003084u);
ST(u32,4,(56u+r4),0u,5003092u);
ST(u8,1,(40u+r4),0u,5003100u);
if(cf)goto L4c5770;
L4c5763:steps+=3;
r0=LD(u32,4,(68u+r4),5003107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003111u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5003117u,5003112u);r4=p;pc=t;goto out;}
L4c576d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5770:steps+=8;
r0=r7;
r1=LD(u32,4,(16u+r4),5003122u);
ST(u32,4,(0u+X->fs),r1,5003126u);
{u32 x=LD(u32,4,r4,5003133u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5003134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5003135u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5003139u);r4+=64;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003152u:goto L4c5790;
case 5003205u:goto L4c57c5;
case 5003221u:goto L4c57d5;
case 5003228u:goto L4c57dc;
case 5003232u:goto L4c57e0;
case 5003234u:goto L4c57e2;
case 5003256u:goto L4c57f8;
case 5003269u:goto L4c5805;
case 5003290u:goto L4c581a;
default:goto out_flags;}
L4c5790:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5003152u);r4=p;}
{u32 x=7929475u,p=r4-4;ST(u32,4,p,x,5003154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5003159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003168u);r4=p;}
r0=LD(u32,4,(8474856u),5003169u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003176u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5003181u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5003187u);r4=p;}
ST(u32,4,(28u+r4),0u,5003192u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5003205u,5003200u);r4=p;pc=t;goto out;}
L4c57c5:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5003208u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),1u,5003214u);
if(zf)goto L4c57e0;
L4c57d5:steps+=2;
r1=r0;
{u32 t=6717808u,p=r4-4;ST(u32,4,p,5003228u,5003223u);r4=p;pc=t;goto out;}
L4c57dc:steps+=2;
r7=r0;
goto L4c57e2;
L4c57e0:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4c57e2:steps+=7;
r0=LD(u32,4,(32u+r4),5003234u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5003238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5003240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003242u);r4=p;}
r1=(52u+r7);
ST(u8,1,(36u+r4),0u,5003246u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5003256u,5003251u);r4=p;pc=t;goto out;}
L4c57f8:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003260u);r4=p;}
r0=(40u+r7);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5003269u,5003264u);r4=p;pc=t;goto out;}
L4c5805:steps+=4;
r6=(36u+r4);
ST(u8,1,(108u+r7),1u,5003273u);
ST(u32,4,(24u+r4),4294967295u,5003277u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5003290u,5003285u);r4=p;pc=t;goto out;}
L4c581a:steps+=8;
r0=r7;
r1=LD(u32,4,(16u+r4),5003292u);
ST(u32,4,(0u+X->fs),r1,5003296u);
{u32 x=LD(u32,4,r4,5003303u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5003304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5003305u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5003309u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003312u:goto L4c5830;
case 5003353u:goto L4c5859;
case 5003372u:goto L4c586c;
case 5003379u:goto L4c5873;
case 5003383u:goto L4c5877;
case 5003385u:goto L4c5879;
case 5003410u:goto L4c5892;
default:goto out_flags;}
L4c5830:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5003312u);r4=p;}
{u32 x=7929419u,p=r4-4;ST(u32,4,p,x,5003314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5003319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003327u);r4=p;}
r0=LD(u32,4,(8474856u),5003328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003335u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5003340u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,5003346u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5003353u,5003348u);r4=p;pc=t;goto out;}
L4c5859:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5003356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5003362u);
if(zf)goto L4c5877;
L4c586c:steps+=2;
r1=r0;
{u32 t=6721504u,p=r4-4;ST(u32,4,p,5003379u,5003374u);r4=p;pc=t;goto out;}
L4c5873:steps+=2;
r6=r0;
goto L4c5879;
L4c5877:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c5879:steps+=7;
r0=LD(u32,4,(28u+r4),5003385u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5003389u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5003391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003393u);r4=p;}
r1=(40u+r6);
ST(u32,4,(32u+r4),4294967295u,5003397u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5003410u,5003405u);r4=p;pc=t;goto out;}
L4c5892:steps+=10;
r1=LD(u32,4,(32u+r4),5003410u);
ST(u32,4,(68u+r6),r1,5003414u);
ST(u8,1,(72u+r6),1u,5003417u);
r0=r6;
r1=LD(u32,4,(12u+r4),5003423u);
ST(u32,4,(0u+X->fs),r1,5003427u);
{u32 x=LD(u32,4,r4,5003434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5003435u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5003439u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c58c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003456u:goto L4c58c0;
case 5003478u:goto L4c58d6;
case 5003484u:goto L4c58dc;
case 5003491u:goto L4c58e3;
case 5003497u:goto L4c58e9;
case 5003502u:goto L4c58ee;
case 5003505u:goto L4c58f1;
case 5003523u:goto L4c5903;
case 5003531u:goto L4c590b;
case 5003536u:goto L4c5910;
case 5003546u:goto L4c591a;
case 5003553u:goto L4c5921;
case 5003563u:goto L4c592b;
case 5003576u:goto L4c5938;
case 5003586u:goto L4c5942;
case 5003588u:goto L4c5944;
default:goto out_flags;}
L4c58c0:steps+=10;
r0=LD(u32,4,(8u+r4),5003456u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003460u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003462u);r4=p;}
r6=LD(u32,4,(16u+r4),5003463u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5003467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003470u);r4=p;}
r3=r1;
{u32 t=7176480u,p=r4-4;ST(u32,4,p,5003478u,5003473u);r4=p;pc=t;goto out;}
L4c58d6:steps+=3;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c5944;
L4c58dc:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5003484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5944;
L4c58e3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5003491u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c58ee;
L4c58e9:steps+=2;
r6=LD(u32,4,(4u+r6),5003497u);
goto L4c58f1;
L4c58ee:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c58f1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003505u);r4=p;}
r7=8086176u;
r1=8u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5003518u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5003518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5003520u);r4+=4;r7=x;}
if(zf)goto L4c5921;
L4c5903:steps+=2;
{u32 x=LD(u8,1,(520u+r3),5003523u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5910;
L4c590b:steps+=1;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,5003536u,5003531u);r4=p;pc=t;goto out;}
L4c5910:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5003536u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,5003538u);r4=p;}
{u32 t=LD(u32,4,(7962760u),5003540u),p=r4-4;ST(u32,4,p,5003546u,5003540u);r4=p;pc=t;goto out;}
L4c591a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003546u);r4=p;}
{u32 t=LD(u32,4,(7962764u),5003547u),p=r4-4;ST(u32,4,p,5003553u,5003547u);r4=p;pc=t;goto out;}
L4c5921:steps+=3;
r0=LD(u32,4,(332u+r3),5003553u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5942;
L4c592b:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r3),5003568u);
{u32 t=7270768u,p=r4-4;ST(u32,4,p,5003576u,5003571u);r4=p;pc=t;goto out;}
L4c5938:steps+=1;
ST(u32,4,(332u+r3),0u,5003576u);
L4c5942:steps+=1;
r0=r5;
L4c5944:steps+=4;
{u32 x=LD(u32,4,r4,5003588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5003589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5003590u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5003591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003600u:goto L4c5950;
case 5003659u:goto L4c598b;
case 5003665u:goto L4c5991;
case 5003670u:goto L4c5996;
case 5003678u:goto L4c599e;
case 5003683u:goto L4c59a3;
case 5003687u:goto L4c59a7;
case 5003695u:goto L4c59af;
case 5003697u:goto L4c59b1;
case 5003708u:goto L4c59bc;
case 5003715u:goto L4c59c3;
case 5003717u:goto L4c59c5;
case 5003732u:goto L4c59d4;
case 5003772u:goto L4c59fc;
case 5003802u:goto L4c5a1a;
case 5003813u:goto L4c5a25;
case 5003823u:goto L4c5a2f;
case 5003826u:goto L4c5a32;
case 5003854u:goto L4c5a4e;
case 5003861u:goto L4c5a55;
case 5003871u:goto L4c5a5f;
case 5003874u:goto L4c5a62;
case 5003902u:goto L4c5a7e;
default:goto out_flags;}
L4c5950:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5003600u);r4=p;}
{u32 x=7871472u,p=r4-4;ST(u32,4,p,x,5003602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5003607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003613u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5003617u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5003624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003629u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003630u);r4=p;}
r0=LD(u32,4,(8474856u),5003631u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003638u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5003643u);
r7=r1;
r6=LD(u32,4,(8u+r7),5003651u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4c5991;
L4c598b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c59c5;
L4c5991:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5003665u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c599e;
L4c5996:steps+=3;
r6=LD(u32,4,(8u+r6),5003670u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c59c3;
L4c599e:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,5003683u,5003678u);r4=p;pc=t;goto out;}
L4c59a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c59af;
L4c59a7:steps+=3;
r6=LD(u32,4,(8u+r6),5003687u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c59b1;
L4c59af:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c59b1:steps+=4;
r0=LD(u32,4,(16u+r7),5003697u);
r1=LD(u32,4,(60u+r0),5003700u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),5003703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c59c3;
L4c59bc:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,5003715u,5003710u);r4=p;pc=t;goto out;}
L4c59c3:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c59c5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003717u);r4=p;}
{u32 x=8086184u,p=r4-4;ST(u32,4,p,x,5003718u);r4=p;}
r6=(52u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5003732u,5003727u);r4=p;pc=t;goto out;}
L4c59d4:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),r3,5003735u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5003739u);r4=p;}
r6=15u;
{u32 x=8086360u,p=r4-4;ST(u32,4,p,x,5003746u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,5003755u);
ST(u32,4,(44u+r4),r3,5003759u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5003763u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5003772u,5003767u);r4=p;pc=t;goto out;}
L4c59fc:steps+=10;
ST(u8,1,(84u+r4),1u,5003772u);
r1=LD(u32,4,(8546708u),5003777u);
r2=LD(u32,4,(0u+r1),5003783u);
r2=LD(u32,4,(120u+r2),5003785u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5003788u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003794u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003799u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5003802u,5003800u);r4=p;pc=t;goto out;}
L4c5a1a:steps+=3;
ST(u8,1,(84u+r4),((r3>>0)&255u),5003802u);
{u32 x=LD(u32,4,(40u+r4),5003806u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5a32;
L4c5a25:steps+=3;
r0=LD(u32,4,(20u+r4),5003813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5003823u,5003818u);r4=p;pc=t;goto out;}
L4c5a2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5a32:steps+=7;
r1=LD(u32,4,(8546708u),5003826u);
ST(u32,4,(40u+r4),r6,5003832u);
ST(u32,4,(36u+r4),r3,5003836u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5003840u);
r2=LD(u32,4,(0u+r1),5003844u);
r0=LD(u32,4,(168u+r2),5003846u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5003854u,5003852u);r4=p;pc=t;goto out;}
L4c5a4e:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5003854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5a62;
L4c5a55:steps+=3;
r1=LD(u32,4,(48u+r4),5003861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5003871u,5003866u);r4=p;pc=t;goto out;}
L4c5a5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5a62:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5003876u);
ST(u32,4,(0u+X->fs),r1,5003880u);
{u32 x=LD(u32,4,r4,5003887u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5003888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5003889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5003890u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),5003891u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5003902u,5003897u);r4=p;pc=t;goto out;}
L4c5a7e:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5003905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c5a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003920u:goto L4c5a90;
case 5003995u:goto L4c5adb;
case 5004016u:goto L4c5af0;
case 5004034u:goto L4c5b02;
case 5004044u:goto L4c5b0c;
case 5004047u:goto L4c5b0f;
case 5004079u:goto L4c5b2f;
case 5004104u:goto L4c5b48;
case 5004114u:goto L4c5b52;
case 5004124u:goto L4c5b5c;
case 5004127u:goto L4c5b5f;
case 5004159u:goto L4c5b7f;
case 5004184u:goto L4c5b98;
case 5004194u:goto L4c5ba2;
case 5004204u:goto L4c5bac;
case 5004207u:goto L4c5baf;
case 5004238u:goto L4c5bce;
case 5004263u:goto L4c5be7;
case 5004273u:goto L4c5bf1;
case 5004283u:goto L4c5bfb;
case 5004286u:goto L4c5bfe;
case 5004317u:goto L4c5c1d;
case 5004342u:goto L4c5c36;
case 5004352u:goto L4c5c40;
case 5004362u:goto L4c5c4a;
case 5004365u:goto L4c5c4d;
case 5004397u:goto L4c5c6d;
case 5004422u:goto L4c5c86;
case 5004432u:goto L4c5c90;
case 5004442u:goto L4c5c9a;
case 5004445u:goto L4c5c9d;
case 5004477u:goto L4c5cbd;
case 5004502u:goto L4c5cd6;
case 5004512u:goto L4c5ce0;
case 5004522u:goto L4c5cea;
case 5004525u:goto L4c5ced;
case 5004557u:goto L4c5d0d;
case 5004582u:goto L4c5d26;
case 5004592u:goto L4c5d30;
case 5004602u:goto L4c5d3a;
case 5004605u:goto L4c5d3d;
case 5004637u:goto L4c5d5d;
case 5004662u:goto L4c5d76;
case 5004672u:goto L4c5d80;
case 5004682u:goto L4c5d8a;
case 5004685u:goto L4c5d8d;
case 5004717u:goto L4c5dad;
case 5004742u:goto L4c5dc6;
case 5004752u:goto L4c5dd0;
case 5004762u:goto L4c5dda;
case 5004765u:goto L4c5ddd;
case 5004797u:goto L4c5dfd;
case 5004822u:goto L4c5e16;
case 5004832u:goto L4c5e20;
case 5004842u:goto L4c5e2a;
case 5004845u:goto L4c5e2d;
case 5004877u:goto L4c5e4d;
case 5004902u:goto L4c5e66;
case 5004912u:goto L4c5e70;
case 5004922u:goto L4c5e7a;
case 5004925u:goto L4c5e7d;
case 5004957u:goto L4c5e9d;
case 5004982u:goto L4c5eb6;
case 5004992u:goto L4c5ec0;
case 5005002u:goto L4c5eca;
case 5005005u:goto L4c5ecd;
case 5005037u:goto L4c5eed;
case 5005062u:goto L4c5f06;
case 5005072u:goto L4c5f10;
case 5005082u:goto L4c5f1a;
case 5005085u:goto L4c5f1d;
case 5005116u:goto L4c5f3c;
case 5005141u:goto L4c5f55;
case 5005151u:goto L4c5f5f;
case 5005161u:goto L4c5f69;
case 5005164u:goto L4c5f6c;
case 5005196u:goto L4c5f8c;
case 5005221u:goto L4c5fa5;
case 5005231u:goto L4c5faf;
case 5005241u:goto L4c5fb9;
case 5005244u:goto L4c5fbc;
case 5005275u:goto L4c5fdb;
case 5005296u:goto L4c5ff0;
case 5005306u:goto L4c5ffa;
case 5005316u:goto L4c6004;
case 5005319u:goto L4c6007;
case 5005351u:goto L4c6027;
case 5005376u:goto L4c6040;
case 5005386u:goto L4c604a;
case 5005396u:goto L4c6054;
case 5005399u:goto L4c6057;
case 5005431u:goto L4c6077;
case 5005456u:goto L4c6090;
case 5005466u:goto L4c609a;
case 5005476u:goto L4c60a4;
case 5005479u:goto L4c60a7;
case 5005511u:goto L4c60c7;
case 5005536u:goto L4c60e0;
case 5005546u:goto L4c60ea;
case 5005556u:goto L4c60f4;
case 5005559u:goto L4c60f7;
case 5005590u:goto L4c6116;
case 5005615u:goto L4c612f;
case 5005625u:goto L4c6139;
case 5005635u:goto L4c6143;
case 5005638u:goto L4c6146;
case 5005670u:goto L4c6166;
case 5005695u:goto L4c617f;
case 5005705u:goto L4c6189;
case 5005715u:goto L4c6193;
case 5005718u:goto L4c6196;
case 5005750u:goto L4c61b6;
case 5005775u:goto L4c61cf;
case 5005785u:goto L4c61d9;
case 5005795u:goto L4c61e3;
case 5005798u:goto L4c61e6;
case 5005830u:goto L4c6206;
case 5005855u:goto L4c621f;
case 5005865u:goto L4c6229;
case 5005875u:goto L4c6233;
case 5005878u:goto L4c6236;
case 5005910u:goto L4c6256;
case 5005935u:goto L4c626f;
case 5005945u:goto L4c6279;
case 5005955u:goto L4c6283;
case 5005958u:goto L4c6286;
case 5005972u:goto L4c6294;
case 5005997u:goto L4c62ad;
case 5006007u:goto L4c62b7;
case 5006017u:goto L4c62c1;
case 5006020u:goto L4c62c4;
case 5006034u:goto L4c62d2;
case 5006059u:goto L4c62eb;
case 5006069u:goto L4c62f5;
case 5006079u:goto L4c62ff;
case 5006082u:goto L4c6302;
case 5006103u:goto L4c6317;
case 5006108u:goto L4c631c;
default:goto out_flags;}
L4c5a90:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5003920u);r4=p;}
{u32 x=7942680u,p=r4-4;ST(u32,4,p,x,5003922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5003927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003933u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003940u);r4=p;}
r0=LD(u32,4,(8474856u),5003941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003948u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5003953u);
r6=r1;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5003961u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8086372u,p=r4-4;ST(u32,4,p,x,5003965u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5003974u);
ST(u32,4,(52u+r4),r3,5003982u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5003986u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5003995u,5003990u);r4=p;pc=t;goto out;}
L4c5adb:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003999u);r4=p;}
r1=4998528u;
r2=r6;
ST(u32,4,(92u+r4),r3,5004007u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004016u,5004011u);r4=p;pc=t;goto out;}
L4c5af0:steps+=5;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=16u;
ST(u32,4,(88u+r4),r5,5004024u);
{u32 x=LD(u32,4,(48u+r4),5004028u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5b0f;
L4c5b02:steps+=3;
r1=LD(u32,4,(28u+r4),5004034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004038u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004044u,5004039u);r4=p;pc=t;goto out;}
L4c5b0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5b0f:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5004047u);r4=p;}
{u32 x=8086392u,p=r4-4;ST(u32,4,p,x,5004049u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004058u);
ST(u32,4,(52u+r4),r3,5004066u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004070u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004079u,5004074u);r4=p;pc=t;goto out;}
L4c5b2f:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004083u);r4=p;}
r1=4998784u;
r2=r6;
ST(u32,4,(92u+r4),1u,5004091u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004104u,5004099u);r4=p;pc=t;goto out;}
L4c5b48:steps+=3;
ST(u32,4,(88u+r4),r5,5004104u);
{u32 x=LD(u32,4,(48u+r4),5004108u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5b5f;
L4c5b52:steps+=3;
r0=LD(u32,4,(28u+r4),5004114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004124u,5004119u);r4=p;pc=t;goto out;}
L4c5b5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5b5f:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5004127u);r4=p;}
{u32 x=8086408u,p=r4-4;ST(u32,4,p,x,5004129u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004138u);
ST(u32,4,(52u+r4),r3,5004146u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004150u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004159u,5004154u);r4=p;pc=t;goto out;}
L4c5b7f:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004163u);r4=p;}
r1=4998832u;
r2=r6;
ST(u32,4,(92u+r4),2u,5004171u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004184u,5004179u);r4=p;pc=t;goto out;}
L4c5b98:steps+=3;
ST(u32,4,(88u+r4),r5,5004184u);
{u32 x=LD(u32,4,(48u+r4),5004188u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5baf;
L4c5ba2:steps+=3;
r2=LD(u32,4,(28u+r4),5004194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004204u,5004199u);r4=p;pc=t;goto out;}
L4c5bac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5baf:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5004207u);r4=p;}
{u32 x=8086424u,p=r4-4;ST(u32,4,p,x,5004208u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004217u);
ST(u32,4,(52u+r4),r3,5004225u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004229u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004238u,5004233u);r4=p;pc=t;goto out;}
L4c5bce:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004242u);r4=p;}
r1=4998976u;
r2=r6;
ST(u32,4,(92u+r4),3u,5004250u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004263u,5004258u);r4=p;pc=t;goto out;}
L4c5be7:steps+=3;
ST(u32,4,(88u+r4),r5,5004263u);
{u32 x=LD(u32,4,(48u+r4),5004267u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5bfe;
L4c5bf1:steps+=3;
r1=LD(u32,4,(28u+r4),5004273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004277u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004283u,5004278u);r4=p;pc=t;goto out;}
L4c5bfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5bfe:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5004286u);r4=p;}
{u32 x=8086444u,p=r4-4;ST(u32,4,p,x,5004287u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004296u);
ST(u32,4,(52u+r4),r3,5004304u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004308u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004317u,5004312u);r4=p;pc=t;goto out;}
L4c5c1d:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004321u);r4=p;}
r1=4999600u;
r2=r6;
ST(u32,4,(92u+r4),4u,5004329u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004342u,5004337u);r4=p;pc=t;goto out;}
L4c5c36:steps+=3;
ST(u32,4,(88u+r4),r5,5004342u);
{u32 x=LD(u32,4,(48u+r4),5004346u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5c4d;
L4c5c40:steps+=3;
r0=LD(u32,4,(28u+r4),5004352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004356u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004362u,5004357u);r4=p;pc=t;goto out;}
L4c5c4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5c4d:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5004365u);r4=p;}
{u32 x=8086464u,p=r4-4;ST(u32,4,p,x,5004367u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004376u);
ST(u32,4,(52u+r4),r3,5004384u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004388u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004397u,5004392u);r4=p;pc=t;goto out;}
L4c5c6d:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004401u);r4=p;}
r1=5000000u;
r2=r6;
ST(u32,4,(92u+r4),5u,5004409u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004422u,5004417u);r4=p;pc=t;goto out;}
L4c5c86:steps+=3;
ST(u32,4,(88u+r4),r5,5004422u);
{u32 x=LD(u32,4,(48u+r4),5004426u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5c9d;
L4c5c90:steps+=3;
r2=LD(u32,4,(28u+r4),5004432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004442u,5004437u);r4=p;pc=t;goto out;}
L4c5c9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5c9d:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5004445u);r4=p;}
{u32 x=8086484u,p=r4-4;ST(u32,4,p,x,5004447u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004456u);
ST(u32,4,(52u+r4),r3,5004464u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004468u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004477u,5004472u);r4=p;pc=t;goto out;}
L4c5cbd:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004481u);r4=p;}
r1=5000272u;
r2=r6;
ST(u32,4,(92u+r4),6u,5004489u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004502u,5004497u);r4=p;pc=t;goto out;}
L4c5cd6:steps+=3;
ST(u32,4,(88u+r4),r5,5004502u);
{u32 x=LD(u32,4,(48u+r4),5004506u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5ced;
L4c5ce0:steps+=3;
r1=LD(u32,4,(28u+r4),5004512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004522u,5004517u);r4=p;pc=t;goto out;}
L4c5cea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5ced:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5004525u);r4=p;}
{u32 x=8086500u,p=r4-4;ST(u32,4,p,x,5004527u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004536u);
ST(u32,4,(52u+r4),r3,5004544u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004548u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004557u,5004552u);r4=p;pc=t;goto out;}
L4c5d0d:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004561u);r4=p;}
r1=5000592u;
r2=r6;
ST(u32,4,(92u+r4),7u,5004569u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004582u,5004577u);r4=p;pc=t;goto out;}
L4c5d26:steps+=3;
ST(u32,4,(88u+r4),r5,5004582u);
{u32 x=LD(u32,4,(48u+r4),5004586u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5d3d;
L4c5d30:steps+=3;
r0=LD(u32,4,(28u+r4),5004592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004602u,5004597u);r4=p;pc=t;goto out;}
L4c5d3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5d3d:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5004605u);r4=p;}
{u32 x=8086528u,p=r4-4;ST(u32,4,p,x,5004607u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004616u);
ST(u32,4,(52u+r4),r3,5004624u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004628u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004637u,5004632u);r4=p;pc=t;goto out;}
L4c5d5d:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004641u);r4=p;}
r1=5000560u;
r2=r6;
ST(u32,4,(92u+r4),8u,5004649u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004662u,5004657u);r4=p;pc=t;goto out;}
L4c5d76:steps+=3;
ST(u32,4,(88u+r4),r5,5004662u);
{u32 x=LD(u32,4,(48u+r4),5004666u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5d8d;
L4c5d80:steps+=3;
r2=LD(u32,4,(28u+r4),5004672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004682u,5004677u);r4=p;pc=t;goto out;}
L4c5d8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5d8d:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5004685u);r4=p;}
{u32 x=8086548u,p=r4-4;ST(u32,4,p,x,5004687u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004696u);
ST(u32,4,(52u+r4),r3,5004704u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004708u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004717u,5004712u);r4=p;pc=t;goto out;}
L4c5dad:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004721u);r4=p;}
r1=5000576u;
r2=r6;
ST(u32,4,(92u+r4),9u,5004729u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004742u,5004737u);r4=p;pc=t;goto out;}
L4c5dc6:steps+=3;
ST(u32,4,(88u+r4),r5,5004742u);
{u32 x=LD(u32,4,(48u+r4),5004746u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5ddd;
L4c5dd0:steps+=3;
r1=LD(u32,4,(28u+r4),5004752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004756u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004762u,5004757u);r4=p;pc=t;goto out;}
L4c5dda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5ddd:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5004765u);r4=p;}
{u32 x=8086572u,p=r4-4;ST(u32,4,p,x,5004767u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004776u);
ST(u32,4,(52u+r4),r3,5004784u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004788u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004797u,5004792u);r4=p;pc=t;goto out;}
L4c5dfd:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004801u);r4=p;}
r1=5000544u;
r2=r6;
ST(u32,4,(92u+r4),10u,5004809u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004822u,5004817u);r4=p;pc=t;goto out;}
L4c5e16:steps+=3;
ST(u32,4,(88u+r4),r5,5004822u);
{u32 x=LD(u32,4,(48u+r4),5004826u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5e2d;
L4c5e20:steps+=3;
r0=LD(u32,4,(28u+r4),5004832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004842u,5004837u);r4=p;pc=t;goto out;}
L4c5e2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5e2d:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5004845u);r4=p;}
{u32 x=8086596u,p=r4-4;ST(u32,4,p,x,5004847u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004856u);
ST(u32,4,(52u+r4),r3,5004864u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004868u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004877u,5004872u);r4=p;pc=t;goto out;}
L4c5e4d:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004881u);r4=p;}
r1=4997968u;
r2=r6;
ST(u32,4,(92u+r4),11u,5004889u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004902u,5004897u);r4=p;pc=t;goto out;}
L4c5e66:steps+=3;
ST(u32,4,(88u+r4),r5,5004902u);
{u32 x=LD(u32,4,(48u+r4),5004906u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5e7d;
L4c5e70:steps+=3;
r2=LD(u32,4,(28u+r4),5004912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004916u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5004922u,5004917u);r4=p;pc=t;goto out;}
L4c5e7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5e7d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5004925u);r4=p;}
{u32 x=8086624u,p=r4-4;ST(u32,4,p,x,5004927u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5004936u);
ST(u32,4,(52u+r4),r3,5004944u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5004948u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5004957u,5004952u);r4=p;pc=t;goto out;}
L4c5e9d:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004961u);r4=p;}
r1=4995040u;
r2=r6;
ST(u32,4,(92u+r4),12u,5004969u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5004982u,5004977u);r4=p;pc=t;goto out;}
L4c5eb6:steps+=3;
ST(u32,4,(88u+r4),r5,5004982u);
{u32 x=LD(u32,4,(48u+r4),5004986u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5ecd;
L4c5ec0:steps+=3;
r1=LD(u32,4,(28u+r4),5004992u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005002u,5004997u);r4=p;pc=t;goto out;}
L4c5eca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5ecd:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,5005005u);r4=p;}
{u32 x=8086644u,p=r4-4;ST(u32,4,p,x,5005007u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005016u);
ST(u32,4,(52u+r4),r3,5005024u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005028u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005037u,5005032u);r4=p;pc=t;goto out;}
L4c5eed:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005041u);r4=p;}
r1=4996672u;
r2=r6;
ST(u32,4,(92u+r4),13u,5005049u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005062u,5005057u);r4=p;pc=t;goto out;}
L4c5f06:steps+=3;
ST(u32,4,(88u+r4),r5,5005062u);
{u32 x=LD(u32,4,(48u+r4),5005066u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5f1d;
L4c5f10:steps+=3;
r0=LD(u32,4,(28u+r4),5005072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005082u,5005077u);r4=p;pc=t;goto out;}
L4c5f1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5f1d:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5005085u);r4=p;}
{u32 x=8086672u,p=r4-4;ST(u32,4,p,x,5005086u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005095u);
ST(u32,4,(52u+r4),r3,5005103u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005107u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005116u,5005111u);r4=p;pc=t;goto out;}
L4c5f3c:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005120u);r4=p;}
r1=4995200u;
r2=r6;
ST(u32,4,(92u+r4),14u,5005128u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005141u,5005136u);r4=p;pc=t;goto out;}
L4c5f55:steps+=3;
ST(u32,4,(88u+r4),r5,5005141u);
{u32 x=LD(u32,4,(48u+r4),5005145u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5f6c;
L4c5f5f:steps+=3;
r2=LD(u32,4,(28u+r4),5005151u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005155u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005161u,5005156u);r4=p;pc=t;goto out;}
L4c5f69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5f6c:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5005164u);r4=p;}
{u32 x=8086692u,p=r4-4;ST(u32,4,p,x,5005166u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005175u);
ST(u32,4,(52u+r4),r3,5005183u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005187u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005196u,5005191u);r4=p;pc=t;goto out;}
L4c5f8c:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005200u);r4=p;}
r1=4997040u;
r2=r6;
ST(u32,4,(92u+r4),15u,5005208u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005221u,5005216u);r4=p;pc=t;goto out;}
L4c5fa5:steps+=3;
ST(u32,4,(88u+r4),r5,5005221u);
{u32 x=LD(u32,4,(48u+r4),5005225u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5fbc;
L4c5faf:steps+=3;
r1=LD(u32,4,(28u+r4),5005231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005241u,5005236u);r4=p;pc=t;goto out;}
L4c5fb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5fbc:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5005244u);r4=p;}
{u32 x=8086712u,p=r4-4;ST(u32,4,p,x,5005245u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005254u);
ST(u32,4,(52u+r4),r3,5005262u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005266u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005275u,5005270u);r4=p;pc=t;goto out;}
L4c5fdb:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005279u);r4=p;}
r1=4993584u;
r2=r6;
ST(u32,4,(92u+r4),r7,5005287u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005296u,5005291u);r4=p;pc=t;goto out;}
L4c5ff0:steps+=3;
ST(u32,4,(88u+r4),r5,5005296u);
{u32 x=LD(u32,4,(48u+r4),5005300u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6007;
L4c5ffa:steps+=3;
r0=LD(u32,4,(28u+r4),5005306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005310u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005316u,5005311u);r4=p;pc=t;goto out;}
L4c6004:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6007:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5005319u);r4=p;}
{u32 x=8086732u,p=r4-4;ST(u32,4,p,x,5005321u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005330u);
ST(u32,4,(52u+r4),r3,5005338u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005342u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005351u,5005346u);r4=p;pc=t;goto out;}
L4c6027:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005355u);r4=p;}
r1=4995840u;
r2=r6;
ST(u32,4,(92u+r4),17u,5005363u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005376u,5005371u);r4=p;pc=t;goto out;}
L4c6040:steps+=3;
ST(u32,4,(88u+r4),r5,5005376u);
{u32 x=LD(u32,4,(48u+r4),5005380u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6057;
L4c604a:steps+=3;
r2=LD(u32,4,(28u+r4),5005386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005396u,5005391u);r4=p;pc=t;goto out;}
L4c6054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6057:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5005399u);r4=p;}
{u32 x=8086752u,p=r4-4;ST(u32,4,p,x,5005401u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005410u);
ST(u32,4,(52u+r4),r3,5005418u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005422u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005431u,5005426u);r4=p;pc=t;goto out;}
L4c6077:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005435u);r4=p;}
r1=4992624u;
r2=r6;
ST(u32,4,(92u+r4),18u,5005443u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005456u,5005451u);r4=p;pc=t;goto out;}
L4c6090:steps+=3;
ST(u32,4,(88u+r4),r5,5005456u);
{u32 x=LD(u32,4,(48u+r4),5005460u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c60a7;
L4c609a:steps+=3;
r1=LD(u32,4,(28u+r4),5005466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005476u,5005471u);r4=p;pc=t;goto out;}
L4c60a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c60a7:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5005479u);r4=p;}
{u32 x=8086768u,p=r4-4;ST(u32,4,p,x,5005481u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005490u);
ST(u32,4,(52u+r4),r3,5005498u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005502u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005511u,5005506u);r4=p;pc=t;goto out;}
L4c60c7:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005515u);r4=p;}
r1=4994288u;
r2=r6;
ST(u32,4,(92u+r4),19u,5005523u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005536u,5005531u);r4=p;pc=t;goto out;}
L4c60e0:steps+=3;
ST(u32,4,(88u+r4),r5,5005536u);
{u32 x=LD(u32,4,(48u+r4),5005540u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c60f7;
L4c60ea:steps+=3;
r0=LD(u32,4,(28u+r4),5005546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005550u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005556u,5005551u);r4=p;pc=t;goto out;}
L4c60f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c60f7:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5005559u);r4=p;}
{u32 x=8086784u,p=r4-4;ST(u32,4,p,x,5005560u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005569u);
ST(u32,4,(52u+r4),r3,5005577u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005581u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005590u,5005585u);r4=p;pc=t;goto out;}
L4c6116:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005594u);r4=p;}
r1=4996064u;
r2=r6;
ST(u32,4,(92u+r4),20u,5005602u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005615u,5005610u);r4=p;pc=t;goto out;}
L4c612f:steps+=3;
ST(u32,4,(88u+r4),r5,5005615u);
{u32 x=LD(u32,4,(48u+r4),5005619u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6146;
L4c6139:steps+=3;
r2=LD(u32,4,(28u+r4),5005625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005629u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005635u,5005630u);r4=p;pc=t;goto out;}
L4c6143:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6146:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,5005638u);r4=p;}
{u32 x=8086804u,p=r4-4;ST(u32,4,p,x,5005640u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005649u);
ST(u32,4,(52u+r4),r3,5005657u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005661u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005670u,5005665u);r4=p;pc=t;goto out;}
L4c6166:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005674u);r4=p;}
r1=4996432u;
r2=r6;
ST(u32,4,(92u+r4),21u,5005682u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005695u,5005690u);r4=p;pc=t;goto out;}
L4c617f:steps+=3;
ST(u32,4,(88u+r4),r5,5005695u);
{u32 x=LD(u32,4,(48u+r4),5005699u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6196;
L4c6189:steps+=3;
r1=LD(u32,4,(28u+r4),5005705u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005709u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005715u,5005710u);r4=p;pc=t;goto out;}
L4c6193:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6196:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5005718u);r4=p;}
{u32 x=8086832u,p=r4-4;ST(u32,4,p,x,5005720u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005729u);
ST(u32,4,(52u+r4),r3,5005737u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005741u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005750u,5005745u);r4=p;pc=t;goto out;}
L4c61b6:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005754u);r4=p;}
r1=4997104u;
r2=r6;
ST(u32,4,(92u+r4),22u,5005762u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005775u,5005770u);r4=p;pc=t;goto out;}
L4c61cf:steps+=3;
ST(u32,4,(88u+r4),r5,5005775u);
{u32 x=LD(u32,4,(48u+r4),5005779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c61e6;
L4c61d9:steps+=3;
r0=LD(u32,4,(28u+r4),5005785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005789u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005795u,5005790u);r4=p;pc=t;goto out;}
L4c61e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c61e6:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5005798u);r4=p;}
{u32 x=8086856u,p=r4-4;ST(u32,4,p,x,5005800u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005809u);
ST(u32,4,(52u+r4),r3,5005817u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005821u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005830u,5005825u);r4=p;pc=t;goto out;}
L4c6206:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005834u);r4=p;}
r1=4997808u;
r2=r6;
ST(u32,4,(92u+r4),23u,5005842u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005855u,5005850u);r4=p;pc=t;goto out;}
L4c621f:steps+=3;
ST(u32,4,(88u+r4),r5,5005855u);
{u32 x=LD(u32,4,(48u+r4),5005859u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6236;
L4c6229:steps+=3;
r2=LD(u32,4,(28u+r4),5005865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005869u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005875u,5005870u);r4=p;pc=t;goto out;}
L4c6233:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6236:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5005878u);r4=p;}
{u32 x=8086876u,p=r4-4;ST(u32,4,p,x,5005880u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5005889u);
ST(u32,4,(52u+r4),r3,5005897u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5005901u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5005910u,5005905u);r4=p;pc=t;goto out;}
L4c6256:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005914u);r4=p;}
r1=4993136u;
r2=r6;
ST(u32,4,(92u+r4),24u,5005922u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005935u,5005930u);r4=p;pc=t;goto out;}
L4c626f:steps+=3;
ST(u32,4,(88u+r4),r5,5005935u);
{u32 x=LD(u32,4,(48u+r4),5005939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6286;
L4c6279:steps+=3;
r1=LD(u32,4,(28u+r4),5005945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5005955u,5005950u);r4=p;pc=t;goto out;}
L4c6283:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6286:steps+=3;
{u32 x=8086896u,p=r4-4;ST(u32,4,p,x,5005958u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5005972u,5005967u);r4=p;pc=t;goto out;}
L4c6294:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005976u);r4=p;}
r1=4992528u;
r2=r6;
ST(u32,4,(92u+r4),25u,5005984u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5005997u,5005992u);r4=p;pc=t;goto out;}
L4c62ad:steps+=3;
ST(u32,4,(88u+r4),r5,5005997u);
{u32 x=LD(u32,4,(48u+r4),5006001u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c62c4;
L4c62b7:steps+=3;
r0=LD(u32,4,(28u+r4),5006007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006011u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5006017u,5006012u);r4=p;pc=t;goto out;}
L4c62c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c62c4:steps+=3;
{u32 x=8086908u,p=r4-4;ST(u32,4,p,x,5006020u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5006034u,5006029u);r4=p;pc=t;goto out;}
L4c62d2:steps+=6;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006038u);r4=p;}
r1=4992544u;
r2=r6;
ST(u32,4,(92u+r4),26u,5006046u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,5006059u,5006054u);r4=p;pc=t;goto out;}
L4c62eb:steps+=3;
ST(u32,4,(88u+r4),r5,5006059u);
{u32 x=LD(u32,4,(76u+r4),5006063u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6302;
L4c62f5:steps+=3;
r2=LD(u32,4,(56u+r4),5006069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5006073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5006079u,5006074u);r4=p;pc=t;goto out;}
L4c62ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6302:steps+=4;
ST(u32,4,(76u+r4),15u,5006082u);
ST(u32,4,(72u+r4),r3,5006090u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5006094u);
{u32 t=4981232u,p=r4-4;ST(u32,4,p,5006103u,5006098u);r4=p;pc=t;goto out;}
L4c6317:steps+=1;
{u32 t=4771584u,p=r4-4;ST(u32,4,p,5006108u,5006103u);r4=p;pc=t;goto out;}
L4c631c:steps+=9;
r1=LD(u32,4,(80u+r4),5006108u);
ST(u32,4,(0u+X->fs),r1,5006112u);
{u32 x=LD(u32,4,r4,5006119u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5006120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5006121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5006122u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5006123u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5006127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006128u:goto L4c6330;
case 5006146u:goto L4c6342;
case 5006157u:goto L4c634d;
case 5006174u:goto L4c635e;
case 5006179u:goto L4c6363;
default:goto out_flags;}
L4c6330:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006128u);r4=p;}
r6=r1;
r1=LD(u32,4,(8546708u),5006131u);
r2=LD(u32,4,(0u+r1),5006137u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5006139u);r4=p;}
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5006146u,5006141u);r4=p;pc=t;goto out;}
L4c6342:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006146u);r4=p;}
r0=LD(u32,4,(272u+r2),5006147u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5006153u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5006157u,5006155u);r4=p;pc=t;goto out;}
L4c634d:steps+=6;
r1=LD(u32,4,(12u+r4),5006157u);
r2=LD(u32,4,(8u+r4),5006161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5006166u);r4=p;}
r1=r6;
{u32 t=7150544u,p=r4-4;ST(u32,4,p,5006174u,5006169u);r4=p;pc=t;goto out;}
L4c635e:steps+=1;
{u32 t=4521536u,p=r4-4;ST(u32,4,p,5006179u,5006174u);r4=p;pc=t;goto out;}
L4c6363:steps+=2;
{u32 x=LD(u32,4,r4,5006179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5006180u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006192u:goto L4c6370;
default:goto out_flags;}
L4c6370:steps+=5;
r1=LD(u32,4,(120u+r0),5006192u);
r0=LD(u32,4,(8u+r1),5006195u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5006198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5006204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006208u:goto L4c6380;
case 5006251u:goto L4c63ab;
case 5006255u:goto L4c63af;
case 5006271u:goto L4c63bf;
case 5006288u:goto L4c63d0;
case 5006308u:goto L4c63e4;
case 5006320u:goto L4c63f0;
case 5006336u:goto L4c6400;
case 5006352u:goto L4c6410;
default:goto out_flags;}
L4c6380:steps+=14;
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5006211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5006218u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5006222u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5006223u);r4=p;}
r5=LD(u32,4,(116u+r4),5006224u);
r2=LD(u32,4,(120u+r5),5006228u);
r1=LD(u16,2,(44u+r2),5006231u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006235u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(16u+r4);
ST(u32,4,(12u+r4),r3,5006242u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,5006251u,5006246u);r4=p;pc=t;goto out;}
L4c63ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c63bf;
L4c63af:steps+=5;
ST(u32,4,(24u+r6),15u,5006255u);
ST(u32,4,(20u+r6),r3,5006262u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5006265u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5006268u);r4=p;}
goto L4c63e4;
L4c63bf:steps+=4;
r3=LD(u32,4,(120u+r5),5006271u);
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,5006274u);r4=p;}
r0=(20u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,5006288u,5006283u);r4=p;pc=t;goto out;}
L4c63d0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}

{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5006294u);
ST(u32,4,(20u+r6),r0,5006301u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5006304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006307u);r4=p;}
L4c63e4:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5006308u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5006320u,5006315u);r4=p;pc=t;goto out;}
L4c63f0:steps+=7;
r1=LD(u32,4,(112u+r4),5006320u);
{u32 x=LD(u32,4,r4,5006324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5006325u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5006326u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5006336u,5006331u);r4=p;pc=t;goto out;}
L4c6400:steps+=2;
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5006339u);r4+=8;goto out;}
L4c6410:steps+=1;
{pc=LD(u32,4,r4,5006352u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006368u:goto L4c6420;
case 5006382u:goto L4c642e;
case 5006403u:goto L4c6443;
case 5006408u:goto L4c6448;
case 5006430u:goto L4c645e;
case 5006434u:goto L4c6462;
case 5006439u:goto L4c6467;
default:goto out_flags;}
L4c6420:steps+=3;
r0=LD(u32,4,(8546708u),5006368u);
{u32 x=LD(u32,4,(1164u+r0),5006373u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c6448;
L4c642e:steps+=5;
ST(u8,1,(834u+r0),1u,5006382u);
r0=LD(u32,4,(0u+r1),5006389u);
r2=LD(u32,4,(16u+r0),5006391u);
ST(u8,1,(237u+r1),1u,5006394u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5006403u,5006401u);r4=p;pc=t;goto out;}
L4c6443:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5006405u);r4+=8;goto out;}
L4c6448:steps+=7;
r1=LD(u32,4,(4u+r4),5006408u);
r0=LD(u32,4,(20u+r1),5006412u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5006415u);r4=p;}
{u32 x=8086920u,p=r4-4;ST(u32,4,p,x,5006417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5006423u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5006430u,5006425u);r4=p;pc=t;goto out;}
L4c645e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6467;
L4c6462:steps+=1;
{u32 t=4494448u,p=r4-4;ST(u32,4,p,5006439u,5006434u);r4=p;pc=t;goto out;}
L4c6467:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5006441u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006448u:goto L4c6470;
case 5006470u:goto L4c6486;
case 5006474u:goto L4c648a;
case 5006487u:goto L4c6497;
default:goto out_flags;}
L4c6470:steps+=7;
r1=LD(u32,4,(4u+r4),5006448u);
r0=LD(u32,4,(20u+r1),5006452u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5006455u);r4=p;}
{u32 x=8086920u,p=r4-4;ST(u32,4,p,x,5006457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006462u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5006463u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5006470u,5006465u);r4=p;pc=t;goto out;}
L4c6486:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6497;
L4c648a:steps+=4;
r1=LD(u32,4,(8546708u),5006474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006481u);r4=p;}
{u32 t=4494640u,p=r4-4;ST(u32,4,p,5006487u,5006482u);r4=p;pc=t;goto out;}
L4c6497:steps+=1;
{pc=LD(u32,4,r4,5006487u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c64a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006496u:goto L4c64a0;
case 5006512u:goto L4c64b0;
default:goto out_flags;}
L4c64a0:steps+=3;
r0=LD(u32,4,(0u+r1),5006496u);
r0=LD(u32,4,(4u+r0),5006498u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4c64b0:steps+=1;
{pc=LD(u32,4,r4,5006512u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c64c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006528u:goto L4c64c0;
default:goto out_flags;}
L4c64c0:steps+=2;

{pc=LD(u32,4,r4,5006529u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006640u:goto L4c6530;
default:goto out_flags;}
L4c6530:steps+=1;
{pc=5007024u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006704u:goto L4c6570;
default:goto out_flags;}
L4c6570:steps+=1;
{pc=5007136u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006720u:goto L4c6580;
case 5006755u:goto L4c65a3;
default:goto out_flags;}
L4c6580:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006720u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),5006723u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5006729u);
ST(u32,4,(24u+r6),15u,5006732u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5006739u);
r0=LD(u32,4,(12u+r4),5006742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006747u);r4=p;}
r1=r6;
{u32 t=5007216u,p=r4-4;ST(u32,4,p,5006755u,5006750u);r4=p;pc=t;goto out;}
L4c65a3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5006757u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5006758u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c65b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006768u:goto L4c65b0;
case 5006787u:goto L4c65c3;
case 5006798u:goto L4c65ce;
case 5006806u:goto L4c65d6;
case 5006815u:goto L4c65df;
case 5006818u:goto L4c65e2;
case 5006837u:goto L4c65f5;
case 5006847u:goto L4c65ff;
default:goto out_flags;}
L4c65b0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5006768u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5006769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006770u);r4=p;}
r6=LD(u32,4,(16u+r4),5006771u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5006777u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006780u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L4c65ff;
L4c65c3:steps+=4;
r0=LD(u32,4,(8u+r7),5006787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006790u);r4=p;}
r1=r5;
{u32 t=5006768u,p=r4-4;ST(u32,4,p,5006798u,5006793u);r4=p;pc=t;goto out;}
L4c65ce:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5006798u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5006802u);
if(cf)goto L4c65e2;
L4c65d6:steps+=3;
r1=LD(u32,4,(16u+r6),5006806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5006815u,5006810u);r4=p;pc=t;goto out;}
L4c65df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c65e2:steps+=5;
ST(u32,4,(36u+r6),15u,5006818u);
ST(u32,4,(32u+r6),r3,5006825u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006828u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5006829u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5006837u,5006832u);r4=p;pc=t;goto out;}
L4c65f5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5006840u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5006787u;goto out_flags;}goto L4c65c3;}
L4c65ff:steps+=5;
{u32 x=LD(u32,4,r4,5006847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5006848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5006849u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5006850u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5006851u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006864u:goto L4c6610;
default:goto out_flags;}
L4c6610:steps+=2;
r0=LD(u32,4,(4u+r0),5006864u);
{pc=LD(u32,4,r4,5006867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006880u:goto L4c6620;
default:goto out_flags;}
L4c6620:steps+=3;
r0=LD(u32,4,(4u+r0),5006880u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5006886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006896u:goto L4c6630;
default:goto out_flags;}
L4c6630:steps+=3;
r0=LD(u32,4,(4u+r0),5006896u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5006902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006912u:goto L4c6640;
case 5006930u:goto L4c6652;
case 5006941u:goto L4c665d;
case 5006952u:goto L4c6668;
case 5006958u:goto L4c666e;
case 5006969u:goto L4c6679;
default:goto out_flags;}
L4c6640:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5006913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006915u);r4=p;}
r7=LD(u32,4,(20u+r4),5006916u);
{u32 x=LD(u8,1,(77u+r7),5006920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4c6679;
L4c6652:steps+=4;
r0=LD(u32,4,(8u+r6),5006930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006933u);r4=p;}
r1=r3;
{u32 t=5006912u,p=r4-4;ST(u32,4,p,5006941u,5006936u);r4=p;pc=t;goto out;}
L4c665d:steps+=4;
r6=LD(u32,4,(0u+r6),5006941u);
r1=(12u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006946u);r4=p;}
{u32 t=5012240u,p=r4-4;ST(u32,4,p,5006952u,5006947u);r4=p;pc=t;goto out;}
L4c6668:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5006958u,5006953u);r4=p;pc=t;goto out;}
L4c666e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(77u+r6),5006961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5006930u;goto out_flags;}goto L4c6652;}
L4c6679:steps+=5;
{u32 x=LD(u32,4,r4,5006969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5006970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5006971u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5006972u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5006973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006976u:goto L4c6680;
default:goto out_flags;}
L4c6680:steps+=2;
r0=LD(u32,4,(4u+r0),5006976u);
{pc=LD(u32,4,r4,5006979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006992u:goto L4c6690;
default:goto out_flags;}
L4c6690:steps+=3;
r0=LD(u32,4,(4u+r0),5006992u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5006998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c66a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007008u:goto L4c66a0;
default:goto out_flags;}
L4c66a0:steps+=3;
r0=LD(u32,4,(4u+r0),5007008u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c66b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007024u:goto L4c66b0;
case 5007055u:goto L4c66cf;
case 5007064u:goto L4c66d8;
default:goto out_flags;}
L4c66b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5007024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007033u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5007036u);
r1=LD(u32,4,(0u+r0),5007039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5007043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007044u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007049u);r4=p;}
{u32 t=5007664u,p=r4-4;ST(u32,4,p,5007055u,5007050u);r4=p;pc=t;goto out;}
L4c66cf:steps+=3;
r1=LD(u32,4,(4u+r7),5007055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5007058u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5007064u,5007059u);r4=p;pc=t;goto out;}
L4c66d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5007069u);
ST(u32,4,(8u+r7),r0,5007072u);
{u32 x=LD(u32,4,r4,5007075u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5007078u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5007079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007136u:goto L4c6720;
case 5007167u:goto L4c673f;
case 5007176u:goto L4c6748;
default:goto out_flags;}
L4c6720:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5007136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007145u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5007148u);
r1=LD(u32,4,(0u+r0),5007151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5007155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007156u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007161u);r4=p;}
{u32 t=5007984u,p=r4-4;ST(u32,4,p,5007167u,5007162u);r4=p;pc=t;goto out;}
L4c673f:steps+=3;
r1=LD(u32,4,(4u+r7),5007167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5007170u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5007176u,5007171u);r4=p;pc=t;goto out;}
L4c6748:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5007181u);
ST(u32,4,(8u+r7),r0,5007184u);
{u32 x=LD(u32,4,r4,5007187u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5007190u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5007191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007216u:goto L4c6770;
case 5007229u:goto L4c677d;
case 5007234u:goto L4c6782;
case 5007236u:goto L4c6784;
case 5007241u:goto L4c6789;
case 5007246u:goto L4c678e;
case 5007253u:goto L4c6795;
case 5007265u:goto L4c67a1;
case 5007267u:goto L4c67a3;
case 5007269u:goto L4c67a5;
case 5007284u:goto L4c67b4;
case 5007293u:goto L4c67bd;
case 5007307u:goto L4c67cb;
case 5007311u:goto L4c67cf;
case 5007319u:goto L4c67d7;
case 5007332u:goto L4c67e4;
case 5007345u:goto L4c67f1;
case 5007352u:goto L4c67f8;
default:goto out_flags;}
L4c6770:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5007216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007217u);r4=p;}
r7=LD(u32,4,(12u+r4),5007218u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L4c6784;
L4c677d:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5007234u,5007229u);r4=p;pc=t;goto out;}
L4c6782:steps+=1;
goto L4c6789;
L4c6784:steps+=2;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c678e;
L4c6789:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5007246u,5007241u);r4=p;pc=t;goto out;}
L4c678e:steps+=3;
r0=LD(u32,4,(24u+r6),5007246u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c67cb;
L4c6795:steps+=5;
r0=LD(u32,4,(20u+r6),5007253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007257u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,5007265u,5007260u);r4=p;pc=t;goto out;}
L4c67a1:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4c67a3:steps+=1;
if((cf|zf))goto L4c67f8;
L4c67a5:steps+=6;
r1=LD(u32,4,(16u+r4),5007269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5007273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5007275u);r4=p;}
r1=r6;
{u32 t=4332256u,p=r4-4;ST(u32,4,p,5007284u,5007279u);r4=p;pc=t;goto out;}
L4c67b4:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5007284u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5007288u);
if(cf)goto L4c67f1;
L4c67bd:steps+=6;
r0=LD(u32,4,(4u+r6),5007293u);
ST(u8,1,(0u+r0+(r7<<0)),0u,5007296u);
{u32 x=LD(u32,4,r4,5007300u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5007303u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5007304u);r4+=12;goto out;}
L4c67cb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5007267u;goto out_flags;}goto L4c67a3;}
L4c67cf:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5007314u);
if(cf)goto L4c67e4;
L4c67d7:steps+=6;
r0=LD(u32,4,(4u+r6),5007319u);
ST(u8,1,(0u+r0),0u,5007322u);
{u32 x=LD(u32,4,r4,5007325u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5007328u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5007329u);r4+=12;goto out;}
L4c67e4:steps+=6;
r0=(4u+r6);
ST(u8,1,(0u+r0),0u,5007335u);
{u32 x=LD(u32,4,r4,5007338u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5007341u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5007342u);r4+=12;goto out;}
L4c67f1:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r7<<0)),0u,5007348u);
L4c67f8:steps+=4;
{u32 x=LD(u32,4,r4,5007352u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5007355u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5007356u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007360u:goto L4c6800;
default:goto out_flags;}
L4c6800:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007392u:goto L4c6820;
default:goto out_flags;}
L4c6820:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007408u:goto L4c6830;
case 5007458u:goto L4c6862;
default:goto out_flags;}
L4c6830:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007411u);r4+=4;goto out;}
L4c6862:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5007460u);
ST(u32,4,(32u+r6),r0,5007467u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5007470u);
{pc=LD(u32,4,r4,5007473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007488u:goto L4c6880;
default:goto out_flags;}
L4c6880:steps+=2;
{u32 x=r0,y=(77u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c68a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007520u:goto L4c68a0;
default:goto out_flags;}
L4c68a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c68b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007536u:goto L4c68b0;
default:goto out_flags;}
L4c68b0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c68f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007600u:goto L4c68f0;
default:goto out_flags;}
L4c68f0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007616u:goto L4c6900;
default:goto out_flags;}
L4c6900:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007632u:goto L4c6910;
default:goto out_flags;}
L4c6910:steps+=5;
r2=LD(u32,4,(4u+r1),5007632u);
r2=LD(u32,4,(0u+r2),5007635u);
ST(u32,4,(4u+r0),r2,5007637u);
ST(u32,4,(0u+r0),r1,5007640u);
{pc=LD(u32,4,r4,5007642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007648u:goto L4c6920;
default:goto out_flags;}
L4c6920:steps+=4;
r2=LD(u32,4,(4u+r1),5007648u);
ST(u32,4,(4u+r0),r2,5007651u);
ST(u32,4,(0u+r0),r1,5007654u);
{pc=LD(u32,4,r4,5007656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007664u:goto L4c6930;
case 5007683u:goto L4c6943;
case 5007687u:goto L4c6947;
case 5007692u:goto L4c694c;
case 5007700u:goto L4c6954;
case 5007711u:goto L4c695f;
case 5007715u:goto L4c6963;
case 5007720u:goto L4c6968;
case 5007726u:goto L4c696e;
case 5007740u:goto L4c697c;
case 5007792u:goto L4c69b0;
case 5007796u:goto L4c69b4;
case 5007802u:goto L4c69ba;
case 5007807u:goto L4c69bf;
case 5007813u:goto L4c69c5;
case 5007822u:goto L4c69ce;
case 5007835u:goto L4c69db;
case 5007845u:goto L4c69e5;
default:goto out_flags;}
L4c6930:steps+=9;
r0=LD(u32,4,(4u+r7),5007664u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5007670u);r4=p;}
r3=LD(u32,4,(24u+r4),5007671u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5007677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5007678u);r4=p;}
r6=LD(u32,4,(0u+r0),5007679u);
if(zf)goto L4c6947;
L4c6943:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c694c;
L4c6947:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5007692u,5007687u);r4=p;pc=t;goto out;}
L4c694c:steps+=3;
r5=LD(u32,4,(36u+r4),5007692u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c69b0;
L4c6954:steps+=4;
r0=LD(u32,4,(40u+r4),5007700u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5007706u);
if(zf)goto L4c6963;
L4c695f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6968;
L4c6963:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5007720u,5007715u);r4=p;pc=t;goto out;}
L4c6968:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5007720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c69b0;
L4c696e:steps+=5;
r1=LD(u32,4,(4u+r7),5007726u);
r2=LD(u32,4,(4u+r1),5007729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5007732u);r4=p;}
r1=r7;
{u32 t=5010304u,p=r4-4;ST(u32,4,p,5007740u,5007735u);r4=p;pc=t;goto out;}
L4c697c:steps+=17;
r0=LD(u32,4,(4u+r7),5007740u);
ST(u32,4,(4u+r0),r0,5007743u);
r0=LD(u32,4,(4u+r7),5007746u);
ST(u32,4,(8u+r7),0u,5007749u);
ST(u32,4,(0u+r0),r0,5007756u);
r0=LD(u32,4,(4u+r7),5007758u);
ST(u32,4,(8u+r0),r0,5007761u);
r0=LD(u32,4,(4u+r7),5007764u);
r1=LD(u32,4,(0u+r0),5007767u);
r0=LD(u32,4,(28u+r4),5007769u);
ST(u32,4,(4u+r0),r1,5007773u);
ST(u32,4,(0u+r0),r7,5007776u);
{u32 x=LD(u32,4,r4,5007778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5007779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5007780u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5007784u);r4+=24;goto out;}
L4c69b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c69ba;
L4c69b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5007796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c69bf;
L4c69ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5007807u,5007802u);r4=p;pc=t;goto out;}
L4c69bf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5007807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c69e5;
L4c69c5:steps+=2;
r6=(32u+r4);
{u32 t=5011280u,p=r4-4;ST(u32,4,p,5007822u,5007817u);r4=p;pc=t;goto out;}
L4c69ce:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5007822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5007823u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5007828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007829u);r4=p;}
{u32 t=5008304u,p=r4-4;ST(u32,4,p,5007835u,5007830u);r4=p;pc=t;goto out;}
L4c69db:steps+=3;
r5=LD(u32,4,(36u+r4),5007835u);
r3=LD(u32,4,(32u+r4),5007839u);
{if(steps>=X->end){pc=5007792u;goto out_flags;}goto L4c69b0;}
L4c69e5:steps+=8;
r0=LD(u32,4,(28u+r4),5007845u);
{u32 x=LD(u32,4,r4,5007849u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5007850u);
{u32 x=LD(u32,4,r4,5007853u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5007854u);
{u32 x=LD(u32,4,r4,5007856u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5007860u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007920u:goto L4c6a30;
default:goto out_flags;}
L4c6a30:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007936u:goto L4c6a40;
default:goto out_flags;}
L4c6a40:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5007939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007952u:goto L4c6a50;
default:goto out_flags;}
L4c6a50:steps+=5;
r2=LD(u32,4,(4u+r1),5007952u);
r2=LD(u32,4,(0u+r2),5007955u);
ST(u32,4,(4u+r0),r2,5007957u);
ST(u32,4,(0u+r0),r1,5007960u);
{pc=LD(u32,4,r4,5007962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007968u:goto L4c6a60;
default:goto out_flags;}
L4c6a60:steps+=4;
r2=LD(u32,4,(4u+r1),5007968u);
ST(u32,4,(4u+r0),r2,5007971u);
ST(u32,4,(0u+r0),r1,5007974u);
{pc=LD(u32,4,r4,5007976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007984u:goto L4c6a70;
case 5008003u:goto L4c6a83;
case 5008007u:goto L4c6a87;
case 5008012u:goto L4c6a8c;
case 5008020u:goto L4c6a94;
case 5008031u:goto L4c6a9f;
case 5008035u:goto L4c6aa3;
case 5008040u:goto L4c6aa8;
case 5008046u:goto L4c6aae;
case 5008060u:goto L4c6abc;
case 5008112u:goto L4c6af0;
case 5008116u:goto L4c6af4;
case 5008122u:goto L4c6afa;
case 5008127u:goto L4c6aff;
case 5008133u:goto L4c6b05;
case 5008142u:goto L4c6b0e;
case 5008155u:goto L4c6b1b;
case 5008165u:goto L4c6b25;
default:goto out_flags;}
L4c6a70:steps+=9;
r0=LD(u32,4,(4u+r7),5007984u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5007990u);r4=p;}
r3=LD(u32,4,(24u+r4),5007991u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5007997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5007998u);r4=p;}
r6=LD(u32,4,(0u+r0),5007999u);
if(zf)goto L4c6a87;
L4c6a83:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6a8c;
L4c6a87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5008012u,5008007u);r4=p;pc=t;goto out;}
L4c6a8c:steps+=3;
r5=LD(u32,4,(36u+r4),5008012u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6af0;
L4c6a94:steps+=4;
r0=LD(u32,4,(40u+r4),5008020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5008026u);
if(zf)goto L4c6aa3;
L4c6a9f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6aa8;
L4c6aa3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5008040u,5008035u);r4=p;pc=t;goto out;}
L4c6aa8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5008040u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6af0;
L4c6aae:steps+=5;
r1=LD(u32,4,(4u+r7),5008046u);
r2=LD(u32,4,(4u+r1),5008049u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008052u);r4=p;}
r1=r7;
{u32 t=5010720u,p=r4-4;ST(u32,4,p,5008060u,5008055u);r4=p;pc=t;goto out;}
L4c6abc:steps+=17;
r0=LD(u32,4,(4u+r7),5008060u);
ST(u32,4,(4u+r0),r0,5008063u);
r0=LD(u32,4,(4u+r7),5008066u);
ST(u32,4,(8u+r7),0u,5008069u);
ST(u32,4,(0u+r0),r0,5008076u);
r0=LD(u32,4,(4u+r7),5008078u);
ST(u32,4,(8u+r0),r0,5008081u);
r0=LD(u32,4,(4u+r7),5008084u);
r1=LD(u32,4,(0u+r0),5008087u);
r0=LD(u32,4,(28u+r4),5008089u);
ST(u32,4,(4u+r0),r1,5008093u);
ST(u32,4,(0u+r0),r7,5008096u);
{u32 x=LD(u32,4,r4,5008098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5008099u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5008100u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5008104u);r4+=24;goto out;}
L4c6af0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6afa;
L4c6af4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5008116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6aff;
L4c6afa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5008127u,5008122u);r4=p;pc=t;goto out;}
L4c6aff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5008127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6b25;
L4c6b05:steps+=2;
r6=(32u+r4);
{u32 t=5011392u,p=r4-4;ST(u32,4,p,5008142u,5008137u);r4=p;pc=t;goto out;}
L4c6b0e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5008142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5008143u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008148u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5008149u);r4=p;}
{u32 t=5009136u,p=r4-4;ST(u32,4,p,5008155u,5008150u);r4=p;pc=t;goto out;}
L4c6b1b:steps+=3;
r5=LD(u32,4,(36u+r4),5008155u);
r3=LD(u32,4,(32u+r4),5008159u);
{if(steps>=X->end){pc=5008112u;goto out_flags;}goto L4c6af0;}
L4c6b25:steps+=8;
r0=LD(u32,4,(28u+r4),5008165u);
{u32 x=LD(u32,4,r4,5008169u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5008170u);
{u32 x=LD(u32,4,r4,5008173u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5008174u);
{u32 x=LD(u32,4,r4,5008176u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5008180u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5008304u:goto L4c6bb0;
case 5008353u:goto L4c6be1;
case 5008388u:goto L4c6c04;
case 5008406u:goto L4c6c16;
case 5008429u:goto L4c6c2d;
case 5008440u:goto L4c6c38;
case 5008449u:goto L4c6c41;
case 5008454u:goto L4c6c46;
case 5008463u:goto L4c6c4f;
case 5008467u:goto L4c6c53;
case 5008478u:goto L4c6c5e;
case 5008487u:goto L4c6c67;
case 5008490u:goto L4c6c6a;
case 5008502u:goto L4c6c76;
case 5008507u:goto L4c6c7b;
case 5008511u:goto L4c6c7f;
case 5008515u:goto L4c6c83;
case 5008518u:goto L4c6c86;
case 5008525u:goto L4c6c8d;
case 5008531u:goto L4c6c93;
case 5008535u:goto L4c6c97;
case 5008542u:goto L4c6c9e;
case 5008546u:goto L4c6ca2;
case 5008548u:goto L4c6ca4;
case 5008556u:goto L4c6cac;
case 5008562u:goto L4c6cb2;
case 5008569u:goto L4c6cb9;
case 5008576u:goto L4c6cc0;
case 5008585u:goto L4c6cc9;
case 5008598u:goto L4c6cd6;
case 5008602u:goto L4c6cda;
case 5008611u:goto L4c6ce3;
case 5008614u:goto L4c6ce6;
case 5008628u:goto L4c6cf4;
case 5008640u:goto L4c6d00;
case 5008645u:goto L4c6d05;
case 5008652u:goto L4c6d0c;
case 5008656u:goto L4c6d10;
case 5008659u:goto L4c6d13;
case 5008681u:goto L4c6d29;
case 5008692u:goto L4c6d34;
case 5008704u:goto L4c6d40;
case 5008713u:goto L4c6d49;
case 5008719u:goto L4c6d4f;
case 5008728u:goto L4c6d58;
case 5008743u:goto L4c6d67;
case 5008750u:goto L4c6d6e;
case 5008756u:goto L4c6d74;
case 5008763u:goto L4c6d7b;
case 5008771u:goto L4c6d83;
case 5008779u:goto L4c6d8b;
case 5008794u:goto L4c6d9a;
case 5008801u:goto L4c6da1;
case 5008824u:goto L4c6db8;
case 5008826u:goto L4c6dba;
case 5008832u:goto L4c6dc0;
case 5008847u:goto L4c6dcf;
case 5008853u:goto L4c6dd5;
case 5008859u:goto L4c6ddb;
case 5008867u:goto L4c6de3;
case 5008874u:goto L4c6dea;
case 5008878u:goto L4c6dee;
case 5008895u:goto L4c6dff;
case 5008897u:goto L4c6e01;
case 5008904u:goto L4c6e08;
case 5008920u:goto L4c6e18;
case 5008926u:goto L4c6e1e;
case 5008948u:goto L4c6e34;
case 5008951u:goto L4c6e37;
case 5008957u:goto L4c6e3d;
case 5008966u:goto L4c6e46;
case 5008969u:goto L4c6e49;
case 5008993u:goto L4c6e61;
case 5009007u:goto L4c6e6f;
case 5009013u:goto L4c6e75;
default:goto out_flags;}
L4c6bb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5008304u);r4=p;}
{u32 x=7830664u,p=r4-4;ST(u32,4,p,x,5008306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5008311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008317u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5008321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5008322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5008323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5008324u);r4=p;}
r0=LD(u32,4,(8474856u),5008325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008332u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5008337u);
r0=LD(u32,4,(116u+r4),5008343u);
{u32 x=LD(u8,1,(45u+r0),5008347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6c2d;
L4c6be1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5008353u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5008357u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5008366u);
ST(u32,4,(48u+r4),r6,5008374u);
ST(u8,1,(32u+r4),0u,5008378u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5008388u,5008383u);r4=p;pc=t;goto out;}
L4c6c04:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008392u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5008397u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5008406u,5008401u);r4=p;pc=t;goto out;}
L4c6c16:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5008406u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5008415u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5008416u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5008429u,5008424u);r4=p;pc=t;goto out;}
L4c6c2d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5011280u,p=r4-4;ST(u32,4,p,5008440u,5008435u);r4=p;pc=t;goto out;}
L4c6c38:steps+=3;
r0=LD(u32,4,(0u+r5),5008440u);
{u32 x=LD(u8,1,(45u+r0),5008443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6c46;
L4c6c41:steps+=2;
r7=LD(u32,4,(8u+r5),5008449u);
goto L4c6c5e;
L4c6c46:steps+=3;
r2=LD(u32,4,(8u+r5),5008454u);
{u32 x=LD(u8,1,(45u+r2),5008457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6c53;
L4c6c4f:steps+=2;
r7=r0;
goto L4c6c5e;
L4c6c53:steps+=4;
r1=LD(u32,4,(116u+r4),5008467u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5008473u);
if(!zf)goto L4c6cc9;
L4c6c5e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5008478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5008482u);
if(!zf)goto L4c6c6a;
L4c6c67:steps+=1;
ST(u32,4,(4u+r7),r6,5008487u);
L4c6c6a:steps+=4;
r2=LD(u32,4,(104u+r4),5008490u);
r0=LD(u32,4,(4u+r2),5008494u);
{u32 x=LD(u32,4,(4u+r0),5008497u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6c7b;
L4c6c76:steps+=2;
ST(u32,4,(4u+r0),r7,5008502u);
goto L4c6c86;
L4c6c7b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5008507u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6c83;
L4c6c7f:steps+=2;
ST(u32,4,(0u+r6),r7,5008511u);
goto L4c6c86;
L4c6c83:steps+=1;
ST(u32,4,(8u+r6),r7,5008515u);
L4c6c86:steps+=3;
r3=LD(u32,4,(4u+r2),5008518u);
{u32 x=LD(u32,4,(0u+r3),5008521u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6ca4;
L4c6c8d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5008525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6c97;
L4c6c93:steps+=2;
r0=r6;
goto L4c6ca2;
L4c6c97:steps+=2;
r0=r7;
{u32 t=5010512u,p=r4-4;ST(u32,4,p,5008542u,5008537u);r4=p;pc=t;goto out;}
L4c6c9e:steps+=1;
r2=LD(u32,4,(104u+r4),5008542u);
L4c6ca2:steps+=1;
ST(u32,4,(0u+r3),r0,5008546u);
L4c6ca4:steps+=3;
r3=LD(u32,4,(4u+r2),5008548u);
{u32 x=LD(u32,4,(8u+r3),5008551u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d29;
L4c6cac:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5008556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6cb9;
L4c6cb2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5008564u);
goto L4c6d29;
L4c6cb9:steps+=2;
r0=r7;
{u32 t=5010480u,p=r4-4;ST(u32,4,p,5008576u,5008571u);r4=p;pc=t;goto out;}
L4c6cc0:steps+=3;
r2=LD(u32,4,(104u+r4),5008576u);
ST(u32,4,(8u+r3),r0,5008580u);
goto L4c6d29;
L4c6cc9:steps+=5;
ST(u32,4,(4u+r0),r1,5008585u);
r0=LD(u32,4,(0u+r5),5008588u);
ST(u32,4,(0u+r1),r0,5008591u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5008593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6cda;
L4c6cd6:steps+=2;
r6=r1;
goto L4c6cf4;
L4c6cda:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5008602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5008606u);
if(!zf)goto L4c6ce6;
L4c6ce3:steps+=1;
ST(u32,4,(4u+r7),r6,5008611u);
L4c6ce6:steps+=5;
ST(u32,4,(0u+r6),r7,5008614u);
r2=LD(u32,4,(8u+r5),5008616u);
ST(u32,4,(8u+r1),r2,5008619u);
r0=LD(u32,4,(8u+r5),5008622u);
ST(u32,4,(4u+r0),r1,5008625u);
L4c6cf4:steps+=4;
r2=LD(u32,4,(104u+r4),5008628u);
r0=LD(u32,4,(4u+r2),5008632u);
{u32 x=LD(u32,4,(4u+r0),5008635u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d05;
L4c6d00:steps+=2;
ST(u32,4,(4u+r0),r1,5008640u);
goto L4c6d13;
L4c6d05:steps+=3;
r0=LD(u32,4,(4u+r5),5008645u);
{u32 x=LD(u32,4,(0u+r0),5008648u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d10;
L4c6d0c:steps+=2;
ST(u32,4,(0u+r0),r1,5008652u);
goto L4c6d13;
L4c6d10:steps+=1;
ST(u32,4,(8u+r0),r1,5008656u);
L4c6d13:steps+=7;
r0=LD(u32,4,(4u+r5),5008659u);
ST(u32,4,(4u+r1),r0,5008662u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5008665u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5008668u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5008671u);
r2=LD(u32,4,(104u+r4),5008674u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5008678u);
L4c6d29:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5008683u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6e37;
L4c6d34:steps+=3;
r0=LD(u32,4,(4u+r2),5008692u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5008695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6e34;
L4c6d40:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5008704u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6e34;
L4c6d49:steps+=3;
r1=LD(u32,4,(0u+r6),5008713u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6dba;
L4c6d4f:steps+=3;
r1=LD(u32,4,(8u+r6),5008719u);
{u32 x=LD(u8,1,(44u+r1),5008722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d6e;
L4c6d58:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5008728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008731u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5008734u);
{u32 t=5010400u,p=r4-4;ST(u32,4,p,5008743u,5008738u);r4=p;pc=t;goto out;}
L4c6d67:steps+=2;
r1=LD(u32,4,(8u+r6),5008743u);
r2=LD(u32,4,(104u+r4),5008746u);
L4c6d6e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5008750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6dee;
L4c6d74:steps+=3;
r0=LD(u32,4,(0u+r1),5008756u);
{u32 x=LD(u8,1,(44u+r0),5008758u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d83;
L4c6d7b:steps+=3;
r0=LD(u32,4,(8u+r1),5008763u);
{u32 x=LD(u8,1,(44u+r0),5008766u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6dea;
L4c6d83:steps+=3;
r0=LD(u32,4,(8u+r1),5008771u);
{u32 x=LD(u8,1,(44u+r0),5008774u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6da1;
L4c6d8b:steps+=5;
r0=LD(u32,4,(0u+r1),5008779u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5008781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008784u);r4=p;}
ST(u8,1,(44u+r1),0u,5008785u);
{u32 t=5010576u,p=r4-4;ST(u32,4,p,5008794u,5008789u);r4=p;pc=t;goto out;}
L4c6d9a:steps+=2;
r1=LD(u32,4,(8u+r6),5008794u);
r2=LD(u32,4,(104u+r4),5008797u);
L4c6da1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5008801u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5008804u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5008807u);
r1=LD(u32,4,(8u+r1),5008810u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5008813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008816u);r4=p;}
r1=r6;
{u32 t=5010400u,p=r4-4;ST(u32,4,p,5008824u,5008819u);r4=p;pc=t;goto out;}
L4c6db8:steps+=1;
goto L4c6e34;
L4c6dba:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5008826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6dd5;
L4c6dc0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5008832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008835u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5008838u);
{u32 t=5010576u,p=r4-4;ST(u32,4,p,5008847u,5008842u);r4=p;pc=t;goto out;}
L4c6dcf:steps+=2;
r1=LD(u32,4,(0u+r6),5008847u);
r2=LD(u32,4,(104u+r4),5008849u);
L4c6dd5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5008853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6dee;
L4c6ddb:steps+=3;
r0=LD(u32,4,(8u+r1),5008859u);
{u32 x=LD(u8,1,(44u+r0),5008862u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6e01;
L4c6de3:steps+=3;
r0=LD(u32,4,(0u+r1),5008867u);
{u32 x=LD(u8,1,(44u+r0),5008869u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6e01;
L4c6dea:steps+=1;
ST(u8,1,(44u+r1),0u,5008874u);
L4c6dee:steps+=5;
r1=LD(u32,4,(4u+r2),5008878u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5008883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5008886u);
if(!zf){if(steps>=X->end){pc=5008704u;goto out_flags;}goto L4c6d40;}
L4c6dff:steps+=1;
goto L4c6e34;
L4c6e01:steps+=3;
r0=LD(u32,4,(0u+r1),5008897u);
{u32 x=LD(u8,1,(44u+r0),5008899u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6e1e;
L4c6e08:steps+=5;
r0=LD(u32,4,(8u+r1),5008904u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5008907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008910u);r4=p;}
ST(u8,1,(44u+r1),0u,5008911u);
{u32 t=5010400u,p=r4-4;ST(u32,4,p,5008920u,5008915u);r4=p;pc=t;goto out;}
L4c6e18:steps+=2;
r1=LD(u32,4,(0u+r6),5008920u);
r2=LD(u32,4,(104u+r4),5008922u);
L4c6e1e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5008926u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5008929u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5008932u);
r1=LD(u32,4,(0u+r1),5008935u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5008937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008940u);r4=p;}
r1=r6;
{u32 t=5010576u,p=r4-4;ST(u32,4,p,5008948u,5008943u);r4=p;pc=t;goto out;}
L4c6e34:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5008948u);
L4c6e37:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5008951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c6e49;
L4c6e3d:steps+=3;
r2=LD(u32,4,(16u+r5),5008957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5008960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5008966u,5008961u);r4=p;pc=t;goto out;}
L4c6e46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6e49:steps+=5;
ST(u32,4,(36u+r5),15u,5008969u);
ST(u32,4,(32u+r5),0u,5008976u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5008983u);r4=p;}
ST(u8,1,(16u+r5),0u,5008984u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5008993u,5008988u);r4=p;pc=t;goto out;}
L4c6e61:steps+=5;
r1=LD(u32,4,(108u+r4),5008993u);
r0=LD(u32,4,(8u+r1),5008997u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c6e75;
L4c6e6f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5009010u);
L4c6e75:steps+=14;
r0=LD(u32,4,(108u+r4),5009013u);
r1=LD(u32,4,(112u+r4),5009017u);
r2=LD(u32,4,(116u+r4),5009021u);
ST(u32,4,(0u+r0),r1,5009025u);
ST(u32,4,(4u+r0),r2,5009027u);
r1=LD(u32,4,(88u+r4),5009030u);
ST(u32,4,(0u+X->fs),r1,5009034u);
{u32 x=LD(u32,4,r4,5009041u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5009042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5009043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5009044u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5009045u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5009049u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009104u:goto L4c6ed0;
default:goto out_flags;}
L4c6ed0:steps+=2;
r0=LD(u32,4,(4u+r0),5009104u);
{pc=LD(u32,4,r4,5009107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009120u:goto L4c6ee0;
default:goto out_flags;}
L4c6ee0:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5009123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c6ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009136u:goto L4c6ef0;
case 5009189u:goto L4c6f25;
case 5009224u:goto L4c6f48;
case 5009242u:goto L4c6f5a;
case 5009265u:goto L4c6f71;
case 5009280u:goto L4c6f80;
case 5009288u:goto L4c6f88;
case 5009293u:goto L4c6f8d;
case 5009302u:goto L4c6f96;
case 5009306u:goto L4c6f9a;
case 5009317u:goto L4c6fa5;
case 5009326u:goto L4c6fae;
case 5009329u:goto L4c6fb1;
case 5009337u:goto L4c6fb9;
case 5009342u:goto L4c6fbe;
case 5009346u:goto L4c6fc2;
case 5009350u:goto L4c6fc6;
case 5009353u:goto L4c6fc9;
case 5009364u:goto L4c6fd4;
case 5009370u:goto L4c6fda;
case 5009374u:goto L4c6fde;
case 5009381u:goto L4c6fe5;
case 5009383u:goto L4c6fe7;
case 5009395u:goto L4c6ff3;
case 5009401u:goto L4c6ff9;
case 5009408u:goto L4c7000;
case 5009415u:goto L4c7007;
case 5009420u:goto L4c700c;
case 5009432u:goto L4c7018;
case 5009436u:goto L4c701c;
case 5009445u:goto L4c7025;
case 5009448u:goto L4c7028;
case 5009462u:goto L4c7036;
case 5009470u:goto L4c703e;
case 5009475u:goto L4c7043;
case 5009482u:goto L4c704a;
case 5009486u:goto L4c704e;
case 5009489u:goto L4c7051;
case 5009507u:goto L4c7063;
case 5009522u:goto L4c7072;
case 5009534u:goto L4c707e;
case 5009536u:goto L4c7080;
case 5009545u:goto L4c7089;
case 5009551u:goto L4c708f;
case 5009560u:goto L4c7098;
case 5009575u:goto L4c70a7;
case 5009578u:goto L4c70aa;
case 5009584u:goto L4c70b0;
case 5009591u:goto L4c70b7;
case 5009599u:goto L4c70bf;
case 5009607u:goto L4c70c7;
case 5009622u:goto L4c70d6;
case 5009625u:goto L4c70d9;
case 5009648u:goto L4c70f0;
case 5009650u:goto L4c70f2;
case 5009656u:goto L4c70f8;
case 5009671u:goto L4c7107;
case 5009673u:goto L4c7109;
case 5009679u:goto L4c710f;
case 5009687u:goto L4c7117;
case 5009694u:goto L4c711e;
case 5009698u:goto L4c7122;
case 5009715u:goto L4c7133;
case 5009717u:goto L4c7135;
case 5009724u:goto L4c713c;
case 5009740u:goto L4c714c;
case 5009742u:goto L4c714e;
case 5009764u:goto L4c7164;
case 5009767u:goto L4c7167;
case 5009777u:goto L4c7171;
case 5009787u:goto L4c717b;
case 5009793u:goto L4c7181;
default:goto out_flags;}
L4c6ef0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5009136u);r4=p;}
{u32 x=7830616u,p=r4-4;ST(u32,4,p,x,5009138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5009143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009149u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5009153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5009155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5009156u);r4=p;}
r0=LD(u32,4,(8474856u),5009157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009164u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5009169u);
r5=LD(u32,4,(104u+r4),5009175u);
r0=LD(u32,4,(116u+r4),5009179u);
{u32 x=LD(u8,1,(21u+r0),5009183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6f71;
L4c6f25:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5009189u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5009193u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5009202u);
ST(u32,4,(48u+r4),r6,5009210u);
ST(u8,1,(32u+r4),0u,5009214u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5009224u,5009219u);r4=p;pc=t;goto out;}
L4c6f48:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009228u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5009233u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5009242u,5009237u);r4=p;pc=t;goto out;}
L4c6f5a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5009242u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5009251u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5009252u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5009265u,5009260u);r4=p;pc=t;goto out;}
L4c6f71:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5009271u);
{u32 t=5011392u,p=r4-4;ST(u32,4,p,5009280u,5009275u);r4=p;pc=t;goto out;}
L4c6f80:steps+=3;
r0=LD(u32,4,(0u+r3),5009280u);
{u32 x=LD(u8,1,(21u+r0),5009282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6f8d;
L4c6f88:steps+=2;
r7=LD(u32,4,(8u+r3),5009288u);
goto L4c6fa5;
L4c6f8d:steps+=3;
r2=LD(u32,4,(8u+r3),5009293u);
{u32 x=LD(u8,1,(21u+r2),5009296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6f9a;
L4c6f96:steps+=2;
r7=r0;
goto L4c6fa5;
L4c6f9a:steps+=4;
r1=LD(u32,4,(116u+r4),5009306u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5009312u);
if(!zf)goto L4c700c;
L4c6fa5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5009317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5009321u);
if(!zf)goto L4c6fb1;
L4c6fae:steps+=1;
ST(u32,4,(4u+r7),r6,5009326u);
L4c6fb1:steps+=3;
r0=LD(u32,4,(4u+r5),5009329u);
{u32 x=LD(u32,4,(4u+r0),5009332u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6fbe;
L4c6fb9:steps+=2;
ST(u32,4,(4u+r0),r7,5009337u);
goto L4c6fc9;
L4c6fbe:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5009342u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6fc6;
L4c6fc2:steps+=2;
ST(u32,4,(0u+r6),r7,5009346u);
goto L4c6fc9;
L4c6fc6:steps+=1;
ST(u32,4,(8u+r6),r7,5009350u);
L4c6fc9:steps+=4;
r3=LD(u32,4,(4u+r5),5009353u);
r0=LD(u32,4,(0u+r3),5009356u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5009358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6fe7;
L4c6fd4:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5009364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6fde;
L4c6fda:steps+=2;
r0=r6;
goto L4c6fe5;
L4c6fde:steps+=2;
r0=r7;
{u32 t=5010896u,p=r4-4;ST(u32,4,p,5009381u,5009376u);r4=p;pc=t;goto out;}
L4c6fe5:steps+=1;
ST(u32,4,(0u+r3),r0,5009381u);
L4c6fe7:steps+=4;
r3=LD(u32,4,(4u+r5),5009383u);
r1=LD(u32,4,(104u+r4),5009386u);
{u32 x=LD(u32,4,(8u+r3),5009390u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7063;
L4c6ff3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5009395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7000;
L4c6ff9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5009403u);
goto L4c7063;
L4c7000:steps+=2;
r0=r7;
{u32 t=5010864u,p=r4-4;ST(u32,4,p,5009415u,5009410u);r4=p;pc=t;goto out;}
L4c7007:steps+=2;
ST(u32,4,(8u+r3),r0,5009415u);
goto L4c7063;
L4c700c:steps+=5;
ST(u32,4,(4u+r0),r1,5009420u);
r2=LD(u32,4,(0u+r3),5009423u);
ST(u32,4,(0u+r1),r2,5009425u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5009427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c701c;
L4c7018:steps+=2;
r6=r1;
goto L4c7036;
L4c701c:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5009436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5009440u);
if(!zf)goto L4c7028;
L4c7025:steps+=1;
ST(u32,4,(4u+r7),r6,5009445u);
L4c7028:steps+=5;
ST(u32,4,(0u+r6),r7,5009448u);
r0=LD(u32,4,(8u+r3),5009450u);
ST(u32,4,(8u+r1),r0,5009453u);
r2=LD(u32,4,(8u+r3),5009456u);
ST(u32,4,(4u+r2),r1,5009459u);
L4c7036:steps+=3;
r0=LD(u32,4,(4u+r5),5009462u);
{u32 x=LD(u32,4,(4u+r0),5009465u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7043;
L4c703e:steps+=2;
ST(u32,4,(4u+r0),r1,5009470u);
goto L4c7051;
L4c7043:steps+=3;
r0=LD(u32,4,(4u+r3),5009475u);
{u32 x=LD(u32,4,(0u+r0),5009478u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c704e;
L4c704a:steps+=2;
ST(u32,4,(0u+r0),r1,5009482u);
goto L4c7051;
L4c704e:steps+=1;
ST(u32,4,(8u+r0),r1,5009486u);
L4c7051:steps+=6;
r0=LD(u32,4,(4u+r3),5009489u);
ST(u32,4,(4u+r1),r0,5009492u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5009495u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5009498u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5009501u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5009504u);
L4c7063:steps+=4;
r0=LD(u32,4,(104u+r4),5009507u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5009513u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7167;
L4c7072:steps+=3;
r1=LD(u32,4,(4u+r5),5009522u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5009525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7164;
L4c707e:steps+=1;
r7=r7;
L4c7080:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5009536u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7164;
L4c7089:steps+=3;
r1=LD(u32,4,(0u+r6),5009545u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c70f2;
L4c708f:steps+=3;
r1=LD(u32,4,(8u+r6),5009551u);
{u32 x=LD(u8,1,(20u+r1),5009554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c70aa;
L4c7098:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5009560u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009563u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5009566u);
{u32 t=5010784u,p=r4-4;ST(u32,4,p,5009575u,5009570u);r4=p;pc=t;goto out;}
L4c70a7:steps+=1;
r1=LD(u32,4,(8u+r6),5009575u);
L4c70aa:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5009578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7122;
L4c70b0:steps+=3;
r2=LD(u32,4,(0u+r1),5009584u);
{u32 x=LD(u8,1,(20u+r2),5009586u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c70bf;
L4c70b7:steps+=3;
r0=LD(u32,4,(8u+r1),5009591u);
{u32 x=LD(u8,1,(20u+r0),5009594u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c711e;
L4c70bf:steps+=3;
r2=LD(u32,4,(8u+r1),5009599u);
{u32 x=LD(u8,1,(20u+r2),5009602u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c70d9;
L4c70c7:steps+=5;
r0=LD(u32,4,(0u+r1),5009607u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5009609u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009612u);r4=p;}
ST(u8,1,(20u+r1),0u,5009613u);
{u32 t=5010928u,p=r4-4;ST(u32,4,p,5009622u,5009617u);r4=p;pc=t;goto out;}
L4c70d6:steps+=1;
r1=LD(u32,4,(8u+r6),5009622u);
L4c70d9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5009625u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5009628u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5009631u);
r0=LD(u32,4,(8u+r1),5009634u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009637u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5009640u);
{u32 t=5010784u,p=r4-4;ST(u32,4,p,5009648u,5009643u);r4=p;pc=t;goto out;}
L4c70f0:steps+=1;
goto L4c7164;
L4c70f2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5009650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7109;
L4c70f8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5009656u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009659u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5009662u);
{u32 t=5010928u,p=r4-4;ST(u32,4,p,5009671u,5009666u);r4=p;pc=t;goto out;}
L4c7107:steps+=1;
r1=LD(u32,4,(0u+r6),5009671u);
L4c7109:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5009673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7122;
L4c710f:steps+=3;
r2=LD(u32,4,(8u+r1),5009679u);
{u32 x=LD(u8,1,(20u+r2),5009682u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7135;
L4c7117:steps+=3;
r0=LD(u32,4,(0u+r1),5009687u);
{u32 x=LD(u8,1,(20u+r0),5009689u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7135;
L4c711e:steps+=1;
ST(u8,1,(20u+r1),0u,5009694u);
L4c7122:steps+=5;
r1=LD(u32,4,(4u+r5),5009698u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5009703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5009706u);
if(!zf){if(steps>=X->end){pc=5009536u;goto out_flags;}goto L4c7080;}
L4c7133:steps+=1;
goto L4c7164;
L4c7135:steps+=3;
r2=LD(u32,4,(0u+r1),5009717u);
{u32 x=LD(u8,1,(20u+r2),5009719u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c714e;
L4c713c:steps+=5;
r0=LD(u32,4,(8u+r1),5009724u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5009727u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009730u);r4=p;}
ST(u8,1,(20u+r1),0u,5009731u);
{u32 t=5010784u,p=r4-4;ST(u32,4,p,5009740u,5009735u);r4=p;pc=t;goto out;}
L4c714c:steps+=1;
r1=LD(u32,4,(0u+r6),5009740u);
L4c714e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5009742u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5009745u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5009748u);
r0=LD(u32,4,(0u+r1),5009751u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5009753u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5009756u);
{u32 t=5010928u,p=r4-4;ST(u32,4,p,5009764u,5009759u);r4=p;pc=t;goto out;}
L4c7164:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5009764u);
L4c7167:steps+=3;
r1=LD(u32,4,(104u+r4),5009767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5009771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5009777u,5009772u);r4=p;pc=t;goto out;}
L4c7171:steps+=4;
r0=LD(u32,4,(8u+r5),5009777u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c7181;
L4c717b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5009790u);
L4c7181:steps+=14;
r0=LD(u32,4,(108u+r4),5009793u);
r2=LD(u32,4,(112u+r4),5009797u);
r1=LD(u32,4,(116u+r4),5009801u);
ST(u32,4,(0u+r0),r2,5009805u);
ST(u32,4,(4u+r0),r1,5009807u);
r1=LD(u32,4,(88u+r4),5009810u);
ST(u32,4,(0u+X->fs),r1,5009814u);
{u32 x=LD(u32,4,r4,5009821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5009822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5009823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5009824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5009825u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5009829u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c71e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009888u:goto L4c71e0;
default:goto out_flags;}
L4c71e0:steps+=2;
r0=LD(u32,4,(4u+r0),5009888u);
{pc=LD(u32,4,r4,5009891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c71f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009904u:goto L4c71f0;
default:goto out_flags;}
L4c71f0:steps+=3;
r0=LD(u32,4,(4u+r0),5009904u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5009910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009920u:goto L4c7200;
default:goto out_flags;}
L4c7200:steps+=3;
r0=LD(u32,4,(4u+r0),5009920u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5009926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5009936u:goto L4c7210;
case 5009946u:goto L4c721a;
case 5009950u:goto L4c721e;
case 5009956u:goto L4c7224;
case 5009963u:goto L4c722b;
case 5009969u:goto L4c7231;
case 5009976u:goto L4c7238;
case 5009982u:goto L4c723e;
case 5010034u:goto L4c7272;
case 5010090u:goto L4c72aa;
case 5010095u:goto L4c72af;
case 5010122u:goto L4c72ca;
case 5010127u:goto L4c72cf;
case 5010162u:goto L4c72f2;
case 5010218u:goto L4c732a;
case 5010223u:goto L4c732f;
case 5010250u:goto L4c734a;
case 5010255u:goto L4c734f;
default:goto out_flags;}
L4c7210:steps+=2;
r1=1u;
{u32 t=5011840u,p=r4-4;ST(u32,4,p,5009946u,5009941u);r4=p;pc=t;goto out;}
L4c721a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7224;
L4c721e:steps+=1;
ST(u32,4,(0u+r0),0u,5009950u);
L4c7224:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7231;
L4c722b:steps+=1;
ST(u32,4,(0u+r1),0u,5009963u);
L4c7231:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c723e;
L4c7238:steps+=1;
ST(u32,4,(0u+r1),0u,5009976u);
L4c723e:steps+=3;
ST(u8,1,(20u+r0),1u,5009982u);
ST(u8,1,(21u+r0),0u,5009986u);
{pc=LD(u32,4,r4,5009990u);r4+=4;goto out;}
L4c7272:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5010036u);
{pc=LD(u32,4,r4,5010038u);r4+=4;goto out;}
L4c72aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5010095u,5010090u);r4=p;pc=t;goto out;}
L4c72af:steps+=6;
r0=LD(u32,4,(4u+r7),5010095u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5010100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5010108u);r4+=4;goto out;}
L4c72ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5010127u,5010122u);r4=p;pc=t;goto out;}
L4c72cf:steps+=6;
r0=LD(u32,4,(4u+r7),5010127u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5010132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5010140u);r4+=4;goto out;}
L4c72f2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5010164u);
{pc=LD(u32,4,r4,5010166u);r4+=4;goto out;}
L4c732a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5010223u,5010218u);r4=p;pc=t;goto out;}
L4c732f:steps+=6;
r0=LD(u32,4,(4u+r7),5010223u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5010228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5010236u);r4+=4;goto out;}
L4c734a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5010255u,5010250u);r4=p;pc=t;goto out;}
L4c734f:steps+=6;
r0=LD(u32,4,(4u+r7),5010255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5010260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5010268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010272u:goto L4c7360;
default:goto out_flags;}
L4c7360:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5010275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010288u:goto L4c7370;
default:goto out_flags;}
L4c7370:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5010291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010304u:goto L4c7380;
case 5010323u:goto L4c7393;
case 5010334u:goto L4c739e;
case 5010342u:goto L4c73a6;
case 5010351u:goto L4c73af;
case 5010354u:goto L4c73b2;
case 5010373u:goto L4c73c5;
case 5010383u:goto L4c73cf;
default:goto out_flags;}
L4c7380:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5010304u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5010305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010306u);r4=p;}
r6=LD(u32,4,(16u+r4),5010307u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5010313u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5010316u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L4c73cf;
L4c7393:steps+=4;
r0=LD(u32,4,(8u+r7),5010323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010326u);r4=p;}
r1=r5;
{u32 t=5010304u,p=r4-4;ST(u32,4,p,5010334u,5010329u);r4=p;pc=t;goto out;}
L4c739e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5010334u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5010338u);
if(cf)goto L4c73b2;
L4c73a6:steps+=3;
r1=LD(u32,4,(16u+r6),5010342u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5010345u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5010351u,5010346u);r4=p;pc=t;goto out;}
L4c73af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c73b2:steps+=5;
ST(u32,4,(36u+r6),15u,5010354u);
ST(u32,4,(32u+r6),r3,5010361u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010364u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5010365u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5010373u,5010368u);r4=p;pc=t;goto out;}
L4c73c5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5010376u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5010323u;goto out_flags;}goto L4c7393;}
L4c73cf:steps+=5;
{u32 x=LD(u32,4,r4,5010383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5010384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5010385u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5010386u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5010387u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c73e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010400u:goto L4c73e0;
case 5010416u:goto L4c73f0;
case 5010419u:goto L4c73f3;
case 5010437u:goto L4c7405;
case 5010448u:goto L4c7410;
case 5010455u:goto L4c7417;
case 5010465u:goto L4c7421;
default:goto out_flags;}
L4c73e0:steps+=6;
r0=LD(u32,4,(8u+r1),5010400u);
r2=LD(u32,4,(0u+r0),5010403u);
ST(u32,4,(8u+r1),r2,5010405u);
r2=LD(u32,4,(0u+r0),5010408u);
{u32 x=LD(u8,1,(45u+r2),5010410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c73f3;
L4c73f0:steps+=1;
ST(u32,4,(4u+r2),r1,5010416u);
L4c73f3:steps+=6;
r2=LD(u32,4,(4u+r1),5010419u);
ST(u32,4,(4u+r0),r2,5010422u);
r2=LD(u32,4,(4u+r4),5010425u);
r2=LD(u32,4,(4u+r2),5010429u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5010432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7410;
L4c7405:steps+=4;
ST(u32,4,(4u+r2),r0,5010437u);
ST(u32,4,(0u+r0),r1,5010440u);
ST(u32,4,(4u+r1),r0,5010442u);
{pc=LD(u32,4,r4,5010445u);r4+=8;goto out;}
L4c7410:steps+=3;
r2=LD(u32,4,(4u+r1),5010448u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5010451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7421;
L4c7417:steps+=4;
ST(u32,4,(0u+r2),r0,5010455u);
ST(u32,4,(0u+r0),r1,5010457u);
ST(u32,4,(4u+r1),r0,5010459u);
{pc=LD(u32,4,r4,5010462u);r4+=8;goto out;}
L4c7421:steps+=4;
ST(u32,4,(8u+r2),r0,5010465u);
ST(u32,4,(0u+r0),r1,5010468u);
ST(u32,4,(4u+r1),r0,5010470u);
{pc=LD(u32,4,r4,5010473u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010480u:goto L4c7430;
case 5010489u:goto L4c7439;
case 5010496u:goto L4c7440;
case 5010507u:goto L4c744b;
default:goto out_flags;}
L4c7430:steps+=3;
r1=LD(u32,4,(8u+r0),5010480u);
{u32 x=LD(u8,1,(45u+r1),5010483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c744b;
L4c7439:steps+=1;
r4=(0u+r4);
L4c7440:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5010498u);
{u32 x=LD(u8,1,(45u+r1),5010501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5010496u;goto out_flags;}goto L4c7440;}
L4c744b:steps+=1;
{pc=LD(u32,4,r4,5010507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010512u:goto L4c7450;
case 5010520u:goto L4c7458;
case 5010530u:goto L4c7462;
default:goto out_flags;}
L4c7450:steps+=3;
r1=LD(u32,4,(0u+r0),5010512u);
{u32 x=LD(u8,1,(45u+r1),5010514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7462;
L4c7458:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5010522u);
{u32 x=LD(u8,1,(45u+r1),5010524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5010520u;goto out_flags;}goto L4c7458;}
L4c7462:steps+=1;
{pc=LD(u32,4,r4,5010530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010544u:goto L4c7470;
default:goto out_flags;}
L4c7470:steps+=3;
r0=LD(u32,4,(4u+r0),5010544u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5010550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010560u:goto L4c7480;
default:goto out_flags;}
L4c7480:steps+=3;
r0=LD(u32,4,(4u+r0),5010560u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5010566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010576u:goto L4c7490;
case 5010592u:goto L4c74a0;
case 5010595u:goto L4c74a3;
case 5010613u:goto L4c74b5;
case 5010625u:goto L4c74c1;
case 5010633u:goto L4c74c9;
case 5010645u:goto L4c74d5;
case 5010674u:goto L4c74f2;
default:goto out_flags;}
L4c7490:steps+=6;
r0=LD(u32,4,(0u+r1),5010576u);
r2=LD(u32,4,(8u+r0),5010578u);
ST(u32,4,(0u+r1),r2,5010581u);
r2=LD(u32,4,(8u+r0),5010583u);
{u32 x=LD(u8,1,(45u+r2),5010586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c74a3;
L4c74a0:steps+=1;
ST(u32,4,(4u+r2),r1,5010592u);
L4c74a3:steps+=6;
r2=LD(u32,4,(4u+r1),5010595u);
ST(u32,4,(4u+r0),r2,5010598u);
r2=LD(u32,4,(4u+r4),5010601u);
r2=LD(u32,4,(4u+r2),5010605u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5010608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c74c1;
L4c74b5:steps+=4;
ST(u32,4,(4u+r2),r0,5010613u);
ST(u32,4,(8u+r0),r1,5010616u);
ST(u32,4,(4u+r1),r0,5010619u);
{pc=LD(u32,4,r4,5010622u);r4+=8;goto out;}
L4c74c1:steps+=3;
r2=LD(u32,4,(4u+r1),5010625u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5010628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c74d5;
L4c74c9:steps+=4;
ST(u32,4,(8u+r2),r0,5010633u);
ST(u32,4,(8u+r0),r1,5010636u);
ST(u32,4,(4u+r1),r0,5010639u);
{pc=LD(u32,4,r4,5010642u);r4+=8;goto out;}
L4c74d5:steps+=4;
ST(u32,4,(0u+r2),r0,5010645u);
ST(u32,4,(8u+r0),r1,5010647u);
ST(u32,4,(4u+r1),r0,5010650u);
{pc=LD(u32,4,r4,5010653u);r4+=8;goto out;}
L4c74f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5010676u);
ST(u32,4,(32u+r6),r0,5010683u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5010686u);
{pc=LD(u32,4,r4,5010689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010704u:goto L4c7510;
default:goto out_flags;}
L4c7510:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5010707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010720u:goto L4c7520;
case 5010737u:goto L4c7531;
case 5010748u:goto L4c753c;
case 5010756u:goto L4c7544;
case 5010767u:goto L4c754f;
default:goto out_flags;}
L4c7520:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5010720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5010722u);r4=p;}
r7=LD(u32,4,(16u+r4),5010723u);
{u32 x=LD(u8,1,(21u+r7),5010727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4c754f;
L4c7531:steps+=4;
r0=LD(u32,4,(8u+r6),5010737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010740u);r4=p;}
r1=r3;
{u32 t=5010720u,p=r4-4;ST(u32,4,p,5010748u,5010743u);r4=p;pc=t;goto out;}
L4c753c:steps+=3;
r6=LD(u32,4,(0u+r6),5010748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5010750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5010756u,5010751u);r4=p;pc=t;goto out;}
L4c7544:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),5010759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5010737u;goto out_flags;}goto L4c7531;}
L4c754f:steps+=4;
{u32 x=LD(u32,4,r4,5010767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5010768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5010769u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5010770u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010784u:goto L4c7560;
case 5010800u:goto L4c7570;
case 5010803u:goto L4c7573;
case 5010821u:goto L4c7585;
case 5010832u:goto L4c7590;
case 5010839u:goto L4c7597;
case 5010849u:goto L4c75a1;
default:goto out_flags;}
L4c7560:steps+=6;
r0=LD(u32,4,(8u+r1),5010784u);
r2=LD(u32,4,(0u+r0),5010787u);
ST(u32,4,(8u+r1),r2,5010789u);
r2=LD(u32,4,(0u+r0),5010792u);
{u32 x=LD(u8,1,(21u+r2),5010794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7573;
L4c7570:steps+=1;
ST(u32,4,(4u+r2),r1,5010800u);
L4c7573:steps+=6;
r2=LD(u32,4,(4u+r1),5010803u);
ST(u32,4,(4u+r0),r2,5010806u);
r2=LD(u32,4,(4u+r4),5010809u);
r2=LD(u32,4,(4u+r2),5010813u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5010816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7590;
L4c7585:steps+=4;
ST(u32,4,(4u+r2),r0,5010821u);
ST(u32,4,(0u+r0),r1,5010824u);
ST(u32,4,(4u+r1),r0,5010826u);
{pc=LD(u32,4,r4,5010829u);r4+=8;goto out;}
L4c7590:steps+=3;
r2=LD(u32,4,(4u+r1),5010832u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5010835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c75a1;
L4c7597:steps+=4;
ST(u32,4,(0u+r2),r0,5010839u);
ST(u32,4,(0u+r0),r1,5010841u);
ST(u32,4,(4u+r1),r0,5010843u);
{pc=LD(u32,4,r4,5010846u);r4+=8;goto out;}
L4c75a1:steps+=4;
ST(u32,4,(8u+r2),r0,5010849u);
ST(u32,4,(0u+r0),r1,5010852u);
ST(u32,4,(4u+r1),r0,5010854u);
{pc=LD(u32,4,r4,5010857u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c75b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010864u:goto L4c75b0;
case 5010873u:goto L4c75b9;
case 5010880u:goto L4c75c0;
case 5010891u:goto L4c75cb;
default:goto out_flags;}
L4c75b0:steps+=3;
r1=LD(u32,4,(8u+r0),5010864u);
{u32 x=LD(u8,1,(21u+r1),5010867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c75cb;
L4c75b9:steps+=1;
r4=(0u+r4);
L4c75c0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5010882u);
{u32 x=LD(u8,1,(21u+r1),5010885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5010880u;goto out_flags;}goto L4c75c0;}
L4c75cb:steps+=1;
{pc=LD(u32,4,r4,5010891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c75d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010896u:goto L4c75d0;
case 5010904u:goto L4c75d8;
case 5010914u:goto L4c75e2;
default:goto out_flags;}
L4c75d0:steps+=3;
r1=LD(u32,4,(0u+r0),5010896u);
{u32 x=LD(u8,1,(21u+r1),5010898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c75e2;
L4c75d8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5010906u);
{u32 x=LD(u8,1,(21u+r1),5010908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5010904u;goto out_flags;}goto L4c75d8;}
L4c75e2:steps+=1;
{pc=LD(u32,4,r4,5010914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c75f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010928u:goto L4c75f0;
case 5010944u:goto L4c7600;
case 5010947u:goto L4c7603;
case 5010965u:goto L4c7615;
case 5010977u:goto L4c7621;
case 5010985u:goto L4c7629;
case 5010997u:goto L4c7635;
default:goto out_flags;}
L4c75f0:steps+=6;
r0=LD(u32,4,(0u+r1),5010928u);
r2=LD(u32,4,(8u+r0),5010930u);
ST(u32,4,(0u+r1),r2,5010933u);
r2=LD(u32,4,(8u+r0),5010935u);
{u32 x=LD(u8,1,(21u+r2),5010938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7603;
L4c7600:steps+=1;
ST(u32,4,(4u+r2),r1,5010944u);
L4c7603:steps+=6;
r2=LD(u32,4,(4u+r1),5010947u);
ST(u32,4,(4u+r0),r2,5010950u);
r2=LD(u32,4,(4u+r4),5010953u);
r2=LD(u32,4,(4u+r2),5010957u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5010960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7621;
L4c7615:steps+=4;
ST(u32,4,(4u+r2),r0,5010965u);
ST(u32,4,(8u+r0),r1,5010968u);
ST(u32,4,(4u+r1),r0,5010971u);
{pc=LD(u32,4,r4,5010974u);r4+=8;goto out;}
L4c7621:steps+=3;
r2=LD(u32,4,(4u+r1),5010977u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5010980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7635;
L4c7629:steps+=4;
ST(u32,4,(8u+r2),r0,5010985u);
ST(u32,4,(8u+r0),r1,5010988u);
ST(u32,4,(4u+r1),r0,5010991u);
{pc=LD(u32,4,r4,5010994u);r4+=8;goto out;}
L4c7635:steps+=4;
ST(u32,4,(0u+r2),r0,5010997u);
ST(u32,4,(8u+r0),r1,5010999u);
ST(u32,4,(4u+r1),r0,5011002u);
{pc=LD(u32,4,r4,5011005u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011024u:goto L4c7650;
case 5011064u:goto L4c7678;
case 5011106u:goto L4c76a2;
default:goto out_flags;}
L4c7650:steps+=2;
r1=1u;
{pc=5011840u;goto out_flags;}
L4c7678:steps+=1;
{pc=LD(u32,4,r4,5011064u);r4+=4;goto out;}
L4c76a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5011108u);
{pc=LD(u32,4,r4,5011110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c76b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011120u:goto L4c76b0;
case 5011170u:goto L4c76e2;
default:goto out_flags;}
L4c76b0:steps+=2;
r0=LD(u32,4,(4u+r0),5011120u);
{pc=LD(u32,4,r4,5011123u);r4+=4;goto out;}
L4c76e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5011172u);
{pc=LD(u32,4,r4,5011174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c76f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011184u:goto L4c76f0;
default:goto out_flags;}
L4c76f0:steps+=2;
r0=LD(u32,4,(4u+r0),5011184u);
{pc=LD(u32,4,r4,5011187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011200u:goto L4c7700;
default:goto out_flags;}
L4c7700:steps+=2;
ST(u32,4,(0u+r0),0u,5011200u);
{pc=LD(u32,4,r4,5011206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011216u:goto L4c7710;
default:goto out_flags;}
L4c7710:steps+=2;
ST(u32,4,(0u+r0),0u,5011216u);
{pc=LD(u32,4,r4,5011222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011280u:goto L4c7750;
case 5011285u:goto L4c7755;
case 5011290u:goto L4c775a;
case 5011299u:goto L4c7763;
case 5011304u:goto L4c7768;
case 5011313u:goto L4c7771;
case 5011321u:goto L4c7779;
case 5011328u:goto L4c7780;
case 5011338u:goto L4c778a;
case 5011342u:goto L4c778e;
case 5011351u:goto L4c7797;
case 5011359u:goto L4c779f;
case 5011373u:goto L4c77ad;
default:goto out_flags;}
L4c7750:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5011280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c775a;
L4c7755:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5011290u,5011285u);r4=p;pc=t;goto out;}
L4c775a:steps+=3;
r0=LD(u32,4,(4u+r6),5011290u);
{u32 x=LD(u8,1,(45u+r0),5011293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7768;
L4c7763:steps+=1;
{pc=7556434u;goto out_flags;}
L4c7768:steps+=3;
r1=LD(u32,4,(8u+r0),5011304u);
{u32 x=LD(u8,1,(45u+r1),5011307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c778e;
L4c7771:steps+=3;
r0=LD(u32,4,(0u+r1),5011313u);
{u32 x=LD(u8,1,(45u+r0),5011315u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c778a;
L4c7779:steps+=1;
r4=(0u+r4);
L4c7780:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5011330u);
{u32 x=LD(u8,1,(45u+r0),5011332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5011328u;goto out_flags;}goto L4c7780;}
L4c778a:steps+=2;
ST(u32,4,(4u+r6),r1,5011338u);
{pc=LD(u32,4,r4,5011341u);r4+=4;goto out;}
L4c778e:steps+=3;
r0=LD(u32,4,(4u+r0),5011342u);
{u32 x=LD(u8,1,(45u+r0),5011345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77ad;
L4c7797:steps+=3;
r1=LD(u32,4,(4u+r6),5011351u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5011354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77ad;
L4c779f:steps+=5;
ST(u32,4,(4u+r6),r0,5011359u);
r2=r0;
r0=LD(u32,4,(4u+r2),5011364u);
{u32 x=LD(u8,1,(45u+r0),5011367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5011351u;goto out_flags;}goto L4c7797;}
L4c77ad:steps+=2;
ST(u32,4,(4u+r6),r0,5011373u);
{pc=LD(u32,4,r4,5011376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c77c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011392u:goto L4c77c0;
case 5011397u:goto L4c77c5;
case 5011402u:goto L4c77ca;
case 5011411u:goto L4c77d3;
case 5011416u:goto L4c77d8;
case 5011425u:goto L4c77e1;
case 5011433u:goto L4c77e9;
case 5011440u:goto L4c77f0;
case 5011450u:goto L4c77fa;
case 5011454u:goto L4c77fe;
case 5011463u:goto L4c7807;
case 5011471u:goto L4c780f;
case 5011485u:goto L4c781d;
default:goto out_flags;}
L4c77c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5011392u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77ca;
L4c77c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5011402u,5011397u);r4=p;pc=t;goto out;}
L4c77ca:steps+=3;
r0=LD(u32,4,(4u+r6),5011402u);
{u32 x=LD(u8,1,(21u+r0),5011405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c77d8;
L4c77d3:steps+=1;
{pc=7556434u;goto out_flags;}
L4c77d8:steps+=3;
r1=LD(u32,4,(8u+r0),5011416u);
{u32 x=LD(u8,1,(21u+r1),5011419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77fe;
L4c77e1:steps+=3;
r0=LD(u32,4,(0u+r1),5011425u);
{u32 x=LD(u8,1,(21u+r0),5011427u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77fa;
L4c77e9:steps+=1;
r4=(0u+r4);
L4c77f0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5011442u);
{u32 x=LD(u8,1,(21u+r0),5011444u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5011440u;goto out_flags;}goto L4c77f0;}
L4c77fa:steps+=2;
ST(u32,4,(4u+r6),r1,5011450u);
{pc=LD(u32,4,r4,5011453u);r4+=4;goto out;}
L4c77fe:steps+=3;
r0=LD(u32,4,(4u+r0),5011454u);
{u32 x=LD(u8,1,(21u+r0),5011457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c781d;
L4c7807:steps+=3;
r1=LD(u32,4,(4u+r6),5011463u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5011466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c781d;
L4c780f:steps+=5;
ST(u32,4,(4u+r6),r0,5011471u);
r2=r0;
r0=LD(u32,4,(4u+r2),5011476u);
{u32 x=LD(u8,1,(21u+r0),5011479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5011463u;goto out_flags;}goto L4c7807;}
L4c781d:steps+=2;
ST(u32,4,(4u+r6),r0,5011485u);
{pc=LD(u32,4,r4,5011488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011504u:goto L4c7830;
case 5011591u:goto L4c7887;
case 5011615u:goto L4c789f;
case 5011622u:goto L4c78a6;
case 5011632u:goto L4c78b0;
case 5011635u:goto L4c78b3;
case 5011682u:goto L4c78e2;
case 5011794u:goto L4c7952;
default:goto out_flags;}
L4c7830:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5011504u);r4=p;}
{u32 x=7805064u,p=r4-4;ST(u32,4,p,x,5011506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5011511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011517u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011521u);r4=p;}
r0=LD(u32,4,(8474856u),5011522u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011529u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5011534u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5011540u)))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r4),r3,5011546u);
ST(u32,4,(36u+r4),15u,5011550u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5011558u);
ST(u32,4,(32u+r4),1u,5011562u);
ST(u8,1,(17u+r4),((r3>>0)&255u),5011570u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5011574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011577u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r3,5011582u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5011591u,5011586u);r4=p;pc=t;goto out;}
L4c7887:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5011591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011593u);r4=p;}
ST(u32,4,(24u+r6),15u,5011594u);
ST(u32,4,(20u+r6),r3,5011601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011604u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5011607u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5011615u,5011610u);r4=p;pc=t;goto out;}
L4c789f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5011615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c78b3;
L4c78a6:steps+=3;
r2=LD(u32,4,(16u+r4),5011622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011626u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5011632u,5011627u);r4=p;pc=t;goto out;}
L4c78b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c78b3:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),5011637u);
ST(u32,4,(0u+X->fs),r1,5011641u);
{u32 x=LD(u32,4,r4,5011648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5011649u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011653u);r4+=4;goto out;}
L4c78e2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5011684u);
ST(u32,4,(32u+r6),r0,5011691u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5011694u);
{pc=LD(u32,4,r4,5011697u);r4+=4;goto out;}
L4c7952:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5011796u);
ST(u32,4,(32u+r6),r0,5011803u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5011806u);
{pc=LD(u32,4,r4,5011809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011840u:goto L4c7980;
case 5011855u:goto L4c798f;
case 5011876u:goto L4c79a4;
case 5011899u:goto L4c79bb;
case 5011914u:goto L4c79ca;
case 5011960u:goto L4c79f8;
case 5011986u:goto L4c7a12;
case 5012050u:goto L4c7a52;
case 5012098u:goto L4c7a82;
case 5012162u:goto L4c7ac2;
case 5012192u:goto L4c7ae0;
case 5012198u:goto L4c7ae6;
case 5012207u:goto L4c7aef;
case 5012210u:goto L4c7af2;
default:goto out_flags;}
L4c7980:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5011845u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5011845u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c79bb;
L4c798f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011858u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5011863u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5011876u,5011871u);r4=p;pc=t;goto out;}
L4c79a4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5011876u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011885u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5011886u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5011899u,5011894u);r4=p;pc=t;goto out;}
L4c79bb:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011908u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5011914u,5011909u);r4=p;pc=t;goto out;}
L4c79ca:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011920u);r4+=4;goto out;}
L4c79f8:steps+=1;
{pc=LD(u32,4,r4,5011960u);r4+=4;goto out;}
L4c7a12:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5011988u);
ST(u32,4,(36u+r6),15u,5011991u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5011998u);
r0=r6;
{pc=LD(u32,4,r4,5012003u);r4+=4;goto out;}
L4c7a52:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5012052u);
ST(u32,4,(36u+r6),15u,5012055u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5012062u);
r0=r6;
{pc=LD(u32,4,r4,5012067u);r4+=4;goto out;}
L4c7a82:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5012100u);
ST(u32,4,(32u+r6),r0,5012107u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5012110u);
{pc=LD(u32,4,r4,5012113u);r4+=4;goto out;}
L4c7ac2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5012164u);
ST(u32,4,(32u+r6),r0,5012171u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5012174u);
{pc=LD(u32,4,r4,5012177u);r4+=4;goto out;}
L4c7ae0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5012192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c7af2;
L4c7ae6:steps+=3;
r0=LD(u32,4,(4u+r6),5012198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5012207u,5012202u);r4=p;pc=t;goto out;}
L4c7aef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c7af2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5012212u);
ST(u32,4,(20u+r6),r0,5012219u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5012222u);
{pc=LD(u32,4,r4,5012225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012240u:goto L4c7b10;
case 5012294u:goto L4c7b46;
case 5012300u:goto L4c7b4c;
case 5012309u:goto L4c7b55;
case 5012312u:goto L4c7b58;
case 5012352u:goto L4c7b80;
case 5012358u:goto L4c7b86;
case 5012367u:goto L4c7b8f;
case 5012370u:goto L4c7b92;
case 5012400u:goto L4c7bb0;
case 5012409u:goto L4c7bb9;
default:goto out_flags;}
L4c7b10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5012240u);r4=p;}
{u32 x=7830568u,p=r4-4;ST(u32,4,p,x,5012242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5012247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012255u);r4=p;}
r0=LD(u32,4,(8474856u),5012256u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012263u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5012268u);
r6=LD(u32,4,(28u+r4),5012274u);
r0=(52u+r6);
ST(u32,4,(20u+r4),0u,5012281u);
{u32 t=5012448u,p=r4-4;ST(u32,4,p,5012294u,5012289u);r4=p;pc=t;goto out;}
L4c7b46:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5012294u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c7b58;
L4c7b4c:steps+=3;
r0=LD(u32,4,(4u+r6),5012300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012303u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5012309u,5012304u);r4=p;pc=t;goto out;}
L4c7b55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c7b58:steps+=9;
ST(u32,4,(24u+r6),15u,5012312u);
ST(u32,4,(20u+r6),0u,5012319u);
ST(u8,1,(4u+r6),0u,5012326u);
r1=LD(u32,4,(12u+r4),5012330u);
ST(u32,4,(0u+X->fs),r1,5012334u);
{u32 x=LD(u32,4,r4,5012341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5012342u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012346u);r4+=8;goto out;}
L4c7b80:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5012352u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c7b92;
L4c7b86:steps+=3;
r0=LD(u32,4,(4u+r6),5012358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012361u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5012367u,5012362u);r4=p;pc=t;goto out;}
L4c7b8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c7b92:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5012372u);
ST(u32,4,(20u+r6),r0,5012379u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5012382u);
{pc=LD(u32,4,r4,5012385u);r4+=4;goto out;}
L4c7bb0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012400u);r4=p;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5012448u,p=r4-4;ST(u32,4,p,5012409u,5012404u);r4=p;pc=t;goto out;}
L4c7bb9:steps+=2;
{u32 x=LD(u32,4,r4,5012409u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5012410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012432u:goto L4c7bd0;
default:goto out_flags;}
L4c7bd0:steps+=1;
{pc=5012448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012448u:goto L4c7be0;
case 5012479u:goto L4c7bff;
case 5012488u:goto L4c7c08;
default:goto out_flags;}
L4c7be0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012457u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5012460u);
r1=LD(u32,4,(0u+r0),5012463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012468u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012473u);r4=p;}
{u32 t=5012592u,p=r4-4;ST(u32,4,p,5012479u,5012474u);r4=p;pc=t;goto out;}
L4c7bff:steps+=3;
r1=LD(u32,4,(4u+r7),5012479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5012488u,5012483u);r4=p;pc=t;goto out;}
L4c7c08:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5012493u);
ST(u32,4,(8u+r7),r0,5012496u);
{u32 x=LD(u32,4,r4,5012499u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5012502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5012503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012528u:goto L4c7c30;
default:goto out_flags;}
L4c7c30:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5012531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012544u:goto L4c7c40;
default:goto out_flags;}
L4c7c40:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5012547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012560u:goto L4c7c50;
default:goto out_flags;}
L4c7c50:steps+=5;
r2=LD(u32,4,(4u+r1),5012560u);
r2=LD(u32,4,(0u+r2),5012563u);
ST(u32,4,(4u+r0),r2,5012565u);
ST(u32,4,(0u+r0),r1,5012568u);
{pc=LD(u32,4,r4,5012570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012576u:goto L4c7c60;
default:goto out_flags;}
L4c7c60:steps+=4;
r2=LD(u32,4,(4u+r1),5012576u);
ST(u32,4,(4u+r0),r2,5012579u);
ST(u32,4,(0u+r0),r1,5012582u);
{pc=LD(u32,4,r4,5012584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012592u:goto L4c7c70;
case 5012611u:goto L4c7c83;
case 5012615u:goto L4c7c87;
case 5012620u:goto L4c7c8c;
case 5012628u:goto L4c7c94;
case 5012639u:goto L4c7c9f;
case 5012643u:goto L4c7ca3;
case 5012648u:goto L4c7ca8;
case 5012654u:goto L4c7cae;
case 5012668u:goto L4c7cbc;
case 5012720u:goto L4c7cf0;
case 5012724u:goto L4c7cf4;
case 5012730u:goto L4c7cfa;
case 5012735u:goto L4c7cff;
case 5012741u:goto L4c7d05;
case 5012750u:goto L4c7d0e;
case 5012763u:goto L4c7d1b;
case 5012773u:goto L4c7d25;
default:goto out_flags;}
L4c7c70:steps+=9;
r0=LD(u32,4,(4u+r7),5012592u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012598u);r4=p;}
r3=LD(u32,4,(24u+r4),5012599u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012606u);r4=p;}
r6=LD(u32,4,(0u+r0),5012607u);
if(zf)goto L4c7c87;
L4c7c83:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7c8c;
L4c7c87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5012620u,5012615u);r4=p;pc=t;goto out;}
L4c7c8c:steps+=3;
r5=LD(u32,4,(36u+r4),5012620u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7cf0;
L4c7c94:steps+=4;
r0=LD(u32,4,(40u+r4),5012628u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5012634u);
if(zf)goto L4c7ca3;
L4c7c9f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7ca8;
L4c7ca3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5012648u,5012643u);r4=p;pc=t;goto out;}
L4c7ca8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5012648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7cf0;
L4c7cae:steps+=5;
r1=LD(u32,4,(4u+r7),5012654u);
r2=LD(u32,4,(4u+r1),5012657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012660u);r4=p;}
r1=r7;
{u32 t=5013808u,p=r4-4;ST(u32,4,p,5012668u,5012663u);r4=p;pc=t;goto out;}
L4c7cbc:steps+=17;
r0=LD(u32,4,(4u+r7),5012668u);
ST(u32,4,(4u+r0),r0,5012671u);
r0=LD(u32,4,(4u+r7),5012674u);
ST(u32,4,(8u+r7),0u,5012677u);
ST(u32,4,(0u+r0),r0,5012684u);
r0=LD(u32,4,(4u+r7),5012686u);
ST(u32,4,(8u+r0),r0,5012689u);
r0=LD(u32,4,(4u+r7),5012692u);
r1=LD(u32,4,(0u+r0),5012695u);
r0=LD(u32,4,(28u+r4),5012697u);
ST(u32,4,(4u+r0),r1,5012701u);
ST(u32,4,(0u+r0),r7,5012704u);
{u32 x=LD(u32,4,r4,5012706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5012707u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5012708u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012712u);r4+=24;goto out;}
L4c7cf0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7cfa;
L4c7cf4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5012724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7cff;
L4c7cfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5012735u,5012730u);r4=p;pc=t;goto out;}
L4c7cff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5012735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7d25;
L4c7d05:steps+=2;
r6=(32u+r4);
{u32 t=5014304u,p=r4-4;ST(u32,4,p,5012750u,5012745u);r4=p;pc=t;goto out;}
L4c7d0e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012751u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012757u);r4=p;}
{u32 t=5012832u,p=r4-4;ST(u32,4,p,5012763u,5012758u);r4=p;pc=t;goto out;}
L4c7d1b:steps+=3;
r5=LD(u32,4,(36u+r4),5012763u);
r3=LD(u32,4,(32u+r4),5012767u);
{if(steps>=X->end){pc=5012720u;goto out_flags;}goto L4c7cf0;}
L4c7d25:steps+=8;
r0=LD(u32,4,(28u+r4),5012773u);
{u32 x=LD(u32,4,r4,5012777u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5012778u);
{u32 x=LD(u32,4,r4,5012781u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5012782u);
{u32 x=LD(u32,4,r4,5012784u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012788u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c7d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012832u:goto L4c7d60;
case 5012881u:goto L4c7d91;
case 5012916u:goto L4c7db4;
case 5012934u:goto L4c7dc6;
case 5012957u:goto L4c7ddd;
case 5012968u:goto L4c7de8;
case 5012977u:goto L4c7df1;
case 5012982u:goto L4c7df6;
case 5012991u:goto L4c7dff;
case 5012995u:goto L4c7e03;
case 5013006u:goto L4c7e0e;
case 5013015u:goto L4c7e17;
case 5013018u:goto L4c7e1a;
case 5013030u:goto L4c7e26;
case 5013035u:goto L4c7e2b;
case 5013039u:goto L4c7e2f;
case 5013043u:goto L4c7e33;
case 5013046u:goto L4c7e36;
case 5013053u:goto L4c7e3d;
case 5013059u:goto L4c7e43;
case 5013063u:goto L4c7e47;
case 5013070u:goto L4c7e4e;
case 5013074u:goto L4c7e52;
case 5013076u:goto L4c7e54;
case 5013084u:goto L4c7e5c;
case 5013090u:goto L4c7e62;
case 5013097u:goto L4c7e69;
case 5013104u:goto L4c7e70;
case 5013113u:goto L4c7e79;
case 5013126u:goto L4c7e86;
case 5013130u:goto L4c7e8a;
case 5013139u:goto L4c7e93;
case 5013142u:goto L4c7e96;
case 5013156u:goto L4c7ea4;
case 5013168u:goto L4c7eb0;
case 5013173u:goto L4c7eb5;
case 5013180u:goto L4c7ebc;
case 5013184u:goto L4c7ec0;
case 5013187u:goto L4c7ec3;
case 5013209u:goto L4c7ed9;
case 5013220u:goto L4c7ee4;
case 5013232u:goto L4c7ef0;
case 5013241u:goto L4c7ef9;
case 5013247u:goto L4c7eff;
case 5013256u:goto L4c7f08;
case 5013271u:goto L4c7f17;
case 5013278u:goto L4c7f1e;
case 5013284u:goto L4c7f24;
case 5013291u:goto L4c7f2b;
case 5013299u:goto L4c7f33;
case 5013307u:goto L4c7f3b;
case 5013322u:goto L4c7f4a;
case 5013329u:goto L4c7f51;
case 5013352u:goto L4c7f68;
case 5013354u:goto L4c7f6a;
case 5013360u:goto L4c7f70;
case 5013375u:goto L4c7f7f;
case 5013381u:goto L4c7f85;
case 5013387u:goto L4c7f8b;
case 5013395u:goto L4c7f93;
case 5013402u:goto L4c7f9a;
case 5013406u:goto L4c7f9e;
case 5013423u:goto L4c7faf;
case 5013425u:goto L4c7fb1;
case 5013432u:goto L4c7fb8;
case 5013448u:goto L4c7fc8;
case 5013454u:goto L4c7fce;
case 5013476u:goto L4c7fe4;
case 5013479u:goto L4c7fe7;
case 5013485u:goto L4c7fed;
case 5013494u:goto L4c7ff6;
case 5013497u:goto L4c7ff9;
case 5013521u:goto L4c8011;
case 5013535u:goto L4c801f;
case 5013541u:goto L4c8025;
default:goto out_flags;}
L4c7d60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5012832u);r4=p;}
{u32 x=7830520u,p=r4-4;ST(u32,4,p,x,5012834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5012839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012845u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012852u);r4=p;}
r0=LD(u32,4,(8474856u),5012853u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012860u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5012865u);
r0=LD(u32,4,(116u+r4),5012871u);
{u32 x=LD(u8,1,(53u+r0),5012875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7ddd;
L4c7d91:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5012881u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5012885u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5012894u);
ST(u32,4,(48u+r4),r6,5012902u);
ST(u8,1,(32u+r4),0u,5012906u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5012916u,5012911u);r4=p;pc=t;goto out;}
L4c7db4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012920u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5012925u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5012934u,5012929u);r4=p;pc=t;goto out;}
L4c7dc6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5012934u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012943u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5012944u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5012957u,5012952u);r4=p;pc=t;goto out;}
L4c7ddd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5014304u,p=r4-4;ST(u32,4,p,5012968u,5012963u);r4=p;pc=t;goto out;}
L4c7de8:steps+=3;
r0=LD(u32,4,(0u+r5),5012968u);
{u32 x=LD(u8,1,(53u+r0),5012971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7df6;
L4c7df1:steps+=2;
r7=LD(u32,4,(8u+r5),5012977u);
goto L4c7e0e;
L4c7df6:steps+=3;
r2=LD(u32,4,(8u+r5),5012982u);
{u32 x=LD(u8,1,(53u+r2),5012985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7e03;
L4c7dff:steps+=2;
r7=r0;
goto L4c7e0e;
L4c7e03:steps+=4;
r1=LD(u32,4,(116u+r4),5012995u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5013001u);
if(!zf)goto L4c7e79;
L4c7e0e:steps+=3;
{u32 x=LD(u8,1,(53u+r7),5013006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5013010u);
if(!zf)goto L4c7e1a;
L4c7e17:steps+=1;
ST(u32,4,(4u+r7),r6,5013015u);
L4c7e1a:steps+=4;
r2=LD(u32,4,(104u+r4),5013018u);
r0=LD(u32,4,(4u+r2),5013022u);
{u32 x=LD(u32,4,(4u+r0),5013025u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7e2b;
L4c7e26:steps+=2;
ST(u32,4,(4u+r0),r7,5013030u);
goto L4c7e36;
L4c7e2b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5013035u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7e33;
L4c7e2f:steps+=2;
ST(u32,4,(0u+r6),r7,5013039u);
goto L4c7e36;
L4c7e33:steps+=1;
ST(u32,4,(8u+r6),r7,5013043u);
L4c7e36:steps+=3;
r3=LD(u32,4,(4u+r2),5013046u);
{u32 x=LD(u32,4,(0u+r3),5013049u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7e54;
L4c7e3d:steps+=2;
{u32 x=LD(u8,1,(53u+r7),5013053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7e47;
L4c7e43:steps+=2;
r0=r6;
goto L4c7e52;
L4c7e47:steps+=2;
r0=r7;
{u32 t=5014016u,p=r4-4;ST(u32,4,p,5013070u,5013065u);r4=p;pc=t;goto out;}
L4c7e4e:steps+=1;
r2=LD(u32,4,(104u+r4),5013070u);
L4c7e52:steps+=1;
ST(u32,4,(0u+r3),r0,5013074u);
L4c7e54:steps+=3;
r3=LD(u32,4,(4u+r2),5013076u);
{u32 x=LD(u32,4,(8u+r3),5013079u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7ed9;
L4c7e5c:steps+=2;
{u32 x=LD(u8,1,(53u+r7),5013084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7e69;
L4c7e62:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5013092u);
goto L4c7ed9;
L4c7e69:steps+=2;
r0=r7;
{u32 t=5013984u,p=r4-4;ST(u32,4,p,5013104u,5013099u);r4=p;pc=t;goto out;}
L4c7e70:steps+=3;
r2=LD(u32,4,(104u+r4),5013104u);
ST(u32,4,(8u+r3),r0,5013108u);
goto L4c7ed9;
L4c7e79:steps+=5;
ST(u32,4,(4u+r0),r1,5013113u);
r0=LD(u32,4,(0u+r5),5013116u);
ST(u32,4,(0u+r1),r0,5013119u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5013121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7e8a;
L4c7e86:steps+=2;
r6=r1;
goto L4c7ea4;
L4c7e8a:steps+=3;
{u32 x=LD(u8,1,(53u+r7),5013130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5013134u);
if(!zf)goto L4c7e96;
L4c7e93:steps+=1;
ST(u32,4,(4u+r7),r6,5013139u);
L4c7e96:steps+=5;
ST(u32,4,(0u+r6),r7,5013142u);
r2=LD(u32,4,(8u+r5),5013144u);
ST(u32,4,(8u+r1),r2,5013147u);
r0=LD(u32,4,(8u+r5),5013150u);
ST(u32,4,(4u+r0),r1,5013153u);
L4c7ea4:steps+=4;
r2=LD(u32,4,(104u+r4),5013156u);
r0=LD(u32,4,(4u+r2),5013160u);
{u32 x=LD(u32,4,(4u+r0),5013163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7eb5;
L4c7eb0:steps+=2;
ST(u32,4,(4u+r0),r1,5013168u);
goto L4c7ec3;
L4c7eb5:steps+=3;
r0=LD(u32,4,(4u+r5),5013173u);
{u32 x=LD(u32,4,(0u+r0),5013176u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7ec0;
L4c7ebc:steps+=2;
ST(u32,4,(0u+r0),r1,5013180u);
goto L4c7ec3;
L4c7ec0:steps+=1;
ST(u32,4,(8u+r0),r1,5013184u);
L4c7ec3:steps+=7;
r0=LD(u32,4,(4u+r5),5013187u);
ST(u32,4,(4u+r1),r0,5013190u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r5),5013193u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r1),5013196u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),5013199u);
r2=LD(u32,4,(104u+r4),5013202u);
ST(u8,1,(52u+r5),((r0>>0)&255u),5013206u);
L4c7ed9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(52u+r5),5013211u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7fe7;
L4c7ee4:steps+=3;
r0=LD(u32,4,(4u+r2),5013220u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5013223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7fe4;
L4c7ef0:steps+=2;
{u32 x=LD(u8,1,(52u+r7),5013232u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7fe4;
L4c7ef9:steps+=3;
r1=LD(u32,4,(0u+r6),5013241u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f6a;
L4c7eff:steps+=3;
r1=LD(u32,4,(8u+r6),5013247u);
{u32 x=LD(u8,1,(52u+r1),5013250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f1e;
L4c7f08:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5013256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013259u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5013262u);
{u32 t=5013904u,p=r4-4;ST(u32,4,p,5013271u,5013266u);r4=p;pc=t;goto out;}
L4c7f17:steps+=2;
r1=LD(u32,4,(8u+r6),5013271u);
r2=LD(u32,4,(104u+r4),5013274u);
L4c7f1e:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5013278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f9e;
L4c7f24:steps+=3;
r0=LD(u32,4,(0u+r1),5013284u);
{u32 x=LD(u8,1,(52u+r0),5013286u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f33;
L4c7f2b:steps+=3;
r0=LD(u32,4,(8u+r1),5013291u);
{u32 x=LD(u8,1,(52u+r0),5013294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7f9a;
L4c7f33:steps+=3;
r0=LD(u32,4,(8u+r1),5013299u);
{u32 x=LD(u8,1,(52u+r0),5013302u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f51;
L4c7f3b:steps+=5;
r0=LD(u32,4,(0u+r1),5013307u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5013309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013312u);r4=p;}
ST(u8,1,(52u+r1),0u,5013313u);
{u32 t=5014080u,p=r4-4;ST(u32,4,p,5013322u,5013317u);r4=p;pc=t;goto out;}
L4c7f4a:steps+=2;
r1=LD(u32,4,(8u+r6),5013322u);
r2=LD(u32,4,(104u+r4),5013325u);
L4c7f51:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5013329u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5013332u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5013335u);
r1=LD(u32,4,(8u+r1),5013338u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5013341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013344u);r4=p;}
r1=r6;
{u32 t=5013904u,p=r4-4;ST(u32,4,p,5013352u,5013347u);r4=p;pc=t;goto out;}
L4c7f68:steps+=1;
goto L4c7fe4;
L4c7f6a:steps+=2;
{u32 x=LD(u8,1,(52u+r1),5013354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f85;
L4c7f70:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5013360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013363u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5013366u);
{u32 t=5014080u,p=r4-4;ST(u32,4,p,5013375u,5013370u);r4=p;pc=t;goto out;}
L4c7f7f:steps+=2;
r1=LD(u32,4,(0u+r6),5013375u);
r2=LD(u32,4,(104u+r4),5013377u);
L4c7f85:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5013381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f9e;
L4c7f8b:steps+=3;
r0=LD(u32,4,(8u+r1),5013387u);
{u32 x=LD(u8,1,(52u+r0),5013390u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7fb1;
L4c7f93:steps+=3;
r0=LD(u32,4,(0u+r1),5013395u);
{u32 x=LD(u8,1,(52u+r0),5013397u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7fb1;
L4c7f9a:steps+=1;
ST(u8,1,(52u+r1),0u,5013402u);
L4c7f9e:steps+=5;
r1=LD(u32,4,(4u+r2),5013406u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5013411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5013414u);
if(!zf){if(steps>=X->end){pc=5013232u;goto out_flags;}goto L4c7ef0;}
L4c7faf:steps+=1;
goto L4c7fe4;
L4c7fb1:steps+=3;
r0=LD(u32,4,(0u+r1),5013425u);
{u32 x=LD(u8,1,(52u+r0),5013427u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7fce;
L4c7fb8:steps+=5;
r0=LD(u32,4,(8u+r1),5013432u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5013435u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013438u);r4=p;}
ST(u8,1,(52u+r1),0u,5013439u);
{u32 t=5013904u,p=r4-4;ST(u32,4,p,5013448u,5013443u);r4=p;pc=t;goto out;}
L4c7fc8:steps+=2;
r1=LD(u32,4,(0u+r6),5013448u);
r2=LD(u32,4,(104u+r4),5013450u);
L4c7fce:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5013454u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5013457u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5013460u);
r1=LD(u32,4,(0u+r1),5013463u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5013465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013468u);r4=p;}
r1=r6;
{u32 t=5014080u,p=r4-4;ST(u32,4,p,5013476u,5013471u);r4=p;pc=t;goto out;}
L4c7fe4:steps+=1;
ST(u8,1,(52u+r7),((r3>>0)&255u),5013476u);
L4c7fe7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5013479u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c7ff9;
L4c7fed:steps+=3;
r2=LD(u32,4,(16u+r5),5013485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013488u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5013494u,5013489u);r4=p;pc=t;goto out;}
L4c7ff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c7ff9:steps+=5;
ST(u32,4,(36u+r5),15u,5013497u);
ST(u32,4,(32u+r5),0u,5013504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5013511u);r4=p;}
ST(u8,1,(16u+r5),0u,5013512u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5013521u,5013516u);r4=p;pc=t;goto out;}
L4c8011:steps+=5;
r1=LD(u32,4,(108u+r4),5013521u);
r0=LD(u32,4,(8u+r1),5013525u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c8025;
L4c801f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5013538u);
L4c8025:steps+=14;
r0=LD(u32,4,(108u+r4),5013541u);
r1=LD(u32,4,(112u+r4),5013545u);
r2=LD(u32,4,(116u+r4),5013549u);
ST(u32,4,(0u+r0),r1,5013553u);
ST(u32,4,(4u+r0),r2,5013555u);
r1=LD(u32,4,(88u+r4),5013558u);
ST(u32,4,(0u+X->fs),r1,5013562u);
{u32 x=LD(u32,4,r4,5013569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5013570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5013571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5013572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5013573u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5013577u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013632u:goto L4c8080;
case 5013666u:goto L4c80a2;
case 5013722u:goto L4c80da;
case 5013727u:goto L4c80df;
case 5013754u:goto L4c80fa;
case 5013759u:goto L4c80ff;
default:goto out_flags;}
L4c8080:steps+=2;
r0=LD(u32,4,(4u+r0),5013632u);
{pc=LD(u32,4,r4,5013635u);r4+=4;goto out;}
L4c80a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5013668u);
{pc=LD(u32,4,r4,5013670u);r4+=4;goto out;}
L4c80da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5013727u,5013722u);r4=p;pc=t;goto out;}
L4c80df:steps+=6;
r0=LD(u32,4,(4u+r7),5013727u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5013732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5013740u);r4+=4;goto out;}
L4c80fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5013759u,5013754u);r4=p;pc=t;goto out;}
L4c80ff:steps+=6;
r0=LD(u32,4,(4u+r7),5013759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5013764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5013772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013776u:goto L4c8110;
default:goto out_flags;}
L4c8110:steps+=2;
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5013779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013792u:goto L4c8120;
default:goto out_flags;}
L4c8120:steps+=2;
{u32 x=r0,y=(53u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5013795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013808u:goto L4c8130;
case 5013827u:goto L4c8143;
case 5013838u:goto L4c814e;
case 5013846u:goto L4c8156;
case 5013855u:goto L4c815f;
case 5013858u:goto L4c8162;
case 5013877u:goto L4c8175;
case 5013887u:goto L4c817f;
default:goto out_flags;}
L4c8130:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5013808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5013809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5013810u);r4=p;}
r6=LD(u32,4,(16u+r4),5013811u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(53u+r6),5013817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5013820u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L4c817f;
L4c8143:steps+=4;
r0=LD(u32,4,(8u+r7),5013827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013830u);r4=p;}
r1=r5;
{u32 t=5013808u,p=r4-4;ST(u32,4,p,5013838u,5013833u);r4=p;pc=t;goto out;}
L4c814e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5013838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5013842u);
if(cf)goto L4c8162;
L4c8156:steps+=3;
r1=LD(u32,4,(16u+r6),5013846u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5013855u,5013850u);r4=p;pc=t;goto out;}
L4c815f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8162:steps+=5;
ST(u32,4,(36u+r6),15u,5013858u);
ST(u32,4,(32u+r6),r3,5013865u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5013868u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5013869u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5013877u,5013872u);r4=p;pc=t;goto out;}
L4c8175:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(53u+r7),5013880u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5013827u;goto out_flags;}goto L4c8143;}
L4c817f:steps+=5;
{u32 x=LD(u32,4,r4,5013887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5013888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5013889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5013890u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5013891u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013904u:goto L4c8190;
case 5013920u:goto L4c81a0;
case 5013923u:goto L4c81a3;
case 5013941u:goto L4c81b5;
case 5013952u:goto L4c81c0;
case 5013959u:goto L4c81c7;
case 5013969u:goto L4c81d1;
default:goto out_flags;}
L4c8190:steps+=6;
r0=LD(u32,4,(8u+r1),5013904u);
r2=LD(u32,4,(0u+r0),5013907u);
ST(u32,4,(8u+r1),r2,5013909u);
r2=LD(u32,4,(0u+r0),5013912u);
{u32 x=LD(u8,1,(53u+r2),5013914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c81a3;
L4c81a0:steps+=1;
ST(u32,4,(4u+r2),r1,5013920u);
L4c81a3:steps+=6;
r2=LD(u32,4,(4u+r1),5013923u);
ST(u32,4,(4u+r0),r2,5013926u);
r2=LD(u32,4,(4u+r4),5013929u);
r2=LD(u32,4,(4u+r2),5013933u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5013936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c81c0;
L4c81b5:steps+=4;
ST(u32,4,(4u+r2),r0,5013941u);
ST(u32,4,(0u+r0),r1,5013944u);
ST(u32,4,(4u+r1),r0,5013946u);
{pc=LD(u32,4,r4,5013949u);r4+=8;goto out;}
L4c81c0:steps+=3;
r2=LD(u32,4,(4u+r1),5013952u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5013955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c81d1;
L4c81c7:steps+=4;
ST(u32,4,(0u+r2),r0,5013959u);
ST(u32,4,(0u+r0),r1,5013961u);
ST(u32,4,(4u+r1),r0,5013963u);
{pc=LD(u32,4,r4,5013966u);r4+=8;goto out;}
L4c81d1:steps+=4;
ST(u32,4,(8u+r2),r0,5013969u);
ST(u32,4,(0u+r0),r1,5013972u);
ST(u32,4,(4u+r1),r0,5013974u);
{pc=LD(u32,4,r4,5013977u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c81e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013984u:goto L4c81e0;
case 5013993u:goto L4c81e9;
case 5014000u:goto L4c81f0;
case 5014011u:goto L4c81fb;
default:goto out_flags;}
L4c81e0:steps+=3;
r1=LD(u32,4,(8u+r0),5013984u);
{u32 x=LD(u8,1,(53u+r1),5013987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c81fb;
L4c81e9:steps+=1;
r4=(0u+r4);
L4c81f0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5014002u);
{u32 x=LD(u8,1,(53u+r1),5014005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5014000u;goto out_flags;}goto L4c81f0;}
L4c81fb:steps+=1;
{pc=LD(u32,4,r4,5014011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014016u:goto L4c8200;
case 5014024u:goto L4c8208;
case 5014034u:goto L4c8212;
default:goto out_flags;}
L4c8200:steps+=3;
r1=LD(u32,4,(0u+r0),5014016u);
{u32 x=LD(u8,1,(53u+r1),5014018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8212;
L4c8208:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5014026u);
{u32 x=LD(u8,1,(53u+r1),5014028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5014024u;goto out_flags;}goto L4c8208;}
L4c8212:steps+=1;
{pc=LD(u32,4,r4,5014034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014048u:goto L4c8220;
default:goto out_flags;}
L4c8220:steps+=3;
r0=LD(u32,4,(4u+r0),5014048u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5014054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014064u:goto L4c8230;
default:goto out_flags;}
L4c8230:steps+=3;
r0=LD(u32,4,(4u+r0),5014064u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5014070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014080u:goto L4c8240;
case 5014096u:goto L4c8250;
case 5014099u:goto L4c8253;
case 5014117u:goto L4c8265;
case 5014129u:goto L4c8271;
case 5014137u:goto L4c8279;
case 5014149u:goto L4c8285;
case 5014178u:goto L4c82a2;
case 5014242u:goto L4c82e2;
default:goto out_flags;}
L4c8240:steps+=6;
r0=LD(u32,4,(0u+r1),5014080u);
r2=LD(u32,4,(8u+r0),5014082u);
ST(u32,4,(0u+r1),r2,5014085u);
r2=LD(u32,4,(8u+r0),5014087u);
{u32 x=LD(u8,1,(53u+r2),5014090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8253;
L4c8250:steps+=1;
ST(u32,4,(4u+r2),r1,5014096u);
L4c8253:steps+=6;
r2=LD(u32,4,(4u+r1),5014099u);
ST(u32,4,(4u+r0),r2,5014102u);
r2=LD(u32,4,(4u+r4),5014105u);
r2=LD(u32,4,(4u+r2),5014109u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5014112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8271;
L4c8265:steps+=4;
ST(u32,4,(4u+r2),r0,5014117u);
ST(u32,4,(8u+r0),r1,5014120u);
ST(u32,4,(4u+r1),r0,5014123u);
{pc=LD(u32,4,r4,5014126u);r4+=8;goto out;}
L4c8271:steps+=3;
r2=LD(u32,4,(4u+r1),5014129u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5014132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8285;
L4c8279:steps+=4;
ST(u32,4,(8u+r2),r0,5014137u);
ST(u32,4,(8u+r0),r1,5014140u);
ST(u32,4,(4u+r1),r0,5014143u);
{pc=LD(u32,4,r4,5014146u);r4+=8;goto out;}
L4c8285:steps+=4;
ST(u32,4,(0u+r2),r0,5014149u);
ST(u32,4,(8u+r0),r1,5014151u);
ST(u32,4,(4u+r1),r0,5014154u);
{pc=LD(u32,4,r4,5014157u);r4+=8;goto out;}
L4c82a2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5014180u);
ST(u32,4,(32u+r6),r0,5014187u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5014190u);
{pc=LD(u32,4,r4,5014193u);r4+=4;goto out;}
L4c82e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5014244u);
{pc=LD(u32,4,r4,5014246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c82f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014256u:goto L4c82f0;
default:goto out_flags;}
L4c82f0:steps+=2;
r0=LD(u32,4,(4u+r0),5014256u);
{pc=LD(u32,4,r4,5014259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014272u:goto L4c8300;
default:goto out_flags;}
L4c8300:steps+=2;
ST(u32,4,(0u+r0),0u,5014272u);
{pc=LD(u32,4,r4,5014278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014304u:goto L4c8320;
case 5014309u:goto L4c8325;
case 5014314u:goto L4c832a;
case 5014323u:goto L4c8333;
case 5014328u:goto L4c8338;
case 5014337u:goto L4c8341;
case 5014345u:goto L4c8349;
case 5014352u:goto L4c8350;
case 5014362u:goto L4c835a;
case 5014366u:goto L4c835e;
case 5014375u:goto L4c8367;
case 5014383u:goto L4c836f;
case 5014397u:goto L4c837d;
case 5014450u:goto L4c83b2;
case 5014498u:goto L4c83e2;
case 5014546u:goto L4c8412;
case 5014576u:goto L4c8430;
case 5014582u:goto L4c8436;
case 5014591u:goto L4c843f;
case 5014594u:goto L4c8442;
case 5014624u:goto L4c8460;
default:goto out_flags;}
L4c8320:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5014304u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c832a;
L4c8325:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5014314u,5014309u);r4=p;pc=t;goto out;}
L4c832a:steps+=3;
r0=LD(u32,4,(4u+r6),5014314u);
{u32 x=LD(u8,1,(53u+r0),5014317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8338;
L4c8333:steps+=1;
{pc=7556434u;goto out_flags;}
L4c8338:steps+=3;
r1=LD(u32,4,(8u+r0),5014328u);
{u32 x=LD(u8,1,(53u+r1),5014331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c835e;
L4c8341:steps+=3;
r0=LD(u32,4,(0u+r1),5014337u);
{u32 x=LD(u8,1,(53u+r0),5014339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c835a;
L4c8349:steps+=1;
r4=(0u+r4);
L4c8350:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5014354u);
{u32 x=LD(u8,1,(53u+r0),5014356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5014352u;goto out_flags;}goto L4c8350;}
L4c835a:steps+=2;
ST(u32,4,(4u+r6),r1,5014362u);
{pc=LD(u32,4,r4,5014365u);r4+=4;goto out;}
L4c835e:steps+=3;
r0=LD(u32,4,(4u+r0),5014366u);
{u32 x=LD(u8,1,(53u+r0),5014369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c837d;
L4c8367:steps+=3;
r1=LD(u32,4,(4u+r6),5014375u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5014378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c837d;
L4c836f:steps+=5;
ST(u32,4,(4u+r6),r0,5014383u);
r2=r0;
r0=LD(u32,4,(4u+r2),5014388u);
{u32 x=LD(u8,1,(53u+r0),5014391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5014375u;goto out_flags;}goto L4c8367;}
L4c837d:steps+=2;
ST(u32,4,(4u+r6),r0,5014397u);
{pc=LD(u32,4,r4,5014400u);r4+=4;goto out;}
L4c83b2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5014452u);
ST(u32,4,(32u+r6),r0,5014459u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5014462u);
{pc=LD(u32,4,r4,5014465u);r4+=4;goto out;}
L4c83e2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5014500u);
ST(u32,4,(36u+r6),15u,5014503u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5014510u);
r0=r6;
{pc=LD(u32,4,r4,5014515u);r4+=4;goto out;}
L4c8412:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5014548u);
ST(u32,4,(32u+r6),r0,5014555u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5014558u);
{pc=LD(u32,4,r4,5014561u);r4+=4;goto out;}
L4c8430:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5014576u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8442;
L4c8436:steps+=3;
r0=LD(u32,4,(4u+r6),5014582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5014591u,5014586u);r4=p;pc=t;goto out;}
L4c843f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8442:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5014596u);
ST(u32,4,(20u+r6),r0,5014603u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5014606u);
{pc=LD(u32,4,r4,5014609u);r4+=4;goto out;}
L4c8460:steps+=1;
{pc=LD(u32,4,r4,5014624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014672u:goto L4c8490;
case 5014682u:goto L4c849a;
default:goto out_flags;}
L4c8490:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5014672u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5014673u);r4=p;}
r6=r1;
{u32 t=5018288u,p=r4-4;ST(u32,4,p,5014682u,5014677u);r4=p;pc=t;goto out;}
L4c849a:steps+=2;
{u32 x=LD(u32,4,r4,5014682u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5014683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c84a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014688u:goto L4c84a0;
default:goto out_flags;}
L4c84a0:steps+=10;
r0=LD(u32,4,(4u+r4),5014688u);
r2=LD(u32,4,(112u+r1),5014692u);
ST(u32,4,(0u+r0),r2,5014695u);
r2=LD(u32,4,(116u+r1),5014697u);
ST(u32,4,(4u+r0),r2,5014700u);
r2=LD(u32,4,(120u+r1),5014703u);
r1=LD(u32,4,(124u+r1),5014706u);
ST(u32,4,(8u+r0),r2,5014709u);
ST(u32,4,(12u+r0),r1,5014712u);
{pc=LD(u32,4,r4,5014715u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c84c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014720u:goto L4c84c0;
case 5014735u:goto L4c84cf;
default:goto out_flags;}
L4c84c0:steps+=3;
r0=LD(u32,4,(4u+r4),5014720u);
ST(u32,4,(292u+r1),r0,5014724u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014735u,5014730u);r4=p;pc=t;goto out;}
L4c84cf:steps+=1;
{pc=LD(u32,4,r4,5014735u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c84e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014752u:goto L4c84e0;
case 5014767u:goto L4c84ef;
default:goto out_flags;}
L4c84e0:steps+=3;
r0=LD(u32,4,(4u+r4),5014752u);
ST(u32,4,(296u+r1),r0,5014756u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014767u,5014762u);r4=p;pc=t;goto out;}
L4c84ef:steps+=1;
{pc=LD(u32,4,r4,5014767u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014784u:goto L4c8500;
case 5014796u:goto L4c850c;
default:goto out_flags;}
L4c8500:steps+=3;
r0=LD(u32,4,(4u+r4),5014784u);
ST(u32,4,(96u+r1),r0,5014788u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014796u,5014791u);r4=p;pc=t;goto out;}
L4c850c:steps+=1;
{pc=LD(u32,4,r4,5014796u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014800u:goto L4c8510;
case 5014812u:goto L4c851c;
default:goto out_flags;}
L4c8510:steps+=3;
r0=LD(u32,4,(4u+r4),5014800u);
ST(u32,4,(100u+r1),r0,5014804u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014812u,5014807u);r4=p;pc=t;goto out;}
L4c851c:steps+=1;
{pc=LD(u32,4,r4,5014812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014816u:goto L4c8520;
case 5014833u:goto L4c8531;
case 5014847u:goto L4c853f;
default:goto out_flags;}
L4c8520:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5014816u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),5014819u);
r0=LD(u32,4,(0u+r6),5014823u);
r2=LD(u32,4,(64u+r0),5014825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5014828u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5014833u,5014831u);r4=p;pc=t;goto out;}
L4c8531:steps+=6;
r1=LD(u32,4,(12u+r4),5014833u);
r0=LD(u32,4,(0u+r6),5014837u);
r2=LD(u32,4,(68u+r0),5014839u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5014842u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5014847u,5014845u);r4=p;pc=t;goto out;}
L4c853f:steps+=2;
{u32 x=LD(u32,4,r4,5014847u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5014848u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014864u:goto L4c8550;
case 5014876u:goto L4c855c;
default:goto out_flags;}
L4c8550:steps+=3;
r0=LD(u32,4,(4u+r4),5014864u);
ST(u32,4,(104u+r1),r0,5014868u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014876u,5014871u);r4=p;pc=t;goto out;}
L4c855c:steps+=1;
{pc=LD(u32,4,r4,5014876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014880u:goto L4c8560;
case 5014892u:goto L4c856c;
default:goto out_flags;}
L4c8560:steps+=3;
r0=LD(u32,4,(4u+r4),5014880u);
ST(u32,4,(108u+r1),r0,5014884u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014892u,5014887u);r4=p;pc=t;goto out;}
L4c856c:steps+=1;
{pc=LD(u32,4,r4,5014892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014896u:goto L4c8570;
case 5014929u:goto L4c8591;
default:goto out_flags;}
L4c8570:steps+=9;
r0=LD(u32,4,(4u+r4),5014896u);
r2=LD(u32,4,(8u+r4),5014900u);
ST(u32,4,(96u+r1),r0,5014904u);
r0=LD(u32,4,(12u+r4),5014907u);
ST(u32,4,(100u+r1),r2,5014911u);
r2=LD(u32,4,(16u+r4),5014914u);
ST(u32,4,(104u+r1),r0,5014918u);
ST(u32,4,(108u+r1),r2,5014921u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014929u,5014924u);r4=p;pc=t;goto out;}
L4c8591:steps+=1;
{pc=LD(u32,4,r4,5014929u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c85a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014944u:goto L4c85a0;
case 5014976u:goto L4c85c0;
default:goto out_flags;}
L4c85a0:steps+=10;
r0=LD(u32,4,(4u+r4),5014944u);
r2=LD(u32,4,(0u+r0),5014948u);
ST(u32,4,(96u+r1),r2,5014950u);
r2=LD(u32,4,(4u+r0),5014953u);
ST(u32,4,(100u+r1),r2,5014956u);
r2=LD(u32,4,(8u+r0),5014959u);
ST(u32,4,(104u+r1),r2,5014962u);
r0=LD(u32,4,(12u+r0),5014965u);
ST(u32,4,(108u+r1),r0,5014968u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5014976u,5014971u);r4=p;pc=t;goto out;}
L4c85c0:steps+=1;
{pc=LD(u32,4,r4,5014976u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c85d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014992u:goto L4c85d0;
default:goto out_flags;}
L4c85d0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5014992u)))<<0)&255u);
ST(u8,1,(312u+r1),((r0>>0)&255u),5014996u);
{pc=LD(u32,4,r4,5015002u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c85e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015008u:goto L4c85e0;
default:goto out_flags;}
L4c85e0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5015008u)))<<0)&255u);
ST(u8,1,(313u+r1),((r0>>0)&255u),5015012u);
{pc=LD(u32,4,r4,5015018u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c85f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015024u:goto L4c85f0;
default:goto out_flags;}
L4c85f0:steps+=10;
r0=LD(u32,4,(4u+r4),5015024u);
r2=LD(u32,4,(96u+r1),5015028u);
ST(u32,4,(0u+r0),r2,5015031u);
r2=LD(u32,4,(100u+r1),5015033u);
ST(u32,4,(4u+r0),r2,5015036u);
r2=LD(u32,4,(104u+r1),5015039u);
r1=LD(u32,4,(108u+r1),5015042u);
ST(u32,4,(8u+r0),r2,5015045u);
ST(u32,4,(12u+r0),r1,5015048u);
{pc=LD(u32,4,r4,5015051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015056u:goto L4c8610;
default:goto out_flags;}
L4c8610:steps+=2;
r0=LD(u32,4,(304u+r1),5015056u);
{pc=LD(u32,4,r4,5015062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015072u:goto L4c8620;
default:goto out_flags;}
L4c8620:steps+=2;
r0=LD(u32,4,(308u+r1),5015072u);
{pc=LD(u32,4,r4,5015078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015088u:goto L4c8630;
default:goto out_flags;}
L4c8630:steps+=2;
r0=LD(u32,4,(104u+r1),5015088u);
{pc=LD(u32,4,r4,5015091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015104u:goto L4c8640;
default:goto out_flags;}
L4c8640:steps+=2;
r0=LD(u32,4,(108u+r1),5015104u);
{pc=LD(u32,4,r4,5015107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015120u:goto L4c8650;
default:goto out_flags;}
L4c8650:steps+=2;
r0=LD(u32,4,(28u+r0),5015120u);
{pc=LD(u32,4,r4,5015123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015136u:goto L4c8660;
default:goto out_flags;}
L4c8660:steps+=2;
ST(u8,1,(69u+r0),((r1>>0)&255u),5015136u);
{pc=LD(u32,4,r4,5015139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015152u:goto L4c8670;
default:goto out_flags;}
L4c8670:steps+=2;
ST(u32,4,(56u+r0),0u,5015152u);
{pc=LD(u32,4,r4,5015159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c86a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015200u:goto L4c86a0;
case 5015206u:goto L4c86a6;
case 5015210u:goto L4c86aa;
default:goto out_flags;}
L4c86a0:steps+=2;
{u32 x=LD(u8,1,(24u+r0),5015200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c86aa;
L4c86a6:steps+=2;
r0=LD(u32,4,(16u+r0),5015206u);
{pc=LD(u32,4,r4,5015209u);r4+=4;goto out;}
L4c86aa:steps+=3;
r0=LD(u32,4,(0u+r0),5015210u);
r1=LD(u32,4,(112u+r0),5015212u);
{pc=5206016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c86c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015232u:goto L4c86c0;
case 5015238u:goto L4c86c6;
case 5015242u:goto L4c86ca;
default:goto out_flags;}
L4c86c0:steps+=2;
{u32 x=LD(u8,1,(24u+r0),5015232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c86ca;
L4c86c6:steps+=2;
r0=LD(u32,4,(20u+r0),5015238u);
{pc=LD(u32,4,r4,5015241u);r4+=4;goto out;}
L4c86ca:steps+=3;
r0=LD(u32,4,(0u+r0),5015242u);
r1=LD(u32,4,(112u+r0),5015244u);
{pc=5206000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c86e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015264u:goto L4c86e0;
case 5015336u:goto L4c8728;
case 5015345u:goto L4c8731;
case 5015358u:goto L4c873e;
case 5015375u:goto L4c874f;
case 5015391u:goto L4c875f;
case 5015401u:goto L4c8769;
case 5015404u:goto L4c876c;
case 5015444u:goto L4c8794;
case 5015448u:goto L4c8798;
case 5015454u:goto L4c879e;
case 5015464u:goto L4c87a8;
case 5015467u:goto L4c87ab;
case 5015474u:goto L4c87b2;
case 5015496u:goto L4c87c8;
case 5015500u:goto L4c87cc;
case 5015506u:goto L4c87d2;
case 5015516u:goto L4c87dc;
case 5015519u:goto L4c87df;
case 5015529u:goto L4c87e9;
case 5015551u:goto L4c87ff;
case 5015559u:goto L4c8807;
case 5015564u:goto L4c880c;
case 5015574u:goto L4c8816;
case 5015592u:goto L4c8828;
case 5015600u:goto L4c8830;
case 5015605u:goto L4c8835;
case 5015615u:goto L4c883f;
case 5015625u:goto L4c8849;
case 5015633u:goto L4c8851;
case 5015638u:goto L4c8856;
case 5015648u:goto L4c8860;
case 5015658u:goto L4c886a;
case 5015666u:goto L4c8872;
case 5015671u:goto L4c8877;
case 5015681u:goto L4c8881;
case 5015691u:goto L4c888b;
case 5015699u:goto L4c8893;
case 5015704u:goto L4c8898;
case 5015711u:goto L4c889f;
case 5015721u:goto L4c88a9;
case 5015729u:goto L4c88b1;
case 5015734u:goto L4c88b6;
case 5015741u:goto L4c88bd;
case 5015751u:goto L4c88c7;
case 5015759u:goto L4c88cf;
case 5015764u:goto L4c88d4;
case 5015771u:goto L4c88db;
case 5015781u:goto L4c88e5;
case 5015789u:goto L4c88ed;
case 5015794u:goto L4c88f2;
case 5015801u:goto L4c88f9;
case 5015806u:goto L4c88fe;
case 5015809u:goto L4c8901;
case 5015835u:goto L4c891b;
default:goto out_flags;}
L4c86e0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5015264u);r4=p;}
{u32 x=7805008u,p=r4-4;ST(u32,4,p,x,5015266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5015271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015277u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5015281u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5015288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015294u);r4=p;}
r0=LD(u32,4,(8474856u),5015295u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015302u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5015307u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
ST(u32,4,(40u+r4),15u,5015317u);
ST(u32,4,(36u+r4),r3,5015325u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5015329u);
r6=(1u+r0);
L4c8728:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5015336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5015336u;goto out_flags;}goto L4c8728;}
L4c8731:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015348u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5015358u,5015353u);r4=p;pc=t;goto out;}
L4c873e:steps+=4;
ST(u32,4,(84u+r4),r3,5015358u);
r3=(16u+r4);
r7=(44u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5015375u,5015370u);r4=p;pc=t;goto out;}
L4c874f:steps+=4;
r6=16u;
ST(u8,1,(84u+r4),2u,5015380u);
{u32 x=LD(u32,4,(40u+r4),5015385u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c876c;
L4c875f:steps+=3;
r0=LD(u32,4,(20u+r4),5015391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5015401u,5015396u);r4=p;pc=t;goto out;}
L4c8769:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c876c:steps+=11;
r1=LD(u32,4,(64u+r4),5015404u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5015408u);r4=p;}
{u32 x=8087064u,p=r4-4;ST(u32,4,p,x,5015410u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015418u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),15u,5015423u);
ST(u32,4,(52u+r4),r3,5015431u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5015435u);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5015444u,5015439u);r4=p;pc=t;goto out;}
L4c8794:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c87b2;
L4c8798:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5015448u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c87ab;
L4c879e:steps+=3;
r2=LD(u32,4,(48u+r4),5015454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015458u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5015464u,5015459u);r4=p;pc=t;goto out;}
L4c87a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c87ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4c8901;
L4c87b2:steps+=7;
r0=LD(u32,4,(64u+r4),5015474u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5015478u);r4=p;}
{u32 x=8087072u,p=r4-4;ST(u32,4,p,x,5015480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015486u);r4=p;}
r1=(60u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5015496u,5015491u);r4=p;pc=t;goto out;}
L4c87c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c87e9;
L4c87cc:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5015500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c87df;
L4c87d2:steps+=3;
r1=LD(u32,4,(48u+r4),5015506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015510u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5015516u,5015511u);r4=p;pc=t;goto out;}
L4c87dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c87df:steps+=2;
r0=1u;
goto L4c8901;
L4c87e9:steps+=7;
r2=LD(u32,4,(64u+r4),5015529u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5015533u);r4=p;}
{u32 x=8057492u,p=r4-4;ST(u32,4,p,x,5015535u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015541u);r4=p;}
r1=(60u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5015551u,5015546u);r4=p;pc=t;goto out;}
L4c87ff:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(!zf)goto L4c8816;
L4c8807:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015564u,5015559u);r4=p;pc=t;goto out;}
L4c880c:steps+=2;
r0=2u;
goto L4c8901;
L4c8816:steps+=6;
r0=LD(u32,4,(64u+r4),5015574u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5015578u);r4=p;}
{u32 x=8087080u,p=r4-4;ST(u32,4,p,x,5015580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015586u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5015592u,5015587u);r4=p;pc=t;goto out;}
L4c8828:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(!zf)goto L4c883f;
L4c8830:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015605u,5015600u);r4=p;pc=t;goto out;}
L4c8835:steps+=2;
r0=3u;
goto L4c8901;
L4c883f:steps+=2;
r6=8087088u;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5015625u,5015620u);r4=p;pc=t;goto out;}
L4c8849:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4c8860;
L4c8851:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015638u,5015633u);r4=p;pc=t;goto out;}
L4c8856:steps+=2;
r0=4u;
goto L4c8901;
L4c8860:steps+=2;
r6=8087096u;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5015658u,5015653u);r4=p;pc=t;goto out;}
L4c886a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4c8881;
L4c8872:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015671u,5015666u);r4=p;pc=t;goto out;}
L4c8877:steps+=2;
r0=5u;
goto L4c8901;
L4c8881:steps+=2;
r6=8087108u;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5015691u,5015686u);r4=p;pc=t;goto out;}
L4c888b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4c889f;
L4c8893:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015704u,5015699u);r4=p;pc=t;goto out;}
L4c8898:steps+=2;
r0=6u;
goto L4c8901;
L4c889f:steps+=2;
r6=8087120u;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5015721u,5015716u);r4=p;pc=t;goto out;}
L4c88a9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4c88bd;
L4c88b1:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015734u,5015729u);r4=p;pc=t;goto out;}
L4c88b6:steps+=2;
r0=7u;
goto L4c8901;
L4c88bd:steps+=2;
r6=8087132u;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5015751u,5015746u);r4=p;pc=t;goto out;}
L4c88c7:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4c88db;
L4c88cf:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015764u,5015759u);r4=p;pc=t;goto out;}
L4c88d4:steps+=2;
r0=8u;
goto L4c8901;
L4c88db:steps+=2;
r6=8087140u;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5015781u,5015776u);r4=p;pc=t;goto out;}
L4c88e5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4c88f9;
L4c88ed:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015794u,5015789u);r4=p;pc=t;goto out;}
L4c88f2:steps+=2;
r0=9u;
goto L4c8901;
L4c88f9:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5015806u,5015801u);r4=p;pc=t;goto out;}
L4c88fe:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c8901:steps+=9;
r1=LD(u32,4,(76u+r4),5015809u);
ST(u32,4,(0u+X->fs),r1,5015813u);
{u32 x=LD(u32,4,r4,5015820u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5015821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5015822u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5015823u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),5015824u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5015835u,5015830u);r4=p;pc=t;goto out;}
L4c891b:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5015838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015840u:goto L4c8920;
case 5015847u:goto L4c8927;
case 5015900u:goto L4c895c;
case 5015904u:goto L4c8960;
case 5015910u:goto L4c8966;
case 5015947u:goto L4c898b;
case 5015952u:goto L4c8990;
case 5015974u:goto L4c89a6;
default:goto out_flags;}
L4c8920:steps+=3;
{u32 x=LD(u8,1,(25u+r0),5015840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015844u);r4=p;}
if(zf)goto L4c8960;
L4c8927:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015847u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015847u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5015850u);
r6=LD(u32,4,(0u+r1),5015852u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5015857u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015861u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015864u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5015867u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5015869u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015869u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r6),5015872u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5015878u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015882u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015886u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015890u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015894u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015894u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015897u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5015900u,5015898u);r4=p;pc=t;goto out;}
L4c895c:steps+=2;
{u32 x=LD(u32,4,r4,5015900u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5015901u);r4+=12;goto out;}
L4c8960:steps+=2;
{u32 x=LD(u8,1,(24u+r0),5015904u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8990;
L4c8966:steps+=15;
r1=LD(u32,4,(0u+r0),5015910u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5015912u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015912u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(0u+r1),5015916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015918u);r4=p;}
r7=LD(u32,4,(20u+r0),5015919u);
r0=LD(u32,4,(16u+r0),5015922u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015926u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5015930u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015934u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015938u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015941u);r4=p;}
r2=LD(u32,4,(64u+r6),5015942u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5015947u,5015945u);r4=p;pc=t;goto out;}
L4c898b:steps+=3;
{u32 x=LD(u32,4,r4,5015947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5015948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5015949u);r4+=12;goto out;}
L4c8990:steps+=10;
r1=LD(u32,4,(12u+r4),5015952u);
r0=LD(u32,4,(0u+r0),5015956u);
r6=LD(u32,4,(0u+r0),5015958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015960u);r4=p;}
r1=LD(u32,4,(12u+r4),5015961u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015965u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015966u);r4=p;}
r2=LD(u32,4,(60u+r6),5015967u);
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5015974u,5015972u);r4=p;pc=t;goto out;}
L4c89a6:steps+=2;
{u32 x=LD(u32,4,r4,5015974u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5015975u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c89b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015984u:goto L4c89b0;
case 5016033u:goto L4c89e1;
case 5016153u:goto L4c8a59;
case 5016219u:goto L4c8a9b;
case 5016246u:goto L4c8ab6;
case 5016257u:goto L4c8ac1;
case 5016262u:goto L4c8ac6;
case 5016278u:goto L4c8ad6;
case 5016280u:goto L4c8ad8;
case 5016292u:goto L4c8ae4;
case 5016302u:goto L4c8aee;
case 5016305u:goto L4c8af1;
case 5016345u:goto L4c8b19;
case 5016379u:goto L4c8b3b;
case 5016391u:goto L4c8b47;
case 5016401u:goto L4c8b51;
case 5016404u:goto L4c8b54;
case 5016432u:goto L4c8b70;
case 5016466u:goto L4c8b92;
case 5016478u:goto L4c8b9e;
case 5016488u:goto L4c8ba8;
case 5016491u:goto L4c8bab;
case 5016519u:goto L4c8bc7;
case 5016553u:goto L4c8be9;
case 5016565u:goto L4c8bf5;
case 5016575u:goto L4c8bff;
case 5016578u:goto L4c8c02;
case 5016606u:goto L4c8c1e;
case 5016640u:goto L4c8c40;
case 5016652u:goto L4c8c4c;
case 5016662u:goto L4c8c56;
case 5016665u:goto L4c8c59;
case 5016693u:goto L4c8c75;
case 5016727u:goto L4c8c97;
case 5016739u:goto L4c8ca3;
case 5016749u:goto L4c8cad;
case 5016752u:goto L4c8cb0;
case 5016780u:goto L4c8ccc;
case 5016814u:goto L4c8cee;
case 5016826u:goto L4c8cfa;
case 5016836u:goto L4c8d04;
case 5016839u:goto L4c8d07;
case 5016867u:goto L4c8d23;
case 5016922u:goto L4c8d5a;
case 5016940u:goto L4c8d6c;
case 5016950u:goto L4c8d76;
case 5016953u:goto L4c8d79;
case 5017000u:goto L4c8da8;
case 5017034u:goto L4c8dca;
case 5017045u:goto L4c8dd5;
case 5017055u:goto L4c8ddf;
case 5017058u:goto L4c8de2;
case 5017090u:goto L4c8e02;
case 5017124u:goto L4c8e24;
case 5017135u:goto L4c8e2f;
case 5017145u:goto L4c8e39;
case 5017148u:goto L4c8e3c;
case 5017180u:goto L4c8e5c;
case 5017214u:goto L4c8e7e;
case 5017225u:goto L4c8e89;
case 5017235u:goto L4c8e93;
case 5017238u:goto L4c8e96;
case 5017270u:goto L4c8eb6;
case 5017304u:goto L4c8ed8;
case 5017315u:goto L4c8ee3;
case 5017325u:goto L4c8eed;
case 5017328u:goto L4c8ef0;
case 5017360u:goto L4c8f10;
case 5017394u:goto L4c8f32;
case 5017405u:goto L4c8f3d;
case 5017415u:goto L4c8f47;
case 5017418u:goto L4c8f4a;
case 5017450u:goto L4c8f6a;
case 5017484u:goto L4c8f8c;
case 5017490u:goto L4c8f92;
case 5017500u:goto L4c8f9c;
case 5017503u:goto L4c8f9f;
default:goto out_flags;}
L4c89b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5015984u);r4=p;}
{u32 x=7900224u,p=r4-4;ST(u32,4,p,x,5015986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5015991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015997u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5016002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5016004u);r4=p;}
r0=LD(u32,4,(8474856u),5016005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016012u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5016017u);
r6=LD(u32,4,(100u+r4),5016023u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016027u);r4=p;}
{u32 t=7026528u,p=r4-4;ST(u32,4,p,5016033u,5016028u);r4=p;pc=t;goto out;}
L4c89e1:steps+=26;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,5016035u);
ST(u32,4,(0u+r6),8087628u,5016039u);
ST(u32,4,(96u+r6),r3,5016045u);
ST(u32,4,(100u+r6),r3,5016048u);
ST(u32,4,(104u+r6),r3,5016051u);
ST(u32,4,(108u+r6),r3,5016054u);
ST(u32,4,(112u+r6),r3,5016057u);
ST(u32,4,(116u+r6),r3,5016060u);
ST(u32,4,(120u+r6),r3,5016063u);
ST(u32,4,(124u+r6),r3,5016066u);
r5=15u;
ST(u32,4,(156u+r6),r5,5016074u);
ST(u32,4,(152u+r6),r3,5016080u);
ST(u8,1,(136u+r6),((r3>>0)&255u),5016086u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016092u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016094u;if(X->exec(X->cpu,30,67697274519724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016094u;}LOAD_REGS;LOAD_FLAGS;
r0=(192u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016106u;if(X->exec(X->cpu,30,67697274519720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016106u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r6),r3,5016112u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016118u;if(X->exec(X->cpu,5,67697274519716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(180u+r6),r3,5016124u);
ST(u32,4,(176u+r6),r3,5016130u);
ST(u8,1,(184u+r6),((r3>>0)&255u),5016136u);
ST(u8,1,(185u+r6),((r3>>0)&255u),5016142u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5016153u,5016148u);r4=p;pc=t;goto out;}
L4c8a59:steps+=12;
ST(u32,4,(212u+r6),r3,5016153u);
ST(u32,4,(216u+r6),r3,5016159u);
ST(u32,4,(220u+r6),r3,5016165u);
ST(u32,4,(228u+r6),r3,5016171u);
ST(u32,4,(232u+r6),r3,5016177u);
ST(u32,4,(236u+r6),r3,5016183u);
ST(u32,4,(272u+r6),r5,5016189u);
ST(u32,4,(268u+r6),r3,5016195u);
ST(u8,1,(252u+r6),((r3>>0)&255u),5016201u);
r1=r6;
ST(u8,1,(92u+r4),4u,5016209u);
{u32 t=5017840u,p=r4-4;ST(u32,4,p,5016219u,5016214u);r4=p;pc=t;goto out;}
L4c8a9b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016219u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5016220u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5016229u);
ST(u32,4,(56u+r4),r3,5016233u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5016237u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016246u,5016241u);r4=p;pc=t;goto out;}
L4c8ab6:steps+=3;
ST(u8,1,(92u+r4),5u,5016246u);
{u32 x=LD(u32,4,(48u+r4),5016251u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8ac6;
L4c8ac1:steps+=2;
r7=(4u+r6);
goto L4c8ad8;
L4c8ac6:steps+=6;
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016265u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016270u);r4=p;}
r1=r6;
{u32 t=7027296u,p=r4-4;ST(u32,4,p,5016278u,5016273u);r4=p;pc=t;goto out;}
L4c8ad6:steps+=1;
r7=r0;
L4c8ad8:steps+=3;
ST(u8,1,(92u+r4),4u,5016280u);
{u32 x=LD(u32,4,(52u+r4),5016285u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8af1;
L4c8ae4:steps+=3;
r2=LD(u32,4,(32u+r4),5016292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5016296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016302u,5016297u);r4=p;pc=t;goto out;}
L4c8aee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8af1:steps+=10;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5016305u);r4=p;}
{u32 x=8087148u,p=r4-4;ST(u32,4,p,x,5016307u);r4=p;}
r1=(64u+r4);
ST(u32,4,(60u+r4),r5,5016316u);
ST(u32,4,(56u+r4),r3,5016320u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5016324u);
ST(u32,4,(88u+r4),r5,5016328u);
ST(u32,4,(84u+r4),r3,5016332u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016336u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016345u,5016340u);r4=p;pc=t;goto out;}
L4c8b19:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),6u,5016350u);
r2=r7;
r1=(64u+r4);
ST(u32,4,(32u+r4),r4,5016361u);
ST(u32,4,(4u+r0),5019856u,5016365u);
ST(u32,4,(0u+r0),r6,5016372u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5016379u,5016374u);r4=p;pc=t;goto out;}
L4c8b3b:steps+=3;
ST(u8,1,(92u+r4),4u,5016379u);
{u32 x=LD(u32,4,(80u+r4),5016384u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8b54;
L4c8b47:steps+=3;
r0=LD(u32,4,(60u+r4),5016391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016401u,5016396u);r4=p;pc=t;goto out;}
L4c8b51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8b54:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5016404u);r4=p;}
{u32 x=8087164u,p=r4-4;ST(u32,4,p,x,5016406u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5016415u);
ST(u32,4,(84u+r4),r3,5016419u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016423u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016432u,5016427u);r4=p;pc=t;goto out;}
L4c8b70:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),7u,5016437u);
r2=r7;
r1=(64u+r4);
ST(u32,4,(32u+r4),r4,5016448u);
ST(u32,4,(4u+r0),5020320u,5016452u);
ST(u32,4,(0u+r0),r6,5016459u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5016466u,5016461u);r4=p;pc=t;goto out;}
L4c8b92:steps+=3;
ST(u8,1,(92u+r4),4u,5016466u);
{u32 x=LD(u32,4,(80u+r4),5016471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8bab;
L4c8b9e:steps+=3;
r1=LD(u32,4,(60u+r4),5016478u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016488u,5016483u);r4=p;pc=t;goto out;}
L4c8ba8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8bab:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5016491u);r4=p;}
{u32 x=8087172u,p=r4-4;ST(u32,4,p,x,5016493u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5016502u);
ST(u32,4,(84u+r4),r3,5016506u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016510u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016519u,5016514u);r4=p;pc=t;goto out;}
L4c8bc7:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),8u,5016524u);
r2=r7;
r1=(64u+r4);
ST(u32,4,(32u+r4),r4,5016535u);
ST(u32,4,(4u+r0),5021072u,5016539u);
ST(u32,4,(0u+r0),r6,5016546u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5016553u,5016548u);r4=p;pc=t;goto out;}
L4c8be9:steps+=3;
ST(u8,1,(92u+r4),4u,5016553u);
{u32 x=LD(u32,4,(80u+r4),5016558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8c02;
L4c8bf5:steps+=3;
r2=LD(u32,4,(60u+r4),5016565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5016569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016575u,5016570u);r4=p;pc=t;goto out;}
L4c8bff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8c02:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5016578u);r4=p;}
{u32 x=8087180u,p=r4-4;ST(u32,4,p,x,5016580u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5016589u);
ST(u32,4,(84u+r4),r3,5016593u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016597u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016606u,5016601u);r4=p;pc=t;goto out;}
L4c8c1e:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),9u,5016611u);
r2=r7;
r1=(64u+r4);
ST(u32,4,(32u+r4),r4,5016622u);
ST(u32,4,(4u+r0),5023680u,5016626u);
ST(u32,4,(0u+r0),r6,5016633u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5016640u,5016635u);r4=p;pc=t;goto out;}
L4c8c40:steps+=3;
ST(u8,1,(92u+r4),4u,5016640u);
{u32 x=LD(u32,4,(80u+r4),5016645u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8c59;
L4c8c4c:steps+=3;
r0=LD(u32,4,(60u+r4),5016652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016662u,5016657u);r4=p;pc=t;goto out;}
L4c8c56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8c59:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5016665u);r4=p;}
{u32 x=8087188u,p=r4-4;ST(u32,4,p,x,5016667u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5016676u);
ST(u32,4,(84u+r4),r3,5016680u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016684u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016693u,5016688u);r4=p;pc=t;goto out;}
L4c8c75:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),10u,5016698u);
r2=r7;
r1=(64u+r4);
ST(u32,4,(32u+r4),r4,5016709u);
ST(u32,4,(4u+r0),5022096u,5016713u);
ST(u32,4,(0u+r0),r6,5016720u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5016727u,5016722u);r4=p;pc=t;goto out;}
L4c8c97:steps+=3;
ST(u8,1,(92u+r4),4u,5016727u);
{u32 x=LD(u32,4,(80u+r4),5016732u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8cb0;
L4c8ca3:steps+=3;
r1=LD(u32,4,(60u+r4),5016739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016749u,5016744u);r4=p;pc=t;goto out;}
L4c8cad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8cb0:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5016752u);r4=p;}
{u32 x=8087196u,p=r4-4;ST(u32,4,p,x,5016754u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5016763u);
ST(u32,4,(84u+r4),r3,5016767u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016771u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016780u,5016775u);r4=p;pc=t;goto out;}
L4c8ccc:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),11u,5016785u);
r2=r7;
r1=(64u+r4);
ST(u32,4,(32u+r4),r4,5016796u);
ST(u32,4,(4u+r0),5022800u,5016800u);
ST(u32,4,(0u+r0),r6,5016807u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5016814u,5016809u);r4=p;pc=t;goto out;}
L4c8cee:steps+=3;
ST(u8,1,(92u+r4),4u,5016814u);
{u32 x=LD(u32,4,(80u+r4),5016819u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8d07;
L4c8cfa:steps+=3;
r2=LD(u32,4,(60u+r4),5016826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5016830u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016836u,5016831u);r4=p;pc=t;goto out;}
L4c8d04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8d07:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5016839u);r4=p;}
{u32 x=8087204u,p=r4-4;ST(u32,4,p,x,5016841u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5016850u);
ST(u32,4,(84u+r4),r3,5016854u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016858u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5016867u,5016862u);r4=p;pc=t;goto out;}
L4c8d23:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),12u,5016872u);
ST(u32,4,(32u+r4),r4,5016877u);
ST(u32,4,(4u+r0),5019712u,5016881u);
ST(u32,4,(0u+r0),r6,5016888u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(4u+r0),5019504u,5016895u);
ST(u32,4,(0u+r0),r6,5016902u);
r0=(72u+r4);
ST(u32,4,(40u+r4),r4,5016908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016912u);r4=p;}
r1=r7;
r3=r6;
{u32 t=7027872u,p=r4-4;ST(u32,4,p,5016922u,5016917u);r4=p;pc=t;goto out;}
L4c8d5a:steps+=5;
r5=16u;
ST(u8,1,(92u+r4),4u,5016927u);
{u32 x=LD(u32,4,(80u+r4),5016932u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L4c8d79;
L4c8d6c:steps+=3;
r1=LD(u32,4,(60u+r4),5016940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5016950u,5016945u);r4=p;pc=t;goto out;}
L4c8d76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8d79:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5016960u);r4=p;}
{u32 x=8087148u,p=r4-4;ST(u32,4,p,x,5016962u);r4=p;}
r1=(36u+r4);
ST(u32,4,(88u+r4),r0,5016971u);
ST(u32,4,(84u+r4),r3,5016975u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5016979u);
ST(u32,4,(60u+r4),r0,5016983u);
ST(u32,4,(56u+r4),r3,5016987u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5016991u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017000u,5016995u);r4=p;pc=t;goto out;}
L4c8da8:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),13u,5017005u);
r2=r7;
r1=(36u+r4);
ST(u32,4,(32u+r4),r4,5017016u);
ST(u32,4,(4u+r0),5019856u,5017020u);
ST(u32,4,(0u+r0),r6,5017027u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5017034u,5017029u);r4=p;pc=t;goto out;}
L4c8dca:steps+=3;
ST(u8,1,(92u+r4),4u,5017034u);
{u32 x=LD(u32,4,(52u+r4),5017039u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8de2;
L4c8dd5:steps+=3;
r2=LD(u32,4,(32u+r4),5017045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017049u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017055u,5017050u);r4=p;pc=t;goto out;}
L4c8ddf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8de2:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5017058u);r4=p;}
{u32 x=8087164u,p=r4-4;ST(u32,4,p,x,5017060u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5017069u);
ST(u32,4,(56u+r4),r3,5017077u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5017081u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017090u,5017085u);r4=p;pc=t;goto out;}
L4c8e02:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),14u,5017095u);
r2=r7;
r1=(36u+r4);
ST(u32,4,(32u+r4),r4,5017106u);
ST(u32,4,(4u+r0),5020320u,5017110u);
ST(u32,4,(0u+r0),r6,5017117u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5017124u,5017119u);r4=p;pc=t;goto out;}
L4c8e24:steps+=3;
ST(u8,1,(92u+r4),4u,5017124u);
{u32 x=LD(u32,4,(52u+r4),5017129u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8e3c;
L4c8e2f:steps+=3;
r0=LD(u32,4,(32u+r4),5017135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017139u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017145u,5017140u);r4=p;pc=t;goto out;}
L4c8e39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8e3c:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5017148u);r4=p;}
{u32 x=8087172u,p=r4-4;ST(u32,4,p,x,5017150u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5017159u);
ST(u32,4,(56u+r4),r3,5017167u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5017171u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017180u,5017175u);r4=p;pc=t;goto out;}
L4c8e5c:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),15u,5017185u);
r2=r7;
r1=(36u+r4);
ST(u32,4,(32u+r4),r4,5017196u);
ST(u32,4,(4u+r0),5021072u,5017200u);
ST(u32,4,(0u+r0),r6,5017207u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5017214u,5017209u);r4=p;pc=t;goto out;}
L4c8e7e:steps+=3;
ST(u8,1,(92u+r4),4u,5017214u);
{u32 x=LD(u32,4,(52u+r4),5017219u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8e96;
L4c8e89:steps+=3;
r1=LD(u32,4,(32u+r4),5017225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017229u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017235u,5017230u);r4=p;pc=t;goto out;}
L4c8e93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8e96:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5017238u);r4=p;}
{u32 x=8087180u,p=r4-4;ST(u32,4,p,x,5017240u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5017249u);
ST(u32,4,(56u+r4),r3,5017257u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5017261u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017270u,5017265u);r4=p;pc=t;goto out;}
L4c8eb6:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),16u,5017275u);
r2=r7;
r1=(36u+r4);
ST(u32,4,(32u+r4),r4,5017286u);
ST(u32,4,(4u+r0),5023680u,5017290u);
ST(u32,4,(0u+r0),r6,5017297u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5017304u,5017299u);r4=p;pc=t;goto out;}
L4c8ed8:steps+=3;
ST(u8,1,(92u+r4),4u,5017304u);
{u32 x=LD(u32,4,(52u+r4),5017309u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8ef0;
L4c8ee3:steps+=3;
r2=LD(u32,4,(32u+r4),5017315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017319u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017325u,5017320u);r4=p;pc=t;goto out;}
L4c8eed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8ef0:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5017328u);r4=p;}
{u32 x=8087188u,p=r4-4;ST(u32,4,p,x,5017330u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5017339u);
ST(u32,4,(56u+r4),r3,5017347u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5017351u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017360u,5017355u);r4=p;pc=t;goto out;}
L4c8f10:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),17u,5017365u);
r2=r7;
r1=(36u+r4);
ST(u32,4,(32u+r4),r4,5017376u);
ST(u32,4,(4u+r0),5022096u,5017380u);
ST(u32,4,(0u+r0),r6,5017387u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5017394u,5017389u);r4=p;pc=t;goto out;}
L4c8f32:steps+=3;
ST(u8,1,(92u+r4),4u,5017394u);
{u32 x=LD(u32,4,(52u+r4),5017399u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8f4a;
L4c8f3d:steps+=3;
r0=LD(u32,4,(32u+r4),5017405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017415u,5017410u);r4=p;pc=t;goto out;}
L4c8f47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8f4a:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5017418u);r4=p;}
{u32 x=8087196u,p=r4-4;ST(u32,4,p,x,5017420u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5017429u);
ST(u32,4,(56u+r4),r3,5017437u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5017441u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017450u,5017445u);r4=p;pc=t;goto out;}
L4c8f6a:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),18u,5017455u);
r2=r7;
r1=(36u+r4);
ST(u32,4,(32u+r4),r4,5017466u);
ST(u32,4,(4u+r0),5022800u,5017470u);
ST(u32,4,(0u+r0),r6,5017477u);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,5017484u,5017479u);r4=p;pc=t;goto out;}
L4c8f8c:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5017484u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c8f9f;
L4c8f92:steps+=3;
r1=LD(u32,4,(32u+r4),5017490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017494u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017500u,5017495u);r4=p;pc=t;goto out;}
L4c8f9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8f9f:steps+=11;
r0=r6;
ST(u32,4,(240u+r6),r6,5017505u);
r1=LD(u32,4,(84u+r4),5017511u);
ST(u32,4,(0u+X->fs),r1,5017515u);
{u32 x=LD(u32,4,r4,5017522u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5017523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5017524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5017525u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5017526u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5017530u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017536u:goto L4c8fc0;
case 5017544u:goto L4c8fc8;
case 5017551u:goto L4c8fcf;
case 5017557u:goto L4c8fd5;
case 5017560u:goto L4c8fd8;
default:goto out_flags;}
L4c8fc0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017536u);r4=p;}
r6=r1;
{u32 t=5018016u,p=r4-4;ST(u32,4,p,5017544u,5017539u);r4=p;pc=t;goto out;}
L4c8fc8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5017544u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8fd8;
L4c8fcf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017551u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017557u,5017552u);r4=p;pc=t;goto out;}
L4c8fd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8fd8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5017562u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5017563u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c8fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017568u:goto L4c8fe0;
case 5017611u:goto L4c900b;
case 5017730u:goto L4c9082;
case 5017800u:goto L4c90c8;
default:goto out_flags;}
L4c8fe0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5017568u);r4=p;}
{u32 x=7871424u,p=r4-4;ST(u32,4,p,x,5017570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5017575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017582u);r4=p;}
r0=LD(u32,4,(8474856u),5017583u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017590u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5017595u);
r6=LD(u32,4,(24u+r4),5017601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017605u);r4=p;}
{u32 t=7026528u,p=r4-4;ST(u32,4,p,5017611u,5017606u);r4=p;pc=t;goto out;}
L4c900b:steps+=25;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5017613u);
ST(u32,4,(0u+r6),8087628u,5017617u);
ST(u32,4,(96u+r6),r2,5017623u);
ST(u32,4,(100u+r6),r2,5017626u);
ST(u32,4,(104u+r6),r2,5017629u);
ST(u32,4,(108u+r6),r2,5017632u);
ST(u32,4,(112u+r6),r2,5017635u);
ST(u32,4,(116u+r6),r2,5017638u);
ST(u32,4,(120u+r6),r2,5017641u);
ST(u32,4,(124u+r6),r2,5017644u);
ST(u32,4,(156u+r6),15u,5017647u);
ST(u32,4,(152u+r6),r2,5017657u);
ST(u8,1,(136u+r6),((r2>>0)&255u),5017663u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5017669u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5017669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5017671u;if(X->exec(X->cpu,30,67697274519724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5017671u;}LOAD_REGS;LOAD_FLAGS;
r0=(192u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5017683u;if(X->exec(X->cpu,30,67697274519720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5017683u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r6),r2,5017689u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5017695u;if(X->exec(X->cpu,5,67697274519716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5017695u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(180u+r6),r2,5017701u);
ST(u32,4,(176u+r6),r2,5017707u);
ST(u8,1,(184u+r6),((r2>>0)&255u),5017713u);
ST(u8,1,(185u+r6),((r2>>0)&255u),5017719u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5017730u,5017725u);r4=p;pc=t;goto out;}
L4c9082:steps+=12;
ST(u32,4,(212u+r6),r2,5017730u);
ST(u32,4,(216u+r6),r2,5017736u);
ST(u32,4,(220u+r6),r2,5017742u);
ST(u32,4,(228u+r6),r2,5017748u);
ST(u32,4,(232u+r6),r2,5017754u);
ST(u32,4,(236u+r6),r2,5017760u);
ST(u32,4,(272u+r6),15u,5017766u);
ST(u32,4,(268u+r6),r2,5017776u);
ST(u8,1,(252u+r6),((r2>>0)&255u),5017782u);
r1=r6;
ST(u8,1,(16u+r4),4u,5017790u);
{u32 t=5017840u,p=r4-4;ST(u32,4,p,5017800u,5017795u);r4=p;pc=t;goto out;}
L4c90c8:steps+=9;
r0=LD(u32,4,(28u+r4),5017800u);
ST(u32,4,(240u+r6),r0,5017804u);
r0=r6;
r1=LD(u32,4,(8u+r4),5017812u);
ST(u32,4,(0u+X->fs),r1,5017816u);
{u32 x=LD(u32,4,r4,5017823u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5017824u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5017828u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c90f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017840u:goto L4c90f0;
case 5017887u:goto L4c911f;
case 5017955u:goto L4c9163;
case 5017975u:goto L4c9177;
case 5017982u:goto L4c917e;
case 5017992u:goto L4c9188;
case 5017995u:goto L4c918b;
default:goto out_flags;}
L4c90f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5017840u);r4=p;}
{u32 x=7830472u,p=r4-4;ST(u32,4,p,x,5017842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5017847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017853u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017858u);r4=p;}
r0=LD(u32,4,(8474856u),5017859u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017866u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5017871u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017881u);r4=p;}
{u32 t=5018288u,p=r4-4;ST(u32,4,p,5017887u,5017882u);r4=p;pc=t;goto out;}
L4c911f:steps+=15;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5017887u);r4=p;}
{u32 x=8087212u,p=r4-4;ST(u32,4,p,x,5017889u);r4=p;}
r1=(20u+r4);
ST(u32,4,(276u+r6),r3,5017898u);
ST(u32,4,(284u+r6),r3,5017904u);
ST(u32,4,(280u+r6),r3,5017910u);
ST(u32,4,(244u+r6),r6,5017916u);
ST(u32,4,(96u+r6),r3,5017922u);
ST(u32,4,(100u+r6),r3,5017925u);
ST(u32,4,(104u+r6),r3,5017928u);
ST(u32,4,(108u+r6),r3,5017931u);
ST(u32,4,(44u+r4),15u,5017934u);
ST(u32,4,(40u+r4),r3,5017942u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5017946u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5017955u,5017950u);r4=p;pc=t;goto out;}
L4c9163:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5017955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017957u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017962u);r4=p;}
r1=(4u+r6);
ST(u32,4,(60u+r4),r3,5017966u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5017975u,5017970u);r4=p;pc=t;goto out;}
L4c9177:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5017975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c918b;
L4c917e:steps+=3;
r1=LD(u32,4,(16u+r4),5017982u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5017992u,5017987u);r4=p;pc=t;goto out;}
L4c9188:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c918b:steps+=7;
r1=LD(u32,4,(40u+r4),5017995u);
ST(u32,4,(0u+X->fs),r1,5017999u);
{u32 x=LD(u32,4,r4,5018006u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5018007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5018008u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5018012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c91a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018016u:goto L4c91a0;
case 5018078u:goto L4c91de;
case 5018087u:goto L4c91e7;
case 5018099u:goto L4c91f3;
case 5018102u:goto L4c91f6;
case 5018136u:goto L4c9218;
case 5018142u:goto L4c921e;
case 5018145u:goto L4c9221;
case 5018173u:goto L4c923d;
case 5018179u:goto L4c9243;
case 5018182u:goto L4c9246;
case 5018209u:goto L4c9261;
case 5018221u:goto L4c926d;
case 5018224u:goto L4c9270;
case 5018261u:goto L4c9295;
default:goto out_flags;}
L4c91a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5018016u);r4=p;}
{u32 x=7871328u,p=r4-4;ST(u32,4,p,x,5018018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5018023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5018032u);r4=p;}
r0=LD(u32,4,(8474856u),5018033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018040u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5018045u);
r6=r1;
ST(u32,4,(12u+r4),r6,5018053u);
ST(u32,4,(0u+r6),8087628u,5018057u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018063u);r4=p;}
ST(u32,4,(28u+r4),4u,5018065u);
{u32 t=5018288u,p=r4-4;ST(u32,4,p,5018078u,5018073u);r4=p;pc=t;goto out;}
L4c91de:steps+=2;
{u32 x=LD(u32,4,(272u+r6),5018078u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c91f6;
L4c91e7:steps+=3;
r0=LD(u32,4,(252u+r6),5018087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5018099u,5018094u);r4=p;pc=t;goto out;}
L4c91f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c91f6:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(272u+r6),15u,5018104u);
ST(u32,4,(268u+r6),r3,5018114u);
ST(u8,1,(252u+r6),((r3>>0)&255u),5018120u);
r0=LD(u32,4,(228u+r6),5018126u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9221;
L4c9218:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5018142u,5018137u);r4=p;pc=t;goto out;}
L4c921e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9221:steps+=6;
ST(u32,4,(228u+r6),r3,5018145u);
ST(u32,4,(232u+r6),r3,5018151u);
ST(u32,4,(236u+r6),r3,5018157u);
r0=LD(u32,4,(212u+r6),5018163u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9246;
L4c923d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5018179u,5018174u);r4=p;pc=t;goto out;}
L4c9243:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9246:steps+=5;
ST(u32,4,(212u+r6),r3,5018182u);
ST(u32,4,(216u+r6),r3,5018188u);
ST(u32,4,(220u+r6),r3,5018194u);
{u32 x=LD(u32,4,(156u+r6),5018200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9270;
L4c9261:steps+=3;
r0=LD(u32,4,(136u+r6),5018209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018215u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5018221u,5018216u);r4=p;pc=t;goto out;}
L4c926d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9270:steps+=6;
ST(u32,4,(156u+r6),15u,5018224u);
ST(u32,4,(152u+r6),r3,5018234u);
r1=r6;
ST(u8,1,(136u+r6),((r3>>0)&255u),5018242u);
ST(u32,4,(24u+r4),4294967295u,5018248u);
{u32 t=7026816u,p=r4-4;ST(u32,4,p,5018261u,5018256u);r4=p;pc=t;goto out;}
L4c9295:steps+=7;
r1=LD(u32,4,(16u+r4),5018261u);
ST(u32,4,(0u+X->fs),r1,5018265u);
{u32 x=LD(u32,4,r4,5018272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5018273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5018274u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5018278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c92b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018288u:goto L4c92b0;
case 5018306u:goto L4c92c2;
case 5018314u:goto L4c92ca;
case 5018324u:goto L4c92d4;
case 5018332u:goto L4c92dc;
case 5018492u:goto L4c937c;
case 5018512u:goto L4c9390;
case 5018517u:goto L4c9395;
case 5018529u:goto L4c93a1;
case 5018534u:goto L4c93a6;
case 5018538u:goto L4c93aa;
case 5018552u:goto L4c93b8;
case 5018560u:goto L4c93c0;
case 5018570u:goto L4c93ca;
case 5018585u:goto L4c93d9;
case 5018589u:goto L4c93dd;
case 5018604u:goto L4c93ec;
case 5018609u:goto L4c93f1;
case 5018622u:goto L4c93fe;
case 5018631u:goto L4c9407;
case 5018636u:goto L4c940c;
case 5018646u:goto L4c9416;
case 5018651u:goto L4c941b;
case 5018665u:goto L4c9429;
case 5018670u:goto L4c942e;
case 5018674u:goto L4c9432;
case 5018703u:goto L4c944f;
case 5018712u:goto L4c9458;
case 5018715u:goto L4c945b;
case 5018725u:goto L4c9465;
default:goto out_flags;}
L4c92b0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5018288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018297u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),5018300u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5018303u);r4=p;}
if(zf)goto L4c92dc;
L4c92c2:steps+=2;
{u32 x=LD(u8,1,(314u+r6),5018306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c92dc;
L4c92ca:steps+=3;
r1=LD(u32,4,(160u+r6),5018314u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c92dc;
L4c92d4:steps+=4;
r0=LD(u32,4,(0u+r1),5018324u);
r2=LD(u32,4,(0u+r0),5018326u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018328u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5018332u,5018330u);r4=p;pc=t;goto out;}
L4c92dc:steps+=33;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r6),r0,5018335u);
ST(u32,4,(292u+r6),r0,5018341u);
ST(u32,4,(308u+r6),r3,5018347u);
ST(u32,4,(304u+r6),r3,5018353u);
ST(u8,1,(315u+r6),((r3>>0)&255u),5018359u);
ST(u32,4,(288u+r6),r3,5018365u);
ST(u32,4,(188u+r6),r3,5018371u);
ST(u8,1,(313u+r6),1u,5018377u);
ST(u8,1,(312u+r6),1u,5018384u);
ST(u32,4,(128u+r6),r3,5018391u);
r0=LD(u32,4,(8548016u),5018397u);
ST(u32,4,(192u+r6),r0,5018402u);
r1=LD(u32,4,(8548020u),5018408u);
ST(u32,4,(196u+r6),r1,5018414u);
r2=LD(u32,4,(8548024u),5018420u);
ST(u32,4,(200u+r6),r2,5018426u);
r0=LD(u32,4,(8548028u),5018432u);
ST(u32,4,(204u+r6),r0,5018437u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r6),r0,5018447u);
ST(u32,4,(100u+r6),r1,5018450u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018455u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(104u+r6),r2,5018458u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5018461u);r4=p;}
r1=(248u+r6);
ST(u32,4,(300u+r6),r3,5018472u);
ST(u8,1,(314u+r6),((r3>>0)&255u),5018478u);
ST(u32,4,(108u+r6),r7,5018484u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5018492u,5018487u);r4=p;pc=t;goto out;}
L4c937c:steps+=4;
r7=LD(u32,4,(232u+r6),5018492u);
{u32 x=LD(u32,4,(228u+r6),5018498u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(224u+r6);
if((cf|zf))goto L4c9395;
L4c9390:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5018517u,5018512u);r4=p;pc=t;goto out;}
L4c9395:steps+=4;
r0=LD(u32,4,(4u+r3),5018517u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),5018520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,5018523u);
if((cf|zf))goto L4c93aa;
L4c93a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5018534u,5018529u);r4=p;pc=t;goto out;}
L4c93a6:steps+=1;
r0=LD(u32,4,(8u+r4),5018534u);
L4c93aa:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5018538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018541u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018546u);r4=p;}
{u32 t=5031856u,p=r4-4;ST(u32,4,p,5018552u,5018547u);r4=p;pc=t;goto out;}
L4c93b8:steps+=2;
ST(u32,4,(244u+r6),r6,5018552u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4c93c0:steps+=3;
r1=LD(u32,4,(212u+r6),5018560u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c940c;
L4c93ca:steps+=5;
r0=LD(u32,4,(216u+r6),5018570u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c940c;
L4c93d9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c93ec;
L4c93dd:steps+=5;
r0=LD(u32,4,(216u+r6),5018589u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c93f1;
L4c93ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5018609u,5018604u);r4=p;pc=t;goto out;}
L4c93f1:steps+=4;
r2=LD(u32,4,(212u+r6),5018609u);
r1=LD(u32,4,(0u+r2+(r7<<2)),5018615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9407;
L4c93fe:steps+=4;
r0=LD(u32,4,(0u+r1),5018622u);
r2=LD(u32,4,(8u+r0),5018624u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018627u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5018631u,5018629u);r4=p;pc=t;goto out;}
L4c9407:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5018560u;goto out_flags;}goto L4c93c0;}
L4c940c:steps+=3;
r3=LD(u32,4,(216u+r6),5018636u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c941b;
L4c9416:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5018651u,5018646u);r4=p;pc=t;goto out;}
L4c941b:steps+=3;
r7=LD(u32,4,(212u+r6),5018651u);
{u32 x=r7,y=(LD(u32,4,(216u+r6),5018657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c942e;
L4c9429:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5018670u,5018665u);r4=p;pc=t;goto out;}
L4c942e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9465;
L4c9432:steps+=8;
r0=LD(u32,4,(216u+r6),5018674u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r7<<0));
ST(u32,4,(8u+r4),r2,5018697u);
if(((sf^of)|zf))goto L4c945b;
L4c944f:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5018706u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5018712u,5018707u);r4=p;pc=t;goto out;}
L4c9458:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c945b:steps+=2;
r0=LD(u32,4,(8u+r4),5018715u);
ST(u32,4,(216u+r6),r0,5018719u);
L4c9465:steps+=5;
{u32 x=LD(u32,4,r4,5018725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5018726u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5018729u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5018730u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018736u:goto L4c9470;
case 5018787u:goto L4c94a3;
case 5018796u:goto L4c94ac;
case 5018806u:goto L4c94b6;
case 5018814u:goto L4c94be;
default:goto out_flags;}
L4c9470:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5018736u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018739u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5018741u);r4=p;}
r1=(132u+r6);
ST(u32,4,(288u+r6),0u,5018752u);
ST(u32,4,(188u+r6),0u,5018762u);
ST(u32,4,(128u+r6),0u,5018772u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5018787u,5018782u);r4=p;pc=t;goto out;}
L4c94a3:steps+=2;
{u32 x=LD(u8,1,(314u+r6),5018787u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c94be;
L4c94ac:steps+=3;
r1=LD(u32,4,(160u+r6),5018796u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c94be;
L4c94b6:steps+=4;
r0=LD(u32,4,(0u+r1),5018806u);
r2=LD(u32,4,(0u+r0),5018808u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018810u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5018814u,5018812u);r4=p;pc=t;goto out;}
L4c94be:steps+=2;
{u32 x=LD(u32,4,r4,5018814u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5018815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
