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
u32 a2_f465a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4610688u:goto L465a80;
case 4610763u:goto L465acb;
case 4610780u:goto L465adc;
case 4610787u:goto L465ae3;
case 4610806u:goto L465af6;
case 4610842u:goto L465b1a;
case 4610865u:goto L465b31;
case 4610893u:goto L465b4d;
case 4610903u:goto L465b57;
case 4610906u:goto L465b5a;
default:goto out_flags;}
L465a80:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610688u);r4=p;}
{u32 x=7082520u,p=r4-4;ST(u32,4,p,x,4610690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4610695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610703u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4610704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4610705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4610706u);r4=p;}
r0=LD(u32,4,(7721152u),4610707u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610714u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4610719u);
r7=r1;
r0=LD(u32,4,(88u+r4),4610727u);
r5=LD(u32,4,(40u+r4),4610731u);
ST(u32,4,(20u+r4),r0,4610735u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4610749u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4610753u);
if(!(sf^of))goto L465b1a;
L465acb:steps+=6;
r1=(0u+r6+(r6<<2));
r2=(48u+r4);
r3=(0u+r5+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610775u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4610776u),p=r4-4;ST(u32,4,p,4610780u,4610776u);r4=p;pc=t;goto out;}
L465adc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465b1a;
L465ae3:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610787u);r4=p;}
r0=(0u+r7+(r7<<2));
r7=(0u+r5+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610798u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610806u,4610801u);r4=p;pc=t;goto out;}
L465af6:steps+=14;
r1=LD(u32,4,(28u+r3),4610806u);
ST(u32,4,(28u+r7),r1,4610809u);
r2=LD(u32,4,(32u+r3),4610812u);
ST(u32,4,(32u+r7),r2,4610815u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r3),4610818u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4610821u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4610834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4610763u;goto out_flags;}goto L465acb;}
L465b1a:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610842u);r4=p;}
r1=(0u+r7+(r7<<2));
r5=(0u+r5+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610851u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610857u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610865u,4610860u);r4=p;pc=t;goto out;}
L465b31:steps+=8;
{u32 x=LD(u32,4,(72u+r4),4610865u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4610870u);
r1=LD(u32,4,(80u+r4),4610874u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4610878u)))<<0)&255u);
ST(u32,4,(28u+r5),r0,4610882u);
ST(u32,4,(32u+r5),r1,4610885u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4610888u);
if(cf)goto L465b5a;
L465b4d:steps+=3;
r0=LD(u32,4,(52u+r4),4610893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4610903u,4610898u);r4=p;pc=t;goto out;}
L465b57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465b5a:steps+=9;
r1=LD(u32,4,(24u+r4),4610906u);
ST(u32,4,(0u+X->fs),r1,4610910u);
{u32 x=LD(u32,4,r4,4610917u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4610918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4610919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4610920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4610921u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4610925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4610928u:goto L465b70;
case 4611044u:goto L465be4;
case 4611061u:goto L465bf5;
case 4611069u:goto L465bfd;
case 4611077u:goto L465c05;
case 4611104u:goto L465c20;
case 4611108u:goto L465c24;
case 4611146u:goto L465c4a;
case 4611188u:goto L465c74;
case 4611190u:goto L465c76;
case 4611197u:goto L465c7d;
case 4611200u:goto L465c80;
case 4611212u:goto L465c8c;
case 4611259u:goto L465cbb;
case 4611265u:goto L465cc1;
case 4611279u:goto L465ccf;
case 4611286u:goto L465cd6;
case 4611302u:goto L465ce6;
case 4611338u:goto L465d0a;
case 4611348u:goto L465d14;
case 4611351u:goto L465d17;
case 4611373u:goto L465d2d;
case 4611400u:goto L465d48;
default:goto out_flags;}
L465b70:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610928u);r4=p;}
{u32 x=7082472u,p=r4-4;ST(u32,4,p,x,4610930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4610935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610941u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4610945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4610952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610956u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4610957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4610958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4610959u);r4=p;}
r0=LD(u32,4,(7721152u),4610960u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610967u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4610972u);
r0=LD(u32,4,(100u+r4),4610978u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4610993u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4610993u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4611000u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4611016u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4611016u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4611032u);
ST(u32,4,(20u+r4),r0,4611036u);
r7=r5;
if(zf)goto L465bf5;
L465be4:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4611045u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4611045u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4611047u);
r0=LD(u32,4,(20u+r4),4611051u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=4611044u;goto out_flags;}goto L465be4;}
L465bf5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L465d2d;
L465bfd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L465d2d;
L465c05:steps+=8;
r1=(0u+r5+(r5<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r0<<2));
ST(u32,4,(24u+r4),r1,4611090u);
r3=(32u+r6+(r0<<3));
goto L465c24;
L465c20:steps+=1;
r6=LD(u32,4,(28u+r4),4611104u);
L465c24:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611110u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4611115u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4611120u);
ST(u32,4,(68u+r4),0u,4611128u);
ST(u8,1,(52u+r4),0u,4611136u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611146u,4611141u);r4=p;pc=t;goto out;}
L465c4a:steps+=11;
r1=LD(u32,4,(4294967292u+r3),4611146u);
r2=LD(u32,4,(0u+r3),4611149u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r3),4611151u)))<<0)&255u);
ST(u32,4,(64u+r4),r1,4611154u);
ST(u32,4,(68u+r4),r2,4611158u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4611162u);
r1=LD(u32,4,(24u+r4),4611166u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4611174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4611178u);
if(zf)goto L465c76;
L465c74:steps+=1;
r6=r0;
L465c76:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465cd6;
L465c7d:steps+=1;
r1=(0u+r1);
L465c80:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611204u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611212u,4611207u);r4=p;pc=t;goto out;}
L465c8c:steps+=17;
r0=LD(u32,4,(28u+r6),4611212u);
ST(u32,4,(28u+r7),r0,4611215u);
r1=LD(u32,4,(32u+r6),4611218u);
ST(u32,4,(32u+r7),r1,4611221u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4611224u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),4611227u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4611231u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4611241u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4611241u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L465cc1;
L465cbb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4611259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L465ccf;
L465cc1:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<2));
r1=LD(u32,4,(28u+r4),4611272u);
r6=(0u+r1+(r0<<3));
L465ccf:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4611200u;goto out_flags;}goto L465c80;}
L465cd6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611286u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611288u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611294u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611302u,4611297u);r4=p;pc=t;goto out;}
L465ce6:steps+=9;
r0=LD(u32,4,(64u+r4),4611302u);
r1=LD(u32,4,(68u+r4),4611306u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r4),4611310u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4611314u);
{u32 x=LD(u32,4,(60u+r4),4611322u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4611327u);
ST(u32,4,(32u+r7),r1,4611330u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4611333u);
if(cf)goto L465d17;
L465d0a:steps+=3;
r0=LD(u32,4,(40u+r4),4611338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611342u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4611348u,4611343u);r4=p;pc=t;goto out;}
L465d14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465d17:steps+=6;
r0=LD(u32,4,(20u+r4),4611351u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4611363u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4611104u;goto out_flags;}goto L465c20;}
L465d2d:steps+=10;
r1=LD(u32,4,(84u+r4),4611373u);
ST(u32,4,(0u+X->fs),r1,4611377u);
{u32 x=LD(u32,4,r4,4611384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4611385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4611386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4611387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4611388u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4611389u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4611400u,4611395u);r4=p;pc=t;goto out;}
L465d48:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4611403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4611408u:goto L465d50;
case 4611470u:goto L465d8e;
case 4611538u:goto L465dd2;
case 4611598u:goto L465e0e;
case 4611608u:goto L465e18;
case 4611618u:goto L465e22;
case 4611621u:goto L465e25;
default:goto out_flags;}
L465d50:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611408u);r4=p;}
{u32 x=7102488u,p=r4-4;ST(u32,4,p,x,4611410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4611415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4611423u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4611424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611425u);r4=p;}
r0=LD(u32,4,(7721152u),4611426u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611433u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4611438u);
r5=LD(u32,4,(36u+r4),4611444u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611452u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4611456u);r4=p;}
ST(u32,4,(40u+r4),0u,4611457u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611470u,4611465u);r4=p;pc=t;goto out;}
L465d8e:steps+=21;
r0=LD(u32,4,(28u+r7),4611470u);
ST(u32,4,(28u+r6),r0,4611473u);
r1=LD(u32,4,(32u+r7),4611476u);
ST(u32,4,(32u+r6),r1,4611479u);
r2=LD(u32,4,(36u+r7),4611482u);
ST(u32,4,(36u+r6),r2,4611485u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),4611488u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4611491u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(40u+r6),((r0>>0)&255u),4611495u);
r6=r4;
ST(u32,4,(64u+r4),r4,4611500u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611506u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611512u);r4=p;}
ST(u32,4,(24u+r6),15u,4611513u);
ST(u32,4,(20u+r6),0u,4611520u);
r1=r6;
ST(u8,1,(4u+r6),0u,4611529u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611538u,4611533u);r4=p;pc=t;goto out;}
L465dd2:steps+=19;
r2=LD(u32,4,(116u+r4),4611538u);
ST(u32,4,(28u+r6),r2,4611542u);
r0=LD(u32,4,(120u+r4),4611545u);
ST(u32,4,(32u+r6),r0,4611549u);
r1=LD(u32,4,(124u+r4),4611552u);
ST(u32,4,(36u+r6),r1,4611556u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(128u+r4),4611559u)))<<0)&255u);
ST(u8,1,(40u+r6),((r2>>0)&255u),4611566u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4611576u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4611576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611588u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4601584u,p=r4-4;ST(u32,4,p,4611598u,4611593u);r4=p;pc=t;goto out;}
L465e0e:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4611601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465e25;
L465e18:steps+=3;
r1=LD(u32,4,(44u+r4),4611608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4611618u,4611613u);r4=p;pc=t;goto out;}
L465e22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465e25:steps+=8;
r1=LD(u32,4,(20u+r4),4611621u);
ST(u32,4,(0u+X->fs),r1,4611625u);
{u32 x=LD(u32,4,r4,4611632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4611633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4611634u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4611635u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4611639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4611648u:goto L465e40;
case 4611712u:goto L465e80;
case 4611728u:goto L465e90;
case 4611760u:goto L465eb0;
case 4611775u:goto L465ebf;
case 4611789u:goto L465ecd;
case 4611799u:goto L465ed7;
case 4611802u:goto L465eda;
case 4611829u:goto L465ef5;
case 4611839u:goto L465eff;
case 4611842u:goto L465f02;
default:goto out_flags;}
L465e40:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611648u);r4=p;}
{u32 x=7102440u,p=r4-4;ST(u32,4,p,x,4611650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4611655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611662u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4611663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4611665u);r4=p;}
r0=LD(u32,4,(7721152u),4611666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611673u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4611678u);
r5=LD(u32,4,(36u+r4),4611684u);
r6=r1;
r7=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611696u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),0u,4611699u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611712u,4611707u);r4=p;pc=t;goto out;}
L465e80:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611712u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611714u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611719u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611728u,4611723u);r4=p;pc=t;goto out;}
L465e90:steps+=11;
r1=LD(u32,4,(56u+r6),4611728u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4611731u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r7),r1,4611735u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4611738u)))<<0)&255u);
r0=r4;
ST(u8,1,(60u+r7),((r2>>0)&255u),4611743u);
ST(u32,4,(84u+r4),r4,4611746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611750u);r4=p;}
r7=(112u+r4);
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4611760u,4611755u);r4=p;pc=t;goto out;}
L465eb0:steps+=6;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(6u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4611765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611766u);r4=p;}
r1=r6;
{u32 t=4602208u,p=r4-4;ST(u32,4,p,4611775u,4611770u);r4=p;pc=t;goto out;}
L465ebf:steps+=4;
r6=16u;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),4611783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465eda;
L465ecd:steps+=3;
r1=LD(u32,4,(72u+r4),4611789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4611799u,4611794u);r4=p;pc=t;goto out;}
L465ed7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465eda:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4611802u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4611806u);
ST(u32,4,(88u+r4),0u,4611814u);
ST(u8,1,(72u+r4),0u,4611822u);
if(cf)goto L465f02;
L465ef5:steps+=3;
r2=LD(u32,4,(44u+r4),4611829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4611839u,4611834u);r4=p;pc=t;goto out;}
L465eff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465f02:steps+=8;
r1=LD(u32,4,(20u+r4),4611842u);
ST(u32,4,(0u+X->fs),r1,4611846u);
{u32 x=LD(u32,4,r4,4611853u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4611854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4611855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4611856u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4611860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4611872u:goto L465f20;
case 4611931u:goto L465f5b;
case 4611988u:goto L465f94;
case 4612030u:goto L465fbe;
case 4612040u:goto L465fc8;
case 4612050u:goto L465fd2;
case 4612053u:goto L465fd5;
default:goto out_flags;}
L465f20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611872u);r4=p;}
{u32 x=7102392u,p=r4-4;ST(u32,4,p,x,4611874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4611879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611886u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4611887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611888u);r4=p;}
r0=LD(u32,4,(7721152u),4611889u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611896u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4611901u);
r5=LD(u32,4,(32u+r4),4611907u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4611917u);r4=p;}
ST(u32,4,(36u+r4),0u,4611918u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611931u,4611926u);r4=p;pc=t;goto out;}
L465f5b:steps+=17;
r0=LD(u32,4,(28u+r7),4611931u);
ST(u32,4,(28u+r6),r0,4611934u);
r1=LD(u8,1,(32u+r7),4611937u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4611941u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(32u+r6),((r1>>0)&255u),4611945u);
r6=r4;
ST(u32,4,(52u+r4),r4,4611950u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611954u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4611956u);r4=p;}
r2=(84u+r4);
ST(u32,4,(24u+r6),15u,4611962u);
ST(u32,4,(20u+r6),0u,4611969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611976u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4611979u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4611988u,4611983u);r4=p;pc=t;goto out;}
L465f94:steps+=15;
r0=LD(u32,4,(104u+r4),4611988u);
ST(u32,4,(28u+r6),r0,4611992u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(108u+r4),4611995u)))<<0)&255u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4612006u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4612006u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612018u);r4=p;}
ST(u8,1,(32u+r6),((r1>>0)&255u),4612019u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4612022u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4602880u,p=r4-4;ST(u32,4,p,4612030u,4612025u);r4=p;pc=t;goto out;}
L465fbe:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),4612033u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465fd5;
L465fc8:steps+=3;
r1=LD(u32,4,(40u+r4),4612040u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612044u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4612050u,4612045u);r4=p;pc=t;goto out;}
L465fd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465fd5:steps+=7;
r1=LD(u32,4,(16u+r4),4612053u);
ST(u32,4,(0u+X->fs),r1,4612057u);
{u32 x=LD(u32,4,r4,4612064u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4612065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4612066u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4612070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612080u:goto L465ff0;
case 4612142u:goto L46602e;
case 4612204u:goto L46606c;
case 4612254u:goto L46609e;
case 4612264u:goto L4660a8;
case 4612274u:goto L4660b2;
case 4612277u:goto L4660b5;
default:goto out_flags;}
L465ff0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612080u);r4=p;}
{u32 x=7102344u,p=r4-4;ST(u32,4,p,x,4612082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4612087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612093u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612095u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4612096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4612097u);r4=p;}
r0=LD(u32,4,(7721152u),4612098u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612105u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4612110u);
r5=LD(u32,4,(36u+r4),4612116u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612124u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4612126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4612128u);r4=p;}
ST(u32,4,(40u+r4),0u,4612129u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4612142u,4612137u);r4=p;pc=t;goto out;}
L46602e:steps+=19;
r0=LD(u32,4,(28u+r7),4612142u);
ST(u32,4,(28u+r6),r0,4612145u);
r1=LD(u32,4,(32u+r7),4612148u);
ST(u32,4,(32u+r6),r1,4612151u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4612154u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612157u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r6),((r2>>0)&255u),4612161u);
r6=r4;
ST(u32,4,(60u+r4),r4,4612166u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612170u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4612172u);r4=p;}
r0=(92u+r4);
ST(u32,4,(24u+r6),15u,4612178u);
ST(u32,4,(20u+r6),0u,4612185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612192u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4612195u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4612204u,4612199u);r4=p;pc=t;goto out;}
L46606c:steps+=17;
r1=LD(u32,4,(112u+r4),4612204u);
ST(u32,4,(28u+r6),r1,4612208u);
r2=LD(u32,4,(116u+r4),4612211u);
ST(u32,4,(32u+r6),r2,4612215u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4612218u)))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4612222u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4612232u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4612232u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612244u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4603536u,p=r4-4;ST(u32,4,p,4612254u,4612249u);r4=p;pc=t;goto out;}
L46609e:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4612257u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4660b5;
L4660a8:steps+=3;
r2=LD(u32,4,(44u+r4),4612264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612268u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4612274u,4612269u);r4=p;pc=t;goto out;}
L4660b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4660b5:steps+=8;
r1=LD(u32,4,(20u+r4),4612277u);
ST(u32,4,(0u+X->fs),r1,4612281u);
{u32 x=LD(u32,4,r4,4612288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4612289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4612290u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4612291u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4612295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4660d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612304u:goto L4660d0;
case 4612366u:goto L46610e;
case 4612428u:goto L46614c;
case 4612478u:goto L46617e;
case 4612488u:goto L466188;
case 4612498u:goto L466192;
case 4612501u:goto L466195;
default:goto out_flags;}
L4660d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612304u);r4=p;}
{u32 x=7102296u,p=r4-4;ST(u32,4,p,x,4612306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4612311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612319u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4612320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4612321u);r4=p;}
r0=LD(u32,4,(7721152u),4612322u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612329u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4612334u);
r5=LD(u32,4,(36u+r4),4612340u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4612350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4612352u);r4=p;}
ST(u32,4,(40u+r4),0u,4612353u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4612366u,4612361u);r4=p;pc=t;goto out;}
L46610e:steps+=19;
r0=LD(u32,4,(28u+r7),4612366u);
ST(u32,4,(28u+r6),r0,4612369u);
r1=LD(u32,4,(32u+r7),4612372u);
ST(u32,4,(32u+r6),r1,4612375u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4612378u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612381u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r6),((r2>>0)&255u),4612385u);
r6=r4;
ST(u32,4,(60u+r4),r4,4612390u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612394u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4612396u);r4=p;}
r0=(92u+r4);
ST(u32,4,(24u+r6),15u,4612402u);
ST(u32,4,(20u+r6),0u,4612409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612416u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4612419u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4612428u,4612423u);r4=p;pc=t;goto out;}
L46614c:steps+=17;
r1=LD(u32,4,(112u+r4),4612428u);
ST(u32,4,(28u+r6),r1,4612432u);
r2=LD(u32,4,(116u+r4),4612435u);
ST(u32,4,(32u+r6),r2,4612439u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4612442u)))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4612446u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4612456u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4612456u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612468u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4604208u,p=r4-4;ST(u32,4,p,4612478u,4612473u);r4=p;pc=t;goto out;}
L46617e:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4612481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466195;
L466188:steps+=3;
r2=LD(u32,4,(44u+r4),4612488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612492u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4612498u,4612493u);r4=p;pc=t;goto out;}
L466192:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466195:steps+=8;
r1=LD(u32,4,(20u+r4),4612501u);
ST(u32,4,(0u+X->fs),r1,4612505u);
{u32 x=LD(u32,4,r4,4612512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4612513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4612514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4612515u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4612519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4661b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612528u:goto L4661b0;
case 4612590u:goto L4661ee;
case 4612652u:goto L46622c;
case 4612702u:goto L46625e;
case 4612712u:goto L466268;
case 4612722u:goto L466272;
case 4612725u:goto L466275;
default:goto out_flags;}
L4661b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612528u);r4=p;}
{u32 x=7102248u,p=r4-4;ST(u32,4,p,x,4612530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4612535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612543u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4612544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4612545u);r4=p;}
r0=LD(u32,4,(7721152u),4612546u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612553u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4612558u);
r5=LD(u32,4,(36u+r4),4612564u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4612574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4612576u);r4=p;}
ST(u32,4,(40u+r4),0u,4612577u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4612590u,4612585u);r4=p;pc=t;goto out;}
L4661ee:steps+=19;
r0=LD(u32,4,(28u+r7),4612590u);
ST(u32,4,(28u+r6),r0,4612593u);
r1=LD(u32,4,(32u+r7),4612596u);
ST(u32,4,(32u+r6),r1,4612599u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4612602u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612605u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r6),((r2>>0)&255u),4612609u);
r6=r4;
ST(u32,4,(60u+r4),r4,4612614u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4612618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4612620u);r4=p;}
r0=(92u+r4);
ST(u32,4,(24u+r6),15u,4612626u);
ST(u32,4,(20u+r6),0u,4612633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612640u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4612643u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4612652u,4612647u);r4=p;pc=t;goto out;}
L46622c:steps+=17;
r1=LD(u32,4,(112u+r4),4612652u);
ST(u32,4,(28u+r6),r1,4612656u);
r2=LD(u32,4,(116u+r4),4612659u);
ST(u32,4,(32u+r6),r2,4612663u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4612666u)))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4612670u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4612680u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4612680u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612692u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4604880u,p=r4-4;ST(u32,4,p,4612702u,4612697u);r4=p;pc=t;goto out;}
L46625e:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4612705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466275;
L466268:steps+=3;
r2=LD(u32,4,(44u+r4),4612712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612716u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4612722u,4612717u);r4=p;pc=t;goto out;}
L466272:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466275:steps+=8;
r1=LD(u32,4,(20u+r4),4612725u);
ST(u32,4,(0u+X->fs),r1,4612729u);
{u32 x=LD(u32,4,r4,4612736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4612737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4612738u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4612739u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4612743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f466290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612752u:goto L466290;
case 4612768u:goto L4662a0;
case 4612817u:goto L4662d1;
case 4612845u:goto L4662ed;
case 4612860u:goto L4662fc;
case 4612870u:goto L466306;
case 4612880u:goto L466310;
case 4612883u:goto L466313;
case 4612902u:goto L466326;
case 4612912u:goto L466330;
case 4612915u:goto L466333;
case 4612925u:goto L46633d;
case 4612932u:goto L466344;
case 4612938u:goto L46634a;
case 4612942u:goto L46634e;
case 4612944u:goto L466350;
case 4612950u:goto L466356;
case 4612956u:goto L46635c;
case 4612964u:goto L466364;
case 4612976u:goto L466370;
case 4612988u:goto L46637c;
case 4612995u:goto L466383;
case 4613008u:goto L466390;
case 4613016u:goto L466398;
case 4613027u:goto L4663a3;
default:goto out_flags;}
L466290:steps+=2;
r0=LD(u32,4,(0u+r1),4612752u);
{pc=LD(u32,4,(280u+r0),4612754u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4662a0:steps+=14;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(60u+r4),4612771u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4612776u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4612777u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7325848u,p=r4-4;ST(u32,4,p,x,4612786u);r4=p;}
r1=(44u+r4);
ST(u32,4,(7789764u),r0,4612795u);
ST(u32,4,(68u+r4),r6,4612800u);
ST(u32,4,(64u+r4),r3,4612804u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4612808u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4612817u,4612812u);r4=p;pc=t;goto out;}
L4662d1:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4612817u);r4=p;}
{u32 x=7325868u,p=r4-4;ST(u32,4,p,x,4612819u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),r6,4612828u);
ST(u32,4,(36u+r4),r3,4612832u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4612836u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4612845u,4612840u);r4=p;pc=t;goto out;}
L4662ed:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612849u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612854u);r4=p;}
{u32 t=4900896u,p=r4-4;ST(u32,4,p,4612860u,4612855u);r4=p;pc=t;goto out;}
L4662fc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),4612863u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466313;
L466306:steps+=3;
r0=LD(u32,4,(12u+r4),4612870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612874u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4612880u,4612875u);r4=p;pc=t;goto out;}
L466310:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466313:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4612883u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4612888u);
ST(u32,4,(28u+r4),r3,4612892u);
ST(u8,1,(12u+r4),((r3>>0)&255u),4612896u);
if(cf)goto L466333;
L466326:steps+=3;
r1=LD(u32,4,(40u+r4),4612902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4612912u,4612907u);r4=p;pc=t;goto out;}
L466330:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466333:steps+=2;
{u32 x=2496u,p=r4-4;ST(u32,4,p,x,4612915u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4612925u,4612920u);r4=p;pc=t;goto out;}
L46633d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46634e;
L466344:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612932u);r4=p;}
{u32 t=4424624u,p=r4-4;ST(u32,4,p,4612938u,4612933u);r4=p;pc=t;goto out;}
L46634a:steps+=2;
r6=r0;
goto L466350;
L46634e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L466350:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612944u);r4=p;}
{u32 t=6902552u,p=r4-4;ST(u32,4,p,4612950u,4612945u);r4=p;pc=t;goto out;}
L466356:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612950u);r4=p;}
{u32 t=6898430u,p=r4-4;ST(u32,4,p,4612956u,4612951u);r4=p;pc=t;goto out;}
L46635c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5684000u,p=r4-4;ST(u32,4,p,4612964u,4612959u);r4=p;pc=t;goto out;}
L466364:steps+=4;
r2=LD(u32,4,(0u+r6),4612964u);
r0=LD(u32,4,(196u+r2),4612966u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4612976u,4612974u);r4=p;pc=t;goto out;}
L466370:steps+=4;
{u32 x=LD(u8,1,(1277u+r6),4612976u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4612982u);
r1=r6;
if(zf)goto L466390;
L46637c:steps+=3;
r0=LD(u32,4,(68u+r2),4612988u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4612991u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4612995u,4612993u);r4=p;pc=t;goto out;}
L466383:steps+=5;
{u32 x=LD(u32,4,r4,4612995u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4613001u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613005u);r4+=20;goto out;}
L466390:steps+=2;
r0=LD(u32,4,(192u+r2),4613008u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4613016u,4613014u);r4=p;pc=t;goto out;}
L466398:steps+=5;
r2=LD(u32,4,(0u+r6),4613016u);
r0=LD(u32,4,(68u+r2),4613018u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4613021u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4613027u,4613025u);r4=p;pc=t;goto out;}
L4663a3:steps+=5;
{u32 x=LD(u32,4,r4,4613027u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4613030u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613034u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4663b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613040u:goto L4663b0;
case 4613050u:goto L4663ba;
case 4613051u:goto L4663bb;
default:goto out_flags;}
L4663b0:steps+=3;
r0=LD(u32,4,(392u+r1),4613040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4663bb;
L4663ba:steps+=1;
{pc=LD(u32,4,r4,4613050u);r4+=4;goto out;}
L4663bb:steps+=10;
r1=LD(u32,4,(396u+r1),4613051u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613064u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4613078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4663e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613088u:goto L4663e0;
case 4613145u:goto L466419;
case 4613176u:goto L466438;
case 4613186u:goto L466442;
case 4613217u:goto L466461;
case 4613222u:goto L466466;
case 4613242u:goto L46647a;
case 4613274u:goto L46649a;
case 4613295u:goto L4664af;
case 4613325u:goto L4664cd;
case 4613333u:goto L4664d5;
case 4613340u:goto L4664dc;
case 4613350u:goto L4664e6;
case 4613353u:goto L4664e9;
default:goto out_flags;}
L4663e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4613088u);r4=p;}
{u32 x=7082425u,p=r4-4;ST(u32,4,p,x,4613090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4613095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613101u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613106u);r4=p;}
r0=LD(u32,4,(7721152u),4613107u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613114u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4613119u);
r5=LD(u32,4,(56u+r4),4613125u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,4613131u);
r0=LD(u32,4,(392u+r6),4613135u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46647a;
L466419:steps+=11;
r1=LD(u32,4,(396u+r6),4613145u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613158u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46647a;
L466438:steps+=3;
r0=LD(u32,4,(392u+r6),4613176u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466461;
L466442:steps+=11;
r1=LD(u32,4,(396u+r6),4613186u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613199u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466466;
L466461:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4613222u,4613217u);r4=p;pc=t;goto out;}
L466466:steps+=5;
r1=LD(u32,4,(392u+r6),4613222u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
goto L4664af;
L46647a:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4613242u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4613244u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4613253u);
ST(u32,4,(40u+r4),r3,4613261u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4613265u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4613274u,4613269u);r4=p;pc=t;goto out;}
L46649a:steps+=4;
r3=1u;
ST(u32,4,(48u+r4),0u,4613279u);
r0=(12u+r4);
ST(u32,4,(56u+r4),r3,4613291u);
L4664af:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4613295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4613297u);r4=p;}
ST(u32,4,(24u+r5),15u,4613299u);
ST(u32,4,(20u+r5),0u,4613306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613313u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4613316u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4613325u,4613320u);r4=p;pc=t;goto out;}
L4664cd:steps+=3;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4664e9;
L4664d5:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4613333u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4664e9;
L4664dc:steps+=3;
r2=LD(u32,4,(16u+r4),4613340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613344u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4613350u,4613345u);r4=p;pc=t;goto out;}
L4664e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4664e9:steps+=8;
r0=r5;
r1=LD(u32,4,(40u+r4),4613355u);
ST(u32,4,(0u+X->fs),r1,4613359u);
{u32 x=LD(u32,4,r4,4613366u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4613367u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4613368u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613372u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f466500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613376u:goto L466500;
case 4613492u:goto L466574;
case 4613515u:goto L46658b;
case 4613522u:goto L466592;
case 4613531u:goto L46659b;
case 4613550u:goto L4665ae;
case 4613556u:goto L4665b4;
case 4613558u:goto L4665b6;
case 4613560u:goto L4665b8;
case 4613581u:goto L4665cd;
case 4613594u:goto L4665da;
case 4613624u:goto L4665f8;
case 4613633u:goto L466601;
case 4613644u:goto L46660c;
case 4613661u:goto L46661d;
case 4613677u:goto L46662d;
case 4613698u:goto L466642;
case 4613712u:goto L466650;
case 4613727u:goto L46665f;
case 4613762u:goto L466682;
case 4613833u:goto L4666c9;
case 4613852u:goto L4666dc;
case 4613862u:goto L4666e6;
case 4613875u:goto L4666f3;
case 4613878u:goto L4666f6;
default:goto out_flags;}
L466500:steps+=36;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4613376u);r4=p;}
{u32 x=7136283u,p=r4-4;ST(u32,4,p,x,4613378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4613383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613389u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613396u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613398u);r4=p;}
r0=LD(u32,4,(7721152u),4613399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613406u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,4613414u);
r0=LD(u32,4,(172u+r4),4613420u);
ST(u32,4,(20u+r4),r0,4613427u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(164u+r4),r3,4613433u);
ST(u32,4,(0u+r6),r3,4613440u);
ST(u32,4,(4u+r6),r3,4613442u);
r1=LD(u32,4,(7785696u),4613445u);
r0=LD(u32,4,(40u+r1),4613451u);
r1=LD(u32,4,(204u+r4),4613454u);
{u32 x=r0,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,4613464u);
ST(u32,4,(36u+r6),r0,4613467u);
r2=LD(u32,4,(7786288u),4613470u);
r0=LD(u32,4,(40u+r2),4613476u);
{u32 x=r0,y=(13u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4613482u);
ST(u32,4,(20u+r6),r3,4613485u);
ST(u32,4,(12u+r6),r3,4613488u);
ST(u32,4,(16u+r6),26u,4613491u);
ST(u32,4,(40u+r6),r1,4613498u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4613501u);
r1=LD(u32,4,(7786288u),4613504u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4613515u,4613510u);r4=p;pc=t;goto out;}
L466574:steps+=7;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r2),4613493u),y=(((r3>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,4613493u);}
{u32 x=LD(u8,1,(0u+r0),4613495u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4613495u);}
{u32 x=LD(u8,1,(1585981518u+r1),4613497u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1585981518u+r1),z,4613497u);}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(7786288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4613515u,4613510u);r4=p;pc=t;goto out;}
L46658b:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4613522u,4613517u);r4=p;pc=t;goto out;}
L466592:steps+=3;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4613522u);r4=p;}
r5=r0;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4613531u,4613526u);r4=p;pc=t;goto out;}
L46659b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,4613534u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(164u+r4),1u,4613540u);
if(zf)goto L4665b6;
L4665ae:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613550u);r4=p;}
{u32 t=5180192u,p=r4-4;ST(u32,4,p,4613556u,4613551u);r4=p;pc=t;goto out;}
L4665b4:steps+=1;
goto L4665b8;
L4665b6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4665b8:steps+=8;
ST(u8,1,(164u+r4),((r3>>0)&255u),4613560u);
ST(u32,4,(48u+r6),r0,4613567u);
r2=LD(u32,4,(0u+r0),4613570u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613572u);r4=p;}
r1=r0;
r0=LD(u32,4,(120u+r2),4613575u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613578u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4613581u,4613579u);r4=p;pc=t;goto out;}
L4665cd:steps+=4;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613585u);r4=p;}
r1=LD(u32,4,(48u+r6),4613586u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4613594u,4613589u);r4=p;pc=t;goto out;}
L4665da:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613594u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4613600u);r4=p;}
r1=r2;
r0=(32u+r4);
ST(u8,1,(172u+r4),2u,4613611u);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4613624u,4613619u);r4=p;pc=t;goto out;}
L4665f8:steps+=2;
r1=(44u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4613633u,4613628u);r4=p;pc=t;goto out;}
L466601:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613634u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613636u);r4=p;}
r0=r1;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4613644u,4613639u);r4=p;pc=t;goto out;}
L46660c:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613645u);r4=p;}
r3=LD(u32,4,(7786288u),4613646u);
r0=(52u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4613661u,4613656u);r4=p;pc=t;goto out;}
L46661d:steps+=5;
r2=LD(u32,4,(40u+r6),4613661u);
r1=LD(u32,4,(20u+r4),4613664u);
{u32 x=r2,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613671u);r4=p;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4613677u,4613672u);r4=p;pc=t;goto out;}
L46662d:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613686u);r4=p;}
r3=r1;
r0=(52u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4613698u,4613693u);r4=p;pc=t;goto out;}
L466642:steps+=3;
r0=7894496u;
r1=(44u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4613712u,4613707u);r4=p;pc=t;goto out;}
L466650:steps+=3;
r1=LD(u32,4,(7785596u),4613712u);
r0=(44u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4613727u,4613722u);r4=p;pc=t;goto out;}
L46665f:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4613727u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4613729u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613738u);r4=p;}
{u32 x=191u,p=r4-4;ST(u32,4,p,x,4613739u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613748u);r4=p;}
ST(u32,4,(44u+r4),12u,4613749u);
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4613762u,4613757u);r4=p;pc=t;goto out;}
L466682:steps+=22;
r2=44u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4613769u);r4=p;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4613774u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4613778u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4613785u);r4=p;}
ST(u32,4,(44u+r4),r0,4613787u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4613791u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613800u);r4=p;}
r1=(48u+r4);
ST(u32,4,(56u+r4),191u,4613805u);
ST(u32,4,(60u+r4),400u,4613813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613821u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(72u+r4);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4613833u,4613828u);r4=p;pc=t;goto out;}
L4666c9:steps+=4;
r1=(44u+r4);
ST(u32,4,(24u+r6),r5,4613837u);
ST(u32,4,(28u+r6),4294967294u,4613840u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4613852u,4613847u);r4=p;pc=t;goto out;}
L4666dc:steps+=2;
{u32 x=LD(u32,4,(200u+r4),4613852u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4666f6;
L4666e6:steps+=3;
r2=LD(u32,4,(180u+r4),4613862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613869u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4613875u,4613870u);r4=p;pc=t;goto out;}
L4666f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4666f6:steps+=9;
r0=r6;
r1=LD(u32,4,(156u+r4),4613880u);
ST(u32,4,(0u+X->fs),r1,4613887u);
{u32 x=LD(u32,4,r4,4613894u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4613895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613896u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4613897u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613904u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f466720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613920u:goto L466720;
case 4613948u:goto L46673c;
case 4613950u:goto L46673e;
case 4613970u:goto L466752;
case 4613974u:goto L466756;
case 4613978u:goto L46675a;
case 4613980u:goto L46675c;
case 4614012u:goto L46677c;
case 4614021u:goto L466785;
default:goto out_flags;}
L466720:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613921u);r4=p;}
r6=r0;
r0=LD(u32,4,(7785696u),4613924u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613929u);r4=p;}
r7=LD(u32,4,(36u+r0),4613930u);
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L46673e;
L46673c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L46673e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613950u);r4=p;}
r5=LD(u32,4,(7893224u),4613951u);
r0=LD(u32,4,(192u+r5),4613957u);
r2=(0u+r7+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L466756;
L466752:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L466756:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46675c;
L46675a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46675c:steps+=10;
r0=LD(u32,4,(48u+r1),4613980u);
r2=LD(u32,4,(40u+r0),4613983u);
r0=LD(u32,4,(7785696u),4613986u);
r7=LD(u32,4,(40u+r0),4613991u);
r0=LD(u32,4,(196u+r5),4613994u);
r5=(0u+r7+(r2<<0));
r5=(7u+r6+(r5<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4614009u);r4+=4;r5=x;}
if(((sf^of)|zf))goto L466785;
L46677c:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L466785:steps+=14;
r2=LD(u32,4,(0u+r1),4614021u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=LD(u32,4,(4u+r1),4614027u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,4614027u);}
{u32 x=LD(u32,4,(32u+r1),4614030u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r1),z,4614030u);}
{u32 x=LD(u32,4,(36u+r1),4614033u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,4614033u);}
{u32 x=LD(u32,4,(8u+r1),4614036u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4614036u);}
{u32 x=LD(u32,4,r4,4614039u);r4+=4;r7=x;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,4614042u);r4+=4;r6=x;}
ST(u32,4,(12u+r1),r3,4614043u);
ST(u32,4,(0u+r1),r2,4614046u);
{u32 x=LD(u32,4,r4,4614048u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4614049u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4667b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614064u:goto L4667b0;
case 4614074u:goto L4667ba;
case 4614084u:goto L4667c4;
case 4614094u:goto L4667ce;
case 4614097u:goto L4667d1;
case 4614107u:goto L4667db;
case 4614117u:goto L4667e5;
case 4614120u:goto L4667e8;
case 4614125u:goto L4667ed;
case 4614130u:goto L4667f2;
case 4614137u:goto L4667f9;
case 4614149u:goto L466805;
case 4614173u:goto L46681d;
case 4614181u:goto L466825;
case 4614186u:goto L46682a;
case 4614195u:goto L466833;
case 4614205u:goto L46683d;
case 4614208u:goto L466840;
case 4614223u:goto L46684f;
case 4614233u:goto L466859;
case 4614240u:goto L466860;
case 4614263u:goto L466877;
case 4614268u:goto L46687c;
default:goto out_flags;}
L4667b0:steps+=5;
r0=LD(u32,4,(28u+r1),4614064u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614071u);r4=p;}
if(!zf)goto L466825;
L4667ba:steps+=4;
r0=LD(u32,4,(36u+r1),4614074u);
r6=LD(u32,4,(8u+r1),4614077u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4667d1;
L4667c4:steps+=4;
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r1),r0,4614089u);
if(((sf^of)|zf))goto L4667d1;
L4667ce:steps+=1;
ST(u32,4,(36u+r1),r6,4614094u);
L4667d1:steps+=4;
r2=LD(u32,4,(20u+r1),4614097u);
r0=LD(u32,4,(24u+r1),4614100u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4667e8;
L4667db:steps+=4;
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r1),r2,4614112u);
if(((sf^of)|zf))goto L4667e8;
L4667e5:steps+=1;
ST(u32,4,(20u+r1),r0,4614117u);
L4667e8:steps+=2;
{u32 x=LD(u32,4,(36u+r1),4614120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4667f9;
L4667ed:steps+=2;
{u32 x=LD(u32,4,(20u+r1),4614125u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4667f9;
L4667f2:steps+=1;
ST(u32,4,(28u+r1),2u,4614130u);
L4667f9:steps+=5;
r0=LD(u32,4,(4u+r1),4614137u);
r6=LD(u32,4,(0u+r1),4614140u);
{u32 x=r0,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46687c;
L466805:steps+=7;
r2=LD(u32,4,(7893224u),4614149u);
r0=LD(u32,4,(1156u+r2),4614155u);
r2=(u32)((i32)r0>>31);
r7=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614167u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614167u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46687c;
L46681d:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,4614176u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,4614177u);
{u32 x=LD(u32,4,r4,4614179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4614180u);r4+=4;goto out;}
L466825:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46687c;
L46682a:steps+=4;
r0=LD(u32,4,(20u+r1),4614186u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L466840;
L466833:steps+=4;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r1),r0,4614200u);
if(!(sf^of))goto L466840;
L46683d:steps+=1;
ST(u32,4,(20u+r1),r2,4614205u);
L466840:steps+=6;
r0=LD(u32,4,(20u+r1),4614208u);
r6=LD(u32,4,(32u+r1),4614211u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r1),r6,4614218u);
if(!((sf^of)|zf))goto L466859;
L46684f:steps+=2;
ST(u32,4,(28u+r1),4294967294u,4614223u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4614230u);
L466859:steps+=3;
r6=LD(u32,4,(0u+r1),4614233u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),4614235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46687c;
L466860:steps+=7;
r0=LD(u32,4,(7893224u),4614240u);
r0=LD(u32,4,(1156u+r0),4614245u);
r2=(u32)((i32)r0>>31);
r7=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614257u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614257u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46687c;
L466877:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,4614266u);
L46687c:steps+=3;
{u32 x=LD(u32,4,r4,4614268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614269u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4614270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f466880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614272u:goto L466880;
case 4614281u:goto L466889;
case 4614285u:goto L46688d;
case 4614298u:goto L46689a;
case 4614303u:goto L46689f;
case 4614307u:goto L4668a3;
case 4614311u:goto L4668a7;
case 4614318u:goto L4668ae;
case 4614332u:goto L4668bc;
default:goto out_flags;}
L466880:steps+=4;
{u32 x=LD(u8,1,(112u+r1),4614272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614276u);r4=p;}
r6=r0;
if(!zf)goto L46688d;
L466889:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4614283u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4614284u);r4+=4;goto out;}
L46688d:steps+=5;
{u32 x=r2,y=(LD(u32,4,(32u+r1),4614285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(120u+r1),4614288u);
{u32 x=r6,y=(LD(u32,4,(36u+r1),4614291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4668bc;
L46689a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(124u+r1),4614298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4668bc;
L46689f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4668bc;
L4668a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4668bc;
L4668a7:steps+=3;
r1=LD(u32,4,(116u+r1),4614311u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4614281u;goto out_flags;}goto L466889;}
L4668ae:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),4614323u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4614327u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,4614331u);r4+=4;goto out;}
L4668bc:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4614334u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4614335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4668c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614336u:goto L4668c0;
case 4614417u:goto L466911;
case 4614565u:goto L4669a5;
case 4614644u:goto L4669f4;
case 4614678u:goto L466a16;
case 4614700u:goto L466a2c;
case 4614702u:goto L466a2e;
case 4614744u:goto L466a58;
case 4614763u:goto L466a6b;
case 4614778u:goto L466a7a;
case 4614780u:goto L466a7c;
case 4614782u:goto L466a7e;
case 4614836u:goto L466ab4;
case 4614862u:goto L466ace;
case 4614880u:goto L466ae0;
case 4614893u:goto L466aed;
case 4614896u:goto L466af0;
case 4614942u:goto L466b1e;
case 4614980u:goto L466b44;
case 4615000u:goto L466b58;
case 4615004u:goto L466b5c;
case 4615023u:goto L466b6f;
case 4615062u:goto L466b96;
case 4615109u:goto L466bc5;
case 4615161u:goto L466bf9;
case 4615209u:goto L466c29;
case 4615256u:goto L466c58;
case 4615304u:goto L466c88;
case 4615351u:goto L466cb7;
case 4615424u:goto L466d00;
case 4615435u:goto L466d0b;
case 4615488u:goto L466d40;
case 4615497u:goto L466d49;
case 4615971u:goto L466f23;
case 4616130u:goto L466fc2;
case 4616198u:goto L467006;
case 4616215u:goto L467017;
case 4616249u:goto L467039;
case 4616266u:goto L46704a;
case 4616284u:goto L46705c;
case 4616316u:goto L46707c;
case 4616333u:goto L46708d;
case 4616337u:goto L467091;
case 4616360u:goto L4670a8;
case 4616377u:goto L4670b9;
case 4616391u:goto L4670c7;
case 4616423u:goto L4670e7;
case 4616440u:goto L4670f8;
case 4616444u:goto L4670fc;
case 4616448u:goto L467100;
case 4616453u:goto L467105;
case 4616459u:goto L46710b;
case 4616473u:goto L467119;
case 4616488u:goto L467128;
case 4616495u:goto L46712f;
case 4616527u:goto L46714f;
case 4616544u:goto L467160;
case 4616548u:goto L467164;
case 4616578u:goto L467182;
case 4616598u:goto L467196;
case 4616602u:goto L46719a;
case 4616609u:goto L4671a1;
case 4616611u:goto L4671a3;
case 4616649u:goto L4671c9;
case 4616666u:goto L4671da;
case 4616670u:goto L4671de;
case 4616700u:goto L4671fc;
case 4616720u:goto L467210;
case 4616724u:goto L467214;
case 4616731u:goto L46721b;
case 4616733u:goto L46721d;
case 4616770u:goto L467242;
case 4616787u:goto L467253;
case 4616791u:goto L467257;
case 4616821u:goto L467275;
case 4616841u:goto L467289;
case 4616845u:goto L46728d;
case 4616852u:goto L467294;
case 4616854u:goto L467296;
case 4616891u:goto L4672bb;
case 4616908u:goto L4672cc;
case 4616912u:goto L4672d0;
case 4616944u:goto L4672f0;
case 4616961u:goto L467301;
case 4616966u:goto L467306;
case 4616975u:goto L46730f;
case 4616981u:goto L467315;
case 4616992u:goto L467320;
case 4616996u:goto L467324;
case 4617014u:goto L467336;
case 4617024u:goto L467340;
case 4617026u:goto L467342;
case 4617036u:goto L46734c;
case 4617043u:goto L467353;
case 4617129u:goto L4673a9;
case 4617135u:goto L4673af;
case 4617173u:goto L4673d5;
case 4617183u:goto L4673df;
case 4617202u:goto L4673f2;
case 4617220u:goto L467404;
case 4617222u:goto L467406;
case 4617224u:goto L467408;
case 4617264u:goto L467430;
case 4617293u:goto L46744d;
case 4617317u:goto L467465;
case 4617327u:goto L46746f;
case 4617340u:goto L46747c;
case 4617343u:goto L46747f;
case 4617383u:goto L4674a7;
case 4617393u:goto L4674b1;
case 4617396u:goto L4674b4;
case 4617452u:goto L4674ec;
case 4617493u:goto L467515;
case 4617514u:goto L46752a;
case 4617556u:goto L467554;
case 4617594u:goto L46757a;
case 4617600u:goto L467580;
case 4617603u:goto L467583;
case 4617608u:goto L467588;
case 4617618u:goto L467592;
case 4617629u:goto L46759d;
case 4617639u:goto L4675a7;
case 4617642u:goto L4675aa;
case 4617662u:goto L4675be;
case 4617675u:goto L4675cb;
case 4617680u:goto L4675d0;
case 4617712u:goto L4675f0;
case 4617721u:goto L4675f9;
case 4617737u:goto L467609;
case 4617779u:goto L467633;
case 4617799u:goto L467647;
case 4617803u:goto L46764b;
case 4617822u:goto L46765e;
case 4617829u:goto L467665;
case 4617850u:goto L46767a;
case 4617889u:goto L4676a1;
case 4617901u:goto L4676ad;
case 4617903u:goto L4676af;
case 4617905u:goto L4676b1;
case 4617916u:goto L4676bc;
case 4617923u:goto L4676c3;
case 4617945u:goto L4676d9;
case 4617958u:goto L4676e6;
case 4617966u:goto L4676ee;
case 4617975u:goto L4676f7;
case 4618011u:goto L46771b;
case 4618028u:goto L46772c;
case 4618032u:goto L467730;
case 4618062u:goto L46774e;
case 4618082u:goto L467762;
case 4618086u:goto L467766;
case 4618093u:goto L46776d;
case 4618118u:goto L467786;
case 4618138u:goto L46779a;
case 4618149u:goto L4677a5;
case 4618154u:goto L4677aa;
case 4618161u:goto L4677b1;
case 4618186u:goto L4677ca;
case 4618206u:goto L4677de;
case 4618218u:goto L4677ea;
case 4618223u:goto L4677ef;
case 4618232u:goto L4677f8;
case 4618252u:goto L46780c;
case 4618269u:goto L46781d;
case 4618273u:goto L467821;
case 4618292u:goto L467834;
case 4618312u:goto L467848;
case 4618316u:goto L46784c;
case 4618323u:goto L467853;
case 4618348u:goto L46786c;
case 4618368u:goto L467880;
case 4618380u:goto L46788c;
case 4618385u:goto L467891;
case 4618392u:goto L467898;
case 4618417u:goto L4678b1;
case 4618437u:goto L4678c5;
case 4618448u:goto L4678d0;
case 4618453u:goto L4678d5;
case 4618462u:goto L4678de;
case 4618482u:goto L4678f2;
case 4618499u:goto L467903;
case 4618503u:goto L467907;
case 4618522u:goto L46791a;
case 4618542u:goto L46792e;
case 4618546u:goto L467932;
case 4618553u:goto L467939;
case 4618574u:goto L46794e;
case 4618595u:goto L467963;
case 4618607u:goto L46796f;
case 4618609u:goto L467971;
case 4618616u:goto L467978;
case 4618637u:goto L46798d;
case 4618658u:goto L4679a2;
case 4618670u:goto L4679ae;
case 4618672u:goto L4679b0;
case 4618674u:goto L4679b2;
case 4618685u:goto L4679bd;
case 4618700u:goto L4679cc;
case 4618720u:goto L4679e0;
case 4618743u:goto L4679f7;
case 4618766u:goto L467a0e;
case 4618780u:goto L467a1c;
case 4618782u:goto L467a1e;
case 4618784u:goto L467a20;
case 4618830u:goto L467a4e;
case 4618847u:goto L467a5f;
case 4618904u:goto L467a98;
case 4618962u:goto L467ad2;
case 4618987u:goto L467aeb;
case 4619021u:goto L467b0d;
case 4619056u:goto L467b30;
case 4619070u:goto L467b3e;
case 4619115u:goto L467b6b;
case 4619173u:goto L467ba5;
case 4619198u:goto L467bbe;
case 4619220u:goto L467bd4;
case 4619227u:goto L467bdb;
case 4619237u:goto L467be5;
case 4619240u:goto L467be8;
case 4619270u:goto L467c06;
case 4619283u:goto L467c13;
case 4619286u:goto L467c16;
case 4619326u:goto L467c3e;
case 4619384u:goto L467c78;
case 4619403u:goto L467c8b;
case 4619425u:goto L467ca1;
case 4619432u:goto L467ca8;
case 4619442u:goto L467cb2;
case 4619445u:goto L467cb5;
case 4619475u:goto L467cd3;
case 4619488u:goto L467ce0;
case 4619491u:goto L467ce3;
case 4619531u:goto L467d0b;
case 4619589u:goto L467d45;
case 4619608u:goto L467d58;
case 4619630u:goto L467d6e;
case 4619637u:goto L467d75;
case 4619647u:goto L467d7f;
case 4619650u:goto L467d82;
case 4619680u:goto L467da0;
case 4619693u:goto L467dad;
case 4619696u:goto L467db0;
case 4619736u:goto L467dd8;
case 4619794u:goto L467e12;
case 4619813u:goto L467e25;
case 4619835u:goto L467e3b;
case 4619842u:goto L467e42;
case 4619852u:goto L467e4c;
case 4619855u:goto L467e4f;
case 4619885u:goto L467e6d;
case 4619898u:goto L467e7a;
case 4619901u:goto L467e7d;
case 4619941u:goto L467ea5;
case 4619995u:goto L467edb;
case 4620014u:goto L467eee;
case 4620036u:goto L467f04;
case 4620043u:goto L467f0b;
case 4620053u:goto L467f15;
case 4620056u:goto L467f18;
case 4620086u:goto L467f36;
case 4620099u:goto L467f43;
case 4620102u:goto L467f46;
case 4620142u:goto L467f6e;
case 4620200u:goto L467fa8;
case 4620219u:goto L467fbb;
case 4620241u:goto L467fd1;
case 4620248u:goto L467fd8;
case 4620258u:goto L467fe2;
case 4620261u:goto L467fe5;
case 4620291u:goto L468003;
case 4620304u:goto L468010;
case 4620307u:goto L468013;
case 4620347u:goto L46803b;
case 4620405u:goto L468075;
case 4620424u:goto L468088;
case 4620446u:goto L46809e;
case 4620453u:goto L4680a5;
case 4620463u:goto L4680af;
case 4620466u:goto L4680b2;
case 4620496u:goto L4680d0;
case 4620509u:goto L4680dd;
case 4620512u:goto L4680e0;
case 4620529u:goto L4680f1;
case 4620587u:goto L46812b;
case 4620606u:goto L46813e;
case 4620628u:goto L468154;
case 4620635u:goto L46815b;
case 4620645u:goto L468165;
case 4620648u:goto L468168;
case 4620678u:goto L468186;
case 4620691u:goto L468193;
case 4620694u:goto L468196;
case 4620711u:goto L4681a7;
case 4620737u:goto L4681c1;
case 4620755u:goto L4681d3;
case 4620768u:goto L4681e0;
case 4620771u:goto L4681e3;
case 4620784u:goto L4681f0;
case 4620798u:goto L4681fe;
case 4620817u:goto L468211;
case 4620821u:goto L468215;
case 4620836u:goto L468224;
case 4620841u:goto L468229;
case 4620859u:goto L46823b;
case 4620868u:goto L468244;
case 4620887u:goto L468257;
case 4620910u:goto L46826e;
case 4620927u:goto L46827f;
case 4620932u:goto L468284;
case 4620949u:goto L468295;
case 4620967u:goto L4682a7;
case 4620982u:goto L4682b6;
case 4620987u:goto L4682bb;
case 4621010u:goto L4682d2;
case 4621028u:goto L4682e4;
case 4621041u:goto L4682f1;
case 4621044u:goto L4682f4;
case 4621067u:goto L46830b;
case 4621084u:goto L46831c;
case 4621089u:goto L468321;
case 4621106u:goto L468332;
case 4621124u:goto L468344;
case 4621140u:goto L468354;
case 4621145u:goto L468359;
case 4621168u:goto L468370;
case 4621186u:goto L468382;
case 4621199u:goto L46838f;
case 4621202u:goto L468392;
case 4621225u:goto L4683a9;
case 4621242u:goto L4683ba;
case 4621251u:goto L4683c3;
case 4621268u:goto L4683d4;
case 4621286u:goto L4683e6;
case 4621302u:goto L4683f6;
case 4621307u:goto L4683fb;
case 4621321u:goto L468409;
case 4621338u:goto L46841a;
case 4621356u:goto L46842c;
case 4621372u:goto L46843c;
case 4621377u:goto L468441;
case 4621391u:goto L46844f;
case 4621400u:goto L468458;
case 4621421u:goto L46846d;
case 4621438u:goto L46847e;
case 4621442u:goto L468482;
case 4621463u:goto L468497;
case 4621483u:goto L4684ab;
case 4621487u:goto L4684af;
case 4621504u:goto L4684c0;
case 4621522u:goto L4684d2;
case 4621537u:goto L4684e1;
case 4621542u:goto L4684e6;
case 4621556u:goto L4684f4;
case 4621572u:goto L468504;
case 4621582u:goto L46850e;
case 4621600u:goto L468520;
case 4621616u:goto L468530;
case 4621621u:goto L468535;
case 4621635u:goto L468543;
case 4621645u:goto L46854d;
case 4621663u:goto L46855f;
case 4621679u:goto L46856f;
case 4621684u:goto L468574;
case 4621698u:goto L468582;
case 4621707u:goto L46858b;
case 4621728u:goto L4685a0;
case 4621745u:goto L4685b1;
case 4621749u:goto L4685b5;
case 4621770u:goto L4685ca;
case 4621790u:goto L4685de;
case 4621794u:goto L4685e2;
case 4621811u:goto L4685f3;
case 4621821u:goto L4685fd;
case 4621837u:goto L46860d;
case 4621847u:goto L468617;
case 4621857u:goto L468621;
case 4621867u:goto L46862b;
case 4621875u:goto L468633;
case 4621885u:goto L46863d;
case 4621901u:goto L46864d;
case 4621906u:goto L468652;
case 4621915u:goto L46865b;
case 4621929u:goto L468669;
case 4621947u:goto L46867b;
case 4621960u:goto L468688;
case 4621963u:goto L46868b;
case 4621971u:goto L468693;
case 4622001u:goto L4686b1;
case 4622011u:goto L4686bb;
case 4622024u:goto L4686c8;
case 4622027u:goto L4686cb;
case 4622062u:goto L4686ee;
default:goto out_flags;}
L4668c0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4614336u);r4=p;}
{u32 x=7173340u,p=r4-4;ST(u32,4,p,x,4614338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4614343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614349u);r4=p;}
{u32 x=r4,y=(628u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4614356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(624u+r4),r0,4614363u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614370u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4614371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614373u);r4=p;}
r0=LD(u32,4,(7721152u),4614374u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614381u);r4=p;}
r0=(648u+r4);
ST(u32,4,(0u+X->fs),r0,4614389u);
r7=r1;
r5=LD(u32,4,(664u+r4),4614397u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4614404u);r4=p;}
ST(u32,4,(388u+r4),r5,4614405u);
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4614417u,4614412u);r4=p;pc=t;goto out;}
L466911:steps+=21;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(656u+r4),r3,4614419u);
ST(u32,4,(136u+r5),7303820u,4614426u);
ST(u32,4,(140u+r5),7311448u,4614436u);
ST(u32,4,(144u+r5),7311460u,4614446u);
ST(u32,4,(0u+r5),7328516u,4614456u);
ST(u32,4,(136u+r5),7328800u,4614463u);
ST(u32,4,(140u+r5),7328832u,4614473u);
ST(u32,4,(144u+r5),7328844u,4614483u);
r6=15u;
ST(u32,4,(180u+r5),r6,4614498u);
ST(u32,4,(176u+r5),r3,4614504u);
ST(u8,1,(160u+r5),((r3>>0)&255u),4614510u);
ST(u32,4,(208u+r5),r6,4614516u);
ST(u32,4,(204u+r5),r3,4614522u);
ST(u8,1,(188u+r5),((r3>>0)&255u),4614528u);
ST(u32,4,(216u+r5),r3,4614534u);
ST(u32,4,(220u+r5),r3,4614540u);
ST(u32,4,(224u+r5),r3,4614546u);
ST(u8,1,(656u+r4),3u,4614552u);
{u32 t=4946256u,p=r4-4;ST(u32,4,p,4614565u,4614560u);r4=p;pc=t;goto out;}
L4669a5:steps+=19;
ST(u32,4,(236u+r5),r0,4614565u);
ST(u8,1,(49u+r0),1u,4614571u);
r0=LD(u32,4,(236u+r5),4614575u);
ST(u32,4,(4u+r0),r0,4614581u);
r0=LD(u32,4,(236u+r5),4614584u);
ST(u32,4,(0u+r0),r0,4614590u);
r0=LD(u32,4,(236u+r5),4614592u);
ST(u32,4,(8u+r0),r0,4614598u);
ST(u32,4,(240u+r5),r3,4614601u);
ST(u8,1,(656u+r4),4u,4614607u);
ST(u32,4,(148u+r5),r7,4614615u);
r0=LD(u32,4,(196u+r7),4614621u);
r1=LD(u32,4,(192u+r7),4614627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614633u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614634u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614636u);r4=p;}
r1=r5;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4614644u,4614639u);r4=p;pc=t;goto out;}
L4669f4:steps+=10;
r2=LD(u32,4,(7787104u),4614644u);
r0=LD(u32,4,(56u+r5),4614650u);
{u32 x=r0,y=(LD(u32,4,(36u+r2),4614653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(668u+r4),4614656u)))<<0)&255u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r5),r0,4614670u);
if(zf)goto L466a2c;
L466a16:steps+=8;
r2=LD(u32,4,(7787104u),4614678u);
r0=LD(u32,4,(60u+r5),4614684u);
{u32 x=r0,y=(LD(u32,4,(40u+r2),4614687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L466a2e;
L466a2c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L466a2e:steps+=8;
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4614704u);r4=p;}
ST(u32,4,(280u+r5),r0,4614709u);
ST(u32,4,(288u+r5),4294967295u,4614715u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(284u+r5),r1,4614733u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4614744u,4614739u);r4=p;pc=t;goto out;}
L466a58:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4614747u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),5u,4614753u);
if(zf)goto L466a7c;
L466a6b:steps+=5;
r1=(144u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614769u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4614770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614772u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4614778u,4614773u);r4=p;pc=t;goto out;}
L466a7a:steps+=1;
goto L466a7e;
L466a7c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L466a7e:steps+=9;
ST(u8,1,(656u+r4),4u,4614782u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4614790u);r4=p;}
{u32 x=7325988u,p=r4-4;ST(u32,4,p,x,4614792u);r4=p;}
r1=(396u+r4);
ST(u32,4,(244u+r5),r0,4614804u);
ST(u32,4,(420u+r4),r6,4614810u);
ST(u32,4,(416u+r4),r3,4614817u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4614824u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4614836u,4614831u);r4=p;pc=t;goto out;}
L466ab4:steps+=4;
ST(u8,1,(656u+r4),6u,4614836u);
r1=LD(u32,4,(244u+r5),4614844u);
r2=(388u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4614862u,4614857u);r4=p;pc=t;goto out;}
L466ace:steps+=3;
ST(u8,1,(656u+r4),4u,4614862u);
{u32 x=LD(u32,4,(412u+r4),4614870u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466af0;
L466ae0:steps+=3;
r0=LD(u32,4,(392u+r4),4614880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4614893u,4614888u);r4=p;pc=t;goto out;}
L466aed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466af0:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4614896u);r4=p;}
{u32 x=7326012u,p=r4-4;ST(u32,4,p,x,4614898u);r4=p;}
r1=(424u+r4);
ST(u32,4,(228u+r5),r3,4614910u);
ST(u32,4,(448u+r4),r6,4614916u);
ST(u32,4,(444u+r4),r3,4614923u);
ST(u8,1,(428u+r4),((r3>>0)&255u),4614930u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4614942u,4614937u);r4=p;pc=t;goto out;}
L466b1e:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(684u+r4),7u,4614945u);
r1=r4;
ST(u32,4,(48u+r4),r4,4614955u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4614959u);r4=p;}
ST(u32,4,(24u+r1),r6,4614961u);
ST(u32,4,(20u+r1),r3,4614964u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4614967u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4614972u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4614980u,4614975u);r4=p;pc=t;goto out;}
L466b44:steps+=5;
r1=LD(u32,4,(148u+r5),4614980u);
r2=LD(u32,4,(2444u+r1),4614986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4614992u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4615000u,4614995u);r4=p;pc=t;goto out;}
L466b58:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466b6f;
L466b5c:steps+=4;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4615004u);r4=p;}
{u32 x=7326028u,p=r4-4;ST(u32,4,p,x,4615006u);r4=p;}
r1=(424u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615023u,4615018u);r4=p;pc=t;goto out;}
L466b6f:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615023u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4615024u);r4=p;}
r1=(452u+r4);
ST(u32,4,(476u+r4),r6,4615036u);
ST(u32,4,(472u+r4),r3,4615043u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4615050u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615062u,4615057u);r4=p;pc=t;goto out;}
L466b96:steps+=8;
ST(u8,1,(656u+r4),8u,4615062u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615070u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4615071u);r4=p;}
r1=(480u+r4);
ST(u32,4,(504u+r4),r6,4615083u);
ST(u32,4,(500u+r4),r3,4615090u);
ST(u8,1,(484u+r4),((r3>>0)&255u),4615097u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615109u,4615104u);r4=p;pc=t;goto out;}
L466bc5:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4615109u);r4=p;}
ST(u8,1,(660u+r4),9u,4615111u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615119u);r4=p;}
r0=(424u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4615127u);r4=p;}
r1=(512u+r4);
ST(u32,4,(536u+r4),r6,4615135u);
ST(u32,4,(532u+r4),r3,4615142u);
ST(u8,1,(516u+r4),((r3>>0)&255u),4615149u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4615161u,4615156u);r4=p;pc=t;goto out;}
L466bf9:steps+=8;
ST(u8,1,(656u+r4),10u,4615161u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4615169u);r4=p;}
{u32 x=7326048u,p=r4-4;ST(u32,4,p,x,4615171u);r4=p;}
r1=(536u+r4);
ST(u32,4,(560u+r4),r6,4615183u);
ST(u32,4,(556u+r4),r3,4615190u);
ST(u8,1,(540u+r4),((r3>>0)&255u),4615197u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615209u,4615204u);r4=p;pc=t;goto out;}
L466c29:steps+=8;
ST(u8,1,(656u+r4),11u,4615209u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615217u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4615218u);r4=p;}
r1=(564u+r4);
ST(u32,4,(588u+r4),r6,4615230u);
ST(u32,4,(584u+r4),r3,4615237u);
ST(u8,1,(568u+r4),((r3>>0)&255u),4615244u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615256u,4615251u);r4=p;pc=t;goto out;}
L466c58:steps+=8;
ST(u8,1,(656u+r4),12u,4615256u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4615264u);r4=p;}
{u32 x=7326060u,p=r4-4;ST(u32,4,p,x,4615266u);r4=p;}
r1=(592u+r4);
ST(u32,4,(616u+r4),r6,4615278u);
ST(u32,4,(612u+r4),r3,4615285u);
ST(u8,1,(596u+r4),((r3>>0)&255u),4615292u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615304u,4615299u);r4=p;pc=t;goto out;}
L466c88:steps+=8;
ST(u8,1,(656u+r4),13u,4615304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615312u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4615313u);r4=p;}
r1=(620u+r4);
ST(u32,4,(644u+r4),r6,4615325u);
ST(u32,4,(640u+r4),r3,4615332u);
ST(u8,1,(624u+r4),((r3>>0)&255u),4615339u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4615351u,4615346u);r4=p;pc=t;goto out;}
L466cb7:steps+=11;
ST(u8,1,(656u+r4),14u,4615351u);
r7=LD(u32,4,(7786872u),4615359u);
r0=r7;
ST(u32,4,(72u+r4),r3,4615367u);
ST(u32,4,(76u+r4),1u,4615371u);
ST(u32,4,(80u+r4),2u,4615379u);
ST(u32,4,(84u+r4),3u,4615387u);
ST(u32,4,(88u+r4),4u,4615395u);
ST(u32,4,(92u+r4),5u,4615403u);
ST(u32,4,(96u+r4),6u,4615411u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4615424u,4615419u);r4=p;pc=t;goto out;}
L466d00:steps+=3;
r1=r7;
ST(u32,4,(64u+r4),r0,4615426u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4615435u,4615430u);r4=p;pc=t;goto out;}
L466d0b:steps+=8;
ST(u32,4,(268u+r4),26u,4615435u);
ST(u32,4,(272u+r4),477u,4615446u);
ST(u32,4,(276u+r4),r0,4615457u);
r1=LD(u32,4,(64u+r4),4615464u);
ST(u32,4,(280u+r4),r1,4615468u);
r1=LD(u32,4,(7785968u),4615475u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4615488u,4615483u);r4=p;pc=t;goto out;}
L466d40:steps+=2;
ST(u32,4,(64u+r4),r0,4615488u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4615497u,4615492u);r4=p;pc=t;goto out;}
L466d49:steps+=61;
ST(u32,4,(292u+r4),r0,4615497u);
r0=LD(u32,4,(64u+r4),4615504u);
ST(u32,4,(296u+r4),r0,4615508u);
r0=LD(u32,4,(7786276u),4615515u);
ST(u32,4,(112u+r4),r0,4615520u);
r0=LD(u32,4,(7786240u),4615524u);
ST(u32,4,(104u+r4),r1,4615529u);
r1=LD(u32,4,(7786580u),4615533u);
ST(u32,4,(120u+r4),r0,4615539u);
r0=LD(u32,4,(7787020u),4615543u);
ST(u32,4,(108u+r4),r1,4615548u);
r1=LD(u32,4,(7785492u),4615552u);
r2=439u;
ST(u32,4,(132u+r4),r0,4615563u);
r0=LD(u32,4,(7786036u),4615570u);
ST(u32,4,(100u+r4),r7,4615575u);
ST(u32,4,(116u+r4),r1,4615579u);
r1=LD(u32,4,(7786456u),4615583u);
r7=228u;
ST(u32,4,(284u+r4),700u,4615594u);
ST(u32,4,(288u+r4),r2,4615605u);
ST(u32,4,(300u+r4),202u,4615612u);
ST(u32,4,(304u+r4),226u,4615623u);
ST(u32,4,(308u+r4),121u,4615634u);
ST(u32,4,(312u+r4),208u,4615645u);
ST(u32,4,(316u+r4),492u,4615656u);
ST(u32,4,(320u+r4),252u,4615667u);
ST(u32,4,(324u+r4),119u,4615678u);
ST(u32,4,(328u+r4),154u,4615689u);
ST(u32,4,(332u+r4),r3,4615700u);
ST(u32,4,(336u+r4),r3,4615707u);
ST(u32,4,(340u+r4),r3,4615714u);
ST(u32,4,(344u+r4),r3,4615721u);
ST(u32,4,(348u+r4),71u,4615728u);
ST(u32,4,(352u+r4),264u,4615739u);
ST(u32,4,(356u+r4),105u,4615750u);
ST(u32,4,(360u+r4),207u,4615761u);
ST(u32,4,(364u+r4),r3,4615772u);
ST(u32,4,(368u+r4),r3,4615779u);
ST(u32,4,(372u+r4),r3,4615786u);
ST(u32,4,(376u+r4),r3,4615793u);
ST(u32,4,(124u+r4),r1,4615800u);
ST(u32,4,(128u+r4),r3,4615804u);
ST(u32,4,(136u+r4),r3,4615811u);
ST(u32,4,(140u+r4),r3,4615818u);
ST(u32,4,(144u+r4),r0,4615825u);
ST(u32,4,(148u+r4),r3,4615832u);
ST(u32,4,(152u+r4),r3,4615839u);
ST(u32,4,(212u+r4),60u,4615846u);
ST(u32,4,(216u+r4),476u,4615857u);
ST(u32,4,(220u+r4),657u,4615868u);
ST(u32,4,(224u+r4),r2,4615879u);
ST(u32,4,(228u+r4),150u,4615886u);
ST(u32,4,(232u+r4),r7,4615897u);
ST(u32,4,(236u+r4),484u,4615904u);
ST(u32,4,(240u+r4),r7,4615915u);
ST(u32,4,(244u+r4),616u,4615922u);
ST(u32,4,(248u+r4),344u,4615933u);
ST(u32,4,(252u+r4),45u,4615944u);
ST(u32,4,(256u+r4),313u,4615955u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4615971u,4615966u);r4=p;pc=t;goto out;}
L466f23:steps+=20;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=420u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(260u+r4),r2,4615983u);
ST(u32,4,(264u+r4),490u,4615990u);
ST(u32,4,(156u+r4),60u,4616001u);
ST(u32,4,(160u+r4),476u,4616012u);
ST(u32,4,(164u+r4),657u,4616023u);
ST(u32,4,(168u+r4),439u,4616034u);
ST(u32,4,(172u+r4),133u,4616045u);
ST(u32,4,(176u+r4),r7,4616056u);
ST(u32,4,(180u+r4),484u,4616063u);
ST(u32,4,(184u+r4),r7,4616074u);
ST(u32,4,(188u+r4),616u,4616081u);
ST(u32,4,(192u+r4),344u,4616092u);
ST(u32,4,(196u+r4),45u,4616103u);
ST(u32,4,(200u+r4),313u,4616114u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4616130u,4616125u);r4=p;pc=t;goto out;}
L466fc2:steps+=18;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616133u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=420u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(236u+r4),r1,4616147u);
r1=r4;
ST(u32,4,(52u+r4),r4,4616156u);
ST(u8,1,(297u+r5),((r3>>0)&255u),4616160u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4616166u);r4=p;}
ST(u32,4,(24u+r1),r6,4616168u);
ST(u32,4,(20u+r1),r3,4616171u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616174u);r4=p;}
ST(u32,4,(248u+r4),490u,4616179u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4616190u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616198u,4616193u);r4=p;pc=t;goto out;}
L467006:steps+=3;
r2=LD(u32,4,(148u+r5),4616198u);
r1=LD(u32,4,(2444u+r2),4616204u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616215u,4616210u);r4=p;pc=t;goto out;}
L467017:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616215u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616217u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4616224u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4616228u);r4=p;}
ST(u32,4,(24u+r1),r6,4616230u);
ST(u32,4,(20u+r1),r3,4616233u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616236u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616241u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616249u,4616244u);r4=p;pc=t;goto out;}
L467039:steps+=3;
r0=LD(u32,4,(148u+r5),4616249u);
r1=LD(u32,4,(2444u+r0),4616255u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4616266u,4616261u);r4=p;pc=t;goto out;}
L46704a:steps+=3;
r1=LD(u32,4,(148u+r5),4616266u);
{u32 x=LD(u32,4,(2444u+r1),4616272u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46710b;
L46705c:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616284u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4616291u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4616295u);r4=p;}
ST(u32,4,(24u+r1),r6,4616297u);
ST(u32,4,(20u+r1),r3,4616300u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616303u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616308u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616316u,4616311u);r4=p;pc=t;goto out;}
L46707c:steps+=3;
r2=LD(u32,4,(148u+r5),4616316u);
r1=LD(u32,4,(2444u+r2),4616322u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616333u,4616328u);r4=p;pc=t;goto out;}
L46708d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4670c7;
L467091:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616337u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616339u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4616346u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616350u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4616360u,4616355u);r4=p;pc=t;goto out;}
L4670a8:steps+=3;
r0=LD(u32,4,(148u+r5),4616360u);
r1=LD(u32,4,(2444u+r0),4616366u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4616377u,4616372u);r4=p;pc=t;goto out;}
L4670b9:steps+=3;
r1=LD(u32,4,(148u+r5),4616377u);
{u32 x=LD(u32,4,(2356u+r1),4616383u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L467100;
L4670c7:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616391u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4616398u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4616402u);r4=p;}
ST(u32,4,(24u+r1),r6,4616404u);
ST(u32,4,(20u+r1),r3,4616407u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616410u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616415u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616423u,4616418u);r4=p;pc=t;goto out;}
L4670e7:steps+=3;
r2=LD(u32,4,(148u+r5),4616423u);
r1=LD(u32,4,(2444u+r2),4616429u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616440u,4616435u);r4=p;pc=t;goto out;}
L4670f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467100;
L4670fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L467105;
L467100:steps+=1;
r0=1u;
L467105:steps+=1;
ST(u8,1,(293u+r5),((r0>>0)&255u),4616453u);
L46710b:steps+=3;
{u32 x=LD(u8,1,(293u+r5),4616459u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(298u+r5),((r3>>0)&255u),4616465u);
if(zf)goto L46712f;
L467119:steps+=3;
r0=LD(u32,4,(148u+r5),4616473u);
{u32 x=LD(u32,4,(2356u+r0),4616479u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46712f;
L467128:steps+=1;
ST(u8,1,(298u+r5),1u,4616488u);
L46712f:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616495u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4616502u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4616506u);r4=p;}
ST(u32,4,(24u+r1),r6,4616508u);
ST(u32,4,(20u+r1),r3,4616511u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4616514u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616519u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616527u,4616522u);r4=p;pc=t;goto out;}
L46714f:steps+=3;
r1=LD(u32,4,(148u+r5),4616527u);
r1=LD(u32,4,(2444u+r1),4616533u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616544u,4616539u);r4=p;pc=t;goto out;}
L467160:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4671a1;
L467164:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4616553u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4616557u);r4=p;}
ST(u32,4,(24u+r1),r6,4616559u);
ST(u32,4,(20u+r1),r3,4616562u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4616565u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616570u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616578u,4616573u);r4=p;pc=t;goto out;}
L467182:steps+=5;
r2=LD(u32,4,(148u+r5),4616578u);
r0=LD(u32,4,(2444u+r2),4616584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616590u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4616598u,4616593u);r4=p;pc=t;goto out;}
L467196:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4671a1;
L46719a:steps+=2;
r0=1u;
goto L4671a3;
L4671a1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4671a3:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616611u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4616618u);
ST(u8,1,(295u+r5),((r0>>0)&255u),4616622u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4616628u);r4=p;}
ST(u32,4,(24u+r1),r6,4616630u);
ST(u32,4,(20u+r1),r3,4616633u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4616636u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616641u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616649u,4616644u);r4=p;pc=t;goto out;}
L4671c9:steps+=3;
r1=LD(u32,4,(148u+r5),4616649u);
r1=LD(u32,4,(2444u+r1),4616655u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616666u,4616661u);r4=p;pc=t;goto out;}
L4671da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46721b;
L4671de:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4616675u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4616679u);r4=p;}
ST(u32,4,(24u+r1),r6,4616681u);
ST(u32,4,(20u+r1),r3,4616684u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4616687u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616692u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616700u,4616695u);r4=p;pc=t;goto out;}
L4671fc:steps+=5;
r2=LD(u32,4,(148u+r5),4616700u);
r0=LD(u32,4,(2444u+r2),4616706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616712u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4616720u,4616715u);r4=p;pc=t;goto out;}
L467210:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46721b;
L467214:steps+=2;
r0=1u;
goto L46721d;
L46721b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46721d:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616733u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4616739u);
ST(u8,1,(294u+r5),((r0>>0)&255u),4616743u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4616749u);r4=p;}
ST(u32,4,(24u+r1),r6,4616751u);
ST(u32,4,(20u+r1),r3,4616754u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4616757u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616762u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616770u,4616765u);r4=p;pc=t;goto out;}
L467242:steps+=3;
r1=LD(u32,4,(148u+r5),4616770u);
r1=LD(u32,4,(2444u+r1),4616776u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616787u,4616782u);r4=p;pc=t;goto out;}
L467253:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467294;
L467257:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4616796u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4616800u);r4=p;}
ST(u32,4,(24u+r1),r6,4616802u);
ST(u32,4,(20u+r1),r3,4616805u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4616808u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616813u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616821u,4616816u);r4=p;pc=t;goto out;}
L467275:steps+=5;
r2=LD(u32,4,(148u+r5),4616821u);
r0=LD(u32,4,(2444u+r2),4616827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616833u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4616841u,4616836u);r4=p;pc=t;goto out;}
L467289:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467294;
L46728d:steps+=2;
r0=1u;
goto L467296;
L467294:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L467296:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616854u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4616860u);
ST(u8,1,(296u+r5),((r0>>0)&255u),4616864u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4616870u);r4=p;}
ST(u32,4,(24u+r1),r6,4616872u);
ST(u32,4,(20u+r1),r3,4616875u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616878u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616883u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616891u,4616886u);r4=p;pc=t;goto out;}
L4672bb:steps+=3;
r1=LD(u32,4,(148u+r5),4616891u);
r1=LD(u32,4,(2444u+r1),4616897u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4616908u,4616903u);r4=p;pc=t;goto out;}
L4672cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46730f;
L4672d0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616913u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4616919u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4616923u);r4=p;}
ST(u32,4,(24u+r1),r6,4616925u);
ST(u32,4,(20u+r1),r3,4616928u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4616931u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4616936u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4616944u,4616939u);r4=p;pc=t;goto out;}
L4672f0:steps+=3;
r2=LD(u32,4,(148u+r5),4616944u);
r1=LD(u32,4,(2444u+r2),4616950u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4616961u,4616956u);r4=p;pc=t;goto out;}
L467301:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46730f;
L467306:steps+=2;
ST(u8,1,(296u+r5),1u,4616966u);
goto L467315;
L46730f:steps+=1;
ST(u8,1,(296u+r5),((r3>>0)&255u),4616975u);
L467315:steps+=2;
r1=LD(u32,4,(148u+r5),4616981u);
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4616992u,4616987u);r4=p;pc=t;goto out;}
L467320:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467336;
L467324:steps+=3;
ST(u8,1,(295u+r5),((r3>>0)&255u),4616996u);
ST(u8,1,(294u+r5),((r3>>0)&255u),4617002u);
ST(u8,1,(296u+r5),((r3>>0)&255u),4617008u);
L467336:steps+=2;
ST(u32,4,(64u+r4),r3,4617014u);
goto L467342;
L467340:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L467342:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4617026u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4617036u,4617031u);r4=p;pc=t;goto out;}
L46734c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4673a9;
L467353:steps+=29;
ST(u32,4,(4u+r0),r3,4617043u);
ST(u32,4,(8u+r0),r3,4617046u);
ST(u32,4,(12u+r0),r3,4617049u);
ST(u32,4,(16u+r0),r3,4617052u);
ST(u32,4,(32u+r0),r3,4617055u);
ST(u32,4,(36u+r0),r3,4617058u);
ST(u32,4,(40u+r0),r3,4617061u);
ST(u32,4,(44u+r0),r3,4617064u);
ST(u32,4,(48u+r0),r3,4617067u);
ST(u32,4,(52u+r0),r3,4617070u);
ST(u32,4,(56u+r0),r3,4617073u);
ST(u32,4,(60u+r0),r3,4617076u);
ST(u32,4,(64u+r0),r3,4617079u);
ST(u32,4,(68u+r0),r3,4617082u);
ST(u32,4,(72u+r0),r3,4617085u);
ST(u32,4,(76u+r0),r3,4617088u);
ST(u32,4,(0u+r0),r3,4617091u);
ST(u32,4,(80u+r0),r3,4617093u);
ST(u32,4,(88u+r0),r3,4617096u);
ST(u32,4,(84u+r0),r3,4617099u);
ST(u32,4,(24u+r0),r3,4617102u);
ST(u8,1,(111u+r0),1u,4617105u);
ST(u8,1,(112u+r0),((r3>>0)&255u),4617109u);
ST(u32,4,(104u+r0),r3,4617112u);
ST(u8,1,(110u+r0),((r3>>0)&255u),4617115u);
ST(u32,4,(120u+r0),r3,4617118u);
r7=r0;
ST(u32,4,(68u+r4),r0,4617123u);
goto L4673af;
L4673a9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r4),r7,4617131u);
L4673af:steps+=9;
r6=LD(u32,4,(64u+r4),4617135u);
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(464u+r4+(r0<<0)),4617152u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4617159u);
ST(u32,4,(28u+r4),r0,4617163u);
if((cf|zf))goto L4674ec;
L4673d5:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4617173u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4617183u,4617178u);r4=p;pc=t;goto out;}
L4673df:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4617186u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),15u,4617192u);
if(zf)goto L467406;
L4673f2:steps+=6;
r1=(144u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617208u);r4=p;}
r1=LD(u32,4,(76u+r4+(r6<<2)),4617209u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617214u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4617220u,4617215u);r4=p;pc=t;goto out;}
L467404:steps+=1;
goto L467408;
L467406:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L467408:steps+=9;
r2=LD(u32,4,(68u+r4),4617224u);
ST(u8,1,(656u+r4),14u,4617228u);
ST(u32,4,(0u+r2),r0,4617236u);
r0=LD(u32,4,(28u+r4),4617238u);
r1=(444u+r4+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617249u);r4=p;}
r7=7314988u;
r6=(36u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4617264u,4617259u);r4=p;pc=t;goto out;}
L467430:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617267u);r4=p;}
r7=7314980u;
r6=(392u+r4);
ST(u8,1,(660u+r4),16u,4617280u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4617293u,4617288u);r4=p;pc=t;goto out;}
L46744d:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r0;
r0=LD(u32,4,(68u+r4),4617298u);
ST(u8,1,(656u+r4),17u,4617302u);
r1=LD(u32,4,(0u+r0),4617310u);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4617317u,4617312u);r4=p;pc=t;goto out;}
L467465:steps+=2;
{u32 x=LD(u32,4,(412u+r4),4617317u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46747f;
L46746f:steps+=3;
r1=LD(u32,4,(392u+r4),4617327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4617340u,4617335u);r4=p;pc=t;goto out;}
L46747c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46747f:steps+=6;
ST(u8,1,(656u+r4),14u,4617343u);
{u32 x=LD(u32,4,(56u+r4),4617351u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(412u+r4),15u,4617356u);
ST(u32,4,(408u+r4),r3,4617367u);
ST(u8,1,(392u+r4),((r3>>0)&255u),4617374u);
if(cf)goto L4674b4;
L4674a7:steps+=3;
r2=LD(u32,4,(36u+r4),4617383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617387u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4617393u,4617388u);r4=p;pc=t;goto out;}
L4674b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4674b4:steps+=15;
r0=LD(u32,4,(64u+r4),4617396u);
r1=LD(u32,4,(68u+r4),4617400u);
r7=LD(u32,4,(68u+r4),4617404u);
r6=LD(u32,4,(64u+r4),4617408u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(268u+r4+(r0<<0)),4617415u);
r0=(268u+r4+(r0<<0));
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4617432u);
r2=LD(u32,4,(4u+r0),4617434u);
ST(u32,4,(4u+r1),r2,4617437u);
r2=LD(u32,4,(8u+r0),4617440u);
r0=LD(u32,4,(12u+r0),4617443u);
ST(u32,4,(8u+r1),r2,4617446u);
ST(u32,4,(12u+r1),r0,4617449u);
L4674ec:steps+=10;
r1=LD(u32,4,(156u+r4+(r6<<3)),4617452u);
r2=LD(u32,4,(160u+r4+(r6<<3)),4617459u);
ST(u32,4,(92u+r7),r3,4617466u);
ST(u32,4,(100u+r7),r3,4617469u);
ST(u32,4,(96u+r7),r3,4617472u);
ST(u8,1,(108u+r7),((r3>>0)&255u),4617475u);
ST(u32,4,(32u+r7),r1,4617478u);
r1=LD(u32,4,(100u+r4+(r6<<2)),4617481u);
ST(u32,4,(36u+r7),r2,4617485u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4617493u,4617488u);r4=p;pc=t;goto out;}
L467515:steps+=6;
ST(u32,4,(40u+r7),r0,4617493u);
r0=LD(u32,4,(40u+r1),4617496u);
ST(u32,4,(44u+r7),r0,4617499u);
r2=LD(u32,4,(40u+r1),4617502u);
ST(u32,4,(28u+r4),r2,4617505u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4617514u,4617509u);r4=p;pc=t;goto out;}
L46752a:steps+=10;
r2=LD(u32,4,(212u+r4+(r6<<3)),4617514u);
ST(u32,4,(64u+r7),r2,4617521u);
r2=LD(u32,4,(216u+r4+(r6<<3)),4617524u);
ST(u32,4,(68u+r7),r2,4617531u);
ST(u32,4,(72u+r7),r0,4617534u);
r0=LD(u32,4,(28u+r4),4617537u);
ST(u32,4,(76u+r7),r0,4617541u);
r2=LD(u32,4,(40u+r1),4617544u);
ST(u32,4,(28u+r4),r2,4617547u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4617556u,4617551u);r4=p;pc=t;goto out;}
L467554:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r7),r2,4617558u);
ST(u32,4,(52u+r7),r2,4617561u);
ST(u32,4,(56u+r7),r0,4617564u);
r0=LD(u32,4,(28u+r4),4617567u);
ST(u32,4,(60u+r7),r0,4617571u);
r0=LD(u32,4,(128u+r4+(r6<<2)),4617574u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(109u+r7),((r3>>0)&255u),4617583u);
ST(u32,4,(24u+r7),r1,4617586u);
ST(u32,4,(28u+r7),r0,4617589u);
if(zf)goto L467580;
L46757a:steps+=2;
ST(u8,1,(112u+r7),1u,4617594u);
goto L467583;
L467580:steps+=1;
ST(u8,1,(112u+r7),((r3>>0)&255u),4617600u);
L467583:steps+=2;
{u32 x=LD(u8,1,(112u+r7),4617603u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4675aa;
L467588:steps+=4;
r1=LD(u32,4,(28u+r7),4617608u);
r2=LD(u32,4,(0u+r1),4617611u);
r0=LD(u32,4,(124u+r2),4617613u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4617618u,4617616u);r4=p;pc=t;goto out;}
L467592:steps+=3;
r1=LD(u32,4,(28u+r7),4617618u);
ST(u32,4,(116u+r7),r0,4617621u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4617629u,4617624u);r4=p;pc=t;goto out;}
L46759d:steps+=3;
ST(u32,4,(120u+r7),r0,4617629u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4617639u,4617634u);r4=p;pc=t;goto out;}
L4675a7:steps+=1;
ST(u32,4,(124u+r7),r0,4617639u);
L4675aa:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r5+(r6<<2)),4294967096u,4617645u);
if(!zf)goto L4676ee;
L4675be:steps+=3;
{u32 x=LD(u8,1,(293u+r5),4617662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7326076u;
if(!zf)goto L4675d0;
L4675cb:steps+=1;
r6=7326128u;
L4675d0:steps+=6;
r0=r6;
ST(u32,4,(412u+r4),15u,4617682u);
ST(u32,4,(408u+r4),r3,4617693u);
ST(u8,1,(392u+r4),((r3>>0)&255u),4617700u);
r1=(1u+r0);
r7=r7;
L4675f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4617712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4617712u;goto out_flags;}goto L4675f0;}
L4675f9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4617724u);r4=p;}
r1=(396u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4617737u,4617732u);r4=p;pc=t;goto out;}
L467609:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(684u+r4),18u,4617740u);
r1=r4;
ST(u32,4,(52u+r4),r4,4617750u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4617754u);r4=p;}
ST(u32,4,(24u+r1),15u,4617756u);
ST(u32,4,(20u+r1),r3,4617763u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4617766u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4617771u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4617779u,4617774u);r4=p;pc=t;goto out;}
L467633:steps+=5;
r1=LD(u32,4,(148u+r5),4617779u);
r2=LD(u32,4,(2444u+r1),4617785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617791u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4617799u,4617794u);r4=p;pc=t;goto out;}
L467647:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46765e;
L46764b:steps+=4;
{u32 x=58u,p=r4-4;ST(u32,4,p,x,4617803u);r4=p;}
{u32 x=7326192u,p=r4-4;ST(u32,4,p,x,4617805u);r4=p;}
r1=(396u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4617822u,4617817u);r4=p;pc=t;goto out;}
L46765e:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4617822u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4617829u,4617824u);r4=p;pc=t;goto out;}
L467665:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4617834u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),19u,4617840u);
if(zf)goto L4676af;
L46767a:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617850u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4617856u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4617860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617862u);r4=p;}
r0=(428u+r4);
ST(u32,4,(24u+r1),15u,4617870u);
ST(u32,4,(20u+r1),r3,4617877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617880u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4617881u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4617889u,4617884u);r4=p;pc=t;goto out;}
L4676a1:steps+=3;
r1=LD(u32,4,(7785892u),4617889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617895u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4617901u,4617896u);r4=p;pc=t;goto out;}
L4676ad:steps+=1;
goto L4676b1;
L4676af:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4676b1:steps+=3;
ST(u32,4,(80u+r7),r0,4617905u);
{u32 x=LD(u8,1,(293u+r5),4617908u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4676c3;
L4676bc:steps+=1;
ST(u32,4,(104u+r7),1u,4617916u);
L4676c3:steps+=3;
ST(u8,1,(656u+r4),14u,4617923u);
{u32 x=LD(u32,4,(412u+r4),4617931u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4679bd;
L4676d9:steps+=3;
r2=LD(u32,4,(392u+r4),4617945u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4617958u,4617953u);r4=p;pc=t;goto out;}
L4676e6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4679bd;
L4676ee:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4677ef;
L4676f7:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617975u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4617981u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4617985u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4617992u);
ST(u32,4,(20u+r1),r3,4617995u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4617998u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4618003u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4618011u,4618006u);r4=p;pc=t;goto out;}
L46771b:steps+=3;
r0=LD(u32,4,(148u+r5),4618011u);
r1=LD(u32,4,(2444u+r0),4618017u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4618028u,4618023u);r4=p;pc=t;goto out;}
L46772c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4677aa;
L467730:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4618037u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4618041u);r4=p;}
ST(u32,4,(24u+r1),r6,4618043u);
ST(u32,4,(20u+r1),r3,4618046u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4618049u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4618054u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4618062u,4618057u);r4=p;pc=t;goto out;}
L46774e:steps+=5;
r1=LD(u32,4,(148u+r5),4618062u);
r2=LD(u32,4,(2444u+r1),4618068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4618074u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4618082u,4618077u);r4=p;pc=t;goto out;}
L467762:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4677aa;
L467766:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4618086u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618093u,4618088u);r4=p;pc=t;goto out;}
L46776d:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618098u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),20u,4618104u);
if(zf)goto L4679b0;
L467786:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618118u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4618124u);
{u32 x=7326256u,p=r4-4;ST(u32,4,p,x,4618128u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618138u,4618133u);r4=p;pc=t;goto out;}
L46779a:steps+=3;
r0=LD(u32,4,(7786576u),4618138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618143u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4618149u,4618144u);r4=p;pc=t;goto out;}
L4677a5:steps+=1;
goto L4679b2;
L4677aa:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4618154u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618161u,4618156u);r4=p;pc=t;goto out;}
L4677b1:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618166u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),21u,4618172u);
if(zf)goto L4679b0;
L4677ca:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618186u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4618192u);
{u32 x=7326332u,p=r4-4;ST(u32,4,p,x,4618196u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618206u,4618201u);r4=p;pc=t;goto out;}
L4677de:steps+=3;
r1=LD(u32,4,(7786576u),4618206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618212u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4618218u,4618213u);r4=p;pc=t;goto out;}
L4677ea:steps+=1;
goto L4679b2;
L4677ef:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4678d5;
L4677f8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618232u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4618238u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4618242u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618252u,4618247u);r4=p;pc=t;goto out;}
L46780c:steps+=3;
r2=LD(u32,4,(148u+r5),4618252u);
r1=LD(u32,4,(2444u+r2),4618258u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4618269u,4618264u);r4=p;pc=t;goto out;}
L46781d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467891;
L467821:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4618278u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4618282u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618292u,4618287u);r4=p;pc=t;goto out;}
L467834:steps+=5;
r0=LD(u32,4,(148u+r5),4618292u);
r1=LD(u32,4,(2444u+r0),4618298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618304u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4618312u,4618307u);r4=p;pc=t;goto out;}
L467848:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467891;
L46784c:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4618316u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618323u,4618318u);r4=p;pc=t;goto out;}
L467853:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618328u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),22u,4618334u);
if(zf)goto L4679b0;
L46786c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618348u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4618354u);
{u32 x=7326392u,p=r4-4;ST(u32,4,p,x,4618358u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618368u,4618363u);r4=p;pc=t;goto out;}
L467880:steps+=3;
r2=LD(u32,4,(7787064u),4618368u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4618374u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4618380u,4618375u);r4=p;pc=t;goto out;}
L46788c:steps+=1;
goto L4679b2;
L467891:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4618385u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618392u,4618387u);r4=p;pc=t;goto out;}
L467898:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618397u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),23u,4618403u);
if(zf)goto L4679b0;
L4678b1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618417u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4618423u);
{u32 x=7326468u,p=r4-4;ST(u32,4,p,x,4618427u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618437u,4618432u);r4=p;pc=t;goto out;}
L4678c5:steps+=3;
r0=LD(u32,4,(7787064u),4618437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618442u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4618448u,4618443u);r4=p;pc=t;goto out;}
L4678d0:steps+=1;
goto L4679b2;
L4678d5:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4679bd;
L4678de:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618462u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4618468u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4618472u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618482u,4618477u);r4=p;pc=t;goto out;}
L4678f2:steps+=3;
r1=LD(u32,4,(148u+r5),4618482u);
r1=LD(u32,4,(2444u+r1),4618488u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4618499u,4618494u);r4=p;pc=t;goto out;}
L467903:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467971;
L467907:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4618508u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4618512u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618522u,4618517u);r4=p;pc=t;goto out;}
L46791a:steps+=5;
r2=LD(u32,4,(148u+r5),4618522u);
r0=LD(u32,4,(2444u+r2),4618528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618534u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4618542u,4618537u);r4=p;pc=t;goto out;}
L46792e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467971;
L467932:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4618546u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618553u,4618548u);r4=p;pc=t;goto out;}
L467939:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618558u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),24u,4618564u);
if(zf)goto L4679b0;
L46794e:steps+=6;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4618574u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4618581u);
{u32 x=7326528u,p=r4-4;ST(u32,4,p,x,4618585u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618595u,4618590u);r4=p;pc=t;goto out;}
L467963:steps+=3;
r1=LD(u32,4,(7786492u),4618595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618601u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4618607u,4618602u);r4=p;pc=t;goto out;}
L46796f:steps+=1;
goto L4679b2;
L467971:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4618609u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618616u,4618611u);r4=p;pc=t;goto out;}
L467978:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618621u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),25u,4618627u);
if(zf)goto L4679b0;
L46798d:steps+=6;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4618637u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4618644u);
{u32 x=7326600u,p=r4-4;ST(u32,4,p,x,4618648u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4618658u,4618653u);r4=p;pc=t;goto out;}
L4679a2:steps+=3;
r2=LD(u32,4,(7786492u),4618658u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4618664u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4618670u,4618665u);r4=p;pc=t;goto out;}
L4679ae:steps+=1;
goto L4679b2;
L4679b0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4679b2:steps+=2;
ST(u8,1,(656u+r4),14u,4618674u);
ST(u32,4,(80u+r7),r0,4618682u);
L4679bd:steps+=3;
r3=(20u+r4);
r6=(212u+r5);
{u32 t=4648480u,p=r4-4;ST(u32,4,p,4618700u,4618695u);r4=p;pc=t;goto out;}
L4679cc:steps+=5;
r0=LD(u32,4,(64u+r4),4618700u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,4618710u);
if((sf^of)){if(steps>=X->end){pc=4617024u;goto out_flags;}goto L467340;}
L4679e0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(668u+r4),4618720u)))<<0)&255u);
{u32 x=328u,p=r4-4;ST(u32,4,p,x,4618727u);r4=p;}
ST(u8,1,(292u+r5),((r0>>0)&255u),4618732u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4618743u,4618738u);r4=p;pc=t;goto out;}
L4679f7:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4618748u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(656u+r4),26u,4618756u);
if(zf)goto L467a1e;
L467a0e:steps+=3;
r0=(136u+r5);
r1=(1u+r3);
{u32 t=5282800u,p=r4-4;ST(u32,4,p,4618780u,4618775u);r4=p;pc=t;goto out;}
L467a1c:steps+=1;
goto L467a20;
L467a1e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L467a20:steps+=9;
ST(u8,1,(656u+r4),14u,4618784u);
ST(u32,4,(152u+r5),r0,4618792u);
ST(u32,4,(320u+r0),1u,4618798u);
r1=LD(u32,4,(152u+r5),4618808u);
r2=LD(u32,4,(0u+r1),4618814u);
r0=LD(u32,4,(7786972u),4618816u);
r2=LD(u32,4,(284u+r2),4618821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4618830u,4618828u);r4=p;pc=t;goto out;}
L467a4e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618830u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=200u;
r0=(76u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4618847u,4618842u);r4=p;pc=t;goto out;}
L467a5f:steps+=15;
r2=LD(u32,4,(0u+r0),4618847u);
r1=LD(u32,4,(152u+r5),4618849u);
ST(u32,4,(288u+r1),r2,4618855u);
r2=LD(u32,4,(4u+r0),4618861u);
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r1),r2,4618870u);
r2=LD(u32,4,(8u+r0),4618873u);
ST(u32,4,(8u+r1),r2,4618876u);
r0=LD(u32,4,(12u+r0),4618879u);
ST(u32,4,(12u+r1),r0,4618882u);
r2=205u;
{u32 x=90u,p=r4-4;ST(u32,4,p,x,4618890u);r4=p;}
r1=(50u+r2);
r0=(76u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4618904u,4618899u);r4=p;pc=t;goto out;}
L467a98:steps+=15;
r1=LD(u32,4,(152u+r5),4618904u);
r2=LD(u32,4,(0u+r0),4618910u);
{u32 x=r1,y=(304u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4618918u);
r2=LD(u32,4,(4u+r0),4618920u);
ST(u32,4,(4u+r1),r2,4618923u);
r2=LD(u32,4,(8u+r0),4618926u);
ST(u32,4,(8u+r1),r2,4618929u);
r0=LD(u32,4,(12u+r0),4618932u);
ST(u32,4,(12u+r1),r0,4618935u);
r1=LD(u32,4,(152u+r5),4618938u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4618944u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7326668u,p=r4-4;ST(u32,4,p,x,4618952u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4618962u,4618957u);r4=p;pc=t;goto out;}
L467ad2:steps+=7;
r0=LD(u32,4,(152u+r5),4618962u);
r1=LD(u32,4,(172u+r0),4618968u);
r2=LD(u32,4,(0u+r1),4618974u);
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618981u);r4=p;}
r0=LD(u32,4,(28u+r2),4618982u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4618987u,4618985u);r4=p;pc=t;goto out;}
L467aeb:steps+=10;
r6=r0;
r0=LD(u32,4,(152u+r5),4618989u);
r7=LD(u32,4,(0u+r0),4618995u);
r0=LD(u32,4,(172u+r0),4618997u);
r2=LD(u32,4,(0u+r0),4619003u);
r1=r0;
r0=LD(u32,4,(16u+r2),4619007u);
{u32 x=r6,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4619021u,4619019u);r4=p;pc=t;goto out;}
L467b0d:steps+=13;
r1=LD(u32,4,(152u+r5),4619021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619027u);r4=p;}
r0=245u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),4619038u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4619040u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=198u,p=r4-4;ST(u32,4,p,x,4619043u);r4=p;}
{u32 x=r0,y=(279u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619053u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4619056u,4619054u);r4=p;pc=t;goto out;}
L467b30:steps+=4;
r0=LD(u32,4,(152u+r5),4619056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619062u);r4=p;}
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4619070u,4619065u);r4=p;pc=t;goto out;}
L467b3e:steps+=8;
r6=15u;
ST(u32,4,(412u+r4),r6,4619075u);
ST(u32,4,(408u+r4),r3,4619082u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4619089u);r4=p;}
{u32 x=7326700u,p=r4-4;ST(u32,4,p,x,4619091u);r4=p;}
r1=(396u+r4);
ST(u8,1,(400u+r4),((r3>>0)&255u),4619103u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4619115u,4619110u);r4=p;pc=t;goto out;}
L467b6b:steps+=13;
ST(u8,1,(656u+r4),27u,4619115u);
r1=LD(u32,4,(7787096u),4619123u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619131u);r4=p;}
r2=(396u+r4);
ST(u32,4,(40u+r4),r1,4619139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4619143u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),2u,4619148u);
ST(u32,4,(72u+r4),r6,4619156u);
ST(u32,4,(68u+r4),r3,4619160u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4619164u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619173u,4619168u);r4=p;pc=t;goto out;}
L467ba5:steps+=5;
r7=(232u+r5);
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),28u,4619185u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4619198u,4619193u);r4=p;pc=t;goto out;}
L467bbe:steps+=8;
r1=LD(u32,4,(32u+r4),4619198u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619204u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4619209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4619211u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619220u,4619215u);r4=p;pc=t;goto out;}
L467bd4:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4619220u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L467be8;
L467bdb:steps+=3;
r0=LD(u32,4,(40u+r4),4619227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619231u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619237u,4619232u);r4=p;pc=t;goto out;}
L467be5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467be8:steps+=6;
ST(u8,1,(656u+r4),14u,4619240u);
{u32 x=LD(u32,4,(412u+r4),4619248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4619256u);
ST(u32,4,(56u+r4),r3,4619260u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4619264u);
if(cf)goto L467c16;
L467c06:steps+=3;
r1=LD(u32,4,(392u+r4),4619270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619277u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619283u,4619278u);r4=p;pc=t;goto out;}
L467c13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467c16:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4619286u);r4=p;}
{u32 x=7326712u,p=r4-4;ST(u32,4,p,x,4619288u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),r6,4619300u);
ST(u32,4,(416u+r4),r3,4619307u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4619314u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4619326u,4619321u);r4=p;pc=t;goto out;}
L467c3e:steps+=13;
ST(u8,1,(656u+r4),29u,4619326u);
r2=LD(u32,4,(7787540u),4619334u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619342u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619350u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),3u,4619355u);
ST(u32,4,(44u+r4),r2,4619363u);
ST(u32,4,(72u+r4),r6,4619367u);
ST(u32,4,(68u+r4),r3,4619371u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4619375u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619384u,4619379u);r4=p;pc=t;goto out;}
L467c78:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),30u,4619390u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4619403u,4619398u);r4=p;pc=t;goto out;}
L467c8b:steps+=8;
r1=LD(u32,4,(32u+r4),4619403u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619409u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4619414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4619416u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619425u,4619420u);r4=p;pc=t;goto out;}
L467ca1:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4619425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L467cb5;
L467ca8:steps+=3;
r0=LD(u32,4,(40u+r4),4619432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619436u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619442u,4619437u);r4=p;pc=t;goto out;}
L467cb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467cb5:steps+=6;
ST(u8,1,(656u+r4),14u,4619445u);
{u32 x=LD(u32,4,(412u+r4),4619453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4619461u);
ST(u32,4,(56u+r4),r3,4619465u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4619469u);
if(cf)goto L467ce3;
L467cd3:steps+=3;
r1=LD(u32,4,(392u+r4),4619475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619488u,4619483u);r4=p;pc=t;goto out;}
L467ce0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467ce3:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4619491u);r4=p;}
{u32 x=7326720u,p=r4-4;ST(u32,4,p,x,4619493u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),r6,4619505u);
ST(u32,4,(416u+r4),r3,4619512u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4619519u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4619531u,4619526u);r4=p;pc=t;goto out;}
L467d0b:steps+=13;
ST(u8,1,(656u+r4),31u,4619531u);
r2=LD(u32,4,(7786548u),4619539u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619547u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619555u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),4u,4619560u);
ST(u32,4,(44u+r4),r2,4619568u);
ST(u32,4,(72u+r4),r6,4619572u);
ST(u32,4,(68u+r4),r3,4619576u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4619580u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619589u,4619584u);r4=p;pc=t;goto out;}
L467d45:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),32u,4619595u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4619608u,4619603u);r4=p;pc=t;goto out;}
L467d58:steps+=8;
r1=LD(u32,4,(32u+r4),4619608u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619614u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4619619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4619621u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619630u,4619625u);r4=p;pc=t;goto out;}
L467d6e:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4619630u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L467d82;
L467d75:steps+=3;
r0=LD(u32,4,(40u+r4),4619637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619647u,4619642u);r4=p;pc=t;goto out;}
L467d7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467d82:steps+=6;
ST(u8,1,(656u+r4),14u,4619650u);
{u32 x=LD(u32,4,(412u+r4),4619658u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4619666u);
ST(u32,4,(56u+r4),r3,4619670u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4619674u);
if(cf)goto L467db0;
L467da0:steps+=3;
r1=LD(u32,4,(392u+r4),4619680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619693u,4619688u);r4=p;pc=t;goto out;}
L467dad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467db0:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4619696u);r4=p;}
{u32 x=7326732u,p=r4-4;ST(u32,4,p,x,4619698u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),r6,4619710u);
ST(u32,4,(416u+r4),r3,4619717u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4619724u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4619736u,4619731u);r4=p;pc=t;goto out;}
L467dd8:steps+=13;
ST(u8,1,(656u+r4),33u,4619736u);
r2=LD(u32,4,(7786136u),4619744u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619752u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619760u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),5u,4619765u);
ST(u32,4,(44u+r4),r2,4619773u);
ST(u32,4,(72u+r4),r6,4619777u);
ST(u32,4,(68u+r4),r3,4619781u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4619785u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619794u,4619789u);r4=p;pc=t;goto out;}
L467e12:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),34u,4619800u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4619813u,4619808u);r4=p;pc=t;goto out;}
L467e25:steps+=8;
r1=LD(u32,4,(32u+r4),4619813u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619819u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4619824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4619826u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619835u,4619830u);r4=p;pc=t;goto out;}
L467e3b:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4619835u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L467e4f;
L467e42:steps+=3;
r0=LD(u32,4,(40u+r4),4619842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619846u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619852u,4619847u);r4=p;pc=t;goto out;}
L467e4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467e4f:steps+=6;
ST(u8,1,(656u+r4),14u,4619855u);
{u32 x=LD(u32,4,(412u+r4),4619863u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4619871u);
ST(u32,4,(56u+r4),r3,4619875u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4619879u);
if(cf)goto L467e7d;
L467e6d:steps+=3;
r1=LD(u32,4,(392u+r4),4619885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619892u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4619898u,4619893u);r4=p;pc=t;goto out;}
L467e7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467e7d:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4619901u);r4=p;}
{u32 x=7326744u,p=r4-4;ST(u32,4,p,x,4619903u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),r6,4619915u);
ST(u32,4,(416u+r4),r3,4619922u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4619929u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4619941u,4619936u);r4=p;pc=t;goto out;}
L467ea5:steps+=13;
ST(u8,1,(656u+r4),35u,4619941u);
r2=LD(u32,4,(7786992u),4619949u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4619955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619957u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619965u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),r3,4619970u);
ST(u32,4,(44u+r4),r2,4619974u);
ST(u32,4,(72u+r4),r6,4619978u);
ST(u32,4,(68u+r4),r3,4619982u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4619986u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4619995u,4619990u);r4=p;pc=t;goto out;}
L467edb:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),36u,4620001u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4620014u,4620009u);r4=p;pc=t;goto out;}
L467eee:steps+=8;
r1=LD(u32,4,(32u+r4),4620014u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620018u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620020u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4620025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620027u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620036u,4620031u);r4=p;pc=t;goto out;}
L467f04:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4620036u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L467f18;
L467f0b:steps+=3;
r0=LD(u32,4,(40u+r4),4620043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620053u,4620048u);r4=p;pc=t;goto out;}
L467f15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467f18:steps+=6;
ST(u8,1,(656u+r4),14u,4620056u);
{u32 x=LD(u32,4,(412u+r4),4620064u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4620072u);
ST(u32,4,(56u+r4),r3,4620076u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4620080u);
if(cf)goto L467f46;
L467f36:steps+=3;
r1=LD(u32,4,(392u+r4),4620086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620093u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620099u,4620094u);r4=p;pc=t;goto out;}
L467f43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467f46:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4620102u);r4=p;}
{u32 x=7326752u,p=r4-4;ST(u32,4,p,x,4620104u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),r6,4620116u);
ST(u32,4,(416u+r4),r3,4620123u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4620130u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4620142u,4620137u);r4=p;pc=t;goto out;}
L467f6e:steps+=13;
ST(u8,1,(656u+r4),37u,4620142u);
r2=LD(u32,4,(7787320u),4620150u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620158u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620166u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),1u,4620171u);
ST(u32,4,(44u+r4),r2,4620179u);
ST(u32,4,(72u+r4),r6,4620183u);
ST(u32,4,(68u+r4),r3,4620187u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4620191u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620200u,4620195u);r4=p;pc=t;goto out;}
L467fa8:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),38u,4620206u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4620219u,4620214u);r4=p;pc=t;goto out;}
L467fbb:steps+=8;
r1=LD(u32,4,(32u+r4),4620219u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620225u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4620230u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620232u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620241u,4620236u);r4=p;pc=t;goto out;}
L467fd1:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4620241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L467fe5;
L467fd8:steps+=3;
r0=LD(u32,4,(40u+r4),4620248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620258u,4620253u);r4=p;pc=t;goto out;}
L467fe2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467fe5:steps+=6;
ST(u8,1,(656u+r4),14u,4620261u);
{u32 x=LD(u32,4,(412u+r4),4620269u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4620277u);
ST(u32,4,(56u+r4),r3,4620281u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4620285u);
if(cf)goto L468013;
L468003:steps+=3;
r1=LD(u32,4,(392u+r4),4620291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620304u,4620299u);r4=p;pc=t;goto out;}
L468010:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468013:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4620307u);r4=p;}
{u32 x=7326760u,p=r4-4;ST(u32,4,p,x,4620309u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),r6,4620321u);
ST(u32,4,(416u+r4),r3,4620328u);
ST(u8,1,(400u+r4),((r3>>0)&255u),4620335u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4620347u,4620342u);r4=p;pc=t;goto out;}
L46803b:steps+=13;
ST(u8,1,(656u+r4),39u,4620347u);
r2=LD(u32,4,(7786176u),4620355u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620363u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620371u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),6u,4620376u);
ST(u32,4,(44u+r4),r2,4620384u);
ST(u32,4,(72u+r4),r6,4620388u);
ST(u32,4,(68u+r4),r3,4620392u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4620396u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620405u,4620400u);r4=p;pc=t;goto out;}
L468075:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),40u,4620411u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4620424u,4620419u);r4=p;pc=t;goto out;}
L468088:steps+=8;
r1=LD(u32,4,(32u+r4),4620424u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620430u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4620435u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620437u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620446u,4620441u);r4=p;pc=t;goto out;}
L46809e:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4620446u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4680b2;
L4680a5:steps+=3;
r0=LD(u32,4,(40u+r4),4620453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620463u,4620458u);r4=p;pc=t;goto out;}
L4680af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4680b2:steps+=6;
ST(u8,1,(656u+r4),14u,4620466u);
{u32 x=LD(u32,4,(412u+r4),4620474u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4620482u);
ST(u32,4,(56u+r4),r3,4620486u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4620490u);
if(cf)goto L4680e0;
L4680d0:steps+=3;
r1=LD(u32,4,(392u+r4),4620496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620503u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620509u,4620504u);r4=p;pc=t;goto out;}
L4680dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4680e0:steps+=3;
{u32 x=7326768u,p=r4-4;ST(u32,4,p,x,4620512u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4620529u,4620524u);r4=p;pc=t;goto out;}
L4680f1:steps+=13;
ST(u8,1,(656u+r4),41u,4620529u);
r2=LD(u32,4,(7787228u),4620537u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620545u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620553u);r4=p;}
r1=(48u+r4);
ST(u32,4,(32u+r4),7u,4620558u);
ST(u32,4,(44u+r4),r2,4620566u);
ST(u32,4,(72u+r4),r6,4620570u);
ST(u32,4,(68u+r4),r3,4620574u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4620578u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620587u,4620582u);r4=p;pc=t;goto out;}
L46812b:steps+=4;
r2=(20u+r4);
r1=r7;
ST(u8,1,(656u+r4),42u,4620593u);
{u32 t=4648576u,p=r4-4;ST(u32,4,p,4620606u,4620601u);r4=p;pc=t;goto out;}
L46813e:steps+=8;
r1=LD(u32,4,(32u+r4),4620606u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4620610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620612u);r4=p;}
r2=(44u+r4);
ST(u32,4,(0u+r0),r1,4620617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620619u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4620628u,4620623u);r4=p;pc=t;goto out;}
L468154:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4620628u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L468168;
L46815b:steps+=3;
r0=LD(u32,4,(40u+r4),4620635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620645u,4620640u);r4=p;pc=t;goto out;}
L468165:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468168:steps+=6;
ST(u8,1,(656u+r4),14u,4620648u);
{u32 x=LD(u32,4,(412u+r4),4620656u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4620664u);
ST(u32,4,(56u+r4),r3,4620668u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4620672u);
if(cf)goto L468196;
L468186:steps+=3;
r1=LD(u32,4,(392u+r4),4620678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620685u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620691u,4620686u);r4=p;pc=t;goto out;}
L468193:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468196:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4620694u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4620711u,4620706u);r4=p;pc=t;goto out;}
L4681a7:steps+=4;
ST(u8,1,(656u+r4),43u,4620711u);
r6=LD(u32,4,(244u+r5),4620719u);
r3=(388u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4620737u,4620732u);r4=p;pc=t;goto out;}
L4681c1:steps+=3;
ST(u8,1,(656u+r4),14u,4620737u);
{u32 x=LD(u32,4,(412u+r4),4620745u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4681e3;
L4681d3:steps+=3;
r2=LD(u32,4,(392u+r4),4620755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4620768u,4620763u);r4=p;pc=t;goto out;}
L4681e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4681e3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4681f0;
L4681f0:steps+=3;
r1=LD(u32,4,(216u+r5),4620784u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468693;
L4681fe:steps+=5;
r0=LD(u32,4,(220u+r5),4620798u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468693;
L468211:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468224;
L468215:steps+=5;
r0=LD(u32,4,(220u+r5),4620821u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L468229;
L468224:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4620841u,4620836u);r4=p;pc=t;goto out;}
L468229:steps+=4;
r0=LD(u32,4,(216u+r5),4620841u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4620847u);
{u32 x=LD(u32,4,(0u+r1),4620850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46868b;
L46823b:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46844f;
L468244:steps+=3;
r2=LD(u32,4,(148u+r5),4620868u);
{u32 x=LD(u32,4,(2444u+r2),4620874u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468409;
L468257:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4620887u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4620889u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4620896u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4620900u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4620910u,4620905u);r4=p;pc=t;goto out;}
L46826e:steps+=3;
r0=LD(u32,4,(148u+r5),4620910u);
r1=LD(u32,4,(2444u+r0),4620916u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4620927u,4620922u);r4=p;pc=t;goto out;}
L46827f:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4682f4;
L468284:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4620932u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4620949u,4620944u);r4=p;pc=t;goto out;}
L468295:steps+=4;
ST(u8,1,(656u+r4),44u,4620949u);
r1=LD(u32,4,(216u+r5),4620957u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4682b6;
L4682a7:steps+=5;
r0=LD(u32,4,(220u+r5),4620967u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4682bb;
L4682b6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4620987u,4620982u);r4=p;pc=t;goto out;}
L4682bb:steps+=5;
r1=LD(u32,4,(216u+r5),4620987u);
r2=LD(u32,4,(8u+r1),4620993u);
r6=LD(u32,4,(0u+r2),4620996u);
r3=(388u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4621010u,4621005u);r4=p;pc=t;goto out;}
L4682d2:steps+=3;
ST(u8,1,(656u+r4),14u,4621010u);
{u32 x=LD(u32,4,(412u+r4),4621018u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4682f4;
L4682e4:steps+=3;
r0=LD(u32,4,(392u+r4),4621028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4621035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4621041u,4621036u);r4=p;pc=t;goto out;}
L4682f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4682f4:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4621044u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4621046u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4621053u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4621057u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621067u,4621062u);r4=p;pc=t;goto out;}
L46830b:steps+=3;
r1=LD(u32,4,(148u+r5),4621067u);
r1=LD(u32,4,(2444u+r1),4621073u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4621084u,4621079u);r4=p;pc=t;goto out;}
L46831c:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468392;
L468321:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4621089u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621106u,4621101u);r4=p;pc=t;goto out;}
L468332:steps+=4;
ST(u8,1,(656u+r4),45u,4621106u);
r1=LD(u32,4,(216u+r5),4621114u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468354;
L468344:steps+=5;
r0=LD(u32,4,(220u+r5),4621124u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468359;
L468354:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621145u,4621140u);r4=p;pc=t;goto out;}
L468359:steps+=5;
r2=LD(u32,4,(216u+r5),4621145u);
r0=LD(u32,4,(8u+r2),4621151u);
r6=LD(u32,4,(0u+r0),4621154u);
r3=(388u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4621168u,4621163u);r4=p;pc=t;goto out;}
L468370:steps+=3;
ST(u8,1,(656u+r4),14u,4621168u);
{u32 x=LD(u32,4,(412u+r4),4621176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L468392;
L468382:steps+=3;
r1=LD(u32,4,(392u+r4),4621186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4621193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4621199u,4621194u);r4=p;pc=t;goto out;}
L46838f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468392:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4621202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4621204u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4621211u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4621215u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621225u,4621220u);r4=p;pc=t;goto out;}
L4683a9:steps+=3;
r2=LD(u32,4,(148u+r5),4621225u);
r1=LD(u32,4,(2444u+r2),4621231u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4621242u,4621237u);r4=p;pc=t;goto out;}
L4683ba:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46868b;
L4683c3:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4621251u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621268u,4621263u);r4=p;pc=t;goto out;}
L4683d4:steps+=4;
ST(u8,1,(656u+r4),46u,4621268u);
r1=LD(u32,4,(216u+r5),4621276u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4683f6;
L4683e6:steps+=5;
r0=LD(u32,4,(220u+r5),4621286u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4683fb;
L4683f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621307u,4621302u);r4=p;pc=t;goto out;}
L4683fb:steps+=3;
r0=LD(u32,4,(216u+r5),4621307u);
r1=LD(u32,4,(8u+r0),4621313u);
goto L46865b;
L468409:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4621321u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621338u,4621333u);r4=p;pc=t;goto out;}
L46841a:steps+=4;
ST(u8,1,(656u+r4),47u,4621338u);
r1=LD(u32,4,(216u+r5),4621346u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46843c;
L46842c:steps+=5;
r0=LD(u32,4,(220u+r5),4621356u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468441;
L46843c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621377u,4621372u);r4=p;pc=t;goto out;}
L468441:steps+=3;
r0=LD(u32,4,(216u+r5),4621377u);
r1=LD(u32,4,(8u+r0),4621383u);
goto L46865b;
L46844f:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468582;
L468458:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4621400u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4621407u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4621411u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621421u,4621416u);r4=p;pc=t;goto out;}
L46846d:steps+=3;
r0=LD(u32,4,(148u+r5),4621421u);
r1=LD(u32,4,(2444u+r0),4621427u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4621438u,4621433u);r4=p;pc=t;goto out;}
L46847e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4684f4;
L468482:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4621447u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4621451u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621463u,4621458u);r4=p;pc=t;goto out;}
L468497:steps+=5;
r1=LD(u32,4,(148u+r5),4621463u);
r2=LD(u32,4,(2444u+r1),4621469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4621475u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4621483u,4621478u);r4=p;pc=t;goto out;}
L4684ab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4684f4;
L4684af:steps+=3;
{u32 x=7326812u,p=r4-4;ST(u32,4,p,x,4621487u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621504u,4621499u);r4=p;pc=t;goto out;}
L4684c0:steps+=4;
ST(u8,1,(656u+r4),48u,4621504u);
r1=LD(u32,4,(216u+r5),4621512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4684e1;
L4684d2:steps+=5;
r0=LD(u32,4,(220u+r5),4621522u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4684e6;
L4684e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621542u,4621537u);r4=p;pc=t;goto out;}
L4684e6:steps+=3;
r0=LD(u32,4,(216u+r5),4621542u);
r1=LD(u32,4,(12u+r0),4621548u);
goto L46865b;
L4684f4:steps+=3;
{u32 x=LD(u8,1,(294u+r5),4621556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(388u+r4);
if(zf)goto L468543;
L468504:steps+=2;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4621572u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621582u,4621577u);r4=p;pc=t;goto out;}
L46850e:steps+=4;
ST(u8,1,(656u+r4),49u,4621582u);
r1=LD(u32,4,(216u+r5),4621590u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468530;
L468520:steps+=5;
r0=LD(u32,4,(220u+r5),4621600u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468535;
L468530:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621621u,4621616u);r4=p;pc=t;goto out;}
L468535:steps+=3;
r0=LD(u32,4,(216u+r5),4621621u);
r1=LD(u32,4,(12u+r0),4621627u);
goto L46865b;
L468543:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4621635u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621645u,4621640u);r4=p;pc=t;goto out;}
L46854d:steps+=4;
ST(u8,1,(656u+r4),50u,4621645u);
r1=LD(u32,4,(216u+r5),4621653u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46856f;
L46855f:steps+=5;
r0=LD(u32,4,(220u+r5),4621663u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468574;
L46856f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621684u,4621679u);r4=p;pc=t;goto out;}
L468574:steps+=3;
r0=LD(u32,4,(216u+r5),4621684u);
r1=LD(u32,4,(12u+r0),4621690u);
goto L46865b;
L468582:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46868b;
L46858b:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4621707u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4621714u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4621718u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621728u,4621723u);r4=p;pc=t;goto out;}
L4685a0:steps+=3;
r0=LD(u32,4,(148u+r5),4621728u);
r1=LD(u32,4,(2444u+r0),4621734u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4621745u,4621740u);r4=p;pc=t;goto out;}
L4685b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4685fd;
L4685b5:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4621754u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4621758u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621770u,4621765u);r4=p;pc=t;goto out;}
L4685ca:steps+=5;
r1=LD(u32,4,(148u+r5),4621770u);
r2=LD(u32,4,(2444u+r1),4621776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4621782u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4621790u,4621785u);r4=p;pc=t;goto out;}
L4685de:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4685fd;
L4685e2:steps+=3;
{u32 x=7326812u,p=r4-4;ST(u32,4,p,x,4621794u);r4=p;}
r1=(392u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621811u,4621806u);r4=p;pc=t;goto out;}
L4685f3:steps+=2;
ST(u8,1,(656u+r4),51u,4621811u);
goto L468633;
L4685fd:steps+=3;
{u32 x=LD(u8,1,(295u+r5),4621821u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(388u+r4);
if(zf)goto L468621;
L46860d:steps+=2;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4621837u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621847u,4621842u);r4=p;pc=t;goto out;}
L468617:steps+=2;
ST(u8,1,(656u+r4),52u,4621847u);
goto L468633;
L468621:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4621857u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4621867u,4621862u);r4=p;pc=t;goto out;}
L46862b:steps+=1;
ST(u8,1,(656u+r4),53u,4621867u);
L468633:steps+=3;
r1=LD(u32,4,(216u+r5),4621875u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46864d;
L46863d:steps+=5;
r0=LD(u32,4,(220u+r5),4621885u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468652;
L46864d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4621906u,4621901u);r4=p;pc=t;goto out;}
L468652:steps+=2;
r0=LD(u32,4,(216u+r5),4621906u);
r1=LD(u32,4,(20u+r0),4621912u);
L46865b:steps+=3;
r6=LD(u32,4,(0u+r1),4621915u);
r3=(388u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4621929u,4621924u);r4=p;pc=t;goto out;}
L468669:steps+=3;
ST(u8,1,(656u+r4),14u,4621929u);
{u32 x=LD(u32,4,(412u+r4),4621937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46868b;
L46867b:steps+=3;
r2=LD(u32,4,(392u+r4),4621947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4621954u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4621960u,4621955u);r4=p;pc=t;goto out;}
L468688:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46868b:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4620784u;goto out_flags;}goto L4681f0;}
L468693:steps+=7;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,4621971u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4621976u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4621978u);r4=p;}
r0=(456u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4621987u);r4=p;}
ST(u8,1,(672u+r4),7u,4621988u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,4622001u,4621996u);r4=p;pc=t;goto out;}
L4686b1:steps+=2;
{u32 x=LD(u32,4,(440u+r4),4622001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4686cb;
L4686bb:steps+=3;
r1=LD(u32,4,(420u+r4),4622011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622018u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4622024u,4622019u);r4=p;pc=t;goto out;}
L4686c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4686cb:steps+=11;
r0=r5;
r1=LD(u32,4,(648u+r4),4622029u);
ST(u32,4,(0u+X->fs),r1,4622036u);
{u32 x=LD(u32,4,r4,4622043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4622044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4622045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4622046u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4622047u);r4+=4;r3=x;}
r1=LD(u32,4,(624u+r4),4622048u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4622062u,4622057u);r4=p;pc=t;goto out;}
L4686ee:steps+=2;
{u32 x=r4,y=(640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4622068u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f468700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622080u:goto L468700;
case 4622088u:goto L468708;
case 4622095u:goto L46870f;
case 4622101u:goto L468715;
case 4622104u:goto L468718;
case 4622112u:goto L468720;
case 4622118u:goto L468726;
default:goto out_flags;}
L468700:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622080u);r4=p;}
r6=r1;
{u32 t=4627424u,p=r4-4;ST(u32,4,p,4622088u,4622083u);r4=p;pc=t;goto out;}
L468708:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4622088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468718;
L46870f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622095u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4622101u,4622096u);r4=p;pc=t;goto out;}
L468715:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468718:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4622106u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4622107u);r4+=8;goto out;}
L468720:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622112u);r4=p;}
{u32 t=4649472u,p=r4-4;ST(u32,4,p,4622118u,4622113u);r4=p;pc=t;goto out;}
L468726:steps+=2;
{u32 x=LD(u32,4,r4,4622118u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4622119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f468730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622128u:goto L468730;
case 4622134u:goto L468736;
case 4622143u:goto L46873f;
case 4622146u:goto L468742;
default:goto out_flags;}
L468730:steps+=2;
{u32 x=LD(u32,4,(28u+r6),4622128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L468742;
L468736:steps+=3;
r0=LD(u32,4,(8u+r6),4622134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4622143u,4622138u);r4=p;pc=t;goto out;}
L46873f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468742:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,4622148u);
ST(u32,4,(24u+r6),r0,4622155u);
ST(u8,1,(8u+r6),((r0>>0)&255u),4622158u);
{pc=LD(u32,4,r4,4622161u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f468760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622176u:goto L468760;
case 4622179u:goto L468763;
case 4622189u:goto L46876d;
case 4622204u:goto L46877c;
case 4622208u:goto L468780;
case 4622223u:goto L46878f;
case 4622228u:goto L468794;
case 4622241u:goto L4687a1;
case 4622248u:goto L4687a8;
case 4622254u:goto L4687ae;
case 4622261u:goto L4687b5;
case 4622266u:goto L4687ba;
default:goto out_flags;}
L468760:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622176u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L468763:steps+=3;
r1=LD(u32,4,(216u+r6),4622179u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4687ba;
L46876d:steps+=5;
r0=LD(u32,4,(220u+r6),4622189u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4687ba;
L46877c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46878f;
L468780:steps+=5;
r0=LD(u32,4,(220u+r6),4622208u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L468794;
L46878f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622228u,4622223u);r4=p;pc=t;goto out;}
L468794:steps+=4;
r0=LD(u32,4,(216u+r6),4622228u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4622234u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4687b5;
L4687a1:steps+=3;
r0=LD(u32,4,(80u+r0),4622241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4687b5;
L4687a8:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4622248u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4687b5;
L4687ae:steps+=1;
ST(u32,4,(28u+r0),4294967295u,4622254u);
L4687b5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4622179u;goto out_flags;}goto L468763;}
L4687ba:steps+=2;
{u32 x=LD(u32,4,r4,4622266u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4622267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4687c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622272u:goto L4687c0;
case 4622315u:goto L4687eb;
case 4622337u:goto L468801;
case 4622345u:goto L468809;
case 4622350u:goto L46880e;
case 4622359u:goto L468817;
case 4622364u:goto L46881c;
case 4622375u:goto L468827;
case 4622383u:goto L46882f;
case 4622408u:goto L468848;
case 4622415u:goto L46884f;
case 4622422u:goto L468856;
case 4622433u:goto L468861;
case 4622441u:goto L468869;
case 4622469u:goto L468885;
case 4622476u:goto L46888c;
case 4622480u:goto L468890;
case 4622485u:goto L468895;
case 4622489u:goto L468899;
case 4622493u:goto L46889d;
case 4622497u:goto L4688a1;
case 4622502u:goto L4688a6;
case 4622507u:goto L4688ab;
case 4622512u:goto L4688b0;
case 4622522u:goto L4688ba;
case 4622533u:goto L4688c5;
case 4622544u:goto L4688d0;
case 4622548u:goto L4688d4;
case 4622557u:goto L4688dd;
case 4622571u:goto L4688eb;
case 4622585u:goto L4688f9;
case 4622593u:goto L468901;
case 4622598u:goto L468906;
case 4622607u:goto L46890f;
case 4622612u:goto L468914;
case 4622629u:goto L468925;
case 4622634u:goto L46892a;
case 4622639u:goto L46892f;
case 4622645u:goto L468935;
case 4622650u:goto L46893a;
case 4622655u:goto L46893f;
case 4622672u:goto L468950;
default:goto out_flags;}
L4687c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4622272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4622278u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4622278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4622283u);r4=p;}
r3=LD(u32,4,(12u+r5),4622284u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622287u);r4=p;}
r6=LD(u32,4,(8u+r5),4622288u);
r0=LD(u32,4,(148u+r6),4622291u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4622297u;if(X->exec(X->cpu,14,66116726554840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4622297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622303u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4622304u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4622304u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468950;
L4687eb:steps+=4;
r7=LD(u32,4,(244u+r6),4622315u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=7315148u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4622337u,4622332u);r4=p;pc=t;goto out;}
L468801:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468950;
L468809:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468817;
L46880e:steps+=2;
ST(u32,4,(12u+r5),7u,4622350u);
goto L46882f;
L468817:steps+=2;
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46882f;
L46881c:steps+=2;
r1=LD(u32,4,(148u+r6),4622364u);
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4622375u,4622370u);r4=p;pc=t;goto out;}
L468827:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468950;
L46882f:steps+=6;
r1=LD(u32,4,(148u+r6),4622383u);
r0=LD(u32,4,(7787228u),4622389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(2028u+r1),4622396u);
ST(u32,4,(20u+r4),r1,4622402u);
if((sf^of))goto L468869;
L468848:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L468869;
L46884f:steps+=2;
{u32 x=LD(u32,4,(72u+r1+(r0<<2)),4622415u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468869;
L468856:steps+=4;
r1=LD(u32,4,(72u+r1+(r0<<2)),4622422u);
r2=LD(u32,4,(0u+r1),4622426u);
r0=LD(u32,4,(36u+r2),4622428u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4622433u,4622431u);r4=p;pc=t;goto out;}
L468861:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468950;
L468869:steps+=7;
r2=LD(u32,4,(236u+r6),4622441u);
r7=LD(u32,4,(0u+r2),4622447u);
r1=(232u+r6);
r6=r1;
ST(u32,4,(16u+r4),r1,4622457u);
ST(u32,4,(28u+r4),r7,4622461u);
ST(u32,4,(24u+r4),r6,4622465u);
L468885:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r1),4622471u);
if(zf)goto L468890;
L46888c:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468899;
L468890:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622485u,4622480u);r4=p;pc=t;goto out;}
L468895:steps+=1;
r1=LD(u32,4,(16u+r4),4622485u);
L468899:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4688eb;
L46889d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4688a6;
L4688a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622502u,4622497u);r4=p;pc=t;goto out;}
L4688a6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4622502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4688b0;
L4688ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622512u,4622507u);r4=p;pc=t;goto out;}
L4688b0:steps+=3;
r0=LD(u32,4,(16u+r7),4622512u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4688d4;
L4688ba:steps+=3;
r1=LD(u32,4,(20u+r4),4622522u);
{u32 x=LD(u32,4,(72u+r1+(r0<<2)),4622526u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4688d4;
L4688c5:steps+=4;
r1=LD(u32,4,(72u+r1+(r0<<2)),4622533u);
r0=LD(u32,4,(0u+r1),4622537u);
r2=LD(u32,4,(36u+r0),4622539u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4622544u,4622542u);r4=p;pc=t;goto out;}
L4688d0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468950;
L4688d4:steps+=2;
r6=(24u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4622557u,4622552u);r4=p;pc=t;goto out;}
L4688dd:steps+=4;
r7=LD(u32,4,(28u+r4),4622557u);
r6=LD(u32,4,(24u+r4),4622561u);
r1=LD(u32,4,(16u+r4),4622565u);
{if(steps>=X->end){pc=4622469u;goto out_flags;}goto L468885;}
L4688eb:steps+=4;
r3=(12u+r5);
r0=(24u+r4);
r6=r1;
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4622585u,4622580u);r4=p;pc=t;goto out;}
L4688f9:steps+=3;
r3=LD(u32,4,(24u+r4),4622585u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468906;
L468901:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622598u,4622593u);r4=p;pc=t;goto out;}
L468906:steps+=3;
r6=LD(u32,4,(28u+r4),4622598u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4622602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468914;
L46890f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622612u,4622607u);r4=p;pc=t;goto out;}
L468914:steps+=6;
r0=LD(u32,4,(16u+r6),4622612u);
r7=LD(u32,4,(20u+r4),4622615u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4622619u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4622621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622623u);r4=p;}
{u32 t=4920592u,p=r4-4;ST(u32,4,p,4622629u,4622624u);r4=p;pc=t;goto out;}
L468925:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4622629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46892f;
L46892a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622639u,4622634u);r4=p;pc=t;goto out;}
L46892f:steps+=2;
{u32 x=LD(u32,4,(40u+r6),4622639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L468950;
L468935:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4622645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46893f;
L46893a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4622655u,4622650u);r4=p;pc=t;goto out;}
L46893f:steps+=4;
r1=LD(u32,4,(8u+r5),4622655u);
r3=(20u+r6);
r6=LD(u32,4,(244u+r1),4622661u);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4622672u,4622667u);r4=p;pc=t;goto out;}
L468950:steps+=6;
{u32 x=LD(u32,4,r4,4622672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4622673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4622674u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4622677u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4622678u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f468960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622688u:goto L468960;
case 4622797u:goto L4689cd;
case 4622814u:goto L4689de;
case 4622818u:goto L4689e2;
case 4622848u:goto L468a00;
case 4622868u:goto L468a14;
case 4622872u:goto L468a18;
case 4622877u:goto L468a1d;
case 4622879u:goto L468a1f;
case 4622917u:goto L468a45;
case 4622934u:goto L468a56;
case 4622938u:goto L468a5a;
case 4622968u:goto L468a78;
case 4622988u:goto L468a8c;
case 4622992u:goto L468a90;
case 4622999u:goto L468a97;
case 4623001u:goto L468a99;
case 4623038u:goto L468abe;
case 4623055u:goto L468acf;
case 4623059u:goto L468ad3;
case 4623089u:goto L468af1;
case 4623109u:goto L468b05;
case 4623113u:goto L468b09;
case 4623120u:goto L468b10;
case 4623122u:goto L468b12;
case 4623159u:goto L468b37;
case 4623176u:goto L468b48;
case 4623180u:goto L468b4c;
case 4623212u:goto L468b6c;
case 4623229u:goto L468b7d;
case 4623234u:goto L468b82;
case 4623243u:goto L468b8b;
case 4623249u:goto L468b91;
case 4623260u:goto L468b9c;
case 4623264u:goto L468ba0;
case 4623282u:goto L468bb2;
case 4623302u:goto L468bc6;
case 4623315u:goto L468bd3;
case 4623320u:goto L468bd8;
case 4623324u:goto L468bdc;
case 4623345u:goto L468bf1;
case 4623352u:goto L468bf8;
case 4623362u:goto L468c02;
case 4623372u:goto L468c0c;
case 4623375u:goto L468c0f;
case 4623406u:goto L468c2e;
case 4623423u:goto L468c3f;
case 4623427u:goto L468c43;
case 4623457u:goto L468c61;
case 4623477u:goto L468c75;
case 4623481u:goto L468c79;
case 4623488u:goto L468c80;
case 4623506u:goto L468c92;
case 4623526u:goto L468ca6;
case 4623542u:goto L468cb6;
case 4623544u:goto L468cb8;
case 4623548u:goto L468cbc;
case 4623555u:goto L468cc3;
case 4623579u:goto L468cdb;
case 4623614u:goto L468cfe;
case 4623626u:goto L468d0a;
case 4623628u:goto L468d0c;
case 4623630u:goto L468d0e;
case 4623635u:goto L468d13;
case 4623664u:goto L468d30;
case 4623677u:goto L468d3d;
case 4623682u:goto L468d42;
case 4623686u:goto L468d46;
case 4623707u:goto L468d5b;
case 4623714u:goto L468d62;
case 4623724u:goto L468d6c;
case 4623734u:goto L468d76;
case 4623737u:goto L468d79;
case 4623768u:goto L468d98;
case 4623785u:goto L468da9;
case 4623789u:goto L468dad;
case 4623819u:goto L468dcb;
case 4623839u:goto L468ddf;
case 4623843u:goto L468de3;
case 4623850u:goto L468dea;
case 4623872u:goto L468e00;
case 4623892u:goto L468e14;
case 4623908u:goto L468e24;
case 4623910u:goto L468e26;
case 4623914u:goto L468e2a;
case 4623921u:goto L468e31;
case 4623945u:goto L468e49;
case 4623980u:goto L468e6c;
case 4623992u:goto L468e78;
case 4623994u:goto L468e7a;
case 4623996u:goto L468e7c;
case 4624001u:goto L468e81;
case 4624030u:goto L468e9e;
case 4624043u:goto L468eab;
case 4624048u:goto L468eb0;
case 4624052u:goto L468eb4;
case 4624073u:goto L468ec9;
case 4624080u:goto L468ed0;
case 4624090u:goto L468eda;
case 4624100u:goto L468ee4;
case 4624103u:goto L468ee7;
case 4624134u:goto L468f06;
case 4624151u:goto L468f17;
case 4624155u:goto L468f1b;
case 4624185u:goto L468f39;
case 4624205u:goto L468f4d;
case 4624209u:goto L468f51;
case 4624216u:goto L468f58;
case 4624238u:goto L468f6e;
case 4624259u:goto L468f83;
case 4624275u:goto L468f93;
case 4624277u:goto L468f95;
case 4624281u:goto L468f99;
case 4624288u:goto L468fa0;
case 4624312u:goto L468fb8;
case 4624348u:goto L468fdc;
case 4624360u:goto L468fe8;
case 4624362u:goto L468fea;
case 4624364u:goto L468fec;
case 4624369u:goto L468ff1;
case 4624405u:goto L469015;
case 4624437u:goto L469035;
case 4624454u:goto L469046;
case 4624458u:goto L46904a;
case 4624481u:goto L469061;
case 4624498u:goto L469072;
case 4624512u:goto L469080;
case 4624544u:goto L4690a0;
case 4624561u:goto L4690b1;
case 4624565u:goto L4690b5;
case 4624569u:goto L4690b9;
case 4624574u:goto L4690be;
case 4624580u:goto L4690c4;
case 4624594u:goto L4690d2;
case 4624609u:goto L4690e1;
case 4624616u:goto L4690e8;
case 4624627u:goto L4690f3;
case 4624640u:goto L469100;
case 4624645u:goto L469105;
case 4624649u:goto L469109;
case 4624666u:goto L46911a;
case 4624673u:goto L469121;
case 4624681u:goto L469129;
case 4624687u:goto L46912f;
case 4624694u:goto L469136;
case 4624721u:goto L469151;
case 4624726u:goto L469156;
case 4624752u:goto L469170;
case 4624761u:goto L469179;
case 4624774u:goto L469186;
case 4624792u:goto L469198;
case 4624813u:goto L4691ad;
case 4624852u:goto L4691d4;
case 4624863u:goto L4691df;
case 4624865u:goto L4691e1;
case 4624867u:goto L4691e3;
case 4624918u:goto L469216;
case 4624935u:goto L469227;
case 4624940u:goto L46922c;
case 4624961u:goto L469241;
case 4624965u:goto L469245;
case 4624992u:goto L469260;
case 4625011u:goto L469273;
case 4625047u:goto L469297;
case 4625064u:goto L4692a8;
case 4625069u:goto L4692ad;
case 4625090u:goto L4692c2;
case 4625094u:goto L4692c6;
case 4625121u:goto L4692e1;
case 4625140u:goto L4692f4;
case 4625176u:goto L469318;
case 4625193u:goto L469329;
case 4625198u:goto L46932e;
case 4625219u:goto L469343;
case 4625223u:goto L469347;
case 4625250u:goto L469362;
case 4625267u:goto L469373;
case 4625273u:goto L469379;
case 4625288u:goto L469388;
case 4625304u:goto L469398;
case 4625308u:goto L46939c;
case 4625320u:goto L4693a8;
case 4625325u:goto L4693ad;
case 4625329u:goto L4693b1;
case 4625343u:goto L4693bf;
case 4625356u:goto L4693cc;
case 4625374u:goto L4693de;
case 4625408u:goto L469400;
case 4625428u:goto L469414;
case 4625456u:goto L469430;
case 4625468u:goto L46943c;
case 4625487u:goto L46944f;
case 4625500u:goto L46945c;
case 4625505u:goto L469461;
case 4625522u:goto L469472;
case 4625537u:goto L469481;
case 4625547u:goto L46948b;
case 4625550u:goto L46948e;
case 4625585u:goto L4694b1;
case 4625602u:goto L4694c2;
case 4625610u:goto L4694ca;
case 4625631u:goto L4694df;
case 4625648u:goto L4694f0;
case 4625653u:goto L4694f5;
case 4625667u:goto L469503;
case 4625689u:goto L469519;
case 4625702u:goto L469526;
case 4625717u:goto L469535;
case 4625723u:goto L46953b;
case 4625744u:goto L469550;
case 4625761u:goto L469561;
case 4625766u:goto L469566;
case 4625780u:goto L469574;
case 4625802u:goto L46958a;
case 4625815u:goto L469597;
case 4625830u:goto L4695a6;
case 4625836u:goto L4695ac;
case 4625857u:goto L4695c1;
case 4625874u:goto L4695d2;
case 4625883u:goto L4695db;
case 4625897u:goto L4695e9;
case 4625919u:goto L4695ff;
case 4625932u:goto L46960c;
case 4625947u:goto L46961b;
case 4625967u:goto L46962f;
case 4625981u:goto L46963d;
case 4625996u:goto L46964c;
case 4625999u:goto L46964f;
case 4626009u:goto L469659;
case 4626014u:goto L46965e;
case 4626024u:goto L469668;
case 4626035u:goto L469673;
case 4626054u:goto L469686;
case 4626064u:goto L469690;
case 4626076u:goto L46969c;
case 4626095u:goto L4696af;
case 4626108u:goto L4696bc;
case 4626113u:goto L4696c1;
case 4626130u:goto L4696d2;
case 4626145u:goto L4696e1;
case 4626155u:goto L4696eb;
case 4626158u:goto L4696ee;
case 4626194u:goto L469712;
case 4626211u:goto L469723;
case 4626216u:goto L469728;
case 4626230u:goto L469736;
case 4626245u:goto L469745;
case 4626258u:goto L469752;
case 4626263u:goto L469757;
case 4626284u:goto L46976c;
case 4626299u:goto L46977b;
case 4626309u:goto L469785;
case 4626312u:goto L469788;
case 4626314u:goto L46978a;
case 4626350u:goto L4697ae;
case 4626367u:goto L4697bf;
case 4626372u:goto L4697c4;
case 4626386u:goto L4697d2;
case 4626405u:goto L4697e5;
case 4626418u:goto L4697f2;
case 4626423u:goto L4697f7;
case 4626444u:goto L46980c;
case 4626459u:goto L46981b;
case 4626469u:goto L469825;
case 4626472u:goto L469828;
case 4626474u:goto L46982a;
case 4626510u:goto L46984e;
case 4626527u:goto L46985f;
case 4626536u:goto L469868;
case 4626550u:goto L469876;
case 4626573u:goto L46988d;
case 4626581u:goto L469895;
case 4626595u:goto L4698a3;
case 4626614u:goto L4698b6;
case 4626627u:goto L4698c3;
case 4626632u:goto L4698c8;
case 4626647u:goto L4698d7;
case 4626656u:goto L4698e0;
case 4626677u:goto L4698f5;
case 4626694u:goto L469906;
case 4626702u:goto L46990e;
case 4626721u:goto L469921;
case 4626741u:goto L469935;
case 4626745u:goto L469939;
case 4626759u:goto L469947;
case 4626778u:goto L46995a;
case 4626791u:goto L469967;
case 4626796u:goto L46996c;
case 4626817u:goto L469981;
case 4626836u:goto L469994;
case 4626846u:goto L46999e;
case 4626858u:goto L4699aa;
case 4626868u:goto L4699b4;
case 4626887u:goto L4699c7;
case 4626900u:goto L4699d4;
case 4626905u:goto L4699d9;
case 4626920u:goto L4699e8;
case 4626930u:goto L4699f2;
case 4626949u:goto L469a05;
case 4626962u:goto L469a12;
case 4626967u:goto L469a17;
case 4626982u:goto L469a26;
case 4626991u:goto L469a2f;
case 4627012u:goto L469a44;
case 4627029u:goto L469a55;
case 4627037u:goto L469a5d;
case 4627056u:goto L469a70;
case 4627076u:goto L469a84;
case 4627080u:goto L469a88;
case 4627094u:goto L469a96;
case 4627113u:goto L469aa9;
case 4627126u:goto L469ab6;
case 4627131u:goto L469abb;
case 4627152u:goto L469ad0;
case 4627171u:goto L469ae3;
case 4627181u:goto L469aed;
case 4627193u:goto L469af9;
case 4627203u:goto L469b03;
case 4627222u:goto L469b16;
case 4627235u:goto L469b23;
case 4627240u:goto L469b28;
case 4627255u:goto L469b37;
case 4627265u:goto L469b41;
case 4627284u:goto L469b54;
case 4627297u:goto L469b61;
case 4627302u:goto L469b66;
case 4627312u:goto L469b70;
case 4627323u:goto L469b7b;
case 4627338u:goto L469b8a;
case 4627343u:goto L469b8f;
case 4627348u:goto L469b94;
case 4627351u:goto L469b97;
case 4627353u:goto L469b99;
case 4627367u:goto L469ba7;
case 4627374u:goto L469bae;
case 4627384u:goto L469bb8;
case 4627387u:goto L469bbb;
case 4627416u:goto L469bd8;
default:goto out_flags;}
L468960:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4622688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4622694u);r4=p;}
{u32 x=7172634u,p=r4-4;ST(u32,4,p,x,4622696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4622701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622707u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4622714u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,4622721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4622725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622727u);r4=p;}
r0=LD(u32,4,(7721152u),4622728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622735u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4622743u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4622749u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r1;
r1=r4;
ST(u32,4,(92u+r4),r4,4622758u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4622764u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4622771u);
ST(u32,4,(20u+r1),r3,4622774u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4622777u);r4=p;}
ST(u32,4,(136u+r4),r7,4622782u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4622789u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4622797u,4622792u);r4=p;pc=t;goto out;}
L4689cd:steps+=3;
r0=LD(u32,4,(148u+r7),4622797u);
r1=LD(u32,4,(2444u+r0),4622803u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4622814u,4622809u);r4=p;pc=t;goto out;}
L4689de:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468a1d;
L4689e2:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4622823u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4622827u);r4=p;}
ST(u32,4,(24u+r1),r6,4622829u);
ST(u32,4,(20u+r1),r3,4622832u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4622835u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4622840u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4622848u,4622843u);r4=p;pc=t;goto out;}
L468a00:steps+=5;
r1=LD(u32,4,(148u+r7),4622848u);
r2=LD(u32,4,(2444u+r1),4622854u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4622860u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4622868u,4622863u);r4=p;pc=t;goto out;}
L468a14:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468a1d;
L468a18:steps+=2;
r0=(4294967282u+r6);
goto L468a1f;
L468a1d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L468a1f:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4622879u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4622886u);
ST(u8,1,(295u+r7),((r0>>0)&255u),4622890u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4622896u);r4=p;}
ST(u32,4,(24u+r1),r6,4622898u);
ST(u32,4,(20u+r1),r3,4622901u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4622904u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4622909u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4622917u,4622912u);r4=p;pc=t;goto out;}
L468a45:steps+=3;
r0=LD(u32,4,(148u+r7),4622917u);
r1=LD(u32,4,(2444u+r0),4622923u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4622934u,4622929u);r4=p;pc=t;goto out;}
L468a56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468a97;
L468a5a:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4622943u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4622947u);r4=p;}
ST(u32,4,(24u+r1),r6,4622949u);
ST(u32,4,(20u+r1),r3,4622952u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4622955u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4622960u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4622968u,4622963u);r4=p;pc=t;goto out;}
L468a78:steps+=5;
r1=LD(u32,4,(148u+r7),4622968u);
r2=LD(u32,4,(2444u+r1),4622974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4622980u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4622988u,4622983u);r4=p;pc=t;goto out;}
L468a8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468a97;
L468a90:steps+=2;
r0=1u;
goto L468a99;
L468a97:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L468a99:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623001u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4623007u);
ST(u8,1,(294u+r7),((r0>>0)&255u),4623011u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4623017u);r4=p;}
ST(u32,4,(24u+r1),r6,4623019u);
ST(u32,4,(20u+r1),r3,4623022u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4623025u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623030u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623038u,4623033u);r4=p;pc=t;goto out;}
L468abe:steps+=3;
r0=LD(u32,4,(148u+r7),4623038u);
r1=LD(u32,4,(2444u+r0),4623044u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4623055u,4623050u);r4=p;pc=t;goto out;}
L468acf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468b10;
L468ad3:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4623064u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4623068u);r4=p;}
ST(u32,4,(24u+r1),r6,4623070u);
ST(u32,4,(20u+r1),r3,4623073u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4623076u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623081u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623089u,4623084u);r4=p;pc=t;goto out;}
L468af1:steps+=5;
r1=LD(u32,4,(148u+r7),4623089u);
r2=LD(u32,4,(2444u+r1),4623095u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4623101u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4623109u,4623104u);r4=p;pc=t;goto out;}
L468b05:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468b10;
L468b09:steps+=2;
r0=1u;
goto L468b12;
L468b10:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L468b12:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623122u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4623128u);
ST(u8,1,(296u+r7),((r0>>0)&255u),4623132u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4623138u);r4=p;}
ST(u32,4,(24u+r1),r6,4623140u);
ST(u32,4,(20u+r1),r3,4623143u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4623146u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623151u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623159u,4623154u);r4=p;pc=t;goto out;}
L468b37:steps+=3;
r0=LD(u32,4,(148u+r7),4623159u);
r1=LD(u32,4,(2444u+r0),4623165u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4623176u,4623171u);r4=p;pc=t;goto out;}
L468b48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468b8b;
L468b4c:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623181u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(96u+r4),r4,4623187u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4623191u);r4=p;}
ST(u32,4,(24u+r1),r6,4623193u);
ST(u32,4,(20u+r1),r3,4623196u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4623199u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623204u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623212u,4623207u);r4=p;pc=t;goto out;}
L468b6c:steps+=3;
r1=LD(u32,4,(148u+r7),4623212u);
r1=LD(u32,4,(2444u+r1),4623218u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4623229u,4623224u);r4=p;pc=t;goto out;}
L468b7d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L468b8b;
L468b82:steps+=2;
ST(u8,1,(296u+r7),1u,4623234u);
goto L468b91;
L468b8b:steps+=1;
ST(u8,1,(296u+r7),((r3>>0)&255u),4623243u);
L468b91:steps+=2;
r1=LD(u32,4,(148u+r7),4623249u);
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4623260u,4623255u);r4=p;pc=t;goto out;}
L468b9c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468bb2;
L468ba0:steps+=3;
ST(u8,1,(295u+r7),((r3>>0)&255u),4623264u);
ST(u8,1,(294u+r7),((r3>>0)&255u),4623270u);
ST(u8,1,(296u+r7),((r3>>0)&255u),4623276u);
L468bb2:steps+=5;
r1=LD(u32,4,(216u+r7),4623282u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(212u+r7);
ST(u32,4,(52u+r4),r2,4623296u);
if(zf)goto L468bd3;
L468bc6:steps+=5;
r0=LD(u32,4,(8u+r2),4623302u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468bdc;
L468bd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4623320u,4623315u);r4=p;pc=t;goto out;}
L468bd8:steps+=1;
r2=LD(u32,4,(52u+r4),4623320u);
L468bdc:steps+=7;
r2=LD(u32,4,(4u+r2),4623324u);
r0=LD(u32,4,(20u+r2),4623327u);
ST(u32,4,(64u+r4),r0,4623330u);
r0=LD(u32,4,(80u+r0),4623334u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4623339u);
if(zf)goto L468c0f;
L468bf1:steps+=3;
r0=LD(u32,4,(48u+r0),4623345u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468c02;
L468bf8:steps+=5;
r2=LD(u32,4,(0u+r0),4623352u);
r1=r0;
r0=LD(u32,4,(0u+r2),4623356u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4623358u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4623362u,4623360u);r4=p;pc=t;goto out;}
L468c02:steps+=3;
r1=LD(u32,4,(60u+r4),4623362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4623372u,4623367u);r4=p;pc=t;goto out;}
L468c0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468c0f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623375u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4623381u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4623385u);r4=p;}
ST(u32,4,(24u+r1),r6,4623387u);
ST(u32,4,(20u+r1),r3,4623390u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4623393u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623398u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623406u,4623401u);r4=p;pc=t;goto out;}
L468c2e:steps+=3;
r2=LD(u32,4,(148u+r7),4623406u);
r1=LD(u32,4,(2444u+r2),4623412u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4623423u,4623418u);r4=p;pc=t;goto out;}
L468c3f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468cbc;
L468c43:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4623432u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4623436u);r4=p;}
ST(u32,4,(24u+r1),r6,4623438u);
ST(u32,4,(20u+r1),r3,4623441u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4623444u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623449u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623457u,4623452u);r4=p;pc=t;goto out;}
L468c61:steps+=5;
r0=LD(u32,4,(148u+r7),4623457u);
r1=LD(u32,4,(2444u+r0),4623463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623469u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4623477u,4623472u);r4=p;pc=t;goto out;}
L468c75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468cbc;
L468c79:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4623481u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4623488u,4623483u);r4=p;pc=t;goto out;}
L468c80:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4623491u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r3,4623497u);
if(zf)goto L468cb8;
L468c92:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623506u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4623512u);
{u32 x=7326392u,p=r4-4;ST(u32,4,p,x,4623516u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4623526u,4623521u);r4=p;pc=t;goto out;}
L468ca6:steps+=4;
r2=LD(u32,4,(7787064u),4623526u);
r6=LD(u32,4,(92u+r4),4623532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4623536u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4623542u,4623537u);r4=p;pc=t;goto out;}
L468cb6:steps+=1;
goto L468d0e;
L468cb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L468d13;
L468cbc:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4623548u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4623555u,4623550u);r4=p;pc=t;goto out;}
L468cc3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r6,4623560u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),1u,4623566u);
if(zf)goto L468d0c;
L468cdb:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623579u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4623585u);
{u32 x=59u,p=r4-4;ST(u32,4,p,x,4623589u);r4=p;}
ST(u32,4,(24u+r1),15u,4623591u);
ST(u32,4,(20u+r1),r3,4623598u);
{u32 x=7326468u,p=r4-4;ST(u32,4,p,x,4623601u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623606u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623614u,4623609u);r4=p;pc=t;goto out;}
L468cfe:steps+=3;
r2=LD(u32,4,(7787064u),4623614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4623620u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4623626u,4623621u);r4=p;pc=t;goto out;}
L468d0a:steps+=1;
goto L468d0e;
L468d0c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L468d0e:steps+=1;
r6=15u;
L468d13:steps+=7;
r1=LD(u32,4,(64u+r4),4623635u);
r2=LD(u32,4,(52u+r4),4623639u);
ST(u32,4,(192u+r4),4294967295u,4623643u);
ST(u32,4,(80u+r1),r0,4623654u);
r1=LD(u32,4,(4u+r2),4623657u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468d3d;
L468d30:steps+=5;
r0=LD(u32,4,(8u+r2),4623664u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468d46;
L468d3d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4623682u,4623677u);r4=p;pc=t;goto out;}
L468d42:steps+=1;
r2=LD(u32,4,(52u+r4),4623682u);
L468d46:steps+=7;
r2=LD(u32,4,(4u+r2),4623686u);
r0=LD(u32,4,(12u+r2),4623689u);
ST(u32,4,(64u+r4),r0,4623692u);
r0=LD(u32,4,(80u+r0),4623696u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4623701u);
if(zf)goto L468d79;
L468d5b:steps+=3;
r0=LD(u32,4,(48u+r0),4623707u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468d6c;
L468d62:steps+=5;
r2=LD(u32,4,(0u+r0),4623714u);
r1=r0;
r0=LD(u32,4,(0u+r2),4623718u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4623720u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4623724u,4623722u);r4=p;pc=t;goto out;}
L468d6c:steps+=3;
r1=LD(u32,4,(60u+r4),4623724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623728u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4623734u,4623729u);r4=p;pc=t;goto out;}
L468d76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468d79:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623737u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4623743u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4623747u);r4=p;}
ST(u32,4,(24u+r1),r6,4623749u);
ST(u32,4,(20u+r1),r3,4623752u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4623755u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623760u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623768u,4623763u);r4=p;pc=t;goto out;}
L468d98:steps+=3;
r2=LD(u32,4,(148u+r7),4623768u);
r1=LD(u32,4,(2444u+r2),4623774u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4623785u,4623780u);r4=p;pc=t;goto out;}
L468da9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468e2a;
L468dad:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4623794u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4623798u);r4=p;}
ST(u32,4,(24u+r1),r6,4623800u);
ST(u32,4,(20u+r1),r3,4623803u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4623806u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623811u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623819u,4623814u);r4=p;pc=t;goto out;}
L468dcb:steps+=5;
r0=LD(u32,4,(148u+r7),4623819u);
r1=LD(u32,4,(2444u+r0),4623825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623831u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4623839u,4623834u);r4=p;pc=t;goto out;}
L468ddf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468e2a;
L468de3:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4623843u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4623850u,4623845u);r4=p;pc=t;goto out;}
L468dea:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4623853u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),2u,4623859u);
if(zf)goto L468e26;
L468e00:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623872u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4623878u);
{u32 x=7326256u,p=r4-4;ST(u32,4,p,x,4623882u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4623892u,4623887u);r4=p;pc=t;goto out;}
L468e14:steps+=4;
r2=LD(u32,4,(7786576u),4623892u);
r6=LD(u32,4,(92u+r4),4623898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4623902u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4623908u,4623903u);r4=p;pc=t;goto out;}
L468e24:steps+=1;
goto L468e7c;
L468e26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L468e81;
L468e2a:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4623914u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4623921u,4623916u);r4=p;pc=t;goto out;}
L468e31:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r6,4623926u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),3u,4623932u);
if(zf)goto L468e7a;
L468e49:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623945u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4623951u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4623955u);r4=p;}
ST(u32,4,(24u+r1),15u,4623957u);
ST(u32,4,(20u+r1),r3,4623964u);
{u32 x=7326332u,p=r4-4;ST(u32,4,p,x,4623967u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4623972u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4623980u,4623975u);r4=p;pc=t;goto out;}
L468e6c:steps+=3;
r2=LD(u32,4,(7786576u),4623980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4623986u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4623992u,4623987u);r4=p;pc=t;goto out;}
L468e78:steps+=1;
goto L468e7c;
L468e7a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L468e7c:steps+=1;
r6=15u;
L468e81:steps+=7;
r1=LD(u32,4,(64u+r4),4624001u);
r2=LD(u32,4,(52u+r4),4624005u);
ST(u32,4,(192u+r4),4294967295u,4624009u);
ST(u32,4,(80u+r1),r0,4624020u);
r1=LD(u32,4,(4u+r2),4624023u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468eab;
L468e9e:steps+=5;
r0=LD(u32,4,(8u+r2),4624030u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468eb4;
L468eab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4624048u,4624043u);r4=p;pc=t;goto out;}
L468eb0:steps+=1;
r2=LD(u32,4,(52u+r4),4624048u);
L468eb4:steps+=7;
r2=LD(u32,4,(4u+r2),4624052u);
r0=LD(u32,4,(24u+r2),4624055u);
ST(u32,4,(64u+r4),r0,4624058u);
r0=LD(u32,4,(80u+r0),4624062u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4624067u);
if(zf)goto L468ee7;
L468ec9:steps+=3;
r0=LD(u32,4,(48u+r0),4624073u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468eda;
L468ed0:steps+=5;
r2=LD(u32,4,(0u+r0),4624080u);
r1=r0;
r0=LD(u32,4,(0u+r2),4624084u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624086u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4624090u,4624088u);r4=p;pc=t;goto out;}
L468eda:steps+=3;
r1=LD(u32,4,(60u+r4),4624090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624094u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4624100u,4624095u);r4=p;pc=t;goto out;}
L468ee4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L468ee7:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624103u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4624109u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4624113u);r4=p;}
ST(u32,4,(24u+r1),r6,4624115u);
ST(u32,4,(20u+r1),r3,4624118u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4624121u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624126u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624134u,4624129u);r4=p;pc=t;goto out;}
L468f06:steps+=3;
r2=LD(u32,4,(148u+r7),4624134u);
r1=LD(u32,4,(2444u+r2),4624140u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4624151u,4624146u);r4=p;pc=t;goto out;}
L468f17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468f99;
L468f1b:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4624160u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4624164u);r4=p;}
ST(u32,4,(24u+r1),r6,4624166u);
ST(u32,4,(20u+r1),r3,4624169u);
{u32 x=7320688u,p=r4-4;ST(u32,4,p,x,4624172u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624177u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624185u,4624180u);r4=p;pc=t;goto out;}
L468f39:steps+=5;
r0=LD(u32,4,(148u+r7),4624185u);
r1=LD(u32,4,(2444u+r0),4624191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624197u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4624205u,4624200u);r4=p;pc=t;goto out;}
L468f4d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468f99;
L468f51:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4624209u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4624216u,4624211u);r4=p;pc=t;goto out;}
L468f58:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4624219u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),4u,4624225u);
if(zf)goto L468f95;
L468f6e:steps+=6;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4624238u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4624245u);
{u32 x=7326832u,p=r4-4;ST(u32,4,p,x,4624249u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4624259u,4624254u);r4=p;pc=t;goto out;}
L468f83:steps+=4;
r2=LD(u32,4,(7786492u),4624259u);
r6=LD(u32,4,(92u+r4),4624265u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4624269u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4624275u,4624270u);r4=p;pc=t;goto out;}
L468f93:steps+=1;
goto L468fec;
L468f95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L468ff1;
L468f99:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4624281u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4624288u,4624283u);r4=p;pc=t;goto out;}
L468fa0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r6,4624293u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),5u,4624299u);
if(zf)goto L468fea;
L468fb8:steps+=10;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4624312u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4624319u);
{u32 x=66u,p=r4-4;ST(u32,4,p,x,4624323u);r4=p;}
ST(u32,4,(24u+r1),15u,4624325u);
ST(u32,4,(20u+r1),r3,4624332u);
{u32 x=7326600u,p=r4-4;ST(u32,4,p,x,4624335u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624340u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624348u,4624343u);r4=p;pc=t;goto out;}
L468fdc:steps+=3;
r2=LD(u32,4,(7786492u),4624348u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4624354u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4624360u,4624355u);r4=p;pc=t;goto out;}
L468fe8:steps+=1;
goto L468fec;
L468fea:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L468fec:steps+=1;
r6=15u;
L468ff1:steps+=6;
r1=LD(u32,4,(64u+r4),4624369u);
ST(u32,4,(192u+r4),4294967295u,4624373u);
ST(u32,4,(80u+r1),r0,4624384u);
r2=LD(u32,4,(148u+r7),4624387u);
{u32 x=LD(u32,4,(2444u+r2),4624393u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4690c4;
L469015:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624405u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4624412u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4624416u);r4=p;}
ST(u32,4,(24u+r1),r6,4624418u);
ST(u32,4,(20u+r1),r3,4624421u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4624424u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624429u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624437u,4624432u);r4=p;pc=t;goto out;}
L469035:steps+=3;
r0=LD(u32,4,(148u+r7),4624437u);
r1=LD(u32,4,(2444u+r0),4624443u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4624454u,4624449u);r4=p;pc=t;goto out;}
L469046:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469080;
L46904a:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624458u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624460u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4624467u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4624471u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4624481u,4624476u);r4=p;pc=t;goto out;}
L469061:steps+=3;
r1=LD(u32,4,(148u+r7),4624481u);
r1=LD(u32,4,(2444u+r1),4624487u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4624498u,4624493u);r4=p;pc=t;goto out;}
L469072:steps+=3;
r2=LD(u32,4,(148u+r7),4624498u);
{u32 x=LD(u32,4,(2356u+r2),4624504u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4690b9;
L469080:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624512u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4624519u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4624523u);r4=p;}
ST(u32,4,(24u+r1),r6,4624525u);
ST(u32,4,(20u+r1),r3,4624528u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4624531u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624536u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624544u,4624539u);r4=p;pc=t;goto out;}
L4690a0:steps+=3;
r0=LD(u32,4,(148u+r7),4624544u);
r1=LD(u32,4,(2444u+r0),4624550u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4624561u,4624556u);r4=p;pc=t;goto out;}
L4690b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4690b9;
L4690b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4690be;
L4690b9:steps+=1;
r0=1u;
L4690be:steps+=1;
ST(u8,1,(293u+r7),((r0>>0)&255u),4624574u);
L4690c4:steps+=3;
{u32 x=LD(u8,1,(293u+r7),4624580u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(298u+r7),((r3>>0)&255u),4624586u);
if(zf)goto L4690e8;
L4690d2:steps+=3;
r1=LD(u32,4,(148u+r7),4624594u);
{u32 x=LD(u32,4,(2356u+r1),4624600u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4690e8;
L4690e1:steps+=1;
ST(u8,1,(298u+r7),1u,4624609u);
L4690e8:steps+=4;
r2=LD(u32,4,(52u+r4),4624616u);
r1=LD(u32,4,(4u+r2),4624620u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469100;
L4690f3:steps+=5;
r0=LD(u32,4,(8u+r2),4624627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469109;
L469100:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4624645u,4624640u);r4=p;pc=t;goto out;}
L469105:steps+=1;
r2=LD(u32,4,(52u+r4),4624645u);
L469109:steps+=6;
r2=LD(u32,4,(4u+r2),4624649u);
r0=LD(u32,4,(8u+r2),4624652u);
r6=LD(u32,4,(80u+r0),4624655u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,4624660u);
if(zf)goto L469136;
L46911a:steps+=3;
r1=LD(u32,4,(48u+r6),4624666u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469129;
L469121:steps+=4;
r0=LD(u32,4,(0u+r1),4624673u);
r2=LD(u32,4,(0u+r0),4624675u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624677u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4624681u,4624679u);r4=p;pc=t;goto out;}
L469129:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4624681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4624687u,4624682u);r4=p;pc=t;goto out;}
L46912f:steps+=2;
r0=LD(u32,4,(68u+r4),4624687u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469136:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(293u+r7),4624696u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7326076u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(104u+r0),r1,4624710u);
{u32 x=LD(u8,1,(293u+r7),4624713u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469156;
L469151:steps+=1;
r6=7326128u;
L469156:steps+=6;
r0=r6;
ST(u32,4,(124u+r4),15u,4624728u);
ST(u32,4,(120u+r4),r3,4624736u);
ST(u8,1,(104u+r4),((r3>>0)&255u),4624740u);
r2=(1u+r0);
goto L469170;
L469170:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4624752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4624752u;goto out_flags;}goto L469170;}
L469179:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4624763u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4624764u);r4=p;}
r1=(108u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624774u,4624769u);r4=p;pc=t;goto out;}
L469186:steps+=3;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4624774u);r4=p;}
ST(u32,4,(196u+r4),6u,4624776u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4624792u,4624787u);r4=p;pc=t;goto out;}
L469198:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r6,4624797u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(192u+r4),7u,4624803u);
if(zf)goto L4691e1;
L4691ad:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624813u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4624819u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4624823u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624825u);r4=p;}
r2=(140u+r4);
ST(u32,4,(24u+r1),15u,4624833u);
ST(u32,4,(20u+r1),r3,4624840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4624843u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624844u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4624852u,4624847u);r4=p;pc=t;goto out;}
L4691d4:steps+=3;
r0=LD(u32,4,(7785892u),4624852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4624857u);r4=p;}
{u32 t=4613376u,p=r4-4;ST(u32,4,p,4624863u,4624858u);r4=p;pc=t;goto out;}
L4691df:steps+=1;
goto L4691e3;
L4691e1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4691e3:steps+=14;
r1=LD(u32,4,(64u+r4),4624867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624871u);r4=p;}
ST(u8,1,(196u+r4),6u,4624872u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624880u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r1),r0,4624884u);
r1=r4;
ST(u32,4,(92u+r4),r4,4624889u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4624893u);r4=p;}
ST(u32,4,(24u+r1),15u,4624895u);
ST(u32,4,(20u+r1),r3,4624902u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4624905u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4624910u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4624918u,4624913u);r4=p;pc=t;goto out;}
L469216:steps+=3;
r2=LD(u32,4,(148u+r7),4624918u);
r1=LD(u32,4,(2444u+r2),4624924u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4624935u,4624930u);r4=p;pc=t;goto out;}
L469227:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L469273;
L46922c:steps+=6;
r6=LD(u32,4,(148u+r7),4624940u);
r1=LD(u32,4,(884u+r6),4624946u);
r0=LD(u32,4,(0u+r1),4624952u);
r2=LD(u32,4,(64u+r0),4624954u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624957u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4624961u,4624959u);r4=p;pc=t;goto out;}
L469241:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469273;
L469245:steps+=8;
r1=LD(u32,4,(884u+r6),4624965u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4624971u;if(X->exec(X->cpu,3,70239902587792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624971u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4624977u);
r2=LD(u32,4,(52u+r0),4624979u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4624985u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624985u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4624988u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4624992u,4624990u);r4=p;pc=t;goto out;}
L469260:steps+=8;
r6=LD(u32,4,(884u+r6),4624992u);
r0=LD(u32,4,(0u+r6),4624998u);
r2=LD(u32,4,(8u+r0),4625000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625004u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4625005u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4625011u,4625009u);r4=p;pc=t;goto out;}
L469273:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625012u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4625018u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4625022u);r4=p;}
ST(u32,4,(24u+r1),15u,4625024u);
ST(u32,4,(20u+r1),r3,4625031u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4625034u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4625039u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4625047u,4625042u);r4=p;pc=t;goto out;}
L469297:steps+=3;
r0=LD(u32,4,(148u+r7),4625047u);
r1=LD(u32,4,(2444u+r0),4625053u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4625064u,4625059u);r4=p;pc=t;goto out;}
L4692a8:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4692f4;
L4692ad:steps+=6;
r6=LD(u32,4,(148u+r7),4625069u);
r1=LD(u32,4,(884u+r6),4625075u);
r2=LD(u32,4,(0u+r1),4625081u);
r0=LD(u32,4,(64u+r2),4625083u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4625086u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4625090u,4625088u);r4=p;pc=t;goto out;}
L4692c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4692f4;
L4692c6:steps+=8;
r1=LD(u32,4,(884u+r6),4625094u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4625100u;if(X->exec(X->cpu,3,70239902587792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625100u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4625106u);
r0=LD(u32,4,(52u+r2),4625108u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4625114u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4625117u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4625121u,4625119u);r4=p;pc=t;goto out;}
L4692e1:steps+=8;
r6=LD(u32,4,(884u+r6),4625121u);
r2=LD(u32,4,(0u+r6),4625127u);
r0=LD(u32,4,(8u+r2),4625129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625133u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4625134u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4625140u,4625138u);r4=p;pc=t;goto out;}
L4692f4:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625141u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4625147u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4625151u);r4=p;}
ST(u32,4,(24u+r1),15u,4625153u);
ST(u32,4,(20u+r1),r3,4625160u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4625163u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4625168u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4625176u,4625171u);r4=p;pc=t;goto out;}
L469318:steps+=3;
r1=LD(u32,4,(148u+r7),4625176u);
r1=LD(u32,4,(2444u+r1),4625182u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4625193u,4625188u);r4=p;pc=t;goto out;}
L469329:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L469373;
L46932e:steps+=6;
r6=LD(u32,4,(148u+r7),4625198u);
r1=LD(u32,4,(884u+r6),4625204u);
r2=LD(u32,4,(0u+r1),4625210u);
r0=LD(u32,4,(64u+r2),4625212u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4625215u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4625219u,4625217u);r4=p;pc=t;goto out;}
L469343:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469373;
L469347:steps+=8;
r1=LD(u32,4,(884u+r6),4625223u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4625229u;if(X->exec(X->cpu,3,70239902587792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625229u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4625235u);
r0=LD(u32,4,(52u+r2),4625237u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4625243u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625243u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4625246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4625250u,4625248u);r4=p;pc=t;goto out;}
L469362:steps+=7;
r1=LD(u32,4,(884u+r6),4625250u);
r2=LD(u32,4,(0u+r1),4625256u);
r0=LD(u32,4,(8u+r2),4625258u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625262u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4625263u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4625267u,4625265u);r4=p;pc=t;goto out;}
L469373:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r2,4625269u);
L469379:steps+=4;
r6=LD(u32,4,(52u+r4),4625273u);
r1=LD(u32,4,(4u+r6),4625277u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469ba7;
L469388:steps+=5;
r0=LD(u32,4,(8u+r6),4625288u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469ba7;
L469398:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4693a8;
L46939c:steps+=5;
r0=LD(u32,4,(8u+r6),4625308u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4693b1;
L4693a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4625325u,4625320u);r4=p;pc=t;goto out;}
L4693ad:steps+=1;
r2=LD(u32,4,(64u+r4),4625325u);
L4693b1:steps+=4;
r1=LD(u32,4,(4u+r6),4625329u);
r2=LD(u32,4,(0u+r1+(r2<<2)),4625332u);
{u32 x=LD(u32,4,(0u+r2),4625335u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469b99;
L4693bf:steps+=3;
r0=LD(u32,4,(64u+r4),4625343u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4698d7;
L4693cc:steps+=3;
r0=LD(u32,4,(148u+r7),4625356u);
{u32 x=LD(u32,4,(2444u+r0),4625362u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469895;
L4693de:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4625379u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4625383u);r4=p;}
ST(u32,4,(24u+r1),15u,4625385u);
ST(u32,4,(20u+r1),r3,4625392u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4625395u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4625400u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4625408u,4625403u);r4=p;pc=t;goto out;}
L469400:steps+=5;
r1=LD(u32,4,(148u+r7),4625408u);
r2=LD(u32,4,(2444u+r1),4625414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4625420u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4625428u,4625423u);r4=p;pc=t;goto out;}
L469414:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4625430u);
ST(u32,4,(88u+r4),r3,4625438u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4625442u);
r1=(68u+r4);
if(zf)goto L469690;
L469430:steps+=3;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4625456u);r4=p;}
{u32 x=7326904u,p=r4-4;ST(u32,4,p,x,4625458u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4625468u,4625463u);r4=p;pc=t;goto out;}
L46943c:steps+=5;
r6=LD(u32,4,(52u+r4),4625468u);
ST(u8,1,(192u+r4),8u,4625472u);
r1=LD(u32,4,(4u+r6),4625480u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46945c;
L46944f:steps+=5;
r0=LD(u32,4,(8u+r6),4625487u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469461;
L46945c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4625505u,4625500u);r4=p;pc=t;goto out;}
L469461:steps+=5;
r0=LD(u32,4,(4u+r6),4625505u);
r1=LD(u32,4,(8u+r0),4625508u);
r1=LD(u32,4,(0u+r1),4625511u);
r2=(68u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4625522u,4625517u);r4=p;pc=t;goto out;}
L469472:steps+=3;
ST(u8,1,(192u+r4),6u,4625522u);
{u32 x=LD(u32,4,(92u+r4),4625530u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46948e;
L469481:steps+=3;
r2=LD(u32,4,(72u+r4),4625537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4625541u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4625547u,4625542u);r4=p;pc=t;goto out;}
L46948b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46948e:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625550u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4625556u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4625560u);r4=p;}
ST(u32,4,(24u+r1),15u,4625562u);
ST(u32,4,(20u+r1),r3,4625569u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4625572u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4625577u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4625585u,4625580u);r4=p;pc=t;goto out;}
L4694b1:steps+=3;
r0=LD(u32,4,(148u+r7),4625585u);
r1=LD(u32,4,(2444u+r0),4625591u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4625602u,4625597u);r4=p;pc=t;goto out;}
L4694c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46962f;
L4694ca:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625611u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4625617u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4625621u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625631u,4625626u);r4=p;pc=t;goto out;}
L4694df:steps+=3;
r1=LD(u32,4,(148u+r7),4625631u);
r1=LD(u32,4,(2444u+r1),4625637u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4625648u,4625643u);r4=p;pc=t;goto out;}
L4694f0:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46953b;
L4694f5:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4625653u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625667u,4625662u);r4=p;pc=t;goto out;}
L469503:steps+=4;
r6=LD(u32,4,(52u+r4),4625667u);
r7=2u;
ST(u8,1,(192u+r4),9u,4625676u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4625689u,4625684u);r4=p;pc=t;goto out;}
L469519:steps+=4;
r2=LD(u32,4,(0u+r0),4625689u);
r6=LD(u32,4,(0u+r2),4625691u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4625702u,4625697u);r4=p;pc=t;goto out;}
L469526:steps+=3;
r1=r3;
ST(u8,1,(192u+r4),6u,4625704u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4625717u,4625712u);r4=p;pc=t;goto out;}
L469535:steps+=2;
r7=LD(u32,4,(96u+r4),4625717u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L46953b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625723u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625724u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4625730u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4625734u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625744u,4625739u);r4=p;pc=t;goto out;}
L469550:steps+=3;
r0=LD(u32,4,(148u+r7),4625744u);
r1=LD(u32,4,(2444u+r0),4625750u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4625761u,4625756u);r4=p;pc=t;goto out;}
L469561:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4695ac;
L469566:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4625766u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625780u,4625775u);r4=p;pc=t;goto out;}
L469574:steps+=4;
r6=LD(u32,4,(52u+r4),4625780u);
r7=2u;
ST(u8,1,(192u+r4),10u,4625789u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4625802u,4625797u);r4=p;pc=t;goto out;}
L46958a:steps+=4;
r1=LD(u32,4,(0u+r0),4625802u);
r6=LD(u32,4,(0u+r1),4625804u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4625815u,4625810u);r4=p;pc=t;goto out;}
L469597:steps+=3;
r1=r3;
ST(u8,1,(192u+r4),6u,4625817u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4625830u,4625825u);r4=p;pc=t;goto out;}
L4695a6:steps+=2;
r7=LD(u32,4,(96u+r4),4625830u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4695ac:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625836u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625837u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4625843u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4625847u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625857u,4625852u);r4=p;pc=t;goto out;}
L4695c1:steps+=3;
r2=LD(u32,4,(148u+r7),4625857u);
r1=LD(u32,4,(2444u+r2),4625863u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4625874u,4625869u);r4=p;pc=t;goto out;}
L4695d2:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L469b99;
L4695db:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4625883u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625897u,4625892u);r4=p;pc=t;goto out;}
L4695e9:steps+=4;
r6=LD(u32,4,(52u+r4),4625897u);
r7=2u;
ST(u8,1,(192u+r4),11u,4625906u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4625919u,4625914u);r4=p;pc=t;goto out;}
L4695ff:steps+=4;
r0=LD(u32,4,(0u+r0),4625919u);
r6=LD(u32,4,(0u+r0),4625921u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4625932u,4625927u);r4=p;pc=t;goto out;}
L46960c:steps+=3;
r1=r3;
ST(u8,1,(192u+r4),6u,4625934u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4625947u,4625942u);r4=p;pc=t;goto out;}
L46961b:steps+=5;
r7=LD(u32,4,(96u+r4),4625947u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(64u+r4),4625953u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,4625953u);}
r2=LD(u32,4,(64u+r4),4625958u);
{if(steps>=X->end){pc=4625273u;goto out_flags;}goto L469379;}
L46962f:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4625967u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4625981u,4625976u);r4=p;pc=t;goto out;}
L46963d:steps+=4;
ST(u8,1,(192u+r4),12u,4625981u);
r1=LD(u32,4,(4u+r6),4625989u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469659;
L46964c:steps+=1;
r0=LD(u32,4,(8u+r6),4625996u);
L46964f:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46965e;
L469659:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626014u,4626009u);r4=p;pc=t;goto out;}
L46965e:steps+=3;
r1=LD(u32,4,(52u+r4),4626014u);
r2=LD(u32,4,(4u+r1),4626018u);
r0=LD(u32,4,(8u+r2),4626021u);
L469668:steps+=3;
r6=LD(u32,4,(0u+r0),4626024u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4626035u,4626030u);r4=p;pc=t;goto out;}
L469673:steps+=3;
ST(u8,1,(192u+r4),6u,4626035u);
{u32 x=LD(u32,4,(92u+r4),4626043u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469b97;
L469686:steps+=3;
r1=LD(u32,4,(72u+r4),4626054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626058u);r4=p;}
goto L469b8f;
L469690:steps+=3;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4626064u);r4=p;}
{u32 x=7326940u,p=r4-4;ST(u32,4,p,x,4626066u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4626076u,4626071u);r4=p;pc=t;goto out;}
L46969c:steps+=5;
r6=LD(u32,4,(52u+r4),4626076u);
ST(u8,1,(192u+r4),13u,4626080u);
r1=LD(u32,4,(4u+r6),4626088u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4696bc;
L4696af:steps+=5;
r0=LD(u32,4,(8u+r6),4626095u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4696c1;
L4696bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626113u,4626108u);r4=p;pc=t;goto out;}
L4696c1:steps+=5;
r2=LD(u32,4,(4u+r6),4626113u);
r0=LD(u32,4,(8u+r2),4626116u);
r1=LD(u32,4,(0u+r0),4626119u);
r2=(68u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4626130u,4626125u);r4=p;pc=t;goto out;}
L4696d2:steps+=3;
ST(u8,1,(192u+r4),6u,4626130u);
{u32 x=LD(u32,4,(92u+r4),4626138u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4696ee;
L4696e1:steps+=3;
r1=LD(u32,4,(72u+r4),4626145u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626149u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4626155u,4626150u);r4=p;pc=t;goto out;}
L4696eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4696ee:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626159u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4626165u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4626169u);r4=p;}
ST(u32,4,(24u+r1),15u,4626171u);
ST(u32,4,(20u+r1),r3,4626178u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4626181u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4626186u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4626194u,4626189u);r4=p;pc=t;goto out;}
L469712:steps+=3;
r2=LD(u32,4,(148u+r7),4626194u);
r1=LD(u32,4,(2444u+r2),4626200u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4626211u,4626206u);r4=p;pc=t;goto out;}
L469723:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46978a;
L469728:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4626216u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626230u,4626225u);r4=p;pc=t;goto out;}
L469736:steps+=4;
ST(u8,1,(192u+r4),14u,4626230u);
r1=LD(u32,4,(4u+r6),4626238u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469752;
L469745:steps+=5;
r0=LD(u32,4,(8u+r6),4626245u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469757;
L469752:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626263u,4626258u);r4=p;pc=t;goto out;}
L469757:steps+=6;
r0=LD(u32,4,(52u+r4),4626263u);
r1=LD(u32,4,(4u+r0),4626267u);
r2=LD(u32,4,(8u+r1),4626270u);
r6=LD(u32,4,(0u+r2),4626273u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4626284u,4626279u);r4=p;pc=t;goto out;}
L46976c:steps+=3;
ST(u8,1,(192u+r4),6u,4626284u);
{u32 x=LD(u32,4,(92u+r4),4626292u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469788;
L46977b:steps+=3;
r0=LD(u32,4,(72u+r4),4626299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626303u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4626309u,4626304u);r4=p;pc=t;goto out;}
L469785:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469788:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L46978a:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626314u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626315u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4626321u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4626325u);r4=p;}
ST(u32,4,(24u+r1),15u,4626327u);
ST(u32,4,(20u+r1),r3,4626334u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4626337u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4626342u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4626350u,4626345u);r4=p;pc=t;goto out;}
L4697ae:steps+=3;
r1=LD(u32,4,(148u+r7),4626350u);
r1=LD(u32,4,(2444u+r1),4626356u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4626367u,4626362u);r4=p;pc=t;goto out;}
L4697bf:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46982a;
L4697c4:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4626372u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626386u,4626381u);r4=p;pc=t;goto out;}
L4697d2:steps+=5;
r0=LD(u32,4,(52u+r4),4626386u);
ST(u8,1,(192u+r4),15u,4626390u);
r1=LD(u32,4,(4u+r0),4626398u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4697f2;
L4697e5:steps+=5;
r0=LD(u32,4,(8u+r0),4626405u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4697f7;
L4697f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626423u,4626418u);r4=p;pc=t;goto out;}
L4697f7:steps+=6;
r2=LD(u32,4,(52u+r4),4626423u);
r0=LD(u32,4,(4u+r2),4626427u);
r1=LD(u32,4,(8u+r0),4626430u);
r6=LD(u32,4,(0u+r1),4626433u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4626444u,4626439u);r4=p;pc=t;goto out;}
L46980c:steps+=3;
ST(u8,1,(192u+r4),6u,4626444u);
{u32 x=LD(u32,4,(92u+r4),4626452u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469828;
L46981b:steps+=3;
r2=LD(u32,4,(72u+r4),4626459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4626469u,4626464u);r4=p;pc=t;goto out;}
L469825:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469828:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L46982a:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626475u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4626481u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4626485u);r4=p;}
ST(u32,4,(24u+r1),15u,4626487u);
ST(u32,4,(20u+r1),r3,4626494u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4626497u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4626502u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4626510u,4626505u);r4=p;pc=t;goto out;}
L46984e:steps+=3;
r0=LD(u32,4,(148u+r7),4626510u);
r1=LD(u32,4,(2444u+r0),4626516u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4626527u,4626522u);r4=p;pc=t;goto out;}
L46985f:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L469b99;
L469868:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4626536u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626550u,4626545u);r4=p;pc=t;goto out;}
L469876:steps+=5;
r0=LD(u32,4,(52u+r4),4626550u);
ST(u8,1,(192u+r4),16u,4626554u);
r1=LD(u32,4,(4u+r0),4626562u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4626009u;goto out_flags;}goto L469659;}
L46988d:steps+=2;
r0=LD(u32,4,(8u+r0),4626573u);
{if(steps>=X->end){pc=4625999u;goto out_flags;}goto L46964f;}
L469895:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4626581u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626595u,4626590u);r4=p;pc=t;goto out;}
L4698a3:steps+=5;
r0=LD(u32,4,(52u+r4),4626595u);
ST(u8,1,(192u+r4),17u,4626599u);
r1=LD(u32,4,(4u+r0),4626607u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4698c3;
L4698b6:steps+=5;
r0=LD(u32,4,(8u+r0),4626614u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4698c8;
L4698c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626632u,4626627u);r4=p;pc=t;goto out;}
L4698c8:steps+=4;
r2=LD(u32,4,(52u+r4),4626632u);
r0=LD(u32,4,(4u+r2),4626636u);
r1=LD(u32,4,(8u+r0),4626639u);
goto L469b70;
L4698d7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469a26;
L4698e0:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4626656u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4626663u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4626667u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626677u,4626672u);r4=p;pc=t;goto out;}
L4698f5:steps+=3;
r0=LD(u32,4,(148u+r7),4626677u);
r1=LD(u32,4,(2444u+r0),4626683u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4626694u,4626689u);r4=p;pc=t;goto out;}
L469906:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46999e;
L46990e:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4626707u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4626711u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626721u,4626716u);r4=p;pc=t;goto out;}
L469921:steps+=5;
r1=LD(u32,4,(148u+r7),4626721u);
r2=LD(u32,4,(2444u+r1),4626727u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626733u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4626741u,4626736u);r4=p;pc=t;goto out;}
L469935:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46999e;
L469939:steps+=3;
{u32 x=7326812u,p=r4-4;ST(u32,4,p,x,4626745u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626759u,4626754u);r4=p;pc=t;goto out;}
L469947:steps+=5;
r0=LD(u32,4,(52u+r4),4626759u);
ST(u8,1,(192u+r4),18u,4626763u);
r1=LD(u32,4,(4u+r0),4626771u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469967;
L46995a:steps+=5;
r0=LD(u32,4,(8u+r0),4626778u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46996c;
L469967:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626796u,4626791u);r4=p;pc=t;goto out;}
L46996c:steps+=6;
r0=LD(u32,4,(52u+r4),4626796u);
r1=LD(u32,4,(4u+r0),4626800u);
r2=LD(u32,4,(12u+r1),4626803u);
r6=LD(u32,4,(0u+r2),4626806u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4626817u,4626812u);r4=p;pc=t;goto out;}
L469981:steps+=3;
ST(u8,1,(192u+r4),6u,4626817u);
{u32 x=LD(u32,4,(92u+r4),4626825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469b97;
L469994:steps+=3;
r0=LD(u32,4,(72u+r4),4626836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626840u);r4=p;}
goto L469b8f;
L46999e:steps+=3;
{u32 x=LD(u8,1,(294u+r7),4626846u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(68u+r4);
if(zf)goto L4699e8;
L4699aa:steps+=2;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4626858u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626868u,4626863u);r4=p;pc=t;goto out;}
L4699b4:steps+=5;
r0=LD(u32,4,(52u+r4),4626868u);
ST(u8,1,(192u+r4),19u,4626872u);
r1=LD(u32,4,(4u+r0),4626880u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4699d4;
L4699c7:steps+=5;
r0=LD(u32,4,(8u+r0),4626887u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4699d9;
L4699d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626905u,4626900u);r4=p;pc=t;goto out;}
L4699d9:steps+=4;
r1=LD(u32,4,(52u+r4),4626905u);
r2=LD(u32,4,(4u+r1),4626909u);
r0=LD(u32,4,(12u+r2),4626912u);
{if(steps>=X->end){pc=4626024u;goto out_flags;}goto L469668;}
L4699e8:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4626920u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4626930u,4626925u);r4=p;pc=t;goto out;}
L4699f2:steps+=5;
r0=LD(u32,4,(52u+r4),4626930u);
ST(u8,1,(192u+r4),20u,4626934u);
r1=LD(u32,4,(4u+r0),4626942u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469a12;
L469a05:steps+=5;
r0=LD(u32,4,(8u+r0),4626949u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469a17;
L469a12:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4626967u,4626962u);r4=p;pc=t;goto out;}
L469a17:steps+=4;
r2=LD(u32,4,(52u+r4),4626967u);
r0=LD(u32,4,(4u+r2),4626971u);
r1=LD(u32,4,(12u+r0),4626974u);
goto L469b70;
L469a26:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469b99;
L469a2f:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4626991u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4626998u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4627002u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4627012u,4627007u);r4=p;pc=t;goto out;}
L469a44:steps+=3;
r0=LD(u32,4,(148u+r7),4627012u);
r1=LD(u32,4,(2444u+r0),4627018u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4627029u,4627024u);r4=p;pc=t;goto out;}
L469a55:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469aed;
L469a5d:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4627042u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4627046u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4627056u,4627051u);r4=p;pc=t;goto out;}
L469a70:steps+=5;
r1=LD(u32,4,(148u+r7),4627056u);
r2=LD(u32,4,(2444u+r1),4627062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627068u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4627076u,4627071u);r4=p;pc=t;goto out;}
L469a84:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469aed;
L469a88:steps+=3;
{u32 x=7326812u,p=r4-4;ST(u32,4,p,x,4627080u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4627094u,4627089u);r4=p;pc=t;goto out;}
L469a96:steps+=5;
r0=LD(u32,4,(52u+r4),4627094u);
ST(u8,1,(192u+r4),21u,4627098u);
r1=LD(u32,4,(4u+r0),4627106u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469ab6;
L469aa9:steps+=5;
r0=LD(u32,4,(8u+r0),4627113u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469abb;
L469ab6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627131u,4627126u);r4=p;pc=t;goto out;}
L469abb:steps+=6;
r0=LD(u32,4,(52u+r4),4627131u);
r1=LD(u32,4,(4u+r0),4627135u);
r2=LD(u32,4,(20u+r1),4627138u);
r6=LD(u32,4,(0u+r2),4627141u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4627152u,4627147u);r4=p;pc=t;goto out;}
L469ad0:steps+=3;
ST(u8,1,(192u+r4),6u,4627152u);
{u32 x=LD(u32,4,(92u+r4),4627160u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469b97;
L469ae3:steps+=3;
r0=LD(u32,4,(72u+r4),4627171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627175u);r4=p;}
goto L469b8f;
L469aed:steps+=3;
{u32 x=LD(u8,1,(295u+r7),4627181u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(68u+r4);
if(zf)goto L469b37;
L469af9:steps+=2;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4627193u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4627203u,4627198u);r4=p;pc=t;goto out;}
L469b03:steps+=5;
r0=LD(u32,4,(52u+r4),4627203u);
ST(u8,1,(192u+r4),22u,4627207u);
r1=LD(u32,4,(4u+r0),4627215u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469b23;
L469b16:steps+=5;
r0=LD(u32,4,(8u+r0),4627222u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469b28;
L469b23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627240u,4627235u);r4=p;pc=t;goto out;}
L469b28:steps+=4;
r1=LD(u32,4,(52u+r4),4627240u);
r2=LD(u32,4,(4u+r1),4627244u);
r0=LD(u32,4,(20u+r2),4627247u);
{if(steps>=X->end){pc=4626024u;goto out_flags;}goto L469668;}
L469b37:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4627255u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4627265u,4627260u);r4=p;pc=t;goto out;}
L469b41:steps+=5;
r0=LD(u32,4,(52u+r4),4627265u);
ST(u8,1,(192u+r4),23u,4627269u);
r1=LD(u32,4,(4u+r0),4627277u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469b61;
L469b54:steps+=5;
r0=LD(u32,4,(8u+r0),4627284u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469b66;
L469b61:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627302u,4627297u);r4=p;pc=t;goto out;}
L469b66:steps+=3;
r2=LD(u32,4,(52u+r4),4627302u);
r0=LD(u32,4,(4u+r2),4627306u);
r1=LD(u32,4,(20u+r0),4627309u);
L469b70:steps+=3;
r6=LD(u32,4,(0u+r1),4627312u);
r3=(68u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4627323u,4627318u);r4=p;pc=t;goto out;}
L469b7b:steps+=3;
ST(u8,1,(192u+r4),6u,4627323u);
{u32 x=LD(u32,4,(92u+r4),4627331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469b97;
L469b8a:steps+=2;
r2=LD(u32,4,(72u+r4),4627338u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627342u);r4=p;}
L469b8f:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627348u,4627343u);r4=p;pc=t;goto out;}
L469b94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469b97:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L469b99:steps+=3;
{u32 x=LD(u32,4,(64u+r4),4627353u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,4627353u);}
r2=LD(u32,4,(64u+r4),4627358u);
{if(steps>=X->end){pc=4625273u;goto out_flags;}goto L469379;}
L469ba7:steps+=2;
{u32 x=LD(u32,4,(124u+r4),4627367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469bbb;
L469bae:steps+=3;
r0=LD(u32,4,(104u+r4),4627374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627378u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627384u,4627379u);r4=p;pc=t;goto out;}
L469bb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469bbb:steps+=9;
r1=LD(u32,4,(184u+r4),4627387u);
ST(u32,4,(0u+X->fs),r1,4627394u);
{u32 x=LD(u32,4,r4,4627401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4627402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4627403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4627404u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),4627405u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4627416u,4627411u);r4=p;pc=t;goto out;}
L469bd8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4627418u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4627419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f469be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4627424u:goto L469be0;
case 4627523u:goto L469c43;
case 4627531u:goto L469c4b;
case 4627584u:goto L469c80;
case 4627604u:goto L469c94;
case 4627608u:goto L469c98;
case 4627613u:goto L469c9d;
case 4627619u:goto L469ca3;
case 4627623u:goto L469ca7;
case 4627628u:goto L469cac;
case 4627633u:goto L469cb1;
case 4627638u:goto L469cb6;
case 4627649u:goto L469cc1;
case 4627656u:goto L469cc8;
case 4627673u:goto L469cd9;
case 4627683u:goto L469ce3;
case 4627700u:goto L469cf4;
case 4627707u:goto L469cfb;
case 4627726u:goto L469d0e;
case 4627730u:goto L469d12;
case 4627740u:goto L469d1c;
case 4627755u:goto L469d2b;
case 4627759u:goto L469d2f;
case 4627774u:goto L469d3e;
case 4627779u:goto L469d43;
case 4627792u:goto L469d50;
case 4627799u:goto L469d57;
case 4627806u:goto L469d5e;
case 4627814u:goto L469d66;
case 4627820u:goto L469d6c;
case 4627823u:goto L469d6f;
case 4627829u:goto L469d75;
case 4627837u:goto L469d7d;
case 4627843u:goto L469d83;
case 4627848u:goto L469d88;
case 4627853u:goto L469d8d;
case 4627869u:goto L469d9d;
case 4627879u:goto L469da7;
case 4627885u:goto L469dad;
case 4627888u:goto L469db0;
case 4627919u:goto L469dcf;
case 4627931u:goto L469ddb;
case 4627934u:goto L469dde;
case 4627966u:goto L469dfe;
case 4627978u:goto L469e0a;
case 4627981u:goto L469e0d;
case 4628007u:goto L469e27;
default:goto out_flags;}
L469be0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4627424u);r4=p;}
{u32 x=7118511u,p=r4-4;ST(u32,4,p,x,4627426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4627431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627437u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4627441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4627442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4627444u);r4=p;}
r0=LD(u32,4,(7721152u),4627445u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627452u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4627457u);
r7=r1;
ST(u32,4,(20u+r4),r7,4627465u);
ST(u32,4,(0u+r7),7328516u,4627469u);
ST(u32,4,(136u+r7),7328800u,4627475u);
ST(u32,4,(140u+r7),7328832u,4627485u);
ST(u32,4,(144u+r7),7328844u,4627495u);
ST(u32,4,(48u+r4),4u,4627505u);
r1=LD(u32,4,(244u+r7),4627513u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469c4b;
L469c43:steps+=4;
r0=LD(u32,4,(0u+r1),4627523u);
r2=LD(u32,4,(0u+r0),4627525u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4627527u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4627531u,4627529u);r4=p;pc=t;goto out;}
L469c4b:steps+=9;
r0=LD(u32,4,(148u+r7),4627531u);
ST(u32,4,(244u+r7),0u,4627537u);
r5=LD(u32,4,(2028u+r0),4627547u);
r0=LD(u32,4,(236u+r7),4627553u);
r3=LD(u32,4,(0u+r0),4627559u);
r6=(232u+r7);
ST(u32,4,(28u+r4),r3,4627567u);
ST(u32,4,(24u+r4),r6,4627571u);
goto L469c80;
L469c80:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(236u+r7),4627586u);
r0=(232u+r7);
ST(u32,4,(36u+r4),r1,4627598u);
if(zf)goto L469c98;
L469c94:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469c9d;
L469c98:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627613u,4627608u);r4=p;pc=t;goto out;}
L469c9d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4627613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469ce3;
L469ca3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469cac;
L469ca7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627628u,4627623u);r4=p;pc=t;goto out;}
L469cac:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4627628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469cb6;
L469cb1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627638u,4627633u);r4=p;pc=t;goto out;}
L469cb6:steps+=4;
r6=LD(u32,4,(16u+r3),4627638u);
r1=LD(u32,4,(72u+r5+(r6<<2)),4627641u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469cc8;
L469cc1:steps+=3;
r2=LD(u32,4,(0u+r1),4627649u);
r0=LD(u32,4,(4u+r2),4627651u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4627656u,4627654u);r4=p;pc=t;goto out;}
L469cc8:steps+=3;
ST(u32,4,(72u+r5+(r6<<2)),0u,4627656u);
r6=(24u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4627673u,4627668u);r4=p;pc=t;goto out;}
L469cd9:steps+=3;
r3=LD(u32,4,(28u+r4),4627673u);
r6=LD(u32,4,(24u+r4),4627677u);
{if(steps>=X->end){pc=4627584u;goto out_flags;}goto L469c80;}
L469ce3:steps+=5;
r6=LD(u32,4,(7787228u),4627683u);
r1=LD(u32,4,(72u+r5+(r6<<2)),4627689u);
{u32 x=r6,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469cfb;
L469cf4:steps+=3;
r2=LD(u32,4,(0u+r1),4627700u);
r0=LD(u32,4,(4u+r2),4627702u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4627707u,4627705u);r4=p;pc=t;goto out;}
L469cfb:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4627707u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4627709u);r4=p;}
r1=r7;
ST(u32,4,(0u+r5+(r6<<2)),0u,4627713u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4627726u,4627721u);r4=p;pc=t;goto out;}
L469d0e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L469d12:steps+=3;
r1=LD(u32,4,(216u+r7),4627730u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d8d;
L469d1c:steps+=5;
r0=LD(u32,4,(220u+r7),4627740u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469d8d;
L469d2b:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d3e;
L469d2f:steps+=5;
r0=LD(u32,4,(220u+r7),4627759u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469d43;
L469d3e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4627779u,4627774u);r4=p;pc=t;goto out;}
L469d43:steps+=4;
r1=LD(u32,4,(216u+r7),4627779u);
r6=LD(u32,4,(0u+r1+(r3<<2)),4627785u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d88;
L469d50:steps+=3;
r5=LD(u32,4,(80u+r6),4627792u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d6f;
L469d57:steps+=3;
r1=LD(u32,4,(48u+r5),4627799u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d66;
L469d5e:steps+=4;
r2=LD(u32,4,(0u+r1),4627806u);
r0=LD(u32,4,(0u+r2),4627808u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4627810u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4627814u,4627812u);r4=p;pc=t;goto out;}
L469d66:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4627814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627820u,4627815u);r4=p;pc=t;goto out;}
L469d6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469d6f:steps+=3;
r1=LD(u32,4,(0u+r6),4627823u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d7d;
L469d75:steps+=4;
r2=LD(u32,4,(0u+r1),4627829u);
r0=LD(u32,4,(0u+r2),4627831u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4627833u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4627837u,4627835u);r4=p;pc=t;goto out;}
L469d7d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627837u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627843u,4627838u);r4=p;pc=t;goto out;}
L469d83:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L469d88:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4627730u;goto out_flags;}goto L469d12;}
L469d8d:steps+=3;
r0=(232u+r7);
ST(u8,1,(48u+r4),3u,4627859u);
{u32 t=4649472u,p=r4-4;ST(u32,4,p,4627869u,4627864u);r4=p;pc=t;goto out;}
L469d9d:steps+=3;
r0=LD(u32,4,(216u+r7),4627869u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469db0;
L469da7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627879u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627885u,4627880u);r4=p;pc=t;goto out;}
L469dad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469db0:steps+=6;
r3=16u;
ST(u32,4,(216u+r7),r5,4627893u);
ST(u32,4,(220u+r7),r5,4627899u);
ST(u32,4,(224u+r7),r5,4627905u);
{u32 x=LD(u32,4,(208u+r7),4627911u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469dde;
L469dcf:steps+=3;
r1=LD(u32,4,(188u+r7),4627919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4627925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627931u,4627926u);r4=p;pc=t;goto out;}
L469ddb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469dde:steps+=6;
r6=15u;
ST(u32,4,(208u+r7),r6,4627939u);
ST(u32,4,(204u+r7),r5,4627945u);
ST(u8,1,(188u+r7),0u,4627951u);
{u32 x=LD(u32,4,(180u+r7),4627958u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469e0d;
L469dfe:steps+=3;
r2=LD(u32,4,(160u+r7),4627966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627972u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4627978u,4627973u);r4=p;pc=t;goto out;}
L469e0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469e0d:steps+=5;
ST(u32,4,(180u+r7),r6,4627981u);
ST(u32,4,(176u+r7),r5,4627987u);
r1=r7;
ST(u8,1,(160u+r7),0u,4627995u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4628007u,4628002u);r4=p;pc=t;goto out;}
L469e27:steps+=9;
r1=LD(u32,4,(40u+r4),4628007u);
ST(u32,4,(0u+X->fs),r1,4628011u);
{u32 x=LD(u32,4,r4,4628018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4628019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4628020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4628021u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4628022u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4628026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f469e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4628032u:goto L469e40;
case 4628090u:goto L469e7a;
case 4628124u:goto L469e9c;
case 4628140u:goto L469eac;
case 4628151u:goto L469eb7;
case 4628161u:goto L469ec1;
case 4628170u:goto L469eca;
case 4628184u:goto L469ed8;
case 4628197u:goto L469ee5;
case 4628202u:goto L469eea;
case 4628218u:goto L469efa;
case 4628234u:goto L469f0a;
case 4628255u:goto L469f1f;
case 4628272u:goto L469f30;
case 4628282u:goto L469f3a;
case 4628301u:goto L469f4d;
case 4628315u:goto L469f5b;
case 4628323u:goto L469f63;
case 4628346u:goto L469f7a;
case 4628360u:goto L469f88;
case 4628365u:goto L469f8d;
case 4628379u:goto L469f9b;
case 4628397u:goto L469fad;
case 4628410u:goto L469fba;
case 4628425u:goto L469fc9;
case 4628433u:goto L469fd1;
case 4628456u:goto L469fe8;
case 4628470u:goto L469ff6;
case 4628475u:goto L469ffb;
case 4628489u:goto L46a009;
case 4628503u:goto L46a017;
case 4628516u:goto L46a024;
case 4628531u:goto L46a033;
case 4628539u:goto L46a03b;
case 4628562u:goto L46a052;
case 4628576u:goto L46a060;
case 4628585u:goto L46a069;
case 4628599u:goto L46a077;
case 4628607u:goto L46a07f;
case 4628617u:goto L46a089;
case 4628630u:goto L46a096;
case 4628637u:goto L46a09d;
case 4628658u:goto L46a0b2;
case 4628672u:goto L46a0c0;
case 4628680u:goto L46a0c8;
case 4628690u:goto L46a0d2;
case 4628694u:goto L46a0d6;
case 4628703u:goto L46a0df;
case 4628710u:goto L46a0e6;
case 4628731u:goto L46a0fb;
case 4628752u:goto L46a110;
case 4628766u:goto L46a11e;
case 4628771u:goto L46a123;
case 4628785u:goto L46a131;
case 4628803u:goto L46a143;
case 4628816u:goto L46a150;
case 4628831u:goto L46a15f;
case 4628839u:goto L46a167;
case 4628862u:goto L46a17e;
case 4628876u:goto L46a18c;
case 4628881u:goto L46a191;
case 4628895u:goto L46a19f;
case 4628913u:goto L46a1b1;
case 4628926u:goto L46a1be;
case 4628941u:goto L46a1cd;
case 4628949u:goto L46a1d5;
case 4628972u:goto L46a1ec;
case 4628986u:goto L46a1fa;
case 4628995u:goto L46a203;
case 4629009u:goto L46a211;
case 4629022u:goto L46a21e;
case 4629036u:goto L46a22c;
case 4629051u:goto L46a23b;
case 4629064u:goto L46a248;
case 4629069u:goto L46a24d;
case 4629075u:goto L46a253;
case 4629086u:goto L46a25e;
case 4629097u:goto L46a269;
case 4629106u:goto L46a272;
case 4629122u:goto L46a282;
case 4629143u:goto L46a297;
case 4629160u:goto L46a2a8;
case 4629170u:goto L46a2b2;
case 4629189u:goto L46a2c5;
case 4629203u:goto L46a2d3;
case 4629211u:goto L46a2db;
case 4629234u:goto L46a2f2;
case 4629248u:goto L46a300;
case 4629253u:goto L46a305;
case 4629267u:goto L46a313;
case 4629285u:goto L46a325;
case 4629298u:goto L46a332;
case 4629313u:goto L46a341;
case 4629321u:goto L46a349;
case 4629344u:goto L46a360;
case 4629358u:goto L46a36e;
case 4629363u:goto L46a373;
case 4629377u:goto L46a381;
case 4629395u:goto L46a393;
case 4629408u:goto L46a3a0;
case 4629423u:goto L46a3af;
case 4629431u:goto L46a3b7;
case 4629454u:goto L46a3ce;
case 4629468u:goto L46a3dc;
case 4629477u:goto L46a3e5;
case 4629491u:goto L46a3f3;
case 4629509u:goto L46a405;
case 4629518u:goto L46a40e;
case 4629532u:goto L46a41c;
case 4629545u:goto L46a429;
case 4629566u:goto L46a43e;
case 4629580u:goto L46a44c;
case 4629585u:goto L46a451;
case 4629599u:goto L46a45f;
case 4629617u:goto L46a471;
case 4629630u:goto L46a47e;
case 4629645u:goto L46a48d;
case 4629653u:goto L46a495;
case 4629676u:goto L46a4ac;
case 4629690u:goto L46a4ba;
case 4629695u:goto L46a4bf;
case 4629709u:goto L46a4cd;
case 4629727u:goto L46a4df;
case 4629740u:goto L46a4ec;
case 4629755u:goto L46a4fb;
case 4629763u:goto L46a503;
case 4629786u:goto L46a51a;
case 4629800u:goto L46a528;
case 4629809u:goto L46a531;
case 4629823u:goto L46a53f;
case 4629836u:goto L46a54c;
case 4629850u:goto L46a55a;
case 4629866u:goto L46a56a;
case 4629879u:goto L46a577;
case 4629884u:goto L46a57c;
case 4629901u:goto L46a58d;
case 4629911u:goto L46a597;
case 4629921u:goto L46a5a1;
case 4629930u:goto L46a5aa;
case 4629943u:goto L46a5b7;
case 4629950u:goto L46a5be;
case 4629963u:goto L46a5cb;
case 4629968u:goto L46a5d0;
case 4629984u:goto L46a5e0;
case 4629994u:goto L46a5ea;
case 4630002u:goto L46a5f2;
case 4630009u:goto L46a5f9;
case 4630022u:goto L46a606;
case 4630027u:goto L46a60b;
case 4630044u:goto L46a61c;
case 4630055u:goto L46a627;
case 4630065u:goto L46a631;
case 4630075u:goto L46a63b;
case 4630085u:goto L46a645;
case 4630094u:goto L46a64e;
case 4630107u:goto L46a65b;
case 4630114u:goto L46a662;
case 4630127u:goto L46a66f;
case 4630132u:goto L46a674;
case 4630144u:goto L46a680;
case 4630158u:goto L46a68e;
case 4630173u:goto L46a69d;
case 4630186u:goto L46a6aa;
case 4630191u:goto L46a6af;
case 4630202u:goto L46a6ba;
case 4630216u:goto L46a6c8;
case 4630231u:goto L46a6d7;
case 4630244u:goto L46a6e4;
case 4630249u:goto L46a6e9;
case 4630266u:goto L46a6fa;
case 4630273u:goto L46a701;
case 4630277u:goto L46a705;
case 4630278u:goto L46a706;
case 4630283u:goto L46a70b;
case 4630286u:goto L46a70e;
default:goto out_flags;}
L469e40:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4628032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4628038u);r4=p;}
{u32 x=7168552u,p=r4-4;ST(u32,4,p,x,4628040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4628045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628051u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4628055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4628057u);r4=p;}
r0=LD(u32,4,(7721152u),4628058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628065u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4628070u);
r7=r1;
ST(u32,4,(20u+r4),r7,4628078u);
r0=LD(u32,4,(8u+r5),4628082u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469ec1;
L469e7a:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4628090u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4628094u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4628103u);
ST(u32,4,(56u+r4),r3,4628111u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4628115u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4628124u,4628119u);r4=p;pc=t;goto out;}
L469e9c:steps+=4;
ST(u32,4,(96u+r4),r3,4628124u);
r6=LD(u32,4,(100u+r7),4628128u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628140u,4628135u);r4=p;pc=t;goto out;}
L469eac:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4628140u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a70e;
L469eb7:steps+=3;
r0=LD(u32,4,(32u+r4),4628151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628155u);r4=p;}
goto L46a706;
L469ec1:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a5a1;
L469eca:steps+=5;
r1=LD(u32,4,(72u+r7),4628170u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(68u+r7);
ST(u32,4,(16u+r4),r6,4628178u);
if(zf)goto L469ee5;
L469ed8:steps+=5;
r0=LD(u32,4,(8u+r6),4628184u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469eea;
L469ee5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4628202u,4628197u);r4=p;pc=t;goto out;}
L469eea:steps+=4;
r1=LD(u32,4,(4u+r6),4628202u);
r2=LD(u32,4,(8u+r1),4628205u);
{u32 x=LD(u8,1,(110u+r2),4628208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a272;
L469efa:steps+=3;
r0=LD(u32,4,(4u+r7),4628218u);
{u32 x=LD(u32,4,(2444u+r0),4628221u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a21e;
L469f0a:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4628239u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4628243u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628255u,4628250u);r4=p;pc=t;goto out;}
L469f1f:steps+=5;
r1=LD(u32,4,(4u+r7),4628255u);
r2=LD(u32,4,(2444u+r1),4628258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4628264u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4628272u,4628267u);r4=p;pc=t;goto out;}
L469f30:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628274u);r4=p;}
if(zf)goto L46a0fb;
L469f3a:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4628287u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4628291u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628301u,4628296u);r4=p;pc=t;goto out;}
L469f4d:steps+=3;
r0=LD(u32,4,(4u+r7),4628301u);
r1=LD(u32,4,(2444u+r0),4628304u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4628315u,4628310u);r4=p;pc=t;goto out;}
L469f5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a0b2;
L469f63:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628323u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628325u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4628332u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4628336u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628346u,4628341u);r4=p;pc=t;goto out;}
L469f7a:steps+=3;
r1=LD(u32,4,(4u+r7),4628346u);
r1=LD(u32,4,(2444u+r1),4628349u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4628360u,4628355u);r4=p;pc=t;goto out;}
L469f88:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L469fd1;
L469f8d:steps+=3;
{u32 x=7326968u,p=r4-4;ST(u32,4,p,x,4628365u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628379u,4628374u);r4=p;pc=t;goto out;}
L469f9b:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),1u,4628384u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4628397u,4628392u);r4=p;pc=t;goto out;}
L469fad:steps+=4;
r2=LD(u32,4,(0u+r0),4628397u);
r6=LD(u32,4,(0u+r2),4628399u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628410u,4628405u);r4=p;pc=t;goto out;}
L469fba:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4628412u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4628425u,4628420u);r4=p;pc=t;goto out;}
L469fc9:steps+=2;
r6=LD(u32,4,(16u+r4),4628425u);
r7=LD(u32,4,(20u+r4),4628429u);
L469fd1:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628433u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628435u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4628442u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4628446u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628456u,4628451u);r4=p;pc=t;goto out;}
L469fe8:steps+=3;
r0=LD(u32,4,(4u+r7),4628456u);
r1=LD(u32,4,(2444u+r0),4628459u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4628470u,4628465u);r4=p;pc=t;goto out;}
L469ff6:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a03b;
L469ffb:steps+=3;
{u32 x=7326984u,p=r4-4;ST(u32,4,p,x,4628475u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628489u,4628484u);r4=p;pc=t;goto out;}
L46a009:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),r7,4628494u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4628503u,4628498u);r4=p;pc=t;goto out;}
L46a017:steps+=4;
r1=LD(u32,4,(0u+r0),4628503u);
r6=LD(u32,4,(0u+r1),4628505u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628516u,4628511u);r4=p;pc=t;goto out;}
L46a024:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4628518u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4628531u,4628526u);r4=p;pc=t;goto out;}
L46a033:steps+=2;
r6=LD(u32,4,(16u+r4),4628531u);
r7=LD(u32,4,(20u+r4),4628535u);
L46a03b:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628539u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628541u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4628548u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4628552u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628562u,4628557u);r4=p;pc=t;goto out;}
L46a052:steps+=3;
r2=LD(u32,4,(4u+r7),4628562u);
r1=LD(u32,4,(2444u+r2),4628565u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4628576u,4628571u);r4=p;pc=t;goto out;}
L46a060:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46a70e;
L46a069:steps+=3;
{u32 x=7327000u,p=r4-4;ST(u32,4,p,x,4628585u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628599u,4628594u);r4=p;pc=t;goto out;}
L46a077:steps+=1;
ST(u32,4,(96u+r4),3u,4628599u);
L46a07f:steps+=2;
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4628617u,4628612u);r4=p;pc=t;goto out;}
L46a089:steps+=4;
r0=LD(u32,4,(0u+r0),4628617u);
r6=LD(u32,4,(0u+r0),4628619u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628630u,4628625u);r4=p;pc=t;goto out;}
L46a096:steps+=2;
r1=r3;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4628637u,4628632u);r4=p;pc=t;goto out;}
L46a09d:steps+=9;
r1=LD(u32,4,(88u+r4),4628637u);
ST(u32,4,(0u+X->fs),r1,4628641u);
{u32 x=LD(u32,4,r4,4628648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4628649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4628650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4628651u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4628654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4628655u);r4+=8;goto out;}
L46a0b2:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4628658u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628672u,4628667u);r4=p;pc=t;goto out;}
L46a0c0:steps+=1;
ST(u32,4,(96u+r4),4u,4628672u);
L46a0c8:steps+=2;
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4628690u,4628685u);r4=p;pc=t;goto out;}
L46a0d2:steps+=2;
r1=LD(u32,4,(0u+r0),4628690u);
r6=LD(u32,4,(0u+r1),4628692u);
L46a0d6:steps+=2;
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628703u,4628698u);r4=p;pc=t;goto out;}
L46a0df:steps+=2;
r1=r3;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4628710u,4628705u);r4=p;pc=t;goto out;}
L46a0e6:steps+=9;
r1=LD(u32,4,(88u+r4),4628710u);
ST(u32,4,(0u+X->fs),r1,4628714u);
{u32 x=LD(u32,4,r4,4628721u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4628722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4628723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4628724u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4628727u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4628728u);r4+=8;goto out;}
L46a0fb:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628731u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4628738u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4628742u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628752u,4628747u);r4=p;pc=t;goto out;}
L46a110:steps+=3;
r2=LD(u32,4,(4u+r7),4628752u);
r1=LD(u32,4,(2444u+r2),4628755u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4628766u,4628761u);r4=p;pc=t;goto out;}
L46a11e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46a167;
L46a123:steps+=3;
{u32 x=7326968u,p=r4-4;ST(u32,4,p,x,4628771u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628785u,4628780u);r4=p;pc=t;goto out;}
L46a131:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),5u,4628790u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4628803u,4628798u);r4=p;pc=t;goto out;}
L46a143:steps+=4;
r0=LD(u32,4,(0u+r0),4628803u);
r6=LD(u32,4,(0u+r0),4628805u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628816u,4628811u);r4=p;pc=t;goto out;}
L46a150:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4628818u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4628831u,4628826u);r4=p;pc=t;goto out;}
L46a15f:steps+=2;
r6=LD(u32,4,(16u+r4),4628831u);
r7=LD(u32,4,(20u+r4),4628835u);
L46a167:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628839u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628841u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4628848u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4628852u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628862u,4628857u);r4=p;pc=t;goto out;}
L46a17e:steps+=3;
r1=LD(u32,4,(4u+r7),4628862u);
r1=LD(u32,4,(2444u+r1),4628865u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4628876u,4628871u);r4=p;pc=t;goto out;}
L46a18c:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a1d5;
L46a191:steps+=3;
{u32 x=7326984u,p=r4-4;ST(u32,4,p,x,4628881u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628895u,4628890u);r4=p;pc=t;goto out;}
L46a19f:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),6u,4628900u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4628913u,4628908u);r4=p;pc=t;goto out;}
L46a1b1:steps+=4;
r2=LD(u32,4,(0u+r0),4628913u);
r6=LD(u32,4,(0u+r2),4628915u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4628926u,4628921u);r4=p;pc=t;goto out;}
L46a1be:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4628928u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4628941u,4628936u);r4=p;pc=t;goto out;}
L46a1cd:steps+=2;
r6=LD(u32,4,(16u+r4),4628941u);
r7=LD(u32,4,(20u+r4),4628945u);
L46a1d5:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628949u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628951u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4628958u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4628962u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4628972u,4628967u);r4=p;pc=t;goto out;}
L46a1ec:steps+=3;
r0=LD(u32,4,(4u+r7),4628972u);
r1=LD(u32,4,(2444u+r0),4628975u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4628986u,4628981u);r4=p;pc=t;goto out;}
L46a1fa:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46a70e;
L46a203:steps+=3;
{u32 x=7327000u,p=r4-4;ST(u32,4,p,x,4628995u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629009u,4629004u);r4=p;pc=t;goto out;}
L46a211:steps+=2;
ST(u32,4,(96u+r4),7u,4629009u);
{if(steps>=X->end){pc=4628680u;goto out_flags;}goto L46a0c8;}
L46a21e:steps+=3;
{u32 x=7326968u,p=r4-4;ST(u32,4,p,x,4629022u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629036u,4629031u);r4=p;pc=t;goto out;}
L46a22c:steps+=4;
ST(u32,4,(96u+r4),8u,4629036u);
r1=LD(u32,4,(4u+r6),4629044u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a248;
L46a23b:steps+=5;
r0=LD(u32,4,(8u+r6),4629051u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a24d;
L46a248:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4629069u,4629064u);r4=p;pc=t;goto out;}
L46a24d:steps+=2;
r2=LD(u32,4,(4u+r6),4629069u);
r0=LD(u32,4,(8u+r2),4629072u);
L46a253:steps+=3;
r6=LD(u32,4,(0u+r0),4629075u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4629086u,4629081u);r4=p;pc=t;goto out;}
L46a25e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4629086u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a70e;
L46a269:steps+=2;
r1=LD(u32,4,(32u+r4),4629097u);
goto L46a705;
L46a272:steps+=3;
r2=LD(u32,4,(4u+r7),4629106u);
{u32 x=LD(u32,4,(2444u+r2),4629109u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a54c;
L46a282:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4629127u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4629131u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629143u,4629138u);r4=p;pc=t;goto out;}
L46a297:steps+=5;
r0=LD(u32,4,(4u+r7),4629143u);
r1=LD(u32,4,(2444u+r0),4629146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4629152u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4629160u,4629155u);r4=p;pc=t;goto out;}
L46a2a8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629162u);r4=p;}
if(zf)goto L46a429;
L46a2b2:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4629175u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4629179u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629189u,4629184u);r4=p;pc=t;goto out;}
L46a2c5:steps+=3;
r2=LD(u32,4,(4u+r7),4629189u);
r1=LD(u32,4,(2444u+r2),4629192u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4629203u,4629198u);r4=p;pc=t;goto out;}
L46a2d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a40e;
L46a2db:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629211u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629213u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4629220u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4629224u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629234u,4629229u);r4=p;pc=t;goto out;}
L46a2f2:steps+=3;
r0=LD(u32,4,(4u+r7),4629234u);
r1=LD(u32,4,(2444u+r0),4629237u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4629248u,4629243u);r4=p;pc=t;goto out;}
L46a300:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46a349;
L46a305:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4629253u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629267u,4629262u);r4=p;pc=t;goto out;}
L46a313:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),9u,4629272u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4629285u,4629280u);r4=p;pc=t;goto out;}
L46a325:steps+=4;
r1=LD(u32,4,(0u+r0),4629285u);
r6=LD(u32,4,(0u+r1),4629287u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4629298u,4629293u);r4=p;pc=t;goto out;}
L46a332:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4629300u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4629313u,4629308u);r4=p;pc=t;goto out;}
L46a341:steps+=2;
r6=LD(u32,4,(16u+r4),4629313u);
r7=LD(u32,4,(20u+r4),4629317u);
L46a349:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629321u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629323u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4629330u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4629334u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629344u,4629339u);r4=p;pc=t;goto out;}
L46a360:steps+=3;
r2=LD(u32,4,(4u+r7),4629344u);
r1=LD(u32,4,(2444u+r2),4629347u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4629358u,4629353u);r4=p;pc=t;goto out;}
L46a36e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a3b7;
L46a373:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4629363u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629377u,4629372u);r4=p;pc=t;goto out;}
L46a381:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),10u,4629382u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4629395u,4629390u);r4=p;pc=t;goto out;}
L46a393:steps+=4;
r0=LD(u32,4,(0u+r0),4629395u);
r6=LD(u32,4,(0u+r0),4629397u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4629408u,4629403u);r4=p;pc=t;goto out;}
L46a3a0:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4629410u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4629423u,4629418u);r4=p;pc=t;goto out;}
L46a3af:steps+=2;
r6=LD(u32,4,(16u+r4),4629423u);
r7=LD(u32,4,(20u+r4),4629427u);
L46a3b7:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629431u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629433u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4629440u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4629444u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629454u,4629449u);r4=p;pc=t;goto out;}
L46a3ce:steps+=3;
r1=LD(u32,4,(4u+r7),4629454u);
r1=LD(u32,4,(2444u+r1),4629457u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4629468u,4629463u);r4=p;pc=t;goto out;}
L46a3dc:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46a70e;
L46a3e5:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4629477u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629491u,4629486u);r4=p;pc=t;goto out;}
L46a3f3:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),11u,4629496u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4629509u,4629504u);r4=p;pc=t;goto out;}
L46a405:steps+=3;
r2=LD(u32,4,(0u+r0),4629509u);
r6=LD(u32,4,(0u+r2),4629511u);
{if(steps>=X->end){pc=4628694u;goto out_flags;}goto L46a0d6;}
L46a40e:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4629518u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629532u,4629527u);r4=p;pc=t;goto out;}
L46a41c:steps+=2;
ST(u32,4,(96u+r4),12u,4629532u);
{if(steps>=X->end){pc=4628607u;goto out_flags;}goto L46a07f;}
L46a429:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629545u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4629552u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4629556u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629566u,4629561u);r4=p;pc=t;goto out;}
L46a43e:steps+=3;
r1=LD(u32,4,(4u+r7),4629566u);
r1=LD(u32,4,(2444u+r1),4629569u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4629580u,4629575u);r4=p;pc=t;goto out;}
L46a44c:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46a495;
L46a451:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4629585u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629599u,4629594u);r4=p;pc=t;goto out;}
L46a45f:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),13u,4629604u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4629617u,4629612u);r4=p;pc=t;goto out;}
L46a471:steps+=4;
r2=LD(u32,4,(0u+r0),4629617u);
r6=LD(u32,4,(0u+r2),4629619u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4629630u,4629625u);r4=p;pc=t;goto out;}
L46a47e:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4629632u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4629645u,4629640u);r4=p;pc=t;goto out;}
L46a48d:steps+=2;
r6=LD(u32,4,(16u+r4),4629645u);
r7=LD(u32,4,(20u+r4),4629649u);
L46a495:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629655u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4629662u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4629666u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629676u,4629671u);r4=p;pc=t;goto out;}
L46a4ac:steps+=3;
r0=LD(u32,4,(4u+r7),4629676u);
r1=LD(u32,4,(2444u+r0),4629679u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4629690u,4629685u);r4=p;pc=t;goto out;}
L46a4ba:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a503;
L46a4bf:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4629695u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629709u,4629704u);r4=p;pc=t;goto out;}
L46a4cd:steps+=3;
r7=2u;
ST(u32,4,(96u+r4),14u,4629714u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4629727u,4629722u);r4=p;pc=t;goto out;}
L46a4df:steps+=4;
r1=LD(u32,4,(0u+r0),4629727u);
r6=LD(u32,4,(0u+r1),4629729u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4629740u,4629735u);r4=p;pc=t;goto out;}
L46a4ec:steps+=3;
r1=r3;
ST(u32,4,(96u+r4),4294967295u,4629742u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4629755u,4629750u);r4=p;pc=t;goto out;}
L46a4fb:steps+=2;
r6=LD(u32,4,(16u+r4),4629755u);
r7=LD(u32,4,(20u+r4),4629759u);
L46a503:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629763u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629765u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4629772u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4629776u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629786u,4629781u);r4=p;pc=t;goto out;}
L46a51a:steps+=3;
r2=LD(u32,4,(4u+r7),4629786u);
r1=LD(u32,4,(2444u+r2),4629789u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4629800u,4629795u);r4=p;pc=t;goto out;}
L46a528:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46a70e;
L46a531:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4629809u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629823u,4629818u);r4=p;pc=t;goto out;}
L46a53f:steps+=2;
ST(u32,4,(96u+r4),15u,4629823u);
{if(steps>=X->end){pc=4628607u;goto out_flags;}goto L46a07f;}
L46a54c:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4629836u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629850u,4629845u);r4=p;pc=t;goto out;}
L46a55a:steps+=5;
r7=16u;
ST(u32,4,(96u+r4),r7,4629855u);
r1=LD(u32,4,(4u+r6),4629859u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a577;
L46a56a:steps+=5;
r0=LD(u32,4,(8u+r6),4629866u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a57c;
L46a577:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4629884u,4629879u);r4=p;pc=t;goto out;}
L46a57c:steps+=5;
r1=LD(u32,4,(4u+r6),4629884u);
r2=LD(u32,4,(8u+r1),4629887u);
r6=LD(u32,4,(0u+r2),4629890u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4629901u,4629896u);r4=p;pc=t;goto out;}
L46a58d:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4629901u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a70e;
L46a597:steps+=3;
r0=LD(u32,4,(32u+r4),4629911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629915u);r4=p;}
goto L46a706;
L46a5a1:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a645;
L46a5aa:steps+=2;
{u32 x=LD(u8,1,(151u+r7),4629930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a70e;
L46a5b7:steps+=3;
r1=LD(u32,4,(72u+r7),4629943u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a5cb;
L46a5be:steps+=5;
r0=LD(u32,4,(76u+r7),4629950u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a5d0;
L46a5cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4629968u,4629963u);r4=p;pc=t;goto out;}
L46a5d0:steps+=5;
r1=LD(u32,4,(72u+r7),4629968u);
r2=LD(u32,4,(20u+r1),4629971u);
{u32 x=LD(u8,1,(110u+r2),4629974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(28u+r4);
if(zf)goto L46a631;
L46a5e0:steps+=2;
{u32 x=7327016u,p=r4-4;ST(u32,4,p,x,4629984u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4629994u,4629989u);r4=p;pc=t;goto out;}
L46a5ea:steps+=1;
ST(u32,4,(96u+r4),17u,4629994u);
L46a5f2:steps+=3;
r1=LD(u32,4,(72u+r7),4630002u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a606;
L46a5f9:steps+=5;
r0=LD(u32,4,(76u+r7),4630009u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a60b;
L46a606:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4630027u,4630022u);r4=p;pc=t;goto out;}
L46a60b:steps+=5;
r0=LD(u32,4,(72u+r7),4630027u);
r1=LD(u32,4,(20u+r0),4630030u);
r6=LD(u32,4,(0u+r1),4630033u);
r3=(28u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4630044u,4630039u);r4=p;pc=t;goto out;}
L46a61c:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4630044u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a70e;
L46a627:steps+=3;
r2=LD(u32,4,(32u+r4),4630055u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630059u);r4=p;}
goto L46a706;
L46a631:steps+=2;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4630065u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4630075u,4630070u);r4=p;pc=t;goto out;}
L46a63b:steps+=2;
ST(u32,4,(96u+r4),18u,4630075u);
{if(steps>=X->end){pc=4630002u;goto out_flags;}goto L46a5f2;}
L46a645:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a70e;
L46a64e:steps+=2;
{u32 x=LD(u8,1,(150u+r7),4630094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a70e;
L46a65b:steps+=3;
r1=LD(u32,4,(72u+r7),4630107u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a66f;
L46a662:steps+=5;
r0=LD(u32,4,(76u+r7),4630114u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a674;
L46a66f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4630132u,4630127u);r4=p;pc=t;goto out;}
L46a674:steps+=4;
r0=LD(u32,4,(72u+r7),4630132u);
r1=LD(u32,4,(12u+r0),4630135u);
{u32 x=LD(u8,1,(110u+r1),4630138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a6ba;
L46a680:steps+=3;
{u32 x=7327016u,p=r4-4;ST(u32,4,p,x,4630144u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4630158u,4630153u);r4=p;pc=t;goto out;}
L46a68e:steps+=4;
ST(u32,4,(96u+r4),19u,4630158u);
r1=LD(u32,4,(72u+r7),4630166u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a6aa;
L46a69d:steps+=5;
r0=LD(u32,4,(76u+r7),4630173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a6af;
L46a6aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4630191u,4630186u);r4=p;pc=t;goto out;}
L46a6af:steps+=3;
r2=LD(u32,4,(72u+r7),4630191u);
r0=LD(u32,4,(12u+r2),4630194u);
{if(steps>=X->end){pc=4629075u;goto out_flags;}goto L46a253;}
L46a6ba:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4630202u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4630216u,4630211u);r4=p;pc=t;goto out;}
L46a6c8:steps+=4;
ST(u32,4,(96u+r4),20u,4630216u);
r1=LD(u32,4,(72u+r7),4630224u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a6e4;
L46a6d7:steps+=5;
r0=LD(u32,4,(76u+r7),4630231u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a6e9;
L46a6e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4630249u,4630244u);r4=p;pc=t;goto out;}
L46a6e9:steps+=5;
r2=LD(u32,4,(72u+r7),4630249u);
r0=LD(u32,4,(12u+r2),4630252u);
r6=LD(u32,4,(0u+r0),4630255u);
r3=(56u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4630266u,4630261u);r4=p;pc=t;goto out;}
L46a6fa:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4630266u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a70e;
L46a701:steps+=1;
r1=LD(u32,4,(60u+r4),4630273u);
L46a705:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630277u);r4=p;}
L46a706:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4630283u,4630278u);r4=p;pc=t;goto out;}
L46a70b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a70e:steps+=9;
r1=LD(u32,4,(88u+r4),4630286u);
ST(u32,4,(0u+X->fs),r1,4630290u);
{u32 x=LD(u32,4,r4,4630297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4630298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4630299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4630300u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4630303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4630304u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
