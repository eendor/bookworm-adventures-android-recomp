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
u32 a2_f46a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4630320u:goto L46a730;
case 4630394u:goto L46a77a;
case 4630407u:goto L46a787;
case 4630425u:goto L46a799;
case 4630432u:goto L46a7a0;
case 4630448u:goto L46a7b0;
case 4630479u:goto L46a7cf;
case 4630494u:goto L46a7de;
case 4630503u:goto L46a7e7;
case 4630518u:goto L46a7f6;
case 4630530u:goto L46a802;
case 4630554u:goto L46a81a;
case 4630576u:goto L46a830;
case 4630581u:goto L46a835;
case 4630591u:goto L46a83f;
case 4630601u:goto L46a849;
case 4630604u:goto L46a84c;
case 4630625u:goto L46a861;
case 4630638u:goto L46a86e;
case 4630645u:goto L46a875;
case 4630655u:goto L46a87f;
case 4630658u:goto L46a882;
case 4630679u:goto L46a897;
case 4630688u:goto L46a8a0;
case 4630698u:goto L46a8aa;
case 4630713u:goto L46a8b9;
case 4630717u:goto L46a8bd;
case 4630732u:goto L46a8cc;
case 4630737u:goto L46a8d1;
case 4630752u:goto L46a8e0;
case 4630758u:goto L46a8e6;
case 4630768u:goto L46a8f0;
case 4630773u:goto L46a8f5;
case 4630790u:goto L46a906;
case 4630804u:goto L46a914;
case 4630821u:goto L46a925;
case 4630832u:goto L46a930;
case 4630846u:goto L46a93e;
case 4630865u:goto L46a951;
case 4630869u:goto L46a955;
case 4630884u:goto L46a964;
case 4630889u:goto L46a969;
case 4630904u:goto L46a978;
case 4630909u:goto L46a97d;
case 4630914u:goto L46a982;
case 4630920u:goto L46a988;
case 4630929u:goto L46a991;
case 4630945u:goto L46a9a1;
case 4630950u:goto L46a9a6;
case 4630956u:goto L46a9ac;
case 4630974u:goto L46a9be;
case 4630982u:goto L46a9c6;
case 4630997u:goto L46a9d5;
case 4631005u:goto L46a9dd;
case 4631014u:goto L46a9e6;
case 4631023u:goto L46a9ef;
case 4631050u:goto L46aa0a;
case 4631071u:goto L46aa1f;
case 4631080u:goto L46aa28;
default:goto out_flags;}
L46a730:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4630320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4630326u);r4=p;}
{u32 x=7118418u,p=r4-4;ST(u32,4,p,x,4630328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4630333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630339u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4630343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4630345u);r4=p;}
r0=LD(u32,4,(7721152u),4630346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630353u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4630358u);
r7=r1;
r6=LD(u32,4,(8u+r5),4630366u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630369u);r4=p;}
ST(u32,4,(20u+r4),0u,4630371u);
r3=LD(u32,4,(7785784u),4630379u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630385u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4630394u,4630389u);r4=p;pc=t;goto out;}
L46a77a:steps+=3;
r1=LD(u32,4,(7786972u),4630394u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4630407u,4630402u);r4=p;pc=t;goto out;}
L46a787:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4630409u);r4=p;}
r2=(37u+r3);
r1=(106u+r3);
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4630425u,4630420u);r4=p;pc=t;goto out;}
L46a799:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4630432u,4630427u);r4=p;pc=t;goto out;}
L46a7a0:steps+=4;
r0=LD(u32,4,(148u+r7),4630432u);
r0=LD(u32,4,(2444u+r0),4630438u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a7de;
L46a7b0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4630448u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4630449u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4630458u);
ST(u32,4,(48u+r4),r3,4630466u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4630470u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4630479u,4630474u);r4=p;pc=t;goto out;}
L46a7cf:steps+=4;
ST(u32,4,(88u+r4),r3,4630479u);
r6=(20u+r4);
r3=1u;
goto L46a7f6;
L46a7de:steps+=2;
r6=(48u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4630503u,4630498u);r4=p;pc=t;goto out;}
L46a7e7:steps+=3;
r6=r0;
ST(u32,4,(88u+r4),1u,4630505u);
r3=2u;
L46a7f6:steps+=3;
r0=LD(u32,4,(8u+r5),4630518u);
ST(u32,4,(16u+r4),r3,4630521u);
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4630530u,4630525u);r4=p;pc=t;goto out;}
L46a802:steps+=10;
r2=LD(u32,4,(0u+r0),4630530u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4630532u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4630534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630536u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4630538u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630540u);r4=p;}
r1=r0;
r0=LD(u32,4,(4u+r2),4630544u);
{u32 x=189u,p=r4-4;ST(u32,4,p,x,4630547u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4630554u,4630552u);r4=p;pc=t;goto out;}
L46a81a:steps+=7;
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630559u);r4=p;}
{u32 x=306u,p=r4-4;ST(u32,4,p,x,4630560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630565u);r4=p;}
r6=LD(u32,4,(8u+r5),4630566u);
r1=r6;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4630576u,4630571u);r4=p;pc=t;goto out;}
L46a830:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a861;
L46a835:steps+=3;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),4630584u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a84c;
L46a83f:steps+=3;
r1=LD(u32,4,(52u+r4),4630591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630595u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4630601u,4630596u);r4=p;pc=t;goto out;}
L46a849:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a84c:steps+=3;
ST(u32,4,(72u+r4),15u,4630604u);
ST(u32,4,(68u+r4),0u,4630612u);
ST(u8,1,(52u+r4),0u,4630620u);
L46a861:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),4294967295u,4630628u);
if(zf)goto L46a897;
L46a86e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4630638u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a882;
L46a875:steps+=3;
r2=LD(u32,4,(24u+r4),4630645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4630655u,4630650u);r4=p;pc=t;goto out;}
L46a87f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a882:steps+=3;
ST(u32,4,(44u+r4),15u,4630658u);
ST(u32,4,(40u+r4),0u,4630666u);
ST(u8,1,(24u+r4),0u,4630674u);
L46a897:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L46a8a0:steps+=3;
r1=LD(u32,4,(216u+r7),4630688u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a8f5;
L46a8aa:steps+=5;
r0=LD(u32,4,(220u+r7),4630698u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a8f5;
L46a8b9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a8cc;
L46a8bd:steps+=5;
r0=LD(u32,4,(220u+r7),4630717u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a8d1;
L46a8cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4630737u,4630732u);r4=p;pc=t;goto out;}
L46a8d1:steps+=4;
r0=LD(u32,4,(216u+r7),4630737u);
r0=LD(u32,4,(0u+r0+(r3<<2)),4630743u);
{u32 x=LD(u8,1,(111u+r0),4630746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a8f0;
L46a8e0:steps+=3;
r0=LD(u32,4,(0u+r0),4630752u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a8f0;
L46a8e6:steps+=5;
r2=LD(u32,4,(0u+r0),4630758u);
r1=r0;
r0=LD(u32,4,(104u+r2),4630762u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630765u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4630768u,4630766u);r4=p;pc=t;goto out;}
L46a8f0:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4630688u;goto out_flags;}goto L46a8a0;}
L46a8f5:steps+=4;
{u32 x=270u,p=r4-4;ST(u32,4,p,x,4630773u);r4=p;}
{u32 x=290u,p=r4-4;ST(u32,4,p,x,4630778u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4630790u,4630785u);r4=p;pc=t;goto out;}
L46a906:steps+=5;
r1=LD(u32,4,(244u+r7),4630790u);
r2=LD(u32,4,(0u+r1),4630796u);
r0=LD(u32,4,(104u+r2),4630798u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630801u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4630804u,4630802u);r4=p;pc=t;goto out;}
L46a914:steps+=4;
{u32 x=4294967026u,p=r4-4;ST(u32,4,p,x,4630804u);r4=p;}
{u32 x=4294967006u,p=r4-4;ST(u32,4,p,x,4630809u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4630821u,4630816u);r4=p;pc=t;goto out;}
L46a925:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L46a930;
L46a930:steps+=3;
r1=LD(u32,4,(216u+r7),4630832u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a9dd;
L46a93e:steps+=5;
r0=LD(u32,4,(220u+r7),4630846u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a9dd;
L46a951:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a964;
L46a955:steps+=5;
r0=LD(u32,4,(220u+r7),4630869u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46a969;
L46a964:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4630889u,4630884u);r4=p;pc=t;goto out;}
L46a969:steps+=4;
r1=LD(u32,4,(216u+r7),4630889u);
r1=LD(u32,4,(0u+r1+(r3<<2)),4630895u);
{u32 x=LD(u8,1,(111u+r1),4630898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a9d5;
L46a978:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4630904u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a9d5;
L46a97d:steps+=2;
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a9a6;
L46a982:steps+=2;
{u32 x=LD(u8,1,(110u+r1),4630914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a9c6;
L46a988:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4630920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a9c6;
L46a991:steps+=6;
r2=(32u+r1);
r1=LD(u32,4,(24u+r1),4630932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630935u);r4=p;}
r0=(4294967291u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630939u);r4=p;}
{u32 t=5146400u,p=r4-4;ST(u32,4,p,4630945u,4630940u);r4=p;pc=t;goto out;}
L46a9a1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4630832u;goto out_flags;}goto L46a930;}
L46a9a6:steps+=2;
{u32 x=LD(u8,1,(110u+r1),4630950u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a9c6;
L46a9ac:steps+=6;
r2=(32u+r1);
r1=LD(u32,4,(24u+r1),4630959u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630962u);r4=p;}
r0=1u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630968u);r4=p;}
{u32 t=5146400u,p=r4-4;ST(u32,4,p,4630974u,4630969u);r4=p;pc=t;goto out;}
L46a9be:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4630832u;goto out_flags;}goto L46a930;}
L46a9c6:steps+=6;
r0=(32u+r1);
r1=LD(u32,4,(24u+r1),4630985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630988u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630991u);r4=p;}
{u32 t=5146400u,p=r4-4;ST(u32,4,p,4630997u,4630992u);r4=p;pc=t;goto out;}
L46a9d5:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4630832u;goto out_flags;}goto L46a930;}
L46a9dd:steps+=2;
{u32 x=LD(u8,1,(292u+r7),4631005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46aa1f;
L46a9e6:steps+=2;
{u32 x=LD(u8,1,(297u+r7),4631014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46aa1f;
L46a9ef:steps+=7;
r1=LD(u32,4,(280u+r7),4631023u);
r2=LD(u32,4,(276u+r7),4631029u);
r3=LD(u32,4,(7787104u),4631035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631042u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4631050u,4631045u);r4=p;pc=t;goto out;}
L46aa0a:steps+=9;
r1=LD(u32,4,(80u+r4),4631050u);
ST(u32,4,(0u+X->fs),r1,4631054u);
{u32 x=LD(u32,4,r4,4631061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4631062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4631063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4631064u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4631067u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4631068u);r4+=8;goto out;}
L46aa1f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4631071u);r4=p;}
r1=r7;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4631080u,4631075u);r4=p;pc=t;goto out;}
L46aa28:steps+=9;
r1=LD(u32,4,(80u+r4),4631080u);
ST(u32,4,(0u+X->fs),r1,4631084u);
{u32 x=LD(u32,4,r4,4631091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4631092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4631093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4631094u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4631097u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4631098u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46aa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4631104u:goto L46aa40;
case 4631148u:goto L46aa6c;
case 4631157u:goto L46aa75;
case 4631177u:goto L46aa89;
case 4631184u:goto L46aa90;
case 4631203u:goto L46aaa3;
case 4631230u:goto L46aabe;
default:goto out_flags;}
L46aa40:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4631104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4631113u);r4=p;}
r3=LD(u32,4,(7787104u),4631114u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4631120u);r4=p;}
r6=r1;
r0=LD(u32,4,(280u+r6),4631123u);
r1=LD(u32,4,(276u+r6),4631129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631135u);r4=p;}
r7=LD(u32,4,(8u+r5),4631136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631140u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4631148u,4631143u);r4=p;pc=t;goto out;}
L46aa6c:steps+=2;
{u32 x=LD(u8,1,(297u+r6),4631148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46aabe;
L46aa75:steps+=6;
{u32 x=175u,p=r4-4;ST(u32,4,p,x,4631157u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631162u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4631177u,4631172u);r4=p;pc=t;goto out;}
L46aa89:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4631184u,4631179u);r4=p;pc=t;goto out;}
L46aa90:steps+=8;
r2=LD(u32,4,(60u+r6),4631184u);
r0=LD(u32,4,(56u+r6),4631187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631191u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631192u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631194u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4631203u,4631198u);r4=p;pc=t;goto out;}
L46aaa3:steps+=10;
r0=LD(u32,4,(56u+r6),4631203u);
r3=LD(u32,4,(7786160u),4631206u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4631212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4631215u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631222u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4631230u,4631225u);r4=p;pc=t;goto out;}
L46aabe:steps+=6;
{u32 x=LD(u32,4,r4,4631230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4631231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4631232u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4631235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4631236u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4631248u:goto L46aad0;
case 4631317u:goto L46ab15;
case 4631327u:goto L46ab1f;
case 4631336u:goto L46ab28;
case 4631345u:goto L46ab31;
case 4631352u:goto L46ab38;
case 4631354u:goto L46ab3a;
case 4631367u:goto L46ab47;
case 4631384u:goto L46ab58;
case 4631399u:goto L46ab67;
case 4631415u:goto L46ab77;
case 4631419u:goto L46ab7b;
case 4631431u:goto L46ab87;
case 4631436u:goto L46ab8c;
case 4631456u:goto L46aba0;
case 4631466u:goto L46abaa;
case 4631476u:goto L46abb4;
case 4631485u:goto L46abbd;
case 4631493u:goto L46abc5;
case 4631503u:goto L46abcf;
case 4631511u:goto L46abd7;
case 4631515u:goto L46abdb;
case 4631519u:goto L46abdf;
case 4631521u:goto L46abe1;
case 4631531u:goto L46abeb;
case 4631547u:goto L46abfb;
case 4631556u:goto L46ac04;
case 4631567u:goto L46ac0f;
case 4631575u:goto L46ac17;
case 4631589u:goto L46ac25;
case 4631598u:goto L46ac2e;
case 4631613u:goto L46ac3d;
case 4631622u:goto L46ac46;
case 4631633u:goto L46ac51;
case 4631639u:goto L46ac57;
case 4631644u:goto L46ac5c;
case 4631657u:goto L46ac69;
case 4631663u:goto L46ac6f;
case 4631677u:goto L46ac7d;
case 4631688u:goto L46ac88;
case 4631694u:goto L46ac8e;
case 4631705u:goto L46ac99;
case 4631719u:goto L46aca7;
case 4631729u:goto L46acb1;
case 4631742u:goto L46acbe;
case 4631763u:goto L46acd3;
case 4631783u:goto L46ace7;
case 4631793u:goto L46acf1;
case 4631812u:goto L46ad04;
case 4631829u:goto L46ad15;
case 4631837u:goto L46ad1d;
case 4631860u:goto L46ad34;
case 4631877u:goto L46ad45;
case 4631882u:goto L46ad4a;
case 4631896u:goto L46ad58;
case 4631918u:goto L46ad6e;
case 4631931u:goto L46ad7b;
case 4631946u:goto L46ad8a;
case 4631950u:goto L46ad8e;
case 4631973u:goto L46ada5;
case 4631990u:goto L46adb6;
case 4631995u:goto L46adbb;
case 4632009u:goto L46adc9;
case 4632031u:goto L46addf;
case 4632044u:goto L46adec;
case 4632059u:goto L46adfb;
case 4632063u:goto L46adff;
case 4632086u:goto L46ae16;
case 4632103u:goto L46ae27;
case 4632112u:goto L46ae30;
case 4632126u:goto L46ae3e;
case 4632144u:goto L46ae50;
case 4632148u:goto L46ae54;
case 4632157u:goto L46ae5d;
case 4632172u:goto L46ae6c;
case 4632192u:goto L46ae80;
case 4632197u:goto L46ae85;
case 4632210u:goto L46ae92;
case 4632229u:goto L46aea5;
case 4632242u:goto L46aeb2;
case 4632258u:goto L46aec2;
case 4632263u:goto L46aec7;
case 4632282u:goto L46aeda;
case 4632295u:goto L46aee7;
case 4632311u:goto L46aef7;
case 4632316u:goto L46aefc;
case 4632329u:goto L46af09;
case 4632348u:goto L46af1c;
case 4632361u:goto L46af29;
case 4632377u:goto L46af39;
case 4632381u:goto L46af3d;
case 4632400u:goto L46af50;
case 4632413u:goto L46af5d;
case 4632429u:goto L46af6d;
case 4632434u:goto L46af72;
case 4632453u:goto L46af85;
case 4632466u:goto L46af92;
case 4632482u:goto L46afa2;
case 4632491u:goto L46afab;
case 4632504u:goto L46afb8;
case 4632523u:goto L46afcb;
case 4632536u:goto L46afd8;
case 4632552u:goto L46afe8;
case 4632562u:goto L46aff2;
case 4632569u:goto L46aff9;
case 4632575u:goto L46afff;
case 4632594u:goto L46b012;
case 4632607u:goto L46b01f;
case 4632617u:goto L46b029;
case 4632622u:goto L46b02e;
case 4632631u:goto L46b037;
case 4632640u:goto L46b040;
case 4632649u:goto L46b049;
case 4632663u:goto L46b057;
case 4632671u:goto L46b05f;
case 4632685u:goto L46b06d;
case 4632694u:goto L46b076;
case 4632715u:goto L46b08b;
case 4632732u:goto L46b09c;
case 4632737u:goto L46b0a1;
case 4632751u:goto L46b0af;
case 4632773u:goto L46b0c5;
case 4632786u:goto L46b0d2;
case 4632801u:goto L46b0e1;
case 4632805u:goto L46b0e5;
case 4632828u:goto L46b0fc;
case 4632845u:goto L46b10d;
case 4632850u:goto L46b112;
case 4632864u:goto L46b120;
case 4632886u:goto L46b136;
case 4632899u:goto L46b143;
case 4632914u:goto L46b152;
case 4632918u:goto L46b156;
case 4632941u:goto L46b16d;
case 4632958u:goto L46b17e;
case 4632967u:goto L46b187;
case 4632981u:goto L46b195;
case 4632994u:goto L46b1a2;
case 4632999u:goto L46b1a7;
case 4633012u:goto L46b1b4;
case 4633025u:goto L46b1c1;
case 4633035u:goto L46b1cb;
case 4633045u:goto L46b1d5;
case 4633055u:goto L46b1df;
case 4633071u:goto L46b1ef;
case 4633080u:goto L46b1f8;
case 4633093u:goto L46b205;
case 4633106u:goto L46b212;
case 4633116u:goto L46b21c;
case 4633132u:goto L46b22c;
case 4633142u:goto L46b236;
case 4633150u:goto L46b23e;
case 4633156u:goto L46b244;
case 4633165u:goto L46b24d;
case 4633180u:goto L46b25c;
case 4633196u:goto L46b26c;
case 4633204u:goto L46b274;
case 4633208u:goto L46b278;
case 4633220u:goto L46b284;
case 4633233u:goto L46b291;
case 4633254u:goto L46b2a6;
case 4633274u:goto L46b2ba;
case 4633284u:goto L46b2c4;
case 4633303u:goto L46b2d7;
case 4633320u:goto L46b2e8;
case 4633328u:goto L46b2f0;
case 4633351u:goto L46b307;
case 4633368u:goto L46b318;
case 4633373u:goto L46b31d;
case 4633387u:goto L46b32b;
case 4633409u:goto L46b341;
case 4633422u:goto L46b34e;
case 4633437u:goto L46b35d;
case 4633441u:goto L46b361;
case 4633464u:goto L46b378;
case 4633481u:goto L46b389;
case 4633486u:goto L46b38e;
case 4633500u:goto L46b39c;
case 4633522u:goto L46b3b2;
case 4633535u:goto L46b3bf;
case 4633550u:goto L46b3ce;
case 4633554u:goto L46b3d2;
case 4633577u:goto L46b3e9;
case 4633594u:goto L46b3fa;
case 4633603u:goto L46b403;
case 4633617u:goto L46b411;
case 4633639u:goto L46b427;
case 4633643u:goto L46b42b;
case 4633652u:goto L46b434;
case 4633667u:goto L46b443;
case 4633676u:goto L46b44c;
case 4633690u:goto L46b45a;
case 4633698u:goto L46b462;
case 4633712u:goto L46b470;
case 4633718u:goto L46b476;
case 4633739u:goto L46b48b;
case 4633756u:goto L46b49c;
case 4633761u:goto L46b4a1;
case 4633775u:goto L46b4af;
case 4633797u:goto L46b4c5;
case 4633810u:goto L46b4d2;
case 4633825u:goto L46b4e1;
case 4633829u:goto L46b4e5;
case 4633852u:goto L46b4fc;
case 4633869u:goto L46b50d;
case 4633874u:goto L46b512;
case 4633888u:goto L46b520;
case 4633910u:goto L46b536;
case 4633923u:goto L46b543;
case 4633938u:goto L46b552;
case 4633942u:goto L46b556;
case 4633965u:goto L46b56d;
case 4633982u:goto L46b57e;
case 4633991u:goto L46b587;
case 4634005u:goto L46b595;
case 4634018u:goto L46b5a2;
case 4634023u:goto L46b5a7;
case 4634036u:goto L46b5b4;
case 4634049u:goto L46b5c1;
case 4634059u:goto L46b5cb;
case 4634082u:goto L46b5e2;
case 4634089u:goto L46b5e9;
case 4634099u:goto L46b5f3;
case 4634122u:goto L46b60a;
case 4634126u:goto L46b60e;
case 4634131u:goto L46b613;
case 4634140u:goto L46b61c;
case 4634149u:goto L46b625;
case 4634163u:goto L46b633;
case 4634186u:goto L46b64a;
case 4634190u:goto L46b64e;
case 4634204u:goto L46b65c;
case 4634227u:goto L46b673;
case 4634229u:goto L46b675;
case 4634242u:goto L46b682;
case 4634246u:goto L46b686;
case 4634253u:goto L46b68d;
case 4634258u:goto L46b692;
case 4634270u:goto L46b69e;
case 4634275u:goto L46b6a3;
case 4634278u:goto L46b6a6;
case 4634285u:goto L46b6ad;
case 4634291u:goto L46b6b3;
case 4634298u:goto L46b6ba;
case 4634314u:goto L46b6ca;
case 4634321u:goto L46b6d1;
case 4634334u:goto L46b6de;
case 4634339u:goto L46b6e3;
case 4634348u:goto L46b6ec;
default:goto out_flags;}
L46aad0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4631248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4631254u);r4=p;}
{u32 x=7168352u,p=r4-4;ST(u32,4,p,x,4631256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4631261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631267u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4631271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4631272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631273u);r4=p;}
r0=LD(u32,4,(7721152u),4631274u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631281u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4631286u);
r7=r1;
ST(u32,4,(32u+r4),r7,4631294u);
r0=LD(u32,4,(148u+r7),4631298u);
{u32 x=LD(u8,1,(1234u+r0),4631304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b6ec;
L46ab15:steps+=3;
r0=LD(u32,4,(2148u+r0),4631317u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ab47;
L46ab1f:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4631327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ab38;
L46ab28:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4631336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ab38;
L46ab31:steps+=2;
r0=1u;
goto L46ab3a;
L46ab38:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46ab3a:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ec;
L46ab47:steps+=4;
r6=(212u+r7);
ST(u8,1,(23u+r4),0u,4631373u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r6,4631380u);
L46ab58:steps+=4;
r1=LD(u32,4,(4u+r6),4631384u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4631389u);
if(zf)goto L46b6ca;
L46ab67:steps+=5;
r0=LD(u32,4,(8u+r6),4631399u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b6ca;
L46ab77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ab87;
L46ab7b:steps+=5;
r0=LD(u32,4,(8u+r6),4631419u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46ab8c;
L46ab87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4631436u,4631431u);r4=p;pc=t;goto out;}
L46ab8c:steps+=5;
r0=LD(u32,4,(4u+r6),4631436u);
r1=LD(u32,4,(0u+r0+(r3<<2)),4631439u);
{u32 x=LD(u8,1,(109u+r1),4631442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4631446u);
if(!zf)goto L46b6ba;
L46aba0:steps+=2;
{u32 x=LD(u8,1,(111u+r1),4631456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b6ba;
L46abaa:steps+=4;
r0=LD(u32,4,(64u+r1),4631466u);
r2=LD(u32,4,(8u+r5),4631469u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46abdf;
L46abb4:steps+=4;
r6=LD(u32,4,(72u+r1),4631476u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46abdf;
L46abbd:steps+=3;
r0=LD(u32,4,(68u+r1),4631485u);
{u32 x=LD(u32,4,(12u+r5),4631488u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46abdf;
L46abc5:steps+=4;
r6=LD(u32,4,(76u+r1),4631493u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),4631498u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46abdf;
L46abcf:steps+=2;
r0=LD(u32,4,(12u+r5),4631503u);
{u32 t=4614272u,p=r4-4;ST(u32,4,p,4631511u,4631506u);r4=p;pc=t;goto out;}
L46abd7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46abdf;
L46abdb:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L46abe1;
L46abdf:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L46abe1:steps+=4;
r6=LD(u32,4,(24u+r4),4631521u);
r3=LD(u32,4,(0u+r6),4631525u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ac04;
L46abeb:steps+=5;
r2=LD(u32,4,(8u+r5),4631531u);
r0=r6;
r6=LD(u32,4,(12u+r5),4631536u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4213040u,p=r4-4;ST(u32,4,p,4631547u,4631542u);r4=p;pc=t;goto out;}
L46abfb:steps+=3;
r6=LD(u32,4,(24u+r4),4631547u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L46ac04:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4631556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b26c;
L46ac0f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b278;
L46ac17:steps+=3;
{u32 x=LD(u8,1,(110u+r6),4631575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r4),4631579u);
if(!zf)goto L46afe8;
L46ac25:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ae80;
L46ac2e:steps+=3;
r0=LD(u32,4,(148u+r7),4631598u);
{u32 x=LD(u32,4,(2264u+r0),4631604u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ac69;
L46ac3d:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4631613u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ac69;
L46ac46:steps+=3;
r1=LD(u32,4,(40u+r7),4631622u);
ST(u32,4,(256u+r7),r1,4631625u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4631631u);r4=p;}
L46ac51:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631633u);r4=p;}
{u32 t=4622272u,p=r4-4;ST(u32,4,p,4631639u,4631634u);r4=p;pc=t;goto out;}
L46ac57:steps+=1;
ST(u8,1,(23u+r4),1u,4631639u);
L46ac5c:steps+=3;
r1=LD(u32,4,(148u+r7),4631644u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4631650u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4631657u,4631652u);r4=p;pc=t;goto out;}
L46ac69:steps+=2;
{u32 x=LD(u32,4,(104u+r6),4631657u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ac7d;
L46ac6f:steps+=2;
ST(u32,4,(96u+r6),3u,4631663u);
ST(u32,4,(100u+r6),128u,4631670u);
L46ac7d:steps+=4;
r0=LD(u32,4,(80u+r6),4631677u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(110u+r6),1u,4631682u);
if(zf)goto L46aca7;
L46ac88:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4631688u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ac99;
L46ac8e:steps+=2;
ST(u32,4,(28u+r0),1u,4631694u);
ST(u8,1,(44u+r0),1u,4631701u);
L46ac99:steps+=4;
r0=LD(u32,4,(12u+r5),4631705u);
r2=LD(u32,4,(8u+r5),4631708u);
r1=LD(u32,4,(80u+r6),4631711u);
{u32 t=4613920u,p=r4-4;ST(u32,4,p,4631719u,4631714u);r4=p;pc=t;goto out;}
L46aca7:steps+=3;
r0=LD(u32,4,(0u+r6),4631719u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b6ba;
L46acb1:steps+=3;
r1=LD(u32,4,(36u+r4),4631729u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b1a2;
L46acbe:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4631747u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4631751u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4631763u,4631758u);r4=p;pc=t;goto out;}
L46acd3:steps+=5;
r2=LD(u32,4,(148u+r7),4631763u);
r0=LD(u32,4,(2444u+r2),4631769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631775u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4631783u,4631778u);r4=p;pc=t;goto out;}
L46ace7:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631785u);r4=p;}
if(zf)goto L46b076;
L46acf1:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4631798u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4631802u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4631812u,4631807u);r4=p;pc=t;goto out;}
L46ad04:steps+=3;
r1=LD(u32,4,(148u+r7),4631812u);
r1=LD(u32,4,(2444u+r1),4631818u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4631829u,4631824u);r4=p;pc=t;goto out;}
L46ad15:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b049;
L46ad1d:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631837u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631839u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4631846u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4631850u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4631860u,4631855u);r4=p;pc=t;goto out;}
L46ad34:steps+=3;
r2=LD(u32,4,(148u+r7),4631860u);
r1=LD(u32,4,(2444u+r2),4631866u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4631877u,4631872u);r4=p;pc=t;goto out;}
L46ad45:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46ad8e;
L46ad4a:steps+=3;
{u32 x=7326968u,p=r4-4;ST(u32,4,p,x,4631882u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4631896u,4631891u);r4=p;pc=t;goto out;}
L46ad58:steps+=4;
r6=LD(u32,4,(28u+r4),4631896u);
r7=2u;
ST(u32,4,(112u+r4),0u,4631905u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4631918u,4631913u);r4=p;pc=t;goto out;}
L46ad6e:steps+=4;
r0=LD(u32,4,(0u+r0),4631918u);
r6=LD(u32,4,(0u+r0),4631920u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4631931u,4631926u);r4=p;pc=t;goto out;}
L46ad7b:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4631933u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4631946u,4631941u);r4=p;pc=t;goto out;}
L46ad8a:steps+=1;
r7=LD(u32,4,(32u+r4),4631946u);
L46ad8e:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631950u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631952u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4631959u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4631963u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4631973u,4631968u);r4=p;pc=t;goto out;}
L46ada5:steps+=3;
r1=LD(u32,4,(148u+r7),4631973u);
r1=LD(u32,4,(2444u+r1),4631979u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4631990u,4631985u);r4=p;pc=t;goto out;}
L46adb6:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46adff;
L46adbb:steps+=3;
{u32 x=7326984u,p=r4-4;ST(u32,4,p,x,4631995u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632009u,4632004u);r4=p;pc=t;goto out;}
L46adc9:steps+=4;
r6=LD(u32,4,(28u+r4),4632009u);
r7=2u;
ST(u32,4,(112u+r4),1u,4632018u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4632031u,4632026u);r4=p;pc=t;goto out;}
L46addf:steps+=4;
r2=LD(u32,4,(0u+r0),4632031u);
r6=LD(u32,4,(0u+r2),4632033u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4632044u,4632039u);r4=p;pc=t;goto out;}
L46adec:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4632046u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4632059u,4632054u);r4=p;pc=t;goto out;}
L46adfb:steps+=1;
r7=LD(u32,4,(32u+r4),4632059u);
L46adff:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632065u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4632072u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4632076u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632086u,4632081u);r4=p;pc=t;goto out;}
L46ae16:steps+=3;
r0=LD(u32,4,(148u+r7),4632086u);
r1=LD(u32,4,(2444u+r0),4632092u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4632103u,4632098u);r4=p;pc=t;goto out;}
L46ae27:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b6ba;
L46ae30:steps+=3;
{u32 x=7327000u,p=r4-4;ST(u32,4,p,x,4632112u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632126u,4632121u);r4=p;pc=t;goto out;}
L46ae3e:steps+=4;
r6=LD(u32,4,(28u+r4),4632126u);
r7=2u;
ST(u32,4,(112u+r4),r7,4632135u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4632144u,4632139u);r4=p;pc=t;goto out;}
L46ae50:steps+=2;
r1=LD(u32,4,(0u+r0),4632144u);
r6=LD(u32,4,(0u+r1),4632146u);
L46ae54:steps+=2;
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4632157u,4632152u);r4=p;pc=t;goto out;}
L46ae5d:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4632159u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4632172u,4632167u);r4=p;pc=t;goto out;}
L46ae6c:steps+=5;
r3=LD(u32,4,(36u+r4),4632172u);
r7=LD(u32,4,(32u+r4),4632176u);
r6=LD(u32,4,(28u+r4),4632180u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4631384u;goto out_flags;}goto L46ab58;}
L46ae80:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46aec2;
L46ae85:steps+=2;
{u32 x=LD(u8,1,(294u+r7),4632197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46ae92:steps+=3;
r0=LD(u32,4,(148u+r7),4632210u);
{u32 x=LD(u32,4,(2264u+r0),4632216u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46aea5:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632229u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46aeb2:steps+=4;
r2=LD(u32,4,(40u+r7),4632242u);
ST(u32,4,(260u+r7),r2,4632245u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4632251u);r4=p;}
{if(steps>=X->end){pc=4631633u;goto out_flags;}goto L46ac51;}
L46aec2:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46aef7;
L46aec7:steps+=3;
r0=LD(u32,4,(148u+r7),4632263u);
{u32 x=LD(u32,4,(2264u+r0),4632269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46aeda:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46aee7:steps+=4;
r0=LD(u32,4,(40u+r7),4632295u);
ST(u32,4,(264u+r7),r0,4632298u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4632304u);r4=p;}
{if(steps>=X->end){pc=4631633u;goto out_flags;}goto L46ac51;}
L46aef7:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46af39;
L46aefc:steps+=2;
{u32 x=LD(u8,1,(295u+r7),4632316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af09:steps+=3;
r0=LD(u32,4,(148u+r7),4632329u);
{u32 x=LD(u32,4,(2264u+r0),4632335u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af1c:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632348u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af29:steps+=4;
r1=LD(u32,4,(40u+r7),4632361u);
ST(u32,4,(268u+r7),r1,4632364u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4632370u);r4=p;}
{if(steps>=X->end){pc=4631633u;goto out_flags;}goto L46ac51;}
L46af39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46af6d;
L46af3d:steps+=3;
r0=LD(u32,4,(148u+r7),4632381u);
{u32 x=LD(u32,4,(2264u+r0),4632387u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af50:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af5d:steps+=4;
r2=LD(u32,4,(40u+r7),4632413u);
ST(u32,4,(248u+r7),r2,4632416u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632422u);r4=p;}
{if(steps>=X->end){pc=4631633u;goto out_flags;}goto L46ac51;}
L46af6d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46afa2;
L46af72:steps+=3;
r0=LD(u32,4,(148u+r7),4632434u);
{u32 x=LD(u32,4,(2264u+r0),4632440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af85:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632453u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46af92:steps+=4;
r0=LD(u32,4,(40u+r7),4632466u);
ST(u32,4,(252u+r7),r0,4632469u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4632475u);r4=p;}
{if(steps>=X->end){pc=4631633u;goto out_flags;}goto L46ac51;}
L46afa2:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46afab:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4632491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46afb8:steps+=3;
r0=LD(u32,4,(148u+r7),4632504u);
{u32 x=LD(u32,4,(2264u+r0),4632510u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46afcb:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632523u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46afd8:steps+=4;
r1=LD(u32,4,(40u+r7),4632536u);
ST(u32,4,(272u+r7),r1,4632539u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4632545u);r4=p;}
{if(steps>=X->end){pc=4631633u;goto out_flags;}goto L46ac51;}
L46afe8:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,4632555u);
if(!zf)goto L46b029;
L46aff2:steps+=1;
{u32 x=LD(u8,1,(294u+r7),4632562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L46aff9:steps+=1;
if(!zf){if(steps>=X->end){pc=4631644u;goto out_flags;}goto L46ac5c;}
L46afff:steps+=3;
r0=LD(u32,4,(148u+r7),4632575u);
{u32 x=LD(u32,4,(2264u+r0),4632581u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631644u;goto out_flags;}goto L46ac5c;}
L46b012:steps+=2;
{u32 x=LD(u32,4,(2148u+r0),4632594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631644u;goto out_flags;}goto L46ac5c;}
L46b01f:steps+=2;
ST(u8,1,(23u+r4),0u,4632607u);
{if(steps>=X->end){pc=4631657u;goto out_flags;}goto L46ac69;}
L46b029:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b037;
L46b02e:steps+=2;
{u32 x=LD(u8,1,(295u+r7),4632622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=4632569u;goto out_flags;}goto L46aff9;}
L46b037:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4631644u;goto out_flags;}goto L46ac5c;}
L46b040:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4632640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=4632569u;goto out_flags;}goto L46aff9;}
L46b049:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4632649u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632663u,4632658u);r4=p;pc=t;goto out;}
L46b057:steps+=1;
ST(u32,4,(112u+r4),3u,4632663u);
L46b05f:steps+=3;
r6=LD(u32,4,(28u+r4),4632671u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4632685u,4632680u);r4=p;pc=t;goto out;}
L46b06d:steps+=3;
r2=LD(u32,4,(0u+r0),4632685u);
r6=LD(u32,4,(0u+r2),4632687u);
{if(steps>=X->end){pc=4632148u;goto out_flags;}goto L46ae54;}
L46b076:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632694u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4632701u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4632705u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632715u,4632710u);r4=p;pc=t;goto out;}
L46b08b:steps+=3;
r0=LD(u32,4,(148u+r7),4632715u);
r1=LD(u32,4,(2444u+r0),4632721u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4632732u,4632727u);r4=p;pc=t;goto out;}
L46b09c:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b0e5;
L46b0a1:steps+=3;
{u32 x=7326968u,p=r4-4;ST(u32,4,p,x,4632737u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632751u,4632746u);r4=p;pc=t;goto out;}
L46b0af:steps+=4;
r6=LD(u32,4,(28u+r4),4632751u);
r7=2u;
ST(u32,4,(112u+r4),4u,4632760u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4632773u,4632768u);r4=p;pc=t;goto out;}
L46b0c5:steps+=4;
r1=LD(u32,4,(0u+r0),4632773u);
r6=LD(u32,4,(0u+r1),4632775u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4632786u,4632781u);r4=p;pc=t;goto out;}
L46b0d2:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4632788u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4632801u,4632796u);r4=p;pc=t;goto out;}
L46b0e1:steps+=1;
r7=LD(u32,4,(32u+r4),4632801u);
L46b0e5:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632805u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632807u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4632814u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4632818u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632828u,4632823u);r4=p;pc=t;goto out;}
L46b0fc:steps+=3;
r2=LD(u32,4,(148u+r7),4632828u);
r1=LD(u32,4,(2444u+r2),4632834u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4632845u,4632840u);r4=p;pc=t;goto out;}
L46b10d:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b156;
L46b112:steps+=3;
{u32 x=7326984u,p=r4-4;ST(u32,4,p,x,4632850u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632864u,4632859u);r4=p;pc=t;goto out;}
L46b120:steps+=4;
r6=LD(u32,4,(28u+r4),4632864u);
r7=2u;
ST(u32,4,(112u+r4),5u,4632873u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4632886u,4632881u);r4=p;pc=t;goto out;}
L46b136:steps+=4;
r0=LD(u32,4,(0u+r0),4632886u);
r6=LD(u32,4,(0u+r0),4632888u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4632899u,4632894u);r4=p;pc=t;goto out;}
L46b143:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4632901u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4632914u,4632909u);r4=p;pc=t;goto out;}
L46b152:steps+=1;
r7=LD(u32,4,(32u+r4),4632914u);
L46b156:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632918u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632920u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4632927u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4632931u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632941u,4632936u);r4=p;pc=t;goto out;}
L46b16d:steps+=3;
r1=LD(u32,4,(148u+r7),4632941u);
r1=LD(u32,4,(2444u+r1),4632947u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4632958u,4632953u);r4=p;pc=t;goto out;}
L46b17e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b6ba;
L46b187:steps+=3;
{u32 x=7327000u,p=r4-4;ST(u32,4,p,x,4632967u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4632981u,4632976u);r4=p;pc=t;goto out;}
L46b195:steps+=2;
ST(u32,4,(112u+r4),6u,4632981u);
{if(steps>=X->end){pc=4632671u;goto out_flags;}goto L46b05f;}
L46b1a2:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b1ef;
L46b1a7:steps+=2;
{u32 x=LD(u8,1,(356u+r0),4632999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ba;
L46b1b4:steps+=3;
{u32 x=LD(u8,1,(294u+r7),4633012u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L46b1d5;
L46b1c1:steps+=2;
{u32 x=7327016u,p=r4-4;ST(u32,4,p,x,4633025u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633035u,4633030u);r4=p;pc=t;goto out;}
L46b1cb:steps+=2;
ST(u32,4,(112u+r4),7u,4633035u);
goto L46b23e;
L46b1d5:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4633045u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633055u,4633050u);r4=p;pc=t;goto out;}
L46b1df:steps+=4;
r1=LD(u32,4,(24u+r4),4633055u);
ST(u32,4,(112u+r4),8u,4633059u);
r6=LD(u32,4,(0u+r1),4633067u);
goto L46b244;
L46b1ef:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ba;
L46b1f8:steps+=2;
{u32 x=LD(u8,1,(356u+r0),4633080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ba;
L46b205:steps+=3;
{u32 x=LD(u8,1,(295u+r7),4633093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L46b22c;
L46b212:steps+=2;
{u32 x=7327016u,p=r4-4;ST(u32,4,p,x,4633106u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633116u,4633111u);r4=p;pc=t;goto out;}
L46b21c:steps+=4;
r2=LD(u32,4,(24u+r4),4633116u);
ST(u32,4,(112u+r4),9u,4633120u);
r6=LD(u32,4,(0u+r2),4633128u);
goto L46b244;
L46b22c:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4633132u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633142u,4633137u);r4=p;pc=t;goto out;}
L46b236:steps+=1;
ST(u32,4,(112u+r4),10u,4633142u);
L46b23e:steps+=2;
r0=LD(u32,4,(24u+r4),4633150u);
r6=LD(u32,4,(0u+r0),4633154u);
L46b244:steps+=2;
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4633165u,4633160u);r4=p;pc=t;goto out;}
L46b24d:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4633167u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4633180u,4633175u);r4=p;pc=t;goto out;}
L46b25c:steps+=4;
r3=LD(u32,4,(36u+r4),4633180u);
r6=LD(u32,4,(28u+r4),4633184u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4631384u;goto out_flags;}goto L46ab58;}
L46b26c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ba;
L46b274:steps+=1;
r6=LD(u32,4,(24u+r4),4633204u);
L46b278:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(110u+r6),0u,4633210u);
if(zf)goto L46b686;
L46b284:steps+=3;
r0=LD(u32,4,(36u+r4),4633220u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b5a2;
L46b291:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4633238u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4633242u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633254u,4633249u);r4=p;pc=t;goto out;}
L46b2a6:steps+=5;
r1=LD(u32,4,(148u+r7),4633254u);
r2=LD(u32,4,(2444u+r1),4633260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633266u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4633274u,4633269u);r4=p;pc=t;goto out;}
L46b2ba:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633276u);r4=p;}
if(zf)goto L46b476;
L46b2c4:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4633289u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4633293u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633303u,4633298u);r4=p;pc=t;goto out;}
L46b2d7:steps+=3;
r0=LD(u32,4,(148u+r7),4633303u);
r1=LD(u32,4,(2444u+r0),4633309u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4633320u,4633315u);r4=p;pc=t;goto out;}
L46b2e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b44c;
L46b2f0:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633330u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4633337u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4633341u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633351u,4633346u);r4=p;pc=t;goto out;}
L46b307:steps+=3;
r1=LD(u32,4,(148u+r7),4633351u);
r1=LD(u32,4,(2444u+r1),4633357u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4633368u,4633363u);r4=p;pc=t;goto out;}
L46b318:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b361;
L46b31d:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4633373u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633387u,4633382u);r4=p;pc=t;goto out;}
L46b32b:steps+=4;
r6=LD(u32,4,(28u+r4),4633387u);
r7=2u;
ST(u32,4,(112u+r4),11u,4633396u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4633409u,4633404u);r4=p;pc=t;goto out;}
L46b341:steps+=4;
r2=LD(u32,4,(0u+r0),4633409u);
r6=LD(u32,4,(0u+r2),4633411u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4633422u,4633417u);r4=p;pc=t;goto out;}
L46b34e:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4633424u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4633437u,4633432u);r4=p;pc=t;goto out;}
L46b35d:steps+=1;
r7=LD(u32,4,(32u+r4),4633437u);
L46b361:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633443u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4633450u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4633454u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633464u,4633459u);r4=p;pc=t;goto out;}
L46b378:steps+=3;
r0=LD(u32,4,(148u+r7),4633464u);
r1=LD(u32,4,(2444u+r0),4633470u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4633481u,4633476u);r4=p;pc=t;goto out;}
L46b389:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b3d2;
L46b38e:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4633486u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633500u,4633495u);r4=p;pc=t;goto out;}
L46b39c:steps+=4;
r6=LD(u32,4,(28u+r4),4633500u);
r7=2u;
ST(u32,4,(112u+r4),12u,4633509u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4633522u,4633517u);r4=p;pc=t;goto out;}
L46b3b2:steps+=4;
r1=LD(u32,4,(0u+r0),4633522u);
r6=LD(u32,4,(0u+r1),4633524u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4633535u,4633530u);r4=p;pc=t;goto out;}
L46b3bf:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4633537u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4633550u,4633545u);r4=p;pc=t;goto out;}
L46b3ce:steps+=1;
r7=LD(u32,4,(32u+r4),4633550u);
L46b3d2:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633554u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633556u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4633563u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4633567u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633577u,4633572u);r4=p;pc=t;goto out;}
L46b3e9:steps+=3;
r2=LD(u32,4,(148u+r7),4633577u);
r1=LD(u32,4,(2444u+r2),4633583u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4633594u,4633589u);r4=p;pc=t;goto out;}
L46b3fa:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b682;
L46b403:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4633603u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633617u,4633612u);r4=p;pc=t;goto out;}
L46b411:steps+=4;
r6=LD(u32,4,(28u+r4),4633617u);
r7=2u;
ST(u32,4,(112u+r4),13u,4633626u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4633639u,4633634u);r4=p;pc=t;goto out;}
L46b427:steps+=2;
r0=LD(u32,4,(0u+r0),4633639u);
r6=LD(u32,4,(0u+r0),4633641u);
L46b42b:steps+=2;
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4633652u,4633647u);r4=p;pc=t;goto out;}
L46b434:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4633654u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4633667u,4633662u);r4=p;pc=t;goto out;}
L46b443:steps+=2;
r7=LD(u32,4,(32u+r4),4633667u);
goto L46b682;
L46b44c:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4633676u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633690u,4633685u);r4=p;pc=t;goto out;}
L46b45a:steps+=1;
ST(u32,4,(112u+r4),14u,4633690u);
L46b462:steps+=3;
r6=LD(u32,4,(28u+r4),4633698u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4633712u,4633707u);r4=p;pc=t;goto out;}
L46b470:steps+=3;
r1=LD(u32,4,(0u+r0),4633712u);
r6=LD(u32,4,(0u+r1),4633714u);
{if(steps>=X->end){pc=4633643u;goto out_flags;}goto L46b42b;}
L46b476:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633718u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4633725u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4633729u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633739u,4633734u);r4=p;pc=t;goto out;}
L46b48b:steps+=3;
r2=LD(u32,4,(148u+r7),4633739u);
r1=LD(u32,4,(2444u+r2),4633745u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4633756u,4633751u);r4=p;pc=t;goto out;}
L46b49c:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b4e5;
L46b4a1:steps+=3;
{u32 x=7326776u,p=r4-4;ST(u32,4,p,x,4633761u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633775u,4633770u);r4=p;pc=t;goto out;}
L46b4af:steps+=4;
r6=LD(u32,4,(28u+r4),4633775u);
r7=2u;
ST(u32,4,(112u+r4),15u,4633784u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4633797u,4633792u);r4=p;pc=t;goto out;}
L46b4c5:steps+=4;
r0=LD(u32,4,(0u+r0),4633797u);
r6=LD(u32,4,(0u+r0),4633799u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4633810u,4633805u);r4=p;pc=t;goto out;}
L46b4d2:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4633812u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4633825u,4633820u);r4=p;pc=t;goto out;}
L46b4e1:steps+=1;
r7=LD(u32,4,(32u+r4),4633825u);
L46b4e5:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633831u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4633838u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4633842u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633852u,4633847u);r4=p;pc=t;goto out;}
L46b4fc:steps+=3;
r1=LD(u32,4,(148u+r7),4633852u);
r1=LD(u32,4,(2444u+r1),4633858u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4633869u,4633864u);r4=p;pc=t;goto out;}
L46b50d:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b556;
L46b512:steps+=3;
{u32 x=7326788u,p=r4-4;ST(u32,4,p,x,4633874u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633888u,4633883u);r4=p;pc=t;goto out;}
L46b520:steps+=4;
r6=LD(u32,4,(28u+r4),4633888u);
r7=2u;
ST(u32,4,(112u+r4),16u,4633897u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4633910u,4633905u);r4=p;pc=t;goto out;}
L46b536:steps+=4;
r2=LD(u32,4,(0u+r0),4633910u);
r6=LD(u32,4,(0u+r2),4633912u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4633923u,4633918u);r4=p;pc=t;goto out;}
L46b543:steps+=3;
r1=r3;
ST(u32,4,(112u+r4),4294967295u,4633925u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4633938u,4633933u);r4=p;pc=t;goto out;}
L46b552:steps+=1;
r7=LD(u32,4,(32u+r4),4633938u);
L46b556:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633942u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633944u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4633951u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4633955u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4633965u,4633960u);r4=p;pc=t;goto out;}
L46b56d:steps+=3;
r0=LD(u32,4,(148u+r7),4633965u);
r1=LD(u32,4,(2444u+r0),4633971u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4633982u,4633977u);r4=p;pc=t;goto out;}
L46b57e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b682;
L46b587:steps+=3;
{u32 x=7326800u,p=r4-4;ST(u32,4,p,x,4633991u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4634005u,4634000u);r4=p;pc=t;goto out;}
L46b595:steps+=2;
ST(u32,4,(112u+r4),17u,4634005u);
{if(steps>=X->end){pc=4633698u;goto out_flags;}goto L46b462;}
L46b5a2:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b60e;
L46b5a7:steps+=2;
{u32 x=LD(u8,1,(356u+r3),4634023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b686;
L46b5b4:steps+=3;
{u32 x=LD(u8,1,(294u+r7),4634036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L46b5e9;
L46b5c1:steps+=2;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4634049u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4634059u,4634054u);r4=p;pc=t;goto out;}
L46b5cb:steps+=5;
r2=LD(u32,4,(24u+r4),4634059u);
ST(u32,4,(112u+r4),18u,4634063u);
r6=LD(u32,4,(0u+r2),4634071u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4634082u,4634077u);r4=p;pc=t;goto out;}
L46b5e2:steps+=2;
r1=r3;
goto L46b675;
L46b5e9:steps+=2;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4634089u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4634099u,4634094u);r4=p;pc=t;goto out;}
L46b5f3:steps+=5;
r0=LD(u32,4,(24u+r4),4634099u);
ST(u32,4,(112u+r4),19u,4634103u);
r6=LD(u32,4,(0u+r0),4634111u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4634122u,4634117u);r4=p;pc=t;goto out;}
L46b60a:steps+=2;
r1=r3;
goto L46b675;
L46b60e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b686;
L46b613:steps+=2;
{u32 x=LD(u8,1,(356u+r3),4634131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b686;
L46b61c:steps+=2;
{u32 x=LD(u8,1,(295u+r7),4634140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b64e;
L46b625:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4634149u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4634163u,4634158u);r4=p;pc=t;goto out;}
L46b633:steps+=5;
r1=LD(u32,4,(24u+r4),4634163u);
ST(u32,4,(112u+r4),20u,4634167u);
r6=LD(u32,4,(0u+r1),4634175u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4634186u,4634181u);r4=p;pc=t;goto out;}
L46b64a:steps+=2;
r1=r3;
goto L46b675;
L46b64e:steps+=3;
{u32 x=7326824u,p=r4-4;ST(u32,4,p,x,4634190u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4634204u,4634199u);r4=p;pc=t;goto out;}
L46b65c:steps+=5;
r2=LD(u32,4,(24u+r4),4634204u);
ST(u32,4,(112u+r4),21u,4634208u);
r6=LD(u32,4,(0u+r2),4634216u);
r3=(72u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4634227u,4634222u);r4=p;pc=t;goto out;}
L46b673:steps+=1;
r1=r3;
L46b675:steps+=2;
ST(u32,4,(112u+r4),4294967295u,4634229u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4634242u,4634237u);r4=p;pc=t;goto out;}
L46b682:steps+=1;
r6=LD(u32,4,(24u+r4),4634242u);
L46b686:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(92u+r6),4634248u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b69e;
L46b68d:steps+=2;
{u32 x=LD(u32,4,(104u+r6),4634253u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6a3;
L46b692:steps+=3;
ST(u32,4,(96u+r6),4294967293u,4634258u);
ST(u32,4,(100u+r6),r1,4634265u);
goto L46b6a6;
L46b69e:steps+=2;
{u32 x=LD(u32,4,(104u+r6),4634270u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b6a6;
L46b6a3:steps+=1;
ST(u32,4,(96u+r6),r1,4634275u);
L46b6a6:steps+=3;
r0=LD(u32,4,(80u+r6),4634278u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b6ba;
L46b6ad:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4634285u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b6ba;
L46b6b3:steps+=1;
ST(u32,4,(28u+r0),4294967295u,4634291u);
L46b6ba:steps+=4;
r3=LD(u32,4,(36u+r4),4634298u);
r6=LD(u32,4,(28u+r4),4634302u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4631384u;goto out_flags;}goto L46ab58;}
L46b6ca:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4634314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ec;
L46b6d1:steps+=3;
r7=LD(u32,4,(148u+r7),4634321u);
r0=r7;
{u32 t=5611248u,p=r4-4;ST(u32,4,p,4634334u,4634329u);r4=p;pc=t;goto out;}
L46b6de:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b6ec;
L46b6e3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4634339u);r4=p;}
r1=r7;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4634348u,4634343u);r4=p;pc=t;goto out;}
L46b6ec:steps+=9;
r1=LD(u32,4,(104u+r4),4634348u);
ST(u32,4,(0u+X->fs),r1,4634352u);
{u32 x=LD(u32,4,r4,4634359u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4634360u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4634361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4634362u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4634365u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4634366u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46b710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634384u:goto L46b710;
case 4634409u:goto L46b729;
case 4634432u:goto L46b740;
case 4634446u:goto L46b74e;
case 4634465u:goto L46b761;
case 4634469u:goto L46b765;
case 4634484u:goto L46b774;
case 4634489u:goto L46b779;
case 4634508u:goto L46b78c;
case 4634518u:goto L46b796;
case 4634527u:goto L46b79f;
case 4634538u:goto L46b7aa;
case 4634551u:goto L46b7b7;
case 4634562u:goto L46b7c2;
case 4634575u:goto L46b7cf;
case 4634582u:goto L46b7d6;
case 4634589u:goto L46b7dd;
case 4634598u:goto L46b7e6;
case 4634605u:goto L46b7ed;
case 4634614u:goto L46b7f6;
case 4634625u:goto L46b801;
case 4634629u:goto L46b805;
case 4634674u:goto L46b832;
case 4634688u:goto L46b840;
case 4634694u:goto L46b846;
case 4634700u:goto L46b84c;
case 4634714u:goto L46b85a;
case 4634728u:goto L46b868;
case 4634731u:goto L46b86b;
default:goto out_flags;}
L46b710:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4634387u);r4=p;}
r7=r1;
r0=LD(u32,4,(148u+r7),4634390u);
{u32 x=LD(u32,4,(2152u+r0),4634396u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b86b;
L46b729:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634409u);r4=p;}
r3=LD(u32,4,(20u+r4),4634410u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4634414u);r4=p;}
r5=LD(u32,4,(28u+r4),4634415u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4634419u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(19u+r4),0u,4634422u);
ST(u32,4,(20u+r4),r6,4634427u);

L46b740:steps+=3;
r1=LD(u32,4,(216u+r7),4634432u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b868;
L46b74e:steps+=5;
r0=LD(u32,4,(220u+r7),4634446u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b868;
L46b761:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b774;
L46b765:steps+=5;
r0=LD(u32,4,(220u+r7),4634469u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46b779;
L46b774:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4634489u,4634484u);r4=p;pc=t;goto out;}
L46b779:steps+=4;
r1=LD(u32,4,(216u+r7),4634489u);
r6=LD(u32,4,(0u+r1+(r6<<2)),4634495u);
{u32 x=LD(u8,1,(109u+r6),4634498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b85a;
L46b78c:steps+=2;
{u32 x=LD(u8,1,(111u+r6),4634508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b85a;
L46b796:steps+=3;
{u32 x=LD(u32,4,(0u+r6),4634518u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(108u+r6),0u,4634521u);
if(zf)goto L46b7cf;
L46b79f:steps+=3;
r0=LD(u32,4,(4u+r6),4634527u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46b85a;
L46b7aa:steps+=4;
r2=LD(u32,4,(12u+r6),4634538u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b85a;
L46b7b7:steps+=3;
r0=LD(u32,4,(8u+r6),4634551u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46b85a;
L46b7c2:steps+=4;
r1=LD(u32,4,(16u+r6),4634562u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b85a;
L46b7cf:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4634575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b840;
L46b7d6:steps+=3;
r0=LD(u32,4,(64u+r6),4634582u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46b840;
L46b7dd:steps+=4;
r2=LD(u32,4,(72u+r6),4634589u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b840;
L46b7e6:steps+=3;
r0=LD(u32,4,(68u+r6),4634598u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46b840;
L46b7ed:steps+=4;
r1=LD(u32,4,(76u+r6),4634605u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b840;
L46b7f6:steps+=4;
r0=r5;
r2=r3;
r1=r6;
{u32 t=4614272u,p=r4-4;ST(u32,4,p,4634625u,4634620u);r4=p;pc=t;goto out;}
L46b801:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b840;
L46b805:steps+=10;
ST(u32,4,(100u+r6),255u,4634629u);
ST(u32,4,(96u+r6),3u,4634636u);
ST(u8,1,(108u+r6),1u,4634643u);
r1=LD(u32,4,(148u+r7),4634647u);
r2=LD(u32,4,(0u+r1),4634653u);
r0=LD(u32,4,(7785872u),4634655u);
r2=LD(u32,4,(216u+r2),4634660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634666u);r4=p;}
ST(u8,1,(23u+r4),1u,4634667u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4634674u,4634672u);r4=p;pc=t;goto out;}
L46b832:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4634674u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4634674u);}
r6=LD(u32,4,(20u+r4),4634679u);
{if(steps>=X->end){pc=4634432u;goto out_flags;}goto L46b740;}
L46b840:steps+=2;
{u32 x=LD(u32,4,(92u+r6),4634688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b85a;
L46b846:steps+=2;
{u32 x=LD(u32,4,(104u+r6),4634694u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b85a;
L46b84c:steps+=2;
ST(u32,4,(100u+r6),0u,4634700u);
ST(u32,4,(96u+r6),4294967293u,4634707u);
L46b85a:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4634714u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4634714u);}
r6=LD(u32,4,(20u+r4),4634719u);
{if(steps>=X->end){pc=4634432u;goto out_flags;}goto L46b740;}
L46b868:steps+=3;
{u32 x=LD(u32,4,r4,4634728u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4634729u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4634730u);r4+=4;r3=x;}
L46b86b:steps+=3;
{u32 x=LD(u32,4,r4,4634731u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4634735u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46b880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634752u:goto L46b880;
case 4634823u:goto L46b8c7;
case 4634843u:goto L46b8db;
case 4634852u:goto L46b8e4;
case 4634861u:goto L46b8ed;
case 4634868u:goto L46b8f4;
case 4634870u:goto L46b8f6;
case 4634883u:goto L46b903;
case 4634896u:goto L46b910;
case 4634912u:goto L46b920;
case 4634926u:goto L46b92e;
case 4634945u:goto L46b941;
case 4634949u:goto L46b945;
case 4634964u:goto L46b954;
case 4634969u:goto L46b959;
case 4634992u:goto L46b970;
case 4634998u:goto L46b976;
case 4635008u:goto L46b980;
case 4635017u:goto L46b989;
case 4635024u:goto L46b990;
case 4635033u:goto L46b999;
case 4635042u:goto L46b9a2;
case 4635046u:goto L46b9a6;
case 4635050u:goto L46b9aa;
case 4635052u:goto L46b9ac;
case 4635057u:goto L46b9b1;
case 4635068u:goto L46b9bc;
case 4635072u:goto L46b9c0;
case 4635078u:goto L46b9c6;
case 4635084u:goto L46b9cc;
case 4635098u:goto L46b9da;
case 4635105u:goto L46b9e1;
case 4635111u:goto L46b9e7;
case 4635118u:goto L46b9ee;
case 4635122u:goto L46b9f2;
case 4635136u:goto L46ba00;
case 4635140u:goto L46ba04;
case 4635147u:goto L46ba0b;
case 4635165u:goto L46ba1d;
case 4635175u:goto L46ba27;
case 4635188u:goto L46ba34;
case 4635195u:goto L46ba3b;
case 4635214u:goto L46ba4e;
case 4635219u:goto L46ba53;
case 4635227u:goto L46ba5b;
case 4635244u:goto L46ba6c;
case 4635272u:goto L46ba88;
case 4635297u:goto L46baa1;
case 4635347u:goto L46bad3;
case 4635359u:goto L46badf;
case 4635371u:goto L46baeb;
case 4635394u:goto L46bb02;
case 4635412u:goto L46bb14;
case 4635430u:goto L46bb26;
case 4635446u:goto L46bb36;
case 4635453u:goto L46bb3d;
case 4635466u:goto L46bb4a;
case 4635471u:goto L46bb4f;
case 4635502u:goto L46bb6e;
case 4635522u:goto L46bb82;
case 4635526u:goto L46bb86;
case 4635545u:goto L46bb99;
case 4635565u:goto L46bbad;
case 4635573u:goto L46bbb5;
case 4635592u:goto L46bbc8;
case 4635612u:goto L46bbdc;
case 4635616u:goto L46bbe0;
case 4635635u:goto L46bbf3;
case 4635655u:goto L46bc07;
case 4635659u:goto L46bc0b;
case 4635678u:goto L46bc1e;
case 4635698u:goto L46bc32;
case 4635706u:goto L46bc3a;
case 4635725u:goto L46bc4d;
case 4635745u:goto L46bc61;
case 4635753u:goto L46bc69;
case 4635770u:goto L46bc7a;
case 4635829u:goto L46bcb5;
case 4635843u:goto L46bcc3;
case 4635865u:goto L46bcd9;
case 4635895u:goto L46bcf7;
case 4635923u:goto L46bd13;
case 4635948u:goto L46bd2c;
case 4635996u:goto L46bd5c;
case 4636008u:goto L46bd68;
case 4636020u:goto L46bd74;
case 4636039u:goto L46bd87;
case 4636057u:goto L46bd99;
case 4636075u:goto L46bdab;
case 4636091u:goto L46bdbb;
case 4636103u:goto L46bdc7;
case 4636117u:goto L46bdd5;
case 4636131u:goto L46bde3;
case 4636159u:goto L46bdff;
case 4636220u:goto L46be3c;
case 4636231u:goto L46be47;
case 4636236u:goto L46be4c;
case 4636255u:goto L46be5f;
case 4636275u:goto L46be73;
case 4636283u:goto L46be7b;
case 4636300u:goto L46be8c;
case 4636359u:goto L46bec7;
case 4636373u:goto L46bed5;
case 4636396u:goto L46beec;
case 4636430u:goto L46bf0e;
case 4636447u:goto L46bf1f;
case 4636451u:goto L46bf23;
case 4636472u:goto L46bf38;
case 4636490u:goto L46bf4a;
case 4636504u:goto L46bf58;
case 4636525u:goto L46bf6d;
case 4636542u:goto L46bf7e;
case 4636550u:goto L46bf86;
case 4636569u:goto L46bf99;
case 4636589u:goto L46bfad;
case 4636597u:goto L46bfb5;
case 4636614u:goto L46bfc6;
case 4636642u:goto L46bfe2;
case 4636667u:goto L46bffb;
case 4636717u:goto L46c02d;
case 4636729u:goto L46c039;
case 4636741u:goto L46c045;
case 4636764u:goto L46c05c;
case 4636782u:goto L46c06e;
case 4636800u:goto L46c080;
case 4636805u:goto L46c085;
case 4636816u:goto L46c090;
case 4636821u:goto L46c095;
case 4636835u:goto L46c0a3;
case 4636846u:goto L46c0ae;
case 4636851u:goto L46c0b3;
case 4636869u:goto L46c0c5;
case 4636879u:goto L46c0cf;
case 4636885u:goto L46c0d5;
case 4636890u:goto L46c0da;
case 4636901u:goto L46c0e5;
case 4636909u:goto L46c0ed;
case 4636923u:goto L46c0fb;
case 4636951u:goto L46c117;
case 4636976u:goto L46c130;
case 4637023u:goto L46c15f;
case 4637035u:goto L46c16b;
case 4637047u:goto L46c177;
case 4637051u:goto L46c17b;
case 4637067u:goto L46c18b;
case 4637085u:goto L46c19d;
case 4637103u:goto L46c1af;
case 4637108u:goto L46c1b4;
case 4637129u:goto L46c1c9;
case 4637146u:goto L46c1da;
case 4637154u:goto L46c1e2;
case 4637173u:goto L46c1f5;
case 4637193u:goto L46c209;
case 4637201u:goto L46c211;
case 4637215u:goto L46c21f;
case 4637226u:goto L46c22a;
case 4637246u:goto L46c23e;
case 4637251u:goto L46c243;
case 4637262u:goto L46c24e;
case 4637270u:goto L46c256;
case 4637284u:goto L46c264;
case 4637312u:goto L46c280;
case 4637337u:goto L46c299;
case 4637384u:goto L46c2c8;
case 4637396u:goto L46c2d4;
case 4637408u:goto L46c2e0;
case 4637417u:goto L46c2e9;
case 4637438u:goto L46c2fe;
case 4637455u:goto L46c30f;
case 4637463u:goto L46c317;
case 4637482u:goto L46c32a;
case 4637502u:goto L46c33e;
case 4637510u:goto L46c346;
case 4637529u:goto L46c359;
case 4637547u:goto L46c36b;
case 4637565u:goto L46c37d;
case 4637582u:goto L46c38e;
case 4637610u:goto L46c3aa;
case 4637632u:goto L46c3c0;
case 4637677u:goto L46c3ed;
case 4637686u:goto L46c3f6;
case 4637698u:goto L46c402;
case 4637705u:goto L46c409;
case 4637721u:goto L46c419;
case 4637739u:goto L46c42b;
case 4637759u:goto L46c43f;
case 4637764u:goto L46c444;
case 4637785u:goto L46c459;
case 4637802u:goto L46c46a;
case 4637810u:goto L46c472;
case 4637829u:goto L46c485;
case 4637849u:goto L46c499;
case 4637857u:goto L46c4a1;
case 4637880u:goto L46c4b8;
case 4637897u:goto L46c4c9;
case 4637902u:goto L46c4ce;
case 4637925u:goto L46c4e5;
case 4637942u:goto L46c4f6;
case 4637951u:goto L46c4ff;
case 4637965u:goto L46c50d;
case 4637971u:goto L46c513;
case 4637984u:goto L46c520;
case 4637989u:goto L46c525;
case 4638000u:goto L46c530;
case 4638008u:goto L46c538;
case 4638025u:goto L46c549;
case 4638053u:goto L46c565;
case 4638078u:goto L46c57e;
case 4638128u:goto L46c5b0;
case 4638140u:goto L46c5bc;
case 4638152u:goto L46c5c8;
case 4638164u:goto L46c5d4;
case 4638177u:goto L46c5e1;
case 4638220u:goto L46c60c;
case 4638245u:goto L46c625;
case 4638262u:goto L46c636;
case 4638272u:goto L46c640;
case 4638275u:goto L46c643;
case 4638318u:goto L46c66e;
case 4638361u:goto L46c699;
case 4638382u:goto L46c6ae;
case 4638392u:goto L46c6b8;
case 4638395u:goto L46c6bb;
case 4638402u:goto L46c6c2;
case 4638415u:goto L46c6cf;
case 4638420u:goto L46c6d4;
case 4638437u:goto L46c6e5;
case 4638465u:goto L46c701;
case 4638490u:goto L46c71a;
case 4638535u:goto L46c747;
case 4638547u:goto L46c753;
case 4638559u:goto L46c75f;
case 4638571u:goto L46c76b;
case 4638585u:goto L46c779;
case 4638602u:goto L46c78a;
case 4638634u:goto L46c7aa;
case 4638657u:goto L46c7c1;
case 4638699u:goto L46c7eb;
case 4638704u:goto L46c7f0;
case 4638721u:goto L46c801;
case 4638749u:goto L46c81d;
case 4638774u:goto L46c836;
case 4638819u:goto L46c863;
case 4638831u:goto L46c86f;
case 4638843u:goto L46c87b;
case 4638866u:goto L46c892;
case 4638884u:goto L46c8a4;
case 4638891u:goto L46c8ab;
case 4638932u:goto L46c8d4;
case 4638939u:goto L46c8db;
case 4638944u:goto L46c8e0;
case 4638954u:goto L46c8ea;
case 4638969u:goto L46c8f9;
case 4638973u:goto L46c8fd;
case 4638988u:goto L46c90c;
case 4638993u:goto L46c911;
case 4639011u:goto L46c923;
case 4639018u:goto L46c92a;
case 4639031u:goto L46c937;
case 4639036u:goto L46c93c;
case 4639045u:goto L46c945;
default:goto out_flags;}
L46b880:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4634752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4634758u);r4=p;}
{u32 x=7217136u,p=r4-4;ST(u32,4,p,x,4634760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4634765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634771u);r4=p;}
{u32 x=r4,y=(1296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4634779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4634780u);r4=p;}
r0=LD(u32,4,(7721152u),4634781u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634788u);r4=p;}
r0=(1312u+r4);
ST(u32,4,(0u+X->fs),r0,4634796u);
r3=r1;
r1=LD(u32,4,(148u+r3),4634804u);
{u32 x=LD(u32,4,(2152u+r1),4634810u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c945;
L46b8c7:steps+=5;
r0=LD(u32,4,(2148u+r1),4634823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,4634831u);
ST(u8,1,(22u+r4),0u,4634836u);
if(zf)goto L46b903;
L46b8db:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4634843u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b8f4;
L46b8e4:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4634852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b8f4;
L46b8ed:steps+=2;
r0=1u;
goto L46b8f6;
L46b8f4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46b8f6:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c945;
L46b903:steps+=2;
{u32 x=LD(u32,4,(812u+r1),4634883u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46c945;
L46b910:steps+=4;
r6=LD(u32,4,(12u+r5),4634896u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,4634901u);
r4=(0u+r4);
L46b920:steps+=3;
r1=LD(u32,4,(216u+r3),4634912u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c8d4;
L46b92e:steps+=5;
r0=LD(u32,4,(220u+r3),4634926u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c8d4;
L46b941:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b954;
L46b945:steps+=5;
r0=LD(u32,4,(220u+r3),4634949u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46b959;
L46b954:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4634969u,4634964u);r4=p;pc=t;goto out;}
L46b959:steps+=5;
r0=LD(u32,4,(216u+r3),4634969u);
r7=LD(u32,4,(0u+r0+(r7<<2)),4634975u);
{u32 x=LD(u8,1,(109u+r7),4634978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,4634982u);
if(!zf)goto L46b9f2;
L46b970:steps+=2;
{u32 x=LD(u8,1,(111u+r7),4634992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b9f2;
L46b976:steps+=4;
r0=LD(u32,4,(64u+r7),4634998u);
r2=LD(u32,4,(8u+r5),4635001u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46b9aa;
L46b980:steps+=4;
r1=LD(u32,4,(72u+r7),4635008u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b9aa;
L46b989:steps+=3;
r0=LD(u32,4,(68u+r7),4635017u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46b9aa;
L46b990:steps+=4;
r1=LD(u32,4,(76u+r7),4635024u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b9aa;
L46b999:steps+=3;
r0=r6;
r1=r7;
{u32 t=4614272u,p=r4-4;ST(u32,4,p,4635042u,4635037u);r4=p;pc=t;goto out;}
L46b9a2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b9aa;
L46b9a6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L46b9ac;
L46b9aa:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L46b9ac:steps+=2;
{u32 x=LD(u32,4,(0u+r7),4635052u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ba00;
L46b9b1:steps+=3;
r2=LD(u32,4,(8u+r5),4635057u);
r0=(4u+r7);
{u32 t=4213040u,p=r4-4;ST(u32,4,p,4635068u,4635063u);r4=p;pc=t;goto out;}
L46b9bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ba04;
L46b9c0:steps+=2;
{u32 x=LD(u32,4,(92u+r7),4635072u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46b9da;
L46b9c6:steps+=2;
{u32 x=LD(u32,4,(104u+r7),4635078u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b9da;
L46b9cc:steps+=2;
ST(u32,4,(100u+r7),0u,4635084u);
ST(u32,4,(96u+r7),4294967293u,4635091u);
L46b9da:steps+=3;
r0=LD(u32,4,(80u+r7),4635098u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b9ee;
L46b9e1:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4635105u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b9ee;
L46b9e7:steps+=1;
ST(u32,4,(28u+r0),4294967295u,4635111u);
L46b9ee:steps+=1;
ST(u8,1,(108u+r7),0u,4635118u);
L46b9f2:steps+=3;
{u32 x=LD(u32,4,(24u+r4),4635122u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4635122u);}
r7=LD(u32,4,(24u+r4),4635127u);
{if(steps>=X->end){pc=4634912u;goto out_flags;}goto L46b920;}
L46ba00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4635072u;goto out_flags;}goto L46b9c0;}
L46ba04:steps+=2;
{u32 x=LD(u8,1,(22u+r4),4635140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4635118u;goto out_flags;}goto L46b9ee;}
L46ba0b:steps+=4;
r1=LD(u32,4,(148u+r3),4635147u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4635153u);r4=p;}
ST(u8,1,(26u+r4),1u,4635155u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4635165u,4635160u);r4=p;pc=t;goto out;}
L46ba1d:steps+=2;
{u32 x=LD(u8,1,(108u+r7),4635165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c8ab;
L46ba27:steps+=3;
r0=LD(u32,4,(24u+r4),4635175u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46c7f0;
L46ba34:steps+=1;
{pc=LD(u32,4,(4639072u+(r0<<2)),4635188u);if(steps>=X->end)goto out_flags;goto dispatch;}
L46ba3b:steps+=3;
r1=LD(u32,4,(148u+r3),4635195u);
{u32 x=LD(u32,4,(2444u+r1),4635201u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c8ab;
L46ba4e:steps+=1;
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4635219u,4635214u);r4=p;pc=t;goto out;}
L46ba53:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bb4f;
L46ba5b:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4635227u);r4=p;}
r1=(148u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635244u,4635239u);r4=p;pc=t;goto out;}
L46ba6c:steps+=4;
{u32 x=7327032u,p=r4-4;ST(u32,4,p,x,4635244u);r4=p;}
r1=(540u+r4);
ST(u32,4,(1324u+r4),0u,4635256u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635272u,4635267u);r4=p;pc=t;goto out;}
L46ba88:steps+=4;
{u32 x=7327272u,p=r4-4;ST(u32,4,p,x,4635272u);r4=p;}
r1=(708u+r4);
ST(u8,1,(1324u+r4),1u,4635284u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635297u,4635292u);r4=p;pc=t;goto out;}
L46baa1:steps+=11;
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635304u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635305u);r4=p;}
r0=(544u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635314u);r4=p;}
r1=(716u+r4);
ST(u8,1,(1332u+r4),2u,4635322u);
r7=LD(u32,4,(148u+r3),4635330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635336u);r4=p;}
r1=22u;
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4635347u,4635342u);r4=p;pc=t;goto out;}
L46bad3:steps+=2;
r1=(704u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4635359u,4635354u);r4=p;pc=t;goto out;}
L46badf:steps+=2;
r1=(536u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4635371u,4635366u);r4=p;pc=t;goto out;}
L46baeb:steps+=3;
r1=(144u+r4);
ST(u32,4,(1320u+r4),4294967295u,4635378u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4635394u,4635389u);r4=p;pc=t;goto out;}
L46bb02:steps+=5;
r1=LD(u32,4,(148u+r3),4635394u);
r2=LD(u32,4,(0u+r1),4635400u);
r0=LD(u32,4,(292u+r2),4635402u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4635408u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4635412u,4635410u);r4=p;pc=t;goto out;}
L46bb14:steps+=7;
r6=r0;
r2=LD(u32,4,(0u+r6),4635414u);
r0=LD(u32,4,(328u+r2),4635416u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635424u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4635430u,4635428u);r4=p;pc=t;goto out;}
L46bb26:steps+=3;
{u32 x=7327272u,p=r4-4;ST(u32,4,p,x,4635430u);r4=p;}
r1=(160u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4635446u,4635441u);r4=p;pc=t;goto out;}
L46bb36:steps+=1;
ST(u32,4,(76u+r6),2u,4635446u);
L46bb3d:steps+=3;
r1=LD(u32,4,(148u+r3),4635453u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635459u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4635466u,4635461u);r4=p;pc=t;goto out;}
L46bb4a:steps+=1;
goto L46c8ab;
L46bb4f:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4635476u);
{u32 x=7327288u,p=r4-4;ST(u32,4,p,x,4635480u);r4=p;}
ST(u8,1,(55u+r4),1u,4635485u);
ST(u8,1,(292u+r3),0u,4635490u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635502u,4635497u);r4=p;pc=t;goto out;}
L46bb6e:steps+=5;
r1=LD(u32,4,(148u+r3),4635502u);
r2=LD(u32,4,(2444u+r1),4635508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635514u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4635522u,4635517u);r4=p;pc=t;goto out;}
L46bb82:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bbb5;
L46bb86:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4635531u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4635535u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635545u,4635540u);r4=p;pc=t;goto out;}
L46bb99:steps+=5;
r0=LD(u32,4,(148u+r3),4635545u);
r1=LD(u32,4,(2444u+r0),4635551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635557u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4635565u,4635560u);r4=p;pc=t;goto out;}
L46bbad:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bc3a;
L46bbb5:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4635578u);
{u32 x=7307492u,p=r4-4;ST(u32,4,p,x,4635582u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635592u,4635587u);r4=p;pc=t;goto out;}
L46bbc8:steps+=5;
r2=LD(u32,4,(148u+r3),4635592u);
r0=LD(u32,4,(2444u+r2),4635598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635604u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4635612u,4635607u);r4=p;pc=t;goto out;}
L46bbdc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bc0b;
L46bbe0:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4635621u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4635625u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635635u,4635630u);r4=p;pc=t;goto out;}
L46bbf3:steps+=5;
r1=LD(u32,4,(148u+r3),4635635u);
r2=LD(u32,4,(2444u+r1),4635641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635647u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4635655u,4635650u);r4=p;pc=t;goto out;}
L46bc07:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bc3a;
L46bc0b:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4635664u);
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4635668u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635678u,4635673u);r4=p;pc=t;goto out;}
L46bc1e:steps+=5;
r0=LD(u32,4,(148u+r3),4635678u);
r1=LD(u32,4,(2444u+r0),4635684u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635690u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4635698u,4635693u);r4=p;pc=t;goto out;}
L46bc32:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46be4c;
L46bc3a:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4635711u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4635715u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635725u,4635720u);r4=p;pc=t;goto out;}
L46bc4d:steps+=5;
r2=LD(u32,4,(148u+r3),4635725u);
r0=LD(u32,4,(2444u+r2),4635731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635737u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4635745u,4635740u);r4=p;pc=t;goto out;}
L46bc61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bdc7;
L46bc69:steps+=3;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4635753u);r4=p;}
r1=(764u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635770u,4635765u);r4=p;pc=t;goto out;}
L46bc7a:steps+=14;
ST(u32,4,(1320u+r4),3u,4635770u);
r1=LD(u32,4,(7893980u),4635781u);
r0=LD(u32,4,(120u+r1),4635787u);
r2=LD(u32,4,(8u+r0),4635790u);
ST(u32,4,(0u+r2),1u,4635793u);
ST(u32,4,(8u+r2),1u,4635799u);
{u32 x=LD(u32,4,(8u+r0),4635806u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4635806u);}
r2=LD(u32,4,(0u+r1),4635810u);
r2=LD(u32,4,(32u+r2),4635812u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4635815u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4635817u);r4=p;}
r0=(768u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4635829u,4635827u);r4=p;pc=t;goto out;}
L46bcb5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635829u);r4=p;}
r0=(904u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635837u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4635843u,4635838u);r4=p;pc=t;goto out;}
L46bcc3:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(760u+r4);
ST(u32,4,(1320u+r4),r6,4635853u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4635865u,4635860u);r4=p;pc=t;goto out;}
L46bcd9:steps+=5;
r1=LD(u32,4,(148u+r3),4635865u);
ST(u8,1,(2475u+r1),1u,4635871u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4635878u);r4=p;}
r1=(260u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635895u,4635890u);r4=p;pc=t;goto out;}
L46bcf7:steps+=4;
{u32 x=7327300u,p=r4-4;ST(u32,4,p,x,4635895u);r4=p;}
r1=(596u+r4);
ST(u32,4,(1324u+r4),4u,4635907u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635923u,4635918u);r4=p;pc=t;goto out;}
L46bd13:steps+=4;
{u32 x=7327336u,p=r4-4;ST(u32,4,p,x,4635923u);r4=p;}
r1=(204u+r4);
ST(u8,1,(1324u+r4),5u,4635935u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4635948u,4635943u);r4=p;pc=t;goto out;}
L46bd2c:steps+=11;
r2=(256u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635956u);r4=p;}
r0=(600u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635965u);r4=p;}
r1=(212u+r4);
ST(u8,1,(1332u+r4),6u,4635973u);
r7=LD(u32,4,(148u+r3),4635981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635987u);r4=p;}
r1=(27u+r6);
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4635996u,4635991u);r4=p;pc=t;goto out;}
L46bd5c:steps+=2;
r1=(200u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636008u,4636003u);r4=p;pc=t;goto out;}
L46bd68:steps+=2;
r1=(592u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636020u,4636015u);r4=p;pc=t;goto out;}
L46bd74:steps+=3;
r1=(256u+r4);
ST(u32,4,(1320u+r4),r6,4636027u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636039u,4636034u);r4=p;pc=t;goto out;}
L46bd87:steps+=5;
r1=LD(u32,4,(148u+r3),4636039u);
r2=LD(u32,4,(0u+r1),4636045u);
r0=LD(u32,4,(292u+r2),4636047u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4636053u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4636057u,4636055u);r4=p;pc=t;goto out;}
L46bd99:steps+=7;
r6=r0;
r2=LD(u32,4,(0u+r6),4636059u);
r0=LD(u32,4,(328u+r2),4636061u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636067u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636069u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4636075u,4636073u);r4=p;pc=t;goto out;}
L46bdab:steps+=3;
{u32 x=7327336u,p=r4-4;ST(u32,4,p,x,4636075u);r4=p;}
r1=(160u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4636091u,4636086u);r4=p;pc=t;goto out;}
L46bdbb:steps+=2;
ST(u32,4,(76u+r6),2u,4636091u);
goto L46c8ab;
L46bdc7:steps+=5;
r2=LD(u32,4,(0u+r3),4636103u);
r0=LD(u32,4,(148u+r2),4636105u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636111u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4636117u,4636115u);r4=p;pc=t;goto out;}
L46bdd5:steps+=4;
r1=LD(u32,4,(148u+r3),4636117u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636125u);r4=p;}
{u32 t=4451808u,p=r4-4;ST(u32,4,p,4636131u,4636126u);r4=p;pc=t;goto out;}
L46bde3:steps+=8;
r0=LD(u32,4,(148u+r3),4636131u);
r6=LD(u32,4,(2036u+r0),4636137u);
r0=LD(u32,4,(800u+r0),4636143u);
r2=LD(u32,4,(0u+r0),4636149u);
r1=r0;
r0=LD(u32,4,(44u+r2),4636153u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4636156u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4636159u,4636157u);r4=p;pc=t;goto out;}
L46bdff:steps+=14;
r2=LD(u32,4,(7893980u),4636159u);
r0=LD(u32,4,(120u+r2),4636165u);
r2=LD(u32,4,(8u+r0),4636168u);
ST(u32,4,(0u+r2),1u,4636171u);
ST(u32,4,(8u+r2),1u,4636177u);
{u32 x=LD(u32,4,(8u+r0),4636184u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4636184u);}
r0=LD(u32,4,(136u+r6),4636188u);
r0=LD(u32,4,(32u+r0),4636194u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636197u);r4=p;}
r1=(136u+r6);
{u32 x=7321584u,p=r4-4;ST(u32,4,p,x,4636205u);r4=p;}
r2=(1044u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636217u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4636220u,4636218u);r4=p;pc=t;goto out;}
L46be3c:steps+=2;
r1=LD(u32,4,(148u+r3),4636220u);
{u32 t=4472288u,p=r4-4;ST(u32,4,p,4636231u,4636226u);r4=p;pc=t;goto out;}
L46be47:steps+=1;
goto L46c8ab;
L46be4c:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4636241u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4636245u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636255u,4636250u);r4=p;pc=t;goto out;}
L46be5f:steps+=5;
r1=LD(u32,4,(148u+r3),4636255u);
r2=LD(u32,4,(2444u+r1),4636261u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636267u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4636275u,4636270u);r4=p;pc=t;goto out;}
L46be73:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c095;
L46be7b:steps+=3;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4636283u);r4=p;}
r1=(848u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636300u,4636295u);r4=p;pc=t;goto out;}
L46be8c:steps+=14;
ST(u32,4,(1320u+r4),7u,4636300u);
r1=LD(u32,4,(7893980u),4636311u);
r0=LD(u32,4,(120u+r1),4636317u);
r2=LD(u32,4,(8u+r0),4636320u);
ST(u32,4,(0u+r2),1u,4636323u);
ST(u32,4,(8u+r2),1u,4636329u);
{u32 x=LD(u32,4,(8u+r0),4636336u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4636336u);}
r0=LD(u32,4,(0u+r1),4636340u);
r0=LD(u32,4,(32u+r0),4636342u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636345u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636347u);r4=p;}
r2=(852u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636356u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4636359u,4636357u);r4=p;pc=t;goto out;}
L46bec7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636359u);r4=p;}
r1=(1176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636367u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4636373u,4636368u);r4=p;pc=t;goto out;}
L46bed5:steps+=3;
r1=(844u+r4);
ST(u32,4,(1320u+r4),4294967295u,4636380u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636396u,4636391u);r4=p;pc=t;goto out;}
L46beec:steps+=8;
r2=LD(u32,4,(148u+r3),4636396u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636402u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4636409u);
{u32 x=7320900u,p=r4-4;ST(u32,4,p,x,4636413u);r4=p;}
ST(u8,1,(2475u+r2),1u,4636418u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636430u,4636425u);r4=p;pc=t;goto out;}
L46bf0e:steps+=3;
r0=LD(u32,4,(148u+r3),4636430u);
r1=LD(u32,4,(2444u+r0),4636436u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4636447u,4636442u);r4=p;pc=t;goto out;}
L46bf1f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46bf4a;
L46bf23:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636451u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4636458u);
{u32 x=7320900u,p=r4-4;ST(u32,4,p,x,4636462u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636472u,4636467u);r4=p;pc=t;goto out;}
L46bf38:steps+=4;
r1=LD(u32,4,(148u+r3),4636472u);
r2=LD(u32,4,(2444u+r1),4636478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636484u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4636490u,4636485u);r4=p;pc=t;goto out;}
L46bf4a:steps+=5;
r0=LD(u32,4,(0u+r3),4636490u);
r2=LD(u32,4,(148u+r0),4636492u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636498u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4636504u,4636502u);r4=p;pc=t;goto out;}
L46bf58:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636504u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4636511u);
{u32 x=7321228u,p=r4-4;ST(u32,4,p,x,4636515u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636525u,4636520u);r4=p;pc=t;goto out;}
L46bf6d:steps+=3;
r0=LD(u32,4,(148u+r3),4636525u);
r1=LD(u32,4,(2444u+r0),4636531u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4636542u,4636537u);r4=p;pc=t;goto out;}
L46bf7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c085;
L46bf86:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4636555u);
{u32 x=7320900u,p=r4-4;ST(u32,4,p,x,4636559u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636569u,4636564u);r4=p;pc=t;goto out;}
L46bf99:steps+=5;
r1=LD(u32,4,(148u+r3),4636569u);
r2=LD(u32,4,(2444u+r1),4636575u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636581u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4636589u,4636584u);r4=p;pc=t;goto out;}
L46bfad:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c085;
L46bfb5:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4636597u);r4=p;}
r1=(372u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636614u,4636609u);r4=p;pc=t;goto out;}
L46bfc6:steps+=4;
{u32 x=7327300u,p=r4-4;ST(u32,4,p,x,4636614u);r4=p;}
r1=(652u+r4);
ST(u32,4,(1324u+r4),8u,4636626u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636642u,4636637u);r4=p;pc=t;goto out;}
L46bfe2:steps+=4;
{u32 x=7327336u,p=r4-4;ST(u32,4,p,x,4636642u);r4=p;}
r1=(316u+r4);
ST(u8,1,(1324u+r4),9u,4636654u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636667u,4636662u);r4=p;pc=t;goto out;}
L46bffb:steps+=11;
r0=(368u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636674u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636675u);r4=p;}
r1=(656u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636684u);r4=p;}
r2=(324u+r4);
ST(u8,1,(1332u+r4),10u,4636692u);
r7=LD(u32,4,(148u+r3),4636700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636706u);r4=p;}
r1=26u;
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4636717u,4636712u);r4=p;pc=t;goto out;}
L46c02d:steps+=2;
r1=(312u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636729u,4636724u);r4=p;pc=t;goto out;}
L46c039:steps+=2;
r1=(648u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636741u,4636736u);r4=p;pc=t;goto out;}
L46c045:steps+=3;
r1=(368u+r4);
ST(u32,4,(1320u+r4),4294967295u,4636748u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4636764u,4636759u);r4=p;pc=t;goto out;}
L46c05c:steps+=5;
r1=LD(u32,4,(148u+r3),4636764u);
r0=LD(u32,4,(0u+r1),4636770u);
r2=LD(u32,4,(292u+r0),4636772u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4636778u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4636782u,4636780u);r4=p;pc=t;goto out;}
L46c06e:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r6),4636784u);
r2=LD(u32,4,(328u+r0),4636786u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636792u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636794u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4636800u,4636798u);r4=p;pc=t;goto out;}
L46c080:steps+=1;
{if(steps>=X->end){pc=4636075u;goto out_flags;}goto L46bdab;}
L46c085:steps+=2;
r6=LD(u32,4,(148u+r3),4636805u);
{u32 t=4471920u,p=r4-4;ST(u32,4,p,4636816u,4636811u);r4=p;pc=t;goto out;}
L46c090:steps+=1;
goto L46c8ab;
L46c095:steps+=5;
r0=LD(u32,4,(0u+r3),4636821u);
r2=LD(u32,4,(148u+r0),4636823u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4636829u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4636835u,4636833u);r4=p;pc=t;goto out;}
L46c0a3:steps+=2;
r6=LD(u32,4,(148u+r3),4636835u);
{u32 t=4471824u,p=r4-4;ST(u32,4,p,4636846u,4636841u);r4=p;pc=t;goto out;}
L46c0ae:steps+=1;
goto L46c8ab;
L46c0b3:steps+=3;
r6=LD(u32,4,(148u+r3),4636851u);
ST(u8,1,(292u+r3),0u,4636857u);
{u32 t=4433568u,p=r4-4;ST(u32,4,p,4636869u,4636864u);r4=p;pc=t;goto out;}
L46c0c5:steps+=2;
ST(u8,1,(23u+r4),0u,4636869u);
goto L46c8ab;
L46c0cf:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4636879u);r4=p;}
{u32 t=4644688u,p=r4-4;ST(u32,4,p,4636885u,4636880u);r4=p;pc=t;goto out;}
L46c0d5:steps+=1;
goto L46c8ab;
L46c0da:steps+=2;
r1=LD(u32,4,(148u+r3),4636890u);
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4636901u,4636896u);r4=p;pc=t;goto out;}
L46c0e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c1b4;
L46c0ed:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4636909u);r4=p;}
r1=(64u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636923u,4636918u);r4=p;pc=t;goto out;}
L46c0fb:steps+=4;
{u32 x=7327032u,p=r4-4;ST(u32,4,p,x,4636923u);r4=p;}
r1=(428u+r4);
ST(u32,4,(1324u+r4),11u,4636935u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636951u,4636946u);r4=p;pc=t;goto out;}
L46c117:steps+=4;
{u32 x=7327272u,p=r4-4;ST(u32,4,p,x,4636951u);r4=p;}
r1=(820u+r4);
ST(u8,1,(1324u+r4),12u,4636963u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4636976u,4636971u);r4=p;pc=t;goto out;}
L46c130:steps+=11;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636980u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636981u);r4=p;}
r1=(432u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636990u);r4=p;}
r2=(828u+r4);
ST(u8,1,(1332u+r4),13u,4636998u);
r7=LD(u32,4,(148u+r3),4637006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637012u);r4=p;}
r1=22u;
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4637023u,4637018u);r4=p;pc=t;goto out;}
L46c15f:steps+=2;
r1=(816u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637035u,4637030u);r4=p;pc=t;goto out;}
L46c16b:steps+=2;
r1=(424u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637047u,4637042u);r4=p;pc=t;goto out;}
L46c177:steps+=1;
r1=(60u+r4);
L46c17b:steps+=2;
ST(u32,4,(1320u+r4),4294967295u,4637051u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637067u,4637062u);r4=p;pc=t;goto out;}
L46c18b:steps+=5;
r1=LD(u32,4,(148u+r3),4637067u);
r0=LD(u32,4,(0u+r1),4637073u);
r2=LD(u32,4,(292u+r0),4637075u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4637081u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4637085u,4637083u);r4=p;pc=t;goto out;}
L46c19d:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r6),4637087u);
r2=LD(u32,4,(328u+r0),4637089u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637095u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637097u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4637103u,4637101u);r4=p;pc=t;goto out;}
L46c1af:steps+=1;
{if(steps>=X->end){pc=4635430u;goto out_flags;}goto L46bb26;}
L46c1b4:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637108u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4637115u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4637119u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637129u,4637124u);r4=p;pc=t;goto out;}
L46c1c9:steps+=3;
r0=LD(u32,4,(148u+r3),4637129u);
r1=LD(u32,4,(2444u+r0),4637135u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4637146u,4637141u);r4=p;pc=t;goto out;}
L46c1da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4635453u;goto out_flags;}goto L46bb3d;}
L46c1e2:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4637159u);
{u32 x=7320668u,p=r4-4;ST(u32,4,p,x,4637163u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637173u,4637168u);r4=p;pc=t;goto out;}
L46c1f5:steps+=5;
r1=LD(u32,4,(148u+r3),4637173u);
r2=LD(u32,4,(2444u+r1),4637179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637185u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4637193u,4637188u);r4=p;pc=t;goto out;}
L46c209:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4635453u;goto out_flags;}goto L46bb3d;}
L46c211:steps+=5;
r0=LD(u32,4,(0u+r3),4637201u);
r2=LD(u32,4,(148u+r0),4637203u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4637209u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4637215u,4637213u);r4=p;pc=t;goto out;}
L46c21f:steps+=2;
r6=LD(u32,4,(148u+r3),4637215u);
{u32 t=4472544u,p=r4-4;ST(u32,4,p,4637226u,4637221u);r4=p;pc=t;goto out;}
L46c22a:steps+=4;
r1=LD(u32,4,(148u+r3),4637226u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637232u);r4=p;}
ST(u8,1,(292u+r3),0u,4637234u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4637246u,4637241u);r4=p;pc=t;goto out;}
L46c23e:steps+=1;
goto L46c8ab;
L46c243:steps+=2;
r1=LD(u32,4,(148u+r3),4637251u);
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4637262u,4637257u);r4=p;pc=t;goto out;}
L46c24e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c2e9;
L46c256:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4637270u);r4=p;}
r1=(92u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637284u,4637279u);r4=p;pc=t;goto out;}
L46c264:steps+=4;
{u32 x=7327032u,p=r4-4;ST(u32,4,p,x,4637284u);r4=p;}
r1=(876u+r4);
ST(u32,4,(1324u+r4),14u,4637296u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637312u,4637307u);r4=p;pc=t;goto out;}
L46c280:steps+=4;
{u32 x=7327272u,p=r4-4;ST(u32,4,p,x,4637312u);r4=p;}
r1=(484u+r4);
ST(u8,1,(1324u+r4),15u,4637324u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637337u,4637332u);r4=p;pc=t;goto out;}
L46c299:steps+=11;
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637341u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637342u);r4=p;}
r1=(880u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4637351u);r4=p;}
r2=(492u+r4);
ST(u8,1,(1332u+r4),16u,4637359u);
r7=LD(u32,4,(148u+r3),4637367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637373u);r4=p;}
r1=22u;
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4637384u,4637379u);r4=p;pc=t;goto out;}
L46c2c8:steps+=2;
r1=(480u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637396u,4637391u);r4=p;pc=t;goto out;}
L46c2d4:steps+=2;
r1=(872u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637408u,4637403u);r4=p;pc=t;goto out;}
L46c2e0:steps+=2;
r1=(88u+r4);
{if(steps>=X->end){pc=4637051u;goto out_flags;}goto L46c17b;}
L46c2e9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637417u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4637424u);
{u32 x=7327348u,p=r4-4;ST(u32,4,p,x,4637428u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637438u,4637433u);r4=p;pc=t;goto out;}
L46c2fe:steps+=3;
r0=LD(u32,4,(148u+r3),4637438u);
r1=LD(u32,4,(2444u+r0),4637444u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4637455u,4637450u);r4=p;pc=t;goto out;}
L46c30f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c444;
L46c317:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4637468u);
{u32 x=7327348u,p=r4-4;ST(u32,4,p,x,4637472u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637482u,4637477u);r4=p;pc=t;goto out;}
L46c32a:steps+=5;
r1=LD(u32,4,(148u+r3),4637482u);
r2=LD(u32,4,(2444u+r1),4637488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637494u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4637502u,4637497u);r4=p;pc=t;goto out;}
L46c33e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c444;
L46c346:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4637515u);
{u32 x=7327348u,p=r4-4;ST(u32,4,p,x,4637519u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637529u,4637524u);r4=p;pc=t;goto out;}
L46c359:steps+=4;
r0=LD(u32,4,(148u+r3),4637529u);
r1=LD(u32,4,(2444u+r0),4637535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4637541u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4637547u,4637542u);r4=p;pc=t;goto out;}
L46c36b:steps+=4;
r2=LD(u32,4,(148u+r3),4637547u);
r0=LD(u32,4,(2444u+r2),4637553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637559u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4637565u,4637560u);r4=p;pc=t;goto out;}
L46c37d:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4637565u);r4=p;}
r1=(232u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637582u,4637577u);r4=p;pc=t;goto out;}
L46c38e:steps+=4;
{u32 x=7327368u,p=r4-4;ST(u32,4,p,x,4637582u);r4=p;}
r1=(176u+r4);
ST(u32,4,(1324u+r4),17u,4637594u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637610u,4637605u);r4=p;pc=t;goto out;}
L46c3aa:steps+=4;
{u32 x=7327496u,p=r4-4;ST(u32,4,p,x,4637610u);r4=p;}
r1=(120u+r4);
ST(u8,1,(1324u+r4),18u,4637619u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637632u,4637627u);r4=p;pc=t;goto out;}
L46c3c0:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637632u);r4=p;}
r1=(232u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4637641u);r4=p;}
r2=(180u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637649u);r4=p;}
r0=(128u+r4);
ST(u8,1,(1332u+r4),19u,4637657u);
r7=LD(u32,4,(148u+r3),4637665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637671u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4637677u,4637672u);r4=p;pc=t;goto out;}
L46c3ed:steps+=2;
r1=(116u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637686u,4637681u);r4=p;pc=t;goto out;}
L46c3f6:steps+=2;
r1=(172u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637698u,4637693u);r4=p;pc=t;goto out;}
L46c402:steps+=1;
r1=(228u+r4);
L46c409:steps+=2;
ST(u32,4,(1320u+r4),4294967295u,4637705u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4637721u,4637716u);r4=p;pc=t;goto out;}
L46c419:steps+=5;
r1=LD(u32,4,(148u+r3),4637721u);
r2=LD(u32,4,(0u+r1),4637727u);
r0=LD(u32,4,(292u+r2),4637729u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637735u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4637739u,4637737u);r4=p;pc=t;goto out;}
L46c42b:steps+=4;
ST(u32,4,(76u+r0),2u,4637739u);
r1=LD(u32,4,(148u+r3),4637746u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637752u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4637759u,4637754u);r4=p;pc=t;goto out;}
L46c43f:steps+=1;
goto L46c8ab;
L46c444:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637764u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4637771u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4637775u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637785u,4637780u);r4=p;pc=t;goto out;}
L46c459:steps+=3;
r1=LD(u32,4,(148u+r3),4637785u);
r1=LD(u32,4,(2444u+r1),4637791u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4637802u,4637797u);r4=p;pc=t;goto out;}
L46c46a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4635453u;goto out_flags;}goto L46bb3d;}
L46c472:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4637815u);
{u32 x=7320708u,p=r4-4;ST(u32,4,p,x,4637819u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637829u,4637824u);r4=p;pc=t;goto out;}
L46c485:steps+=5;
r2=LD(u32,4,(148u+r3),4637829u);
r0=LD(u32,4,(2444u+r2),4637835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637841u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4637849u,4637844u);r4=p;pc=t;goto out;}
L46c499:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4635453u;goto out_flags;}goto L46bb3d;}
L46c4a1:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4637857u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4637859u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4637866u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4637870u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637880u,4637875u);r4=p;pc=t;goto out;}
L46c4b8:steps+=3;
r1=LD(u32,4,(148u+r3),4637880u);
r1=LD(u32,4,(2444u+r1),4637886u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4637897u,4637892u);r4=p;pc=t;goto out;}
L46c4c9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L46c4ff;
L46c4ce:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4637902u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4637904u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4637911u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4637915u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4637925u,4637920u);r4=p;pc=t;goto out;}
L46c4e5:steps+=3;
r2=LD(u32,4,(148u+r3),4637925u);
r1=LD(u32,4,(2444u+r2),4637931u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4637942u,4637937u);r4=p;pc=t;goto out;}
L46c4f6:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4635453u;goto out_flags;}goto L46bb3d;}
L46c4ff:steps+=5;
r0=LD(u32,4,(0u+r3),4637951u);
r2=LD(u32,4,(148u+r0),4637953u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4637959u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4637965u,4637963u);r4=p;pc=t;goto out;}
L46c50d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4637965u);r4=p;}
{u32 t=4639392u,p=r4-4;ST(u32,4,p,4637971u,4637966u);r4=p;pc=t;goto out;}
L46c513:steps+=3;
r1=LD(u32,4,(148u+r3),4637971u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637977u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4637984u,4637979u);r4=p;pc=t;goto out;}
L46c520:steps+=1;
goto L46c8ab;
L46c525:steps+=2;
r1=LD(u32,4,(148u+r3),4637989u);
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4638000u,4637995u);r4=p;pc=t;goto out;}
L46c530:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c5d4;
L46c538:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4638008u);r4=p;}
r1=(400u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638025u,4638020u);r4=p;pc=t;goto out;}
L46c549:steps+=4;
{u32 x=7327032u,p=r4-4;ST(u32,4,p,x,4638025u);r4=p;}
r1=(344u+r4);
ST(u32,4,(1324u+r4),20u,4638037u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638053u,4638048u);r4=p;pc=t;goto out;}
L46c565:steps+=4;
{u32 x=7327272u,p=r4-4;ST(u32,4,p,x,4638053u);r4=p;}
r1=(288u+r4);
ST(u8,1,(1324u+r4),21u,4638065u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638078u,4638073u);r4=p;pc=t;goto out;}
L46c57e:steps+=11;
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638085u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638086u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638095u);r4=p;}
r2=(296u+r4);
ST(u8,1,(1332u+r4),22u,4638103u);
r7=LD(u32,4,(148u+r3),4638111u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638117u);r4=p;}
r1=22u;
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4638128u,4638123u);r4=p;pc=t;goto out;}
L46c5b0:steps+=2;
r1=(284u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638140u,4638135u);r4=p;pc=t;goto out;}
L46c5bc:steps+=2;
r1=(340u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638152u,4638147u);r4=p;pc=t;goto out;}
L46c5c8:steps+=2;
r1=(396u+r4);
{if(steps>=X->end){pc=4637051u;goto out_flags;}goto L46c17b;}
L46c5d4:steps+=2;
{u32 x=LD(u8,1,(296u+r3),4638164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c6d4;
L46c5e1:steps+=8;
r6=LD(u32,4,(148u+r3),4638177u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638183u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4638185u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,4638194u);
ST(u32,4,(60u+r4),0u,4638202u);
ST(u8,1,(44u+r4),0u,4638210u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4638220u,4638215u);r4=p;pc=t;goto out;}
L46c60c:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638220u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638226u);r4=p;}
r1=r6;
ST(u32,4,(1328u+r4),23u,4638229u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4638245u,4638240u);r4=p;pc=t;goto out;}
L46c625:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(1320u+r4),r7,4638248u);
{u32 x=LD(u32,4,(56u+r4),4638255u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46c643;
L46c636:steps+=3;
r1=LD(u32,4,(36u+r4),4638262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4638272u,4638267u);r4=p;pc=t;goto out;}
L46c640:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46c643:steps+=7;
ST(u32,4,(2260u+r6),4428672u,4638275u);
ST(u32,4,(2256u+r6),r6,4638285u);
r0=LD(u32,4,(2044u+r6),4638291u);
{u32 x=7316768u,p=r4-4;ST(u32,4,p,x,4638297u);r4=p;}
r1=(36u+r4);
ST(u8,1,(292u+r0),0u,4638306u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638318u,4638313u);r4=p;pc=t;goto out;}
L46c66e:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4638318u);r4=p;}
ST(u32,4,(1324u+r4),24u,4638319u);
r6=LD(u32,4,(2148u+r6),4638330u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638336u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638342u);r4=p;}
r1=(156u+r6);
ST(u8,1,(152u+r6),1u,4638349u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4638361u,4638356u);r4=p;pc=t;goto out;}
L46c699:steps+=4;
ST(u8,1,(153u+r6),0u,4638361u);
ST(u32,4,(1320u+r4),r7,4638368u);
{u32 x=LD(u32,4,(56u+r4),4638375u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46c6bb;
L46c6ae:steps+=3;
r0=LD(u32,4,(36u+r4),4638382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4638392u,4638387u);r4=p;pc=t;goto out;}
L46c6b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46c6bb:steps+=2;
r6=r3;
{u32 t=4622176u,p=r4-4;ST(u32,4,p,4638402u,4638397u);r4=p;pc=t;goto out;}
L46c6c2:steps+=3;
r1=LD(u32,4,(148u+r3),4638402u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638408u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4638415u,4638410u);r4=p;pc=t;goto out;}
L46c6cf:steps+=1;
goto L46c8ab;
L46c6d4:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4638420u);r4=p;}
r1=(568u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638437u,4638432u);r4=p;pc=t;goto out;}
L46c6e5:steps+=4;
{u32 x=7326600u,p=r4-4;ST(u32,4,p,x,4638437u);r4=p;}
r1=(512u+r4);
ST(u32,4,(1324u+r4),26u,4638449u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638465u,4638460u);r4=p;pc=t;goto out;}
L46c701:steps+=4;
{u32 x=7327504u,p=r4-4;ST(u32,4,p,x,4638465u);r4=p;}
r1=(456u+r4);
ST(u8,1,(1324u+r4),27u,4638477u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638490u,4638485u);r4=p;pc=t;goto out;}
L46c71a:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638490u);r4=p;}
r1=(568u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638499u);r4=p;}
r2=(516u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638507u);r4=p;}
r0=(464u+r4);
ST(u8,1,(1332u+r4),28u,4638515u);
r7=LD(u32,4,(148u+r3),4638523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638529u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4638535u,4638530u);r4=p;pc=t;goto out;}
L46c747:steps+=2;
r1=(452u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638547u,4638542u);r4=p;pc=t;goto out;}
L46c753:steps+=2;
r1=(508u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638559u,4638554u);r4=p;pc=t;goto out;}
L46c75f:steps+=2;
r1=(564u+r4);
{if(steps>=X->end){pc=4637705u;goto out_flags;}goto L46c409;}
L46c76b:steps+=5;
r2=LD(u32,4,(0u+r3),4638571u);
r0=LD(u32,4,(148u+r2),4638573u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4638579u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4638585u,4638583u);r4=p;pc=t;goto out;}
L46c779:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4638585u);r4=p;}
r1=(624u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638602u,4638597u);r4=p;pc=t;goto out;}
L46c78a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638602u);r4=p;}
r1=(624u+r4);
ST(u32,4,(1324u+r4),29u,4638611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638622u);r4=p;}
r1=LD(u32,4,(148u+r3),4638623u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4638634u,4638629u);r4=p;pc=t;goto out;}
L46c7aa:steps+=3;
r1=(620u+r4);
ST(u32,4,(1320u+r4),4294967295u,4638641u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638657u,4638652u);r4=p;pc=t;goto out;}
L46c7c1:steps+=7;
r0=LD(u32,4,(148u+r3),4638657u);
ST(u32,4,(2260u+r0),4483040u,4638663u);
ST(u32,4,(2256u+r0),r0,4638673u);
r1=LD(u32,4,(148u+r3),4638679u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638685u);r4=p;}
ST(u8,1,(292u+r3),0u,4638687u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4638699u,4638694u);r4=p;pc=t;goto out;}
L46c7eb:steps+=1;
goto L46c8ab;
L46c7f0:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4638704u);r4=p;}
r1=(792u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638721u,4638716u);r4=p;pc=t;goto out;}
L46c801:steps+=4;
{u32 x=7327516u,p=r4-4;ST(u32,4,p,x,4638721u);r4=p;}
r1=(736u+r4);
ST(u32,4,(1324u+r4),30u,4638733u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638749u,4638744u);r4=p;pc=t;goto out;}
L46c81d:steps+=4;
{u32 x=7327504u,p=r4-4;ST(u32,4,p,x,4638749u);r4=p;}
r1=(680u+r4);
ST(u8,1,(1324u+r4),31u,4638761u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4638774u,4638769u);r4=p;pc=t;goto out;}
L46c836:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638774u);r4=p;}
r2=(792u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638783u);r4=p;}
r0=(740u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638791u);r4=p;}
r1=(688u+r4);
ST(u8,1,(1332u+r4),32u,4638799u);
r7=LD(u32,4,(148u+r3),4638807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638813u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4638819u,4638814u);r4=p;pc=t;goto out;}
L46c863:steps+=2;
r1=(676u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638831u,4638826u);r4=p;pc=t;goto out;}
L46c86f:steps+=2;
r1=(732u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638843u,4638838u);r4=p;pc=t;goto out;}
L46c87b:steps+=3;
r1=(788u+r4);
ST(u32,4,(1320u+r4),4294967295u,4638850u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4638866u,4638861u);r4=p;pc=t;goto out;}
L46c892:steps+=5;
r1=LD(u32,4,(148u+r3),4638866u);
r2=LD(u32,4,(0u+r1),4638872u);
r0=LD(u32,4,(292u+r2),4638874u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638880u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4638884u,4638882u);r4=p;pc=t;goto out;}
L46c8a4:steps+=1;
ST(u32,4,(76u+r0),2u,4638884u);
L46c8ab:steps+=9;
r0=LD(u32,4,(28u+r4),4638891u);
{u32 x=LD(u32,4,(24u+r4),4638895u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4638895u);}
r6=LD(u32,4,(12u+r5),4638900u);
r7=r0;
ST(u8,1,(108u+r7),0u,4638905u);
r7=LD(u32,4,(24u+r4),4638909u);
ST(u32,4,(100u+r0),128u,4638913u);
ST(u32,4,(96u+r0),3u,4638920u);
{if(steps>=X->end){pc=4634912u;goto out_flags;}goto L46b920;}
L46c8d4:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4638932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c923;
L46c8db:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L46c8e0:steps+=3;
r1=LD(u32,4,(216u+r3),4638944u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c923;
L46c8ea:steps+=5;
r0=LD(u32,4,(220u+r3),4638954u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c923;
L46c8f9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c90c;
L46c8fd:steps+=5;
r0=LD(u32,4,(220u+r3),4638973u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46c911;
L46c90c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4638993u,4638988u);r4=p;pc=t;goto out;}
L46c911:steps+=5;
r1=LD(u32,4,(216u+r3),4638993u);
r2=LD(u32,4,(0u+r1+(r6<<2)),4638999u);
ST(u8,1,(109u+r2),1u,4639002u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4638944u;goto out_flags;}goto L46c8e0;}
L46c923:steps+=2;
{u32 x=LD(u8,1,(22u+r4),4639011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c945;
L46c92a:steps+=3;
r3=LD(u32,4,(148u+r3),4639018u);
r0=r3;
{u32 t=5611248u,p=r4-4;ST(u32,4,p,4639031u,4639026u);r4=p;pc=t;goto out;}
L46c937:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c945;
L46c93c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4639036u);r4=p;}
r1=r3;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4639045u,4639040u);r4=p;pc=t;goto out;}
L46c945:steps+=9;
r1=LD(u32,4,(1312u+r4),4639045u);
ST(u32,4,(0u+X->fs),r1,4639052u);
{u32 x=LD(u32,4,r4,4639059u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4639060u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4639061u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4639062u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4639065u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4639066u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46c980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4639104u:goto L46c980;
case 4639129u:goto L46c999;
case 4639147u:goto L46c9ab;
case 4639175u:goto L46c9c7;
case 4639215u:goto L46c9ef;
case 4639232u:goto L46ca00;
case 4639236u:goto L46ca04;
case 4639255u:goto L46ca17;
case 4639275u:goto L46ca2b;
case 4639279u:goto L46ca2f;
case 4639328u:goto L46ca60;
case 4639339u:goto L46ca6b;
case 4639351u:goto L46ca77;
case 4639368u:goto L46ca88;
case 4639379u:goto L46ca93;
default:goto out_flags;}
L46c980:steps+=7;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(144u+r4),4639110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4639120u);r4=p;}
r6=r0;
if(zf)goto L46ca77;
L46c999:steps+=5;
r0=LD(u32,4,(148u+r6),4639129u);
r3=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639141u);r4=p;}
{u32 t=4451808u,p=r4-4;ST(u32,4,p,4639147u,4639142u);r4=p;pc=t;goto out;}
L46c9ab:steps+=8;
r0=LD(u32,4,(148u+r6),4639147u);
r7=LD(u32,4,(2036u+r0),4639153u);
r0=LD(u32,4,(800u+r0),4639159u);
r2=LD(u32,4,(0u+r0),4639165u);
r1=r0;
r0=LD(u32,4,(44u+r2),4639169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639172u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4639175u,4639173u);r4=p;pc=t;goto out;}
L46c9c7:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639175u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4639181u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4639185u);r4=p;}
ST(u32,4,(24u+r1),15u,4639187u);
ST(u32,4,(20u+r1),0u,4639194u);
{u32 x=7321764u,p=r4-4;ST(u32,4,p,x,4639201u);r4=p;}
ST(u8,1,(4u+r1),0u,4639206u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639215u,4639210u);r4=p;pc=t;goto out;}
L46c9ef:steps+=3;
r1=LD(u32,4,(148u+r6),4639215u);
r1=LD(u32,4,(2444u+r1),4639221u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4639232u,4639227u);r4=p;pc=t;goto out;}
L46ca00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ca2f;
L46ca04:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4639241u);
{u32 x=7321764u,p=r4-4;ST(u32,4,p,x,4639245u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4639255u,4639250u);r4=p;pc=t;goto out;}
L46ca17:steps+=5;
r2=LD(u32,4,(148u+r6),4639255u);
r0=LD(u32,4,(2444u+r2),4639261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639267u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4639275u,4639270u);r4=p;pc=t;goto out;}
L46ca2b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ca88;
L46ca2f:steps+=14;
r2=LD(u32,4,(7893980u),4639279u);
r0=LD(u32,4,(120u+r2),4639285u);
r2=LD(u32,4,(8u+r0),4639288u);
ST(u32,4,(0u+r2),r3,4639291u);
ST(u32,4,(8u+r2),r3,4639293u);
{u32 x=LD(u32,4,(8u+r0),4639296u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4639296u);}
r0=LD(u32,4,(136u+r7),4639300u);
r0=LD(u32,4,(32u+r0),4639306u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639309u);r4=p;}
r1=(136u+r7);
{u32 x=7321584u,p=r4-4;ST(u32,4,p,x,4639316u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639325u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4639328u,4639326u);r4=p;pc=t;goto out;}
L46ca60:steps+=2;
r1=LD(u32,4,(148u+r6),4639328u);
{u32 t=4472288u,p=r4-4;ST(u32,4,p,4639339u,4639334u);r4=p;pc=t;goto out;}
L46ca6b:steps+=5;
{u32 x=LD(u32,4,r4,4639339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4639340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4639341u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4639348u);r4+=8;goto out;}
L46ca77:steps+=3;
r1=LD(u32,4,(148u+r6),4639351u);
r1=LD(u32,4,(2444u+r1),4639357u);
{u32 t=4706240u,p=r4-4;ST(u32,4,p,4639368u,4639363u);r4=p;pc=t;goto out;}
L46ca88:steps+=2;
r6=LD(u32,4,(148u+r6),4639368u);
{u32 t=4471824u,p=r4-4;ST(u32,4,p,4639379u,4639374u);r4=p;pc=t;goto out;}
L46ca93:steps+=5;
{u32 x=LD(u32,4,r4,4639379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4639380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4639381u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4639388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46caa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4639392u:goto L46caa0;
case 4639485u:goto L46cafd;
case 4639541u:goto L46cb35;
case 4639555u:goto L46cb43;
case 4639575u:goto L46cb57;
case 4639585u:goto L46cb61;
case 4639588u:goto L46cb64;
case 4639640u:goto L46cb98;
case 4639660u:goto L46cbac;
case 4639668u:goto L46cbb4;
case 4639695u:goto L46cbcf;
case 4639734u:goto L46cbf6;
case 4639770u:goto L46cc1a;
case 4639810u:goto L46cc42;
case 4639821u:goto L46cc4d;
case 4639831u:goto L46cc57;
case 4639834u:goto L46cc5a;
case 4639852u:goto L46cc6c;
case 4639862u:goto L46cc76;
case 4639865u:goto L46cc79;
case 4639894u:goto L46cc96;
case 4639904u:goto L46cca0;
case 4639907u:goto L46cca3;
case 4639937u:goto L46ccc1;
case 4639953u:goto L46ccd1;
case 4639971u:goto L46cce3;
case 4639973u:goto L46cce5;
case 4639990u:goto L46ccf6;
case 4640001u:goto L46cd01;
case 4640003u:goto L46cd03;
case 4640013u:goto L46cd0d;
case 4640028u:goto L46cd1c;
case 4640032u:goto L46cd20;
case 4640047u:goto L46cd2f;
case 4640052u:goto L46cd34;
case 4640070u:goto L46cd46;
default:goto out_flags;}
L46caa0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4639392u);r4=p;}
{u32 x=7168140u,p=r4-4;ST(u32,4,p,x,4639394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4639399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639405u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639412u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4639413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4639415u);r4=p;}
r0=LD(u32,4,(7721152u),4639416u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639423u);r4=p;}
r0=(284u+r4);
ST(u32,4,(0u+X->fs),r0,4639431u);
r5=LD(u32,4,(300u+r4),4639437u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4639444u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4639453u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),r6,4639462u);
ST(u32,4,(136u+r4),r3,4639469u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4639476u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639485u,4639480u);r4=p;pc=t;goto out;}
L46cafd:steps+=15;
ST(u32,4,(292u+r4),r3,4639485u);
r1=LD(u32,4,(7893980u),4639492u);
r0=LD(u32,4,(120u+r1),4639498u);
r2=LD(u32,4,(8u+r0),4639501u);
ST(u32,4,(0u+r2),1u,4639504u);
ST(u32,4,(8u+r2),1u,4639510u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4639517u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4639524u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4639524u);}
r0=LD(u32,4,(0u+r1),4639527u);
r0=LD(u32,4,(32u+r0),4639529u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4639532u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639538u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4639541u,4639539u);r4=p;pc=t;goto out;}
L46cb35:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639541u);r4=p;}
r1=(144u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639549u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4639555u,4639550u);r4=p;pc=t;goto out;}
L46cb43:steps+=3;
ST(u32,4,(292u+r4),4294967295u,4639555u);
{u32 x=LD(u32,4,(132u+r4),4639566u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46cb64;
L46cb57:steps+=3;
r2=LD(u32,4,(112u+r4),4639575u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4639585u,4639580u);r4=p;pc=t;goto out;}
L46cb61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46cb64:steps+=12;
r0=LD(u32,4,(148u+r5),4639588u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(2474u+r0),1u,4639599u);
ST(u32,4,(164u+r4),r4,4639606u);
ST(u8,1,(292u+r5),((r3>>0)&255u),4639613u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4639619u);r4=p;}
ST(u32,4,(24u+r1),r6,4639621u);
ST(u32,4,(20u+r1),r3,4639624u);
{u32 x=7307432u,p=r4-4;ST(u32,4,p,x,4639627u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4639632u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639640u,4639635u);r4=p;pc=t;goto out;}
L46cb98:steps+=5;
r1=LD(u32,4,(148u+r5),4639640u);
r2=LD(u32,4,(2444u+r1),4639646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639652u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4639660u,4639655u);r4=p;pc=t;goto out;}
L46cbac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cce5;
L46cbb4:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639668u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4639669u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,4639678u);
ST(u32,4,(80u+r4),r3,4639682u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4639686u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639695u,4639690u);r4=p;pc=t;goto out;}
L46cbcf:steps+=8;
ST(u32,4,(292u+r4),1u,4639695u);
{u32 x=89u,p=r4-4;ST(u32,4,p,x,4639706u);r4=p;}
{u32 x=7327584u,p=r4-4;ST(u32,4,p,x,4639708u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4639717u);
ST(u32,4,(52u+r4),r3,4639721u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4639725u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639734u,4639729u);r4=p;pc=t;goto out;}
L46cbf6:steps+=8;
ST(u8,1,(292u+r4),2u,4639734u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4639742u);r4=p;}
{u32 x=7327676u,p=r4-4;ST(u32,4,p,x,4639744u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r6,4639753u);
ST(u32,4,(108u+r4),r3,4639757u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4639761u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639770u,4639765u);r4=p;pc=t;goto out;}
L46cc1a:steps+=11;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639775u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639780u);r4=p;}
r2=(92u+r4);
ST(u8,1,(304u+r4),3u,4639785u);
r7=LD(u32,4,(148u+r5),4639793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639799u);r4=p;}
r1=19u;
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4639810u,4639805u);r4=p;pc=t;goto out;}
L46cc42:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),4639815u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46cc5a;
L46cc4d:steps+=3;
r0=LD(u32,4,(84u+r4),4639821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4639831u,4639826u);r4=p;pc=t;goto out;}
L46cc57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46cc5a:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4639834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,4639838u);
ST(u32,4,(100u+r4),r3,4639842u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4639846u);
if(cf)goto L46cc79;
L46cc6c:steps+=3;
r1=LD(u32,4,(28u+r4),4639852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639856u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4639862u,4639857u);r4=p;pc=t;goto out;}
L46cc76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46cc79:steps+=6;
ST(u32,4,(292u+r4),4294967295u,4639865u);
{u32 x=LD(u32,4,(76u+r4),4639876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,4639880u);
ST(u32,4,(44u+r4),r3,4639884u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4639888u);
if(cf)goto L46cca3;
L46cc96:steps+=3;
r2=LD(u32,4,(56u+r4),4639894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639898u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4639904u,4639899u);r4=p;pc=t;goto out;}
L46cca0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46cca3:steps+=8;
r1=LD(u32,4,(148u+r5),4639907u);
r0=LD(u32,4,(0u+r1),4639913u);
r2=LD(u32,4,(292u+r0),4639915u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4639921u);r4=p;}
ST(u32,4,(80u+r4),r6,4639923u);
ST(u32,4,(76u+r4),r3,4639927u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4639931u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4639937u,4639935u);r4=p;pc=t;goto out;}
L46ccc1:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r6),4639939u);
r2=LD(u32,4,(328u+r0),4639941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639947u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639948u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4639953u,4639951u);r4=p;pc=t;goto out;}
L46ccd1:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4639953u);r4=p;}
{u32 x=7327676u,p=r4-4;ST(u32,4,p,x,4639955u);r4=p;}
r1=(160u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4639971u,4639966u);r4=p;pc=t;goto out;}
L46cce3:steps+=1;
goto L46cd01;
L46cce5:steps+=3;
r0=LD(u32,4,(148u+r5),4639973u);
r1=LD(u32,4,(2444u+r0),4639979u);
{u32 t=4706240u,p=r4-4;ST(u32,4,p,4639990u,4639985u);r4=p;pc=t;goto out;}
L46ccf6:steps+=2;
r6=LD(u32,4,(148u+r5),4639990u);
{u32 t=4471824u,p=r4-4;ST(u32,4,p,4640001u,4639996u);r4=p;pc=t;goto out;}
L46cd01:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46cd03:steps+=3;
r1=LD(u32,4,(216u+r5),4640003u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cd46;
L46cd0d:steps+=5;
r0=LD(u32,4,(220u+r5),4640013u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46cd46;
L46cd1c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cd2f;
L46cd20:steps+=5;
r0=LD(u32,4,(220u+r5),4640032u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46cd34;
L46cd2f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4640052u,4640047u);r4=p;pc=t;goto out;}
L46cd34:steps+=5;
r1=LD(u32,4,(216u+r5),4640052u);
r2=LD(u32,4,(0u+r1+(r6<<2)),4640058u);
ST(u8,1,(109u+r2),1u,4640061u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4640003u;goto out_flags;}goto L46cd03;}
L46cd46:steps+=9;
r1=LD(u32,4,(284u+r4),4640070u);
ST(u32,4,(0u+X->fs),r1,4640077u);
{u32 x=LD(u32,4,r4,4640084u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4640085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4640086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4640087u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4640088u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4640095u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46cd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640112u:goto L46cd70;
case 4640131u:goto L46cd83;
case 4640140u:goto L46cd8c;
case 4640149u:goto L46cd95;
case 4640156u:goto L46cd9c;
case 4640158u:goto L46cd9e;
case 4640167u:goto L46cda7;
case 4640189u:goto L46cdbd;
case 4640192u:goto L46cdc0;
case 4640202u:goto L46cdca;
case 4640217u:goto L46cdd9;
case 4640221u:goto L46cddd;
case 4640236u:goto L46cdec;
case 4640241u:goto L46cdf1;
case 4640256u:goto L46ce00;
case 4640271u:goto L46ce0f;
case 4640276u:goto L46ce14;
case 4640277u:goto L46ce15;
default:goto out_flags;}
L46cd70:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640112u);r4=p;}
r6=r1;
r0=LD(u32,4,(148u+r6),4640115u);
r0=LD(u32,4,(2148u+r0),4640121u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cda7;
L46cd83:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4640131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cd9c;
L46cd8c:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4640140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cd9c;
L46cd95:steps+=2;
r0=1u;
goto L46cd9e;
L46cd9c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46cd9e:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ce15;
L46cda7:steps+=8;
r1=LD(u32,4,(244u+r6),4640167u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4640173u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640173u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4640177u);
r2=LD(u32,4,(96u+r0),4640179u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4640183u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4640184u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640184u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4640189u,4640187u);r4=p;pc=t;goto out;}
L46cdbd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L46cdc0:steps+=3;
r1=LD(u32,4,(216u+r6),4640192u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ce14;
L46cdca:steps+=5;
r0=LD(u32,4,(220u+r6),4640202u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ce14;
L46cdd9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cdec;
L46cddd:steps+=5;
r0=LD(u32,4,(220u+r6),4640221u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46cdf1;
L46cdec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4640241u,4640236u);r4=p;pc=t;goto out;}
L46cdf1:steps+=5;
r0=LD(u32,4,(216u+r6),4640241u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4640247u);
r1=LD(u32,4,(0u+r0),4640250u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ce0f;
L46ce00:steps+=6;
r2=LD(u32,4,(0u+r1),4640256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4640258u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640258u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4640262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4640265u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4640266u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640266u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4640271u,4640269u);r4=p;pc=t;goto out;}
L46ce0f:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4640192u;goto out_flags;}goto L46cdc0;}
L46ce14:steps+=1;
{u32 x=LD(u32,4,r4,4640276u);r4+=4;r7=x;}
L46ce15:steps+=2;
{u32 x=LD(u32,4,r4,4640277u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4640278u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46ce20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640288u:goto L46ce20;
case 4640299u:goto L46ce2b;
case 4640314u:goto L46ce3a;
case 4640327u:goto L46ce47;
case 4640337u:goto L46ce51;
case 4640350u:goto L46ce5e;
case 4640370u:goto L46ce72;
case 4640376u:goto L46ce78;
case 4640386u:goto L46ce82;
case 4640404u:goto L46ce94;
case 4640410u:goto L46ce9a;
case 4640416u:goto L46cea0;
case 4640430u:goto L46ceae;
case 4640449u:goto L46cec1;
case 4640453u:goto L46cec5;
case 4640468u:goto L46ced4;
case 4640473u:goto L46ced9;
case 4640487u:goto L46cee7;
case 4640497u:goto L46cef1;
case 4640508u:goto L46cefc;
case 4640518u:goto L46cf06;
case 4640521u:goto L46cf09;
case 4640528u:goto L46cf10;
case 4640533u:goto L46cf15;
case 4640540u:goto L46cf1c;
case 4640550u:goto L46cf26;
case 4640557u:goto L46cf2d;
case 4640571u:goto L46cf3b;
case 4640573u:goto L46cf3d;
case 4640575u:goto L46cf3f;
case 4640582u:goto L46cf46;
case 4640596u:goto L46cf54;
case 4640603u:goto L46cf5b;
case 4640620u:goto L46cf6c;
case 4640624u:goto L46cf70;
case 4640640u:goto L46cf80;
case 4640642u:goto L46cf82;
case 4640644u:goto L46cf84;
case 4640652u:goto L46cf8c;
case 4640664u:goto L46cf98;
case 4640672u:goto L46cfa0;
default:goto out_flags;}
L46ce20:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4640288u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640291u);r4=p;}
r7=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,4640299u,4640294u);r4=p;pc=t;goto out;}
L46ce2b:steps+=4;
r0=LD(u32,4,(7893224u),4640299u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1464u+r0),4640306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ce47;
L46ce3a:steps+=6;
r2=LD(u32,4,(0u+r7),4640314u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4640316u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640316u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4640318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4640321u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4640322u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640322u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4640327u,4640325u);r4=p;pc=t;goto out;}
L46ce47:steps+=3;
r0=LD(u32,4,(280u+r7),4640327u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46ce78;
L46ce51:steps+=4;
{u32 x=r0,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r7),r0,4640342u);
if(!(sf^of))goto L46ce9a;
L46ce5e:steps+=4;
r1=LD(u32,4,(148u+r7),4640350u);
ST(u32,4,(280u+r7),r3,4640356u);
{u32 x=LD(u8,1,(1234u+r1),4640362u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ce9a;
L46ce72:steps+=2;
{u32 x=LD(u32,4,(72u+r7),4640370u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4640370u);}
goto L46ce9a;
L46ce78:steps+=3;
r0=LD(u32,4,(284u+r7),4640376u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46ce9a;
L46ce82:steps+=5;
r2=LD(u32,4,(288u+r7),4640386u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(284u+r7),r0,4640396u);
if(!(sf^of))goto L46ce9a;
L46ce94:steps+=1;
ST(u32,4,(284u+r7),r3,4640404u);
L46ce9a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L46cea0:steps+=3;
r1=LD(u32,4,(216u+r7),4640416u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cfa0;
L46ceae:steps+=5;
r0=LD(u32,4,(220u+r7),4640430u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46cfa0;
L46cec1:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ced4;
L46cec5:steps+=5;
r0=LD(u32,4,(220u+r7),4640453u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46ced9;
L46ced4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4640473u,4640468u);r4=p;pc=t;goto out;}
L46ced9:steps+=4;
r0=LD(u32,4,(216u+r7),4640473u);
r6=LD(u32,4,(0u+r0+(r5<<2)),4640479u);
{u32 x=LD(u8,1,(112u+r6),4640482u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cf09;
L46cee7:steps+=4;
r1=LD(u32,4,(28u+r6),4640487u);
r2=LD(u32,4,(0u+r1),4640490u);
r0=LD(u32,4,(124u+r2),4640492u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4640497u,4640495u);r4=p;pc=t;goto out;}
L46cef1:steps+=3;
r1=LD(u32,4,(28u+r6),4640497u);
ST(u32,4,(116u+r6),r0,4640500u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4640508u,4640503u);r4=p;pc=t;goto out;}
L46cefc:steps+=3;
ST(u32,4,(120u+r6),r0,4640508u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4640518u,4640513u);r4=p;pc=t;goto out;}
L46cf06:steps+=1;
ST(u32,4,(124u+r6),r0,4640518u);
L46cf09:steps+=3;
r1=LD(u32,4,(80u+r6),4640521u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cf15;
L46cf10:steps+=1;
{u32 t=4614064u,p=r4-4;ST(u32,4,p,4640533u,4640528u);r4=p;pc=t;goto out;}
L46cf15:steps+=3;
r0=LD(u32,4,(96u+r6),4640533u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cf54;
L46cf1c:steps+=4;
{u32 x=LD(u32,4,(92u+r6),4640540u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r6),z,4640540u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(92u+r6),4640545u);
if(!(sf^of))goto L46cf3d;
L46cf26:steps+=3;
r1=LD(u32,4,(100u+r6),4640550u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L46cf3b;
L46cf2d:steps+=4;
ST(u32,4,(92u+r6),r1,4640557u);
ST(u32,4,(96u+r6),r3,4640560u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4640416u;goto out_flags;}goto L46cea0;}
L46cf3b:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L46cf3d:steps+=1;
if(((sf^of)|zf))goto L46cf98;
L46cf3f:steps+=3;
r0=LD(u32,4,(100u+r6),4640575u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46cf98;
L46cf46:steps+=4;
ST(u32,4,(92u+r6),r0,4640582u);
ST(u32,4,(96u+r6),r3,4640585u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4640416u;goto out_flags;}goto L46cea0;}
L46cf54:steps+=3;
r0=LD(u32,4,(104u+r6),4640596u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cf98;
L46cf5b:steps+=5;
r1=(0u+(r0<<2));
{u32 x=LD(u32,4,(92u+r6),4640610u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r6),z,4640610u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r6),4640615u);
if(!(sf^of))goto L46cf82;
L46cf6c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L46cf80;
L46cf70:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r6),r3,4640626u);
ST(u32,4,(104u+r6),r0,4640629u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4640416u;goto out_flags;}goto L46cea0;}
L46cf80:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L46cf82:steps+=1;
if(((sf^of)|zf))goto L46cf98;
L46cf84:steps+=2;
{u32 x=r1,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46cf98;
L46cf8c:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r6),200u,4640654u);
ST(u32,4,(104u+r6),r0,4640661u);
L46cf98:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4640416u;goto out_flags;}goto L46cea0;}
L46cfa0:steps+=8;
r2=LD(u32,4,(0u+r7),4640672u);
r0=LD(u32,4,(68u+r2),4640674u);
r1=r7;
{u32 x=LD(u32,4,r4,4640679u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4640680u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4640681u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4640682u);r4+=4;r3=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640688u:goto L46cfb0;
case 4640703u:goto L46cfbf;
case 4640716u:goto L46cfcc;
case 4640725u:goto L46cfd5;
case 4640734u:goto L46cfde;
case 4640741u:goto L46cfe5;
case 4640743u:goto L46cfe7;
case 4640752u:goto L46cff0;
case 4640764u:goto L46cffc;
case 4640765u:goto L46cffd;
default:goto out_flags;}
L46cfb0:steps+=4;
r0=LD(u32,4,(16u+r1),4640688u);
r2=LD(u32,4,(4u+r4),4640691u);
{u32 x=r2,y=(LD(u32,4,(136u+r0),4640695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46cffd;
L46cfbf:steps+=4;
r0=LD(u32,4,(12u+r1),4640703u);
r0=LD(u32,4,(2148u+r0),4640706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cff0;
L46cfcc:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4640716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cfe5;
L46cfd5:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4640725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cfe5;
L46cfde:steps+=2;
r0=1u;
goto L46cfe7;
L46cfe5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46cfe7:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46cffd;
L46cff0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640752u);r4=p;}
r6=(4294967160u+r1);
{u32 t=4640768u,p=r4-4;ST(u32,4,p,4640764u,4640759u);r4=p;pc=t;goto out;}
L46cffc:steps+=1;
{u32 x=LD(u32,4,r4,4640764u);r4+=4;r6=x;}
L46cffd:steps+=1;
{pc=LD(u32,4,r4,4640765u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46d000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640768u:goto L46d000;
case 4640821u:goto L46d035;
case 4640838u:goto L46d046;
case 4640844u:goto L46d04c;
case 4640846u:goto L46d04e;
case 4640848u:goto L46d050;
case 4640893u:goto L46d07d;
case 4640918u:goto L46d096;
case 4640941u:goto L46d0ad;
case 4640951u:goto L46d0b7;
case 4640954u:goto L46d0ba;
case 4641025u:goto L46d101;
case 4641086u:goto L46d13e;
case 4641098u:goto L46d14a;
case 4641121u:goto L46d161;
case 4641135u:goto L46d16f;
case 4641154u:goto L46d182;
case 4641177u:goto L46d199;
case 4641206u:goto L46d1b6;
case 4641219u:goto L46d1c3;
case 4641240u:goto L46d1d8;
case 4641292u:goto L46d20c;
case 4641333u:goto L46d235;
case 4641362u:goto L46d252;
case 4641403u:goto L46d27b;
case 4641420u:goto L46d28c;
case 4641426u:goto L46d292;
default:goto out_flags;}
L46d000:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4640774u);r4=p;}
{u32 x=7136227u,p=r4-4;ST(u32,4,p,x,4640776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4640781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4640787u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4640791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640792u);r4=p;}
r0=LD(u32,4,(7721152u),4640793u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4640800u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4640805u);
{u32 x=464u,p=r4-4;ST(u32,4,p,x,4640811u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4640821u,4640816u);r4=p;pc=t;goto out;}
L46d035:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4640824u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,4640832u);
if(zf)goto L46d04e;
L46d046:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4640838u);r4=p;}
{u32 t=4965584u,p=r4-4;ST(u32,4,p,4640844u,4640839u);r4=p;pc=t;goto out;}
L46d04c:steps+=1;
goto L46d050;
L46d04e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46d050:steps+=10;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4640848u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(76u+r4),r7,4640853u);
{u32 x=7327692u,p=r4-4;ST(u32,4,p,x,4640857u);r4=p;}
r1=(24u+r4);
ST(u32,4,(228u+r6),r0,4640866u);
ST(u32,4,(48u+r4),15u,4640872u);
ST(u32,4,(44u+r4),r3,4640880u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4640884u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4640893u,4640888u);r4=p;pc=t;goto out;}
L46d07d:steps+=5;
ST(u32,4,(72u+r4),1u,4640893u);
r0=LD(u32,4,(148u+r6),4640901u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4640907u);r4=p;}
r1=(20u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4640918u,4640913u);r4=p;pc=t;goto out;}
L46d096:steps+=5;
r1=LD(u32,4,(228u+r6),4640918u);
ST(u32,4,(436u+r1),r0,4640924u);
ST(u32,4,(72u+r4),r7,4640930u);
{u32 x=LD(u32,4,(40u+r4),4640934u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d0ba;
L46d0ad:steps+=3;
r0=LD(u32,4,(20u+r4),4640941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4640945u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4640951u,4640946u);r4=p;pc=t;goto out;}
L46d0b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d0ba:steps+=13;
r0=LD(u32,4,(228u+r6),4640954u);
{u32 x=LD(u32,4,(300u+r0),4640960u),y=(35u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(300u+r0),z,4640960u);}
r1=LD(u32,4,(228u+r6),4640967u);
ST(u32,4,(76u+r1),2u,4640973u);
r0=LD(u32,4,(228u+r6),4640980u);
{u32 x=LD(u32,4,(288u+r0),4640986u),y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r0),z,4640986u);}
r2=LD(u32,4,(228u+r6),4640993u);
ST(u8,1,(432u+r2),0u,4640999u);
r2=70u;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4641011u);r4=p;}
r1=(19u+r2);
r0=(20u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4641025u,4641020u);r4=p;pc=t;goto out;}
L46d101:steps+=17;
r1=LD(u32,4,(0u+r0),4641025u);
r2=LD(u32,4,(4u+r0),4641027u);
r7=LD(u32,4,(8u+r0),4641030u);
r3=LD(u32,4,(12u+r0),4641033u);
r0=LD(u32,4,(228u+r6),4641036u);
r0=LD(u32,4,(340u+r0),4641042u);
{u32 x=r0,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4641053u);
ST(u32,4,(4u+r0),r2,4641055u);
ST(u32,4,(8u+r0),r7,4641058u);
ST(u32,4,(12u+r0),r3,4641061u);
r1=LD(u32,4,(228u+r6),4641064u);
r2=LD(u32,4,(0u+r1),4641070u);
r0=LD(u32,4,(7785960u),4641072u);
r2=LD(u32,4,(280u+r2),4641077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641083u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4641086u,4641084u);r4=p;pc=t;goto out;}
L46d13e:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4641098u,4641093u);r4=p;pc=t;goto out;}
L46d14a:steps+=7;
r1=LD(u32,4,(228u+r6),4641098u);
r0=LD(u32,4,(0u+r1),4641104u);
r0=LD(u32,4,(136u+r0),4641106u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641116u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4641117u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4641121u,4641119u);r4=p;pc=t;goto out;}
L46d161:steps+=3;
r1=4294967040u;
r0=(16u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4641135u,4641130u);r4=p;pc=t;goto out;}
L46d16f:steps+=6;
r1=LD(u32,4,(228u+r6),4641135u);
r2=LD(u32,4,(0u+r1),4641141u);
r2=LD(u32,4,(136u+r2),4641143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641149u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4641150u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4641154u,4641152u);r4=p;pc=t;goto out;}
L46d182:steps+=6;
r1=LD(u32,4,(228u+r6),4641154u);
r0=LD(u32,4,(0u+r1),4641160u);
r2=LD(u32,4,(7785960u),4641162u);
r0=LD(u32,4,(284u+r0),4641168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641174u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4641177u,4641175u);r4=p;pc=t;goto out;}
L46d199:steps+=7;
r7=LD(u32,4,(228u+r6),4641177u);
r3=LD(u32,4,(0u+r7),4641183u);
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4641190u);r4=p;}
r1=r2;
r0=(48u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4641206u,4641201u);r4=p;pc=t;goto out;}
L46d1b6:steps+=5;
r2=LD(u32,4,(136u+r3),4641206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641212u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4641213u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4641219u,4641217u);r4=p;pc=t;goto out;}
L46d1c3:steps+=5;
r1=LD(u32,4,(228u+r6),4641219u);
r0=LD(u32,4,(0u+r1),4641225u);
r2=LD(u32,4,(292u+r0),4641227u);
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4641233u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4641240u,4641238u);r4=p;pc=t;goto out;}
L46d1d8:steps+=20;
r1=LD(u32,4,(228u+r6),4641240u);
r7=LD(u32,4,(0u+r1),4641246u);
r2=r0;
r0=LD(u32,4,(60u+r6),4641250u);
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641256u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4641259u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641269u);r4=p;}
r0=LD(u32,4,(56u+r6),4641270u);
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641283u);r4=p;}
r0=LD(u32,4,(160u+r7),4641284u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4641292u,4641290u);r4=p;pc=t;goto out;}
L46d20c:steps+=14;
r3=LD(u32,4,(228u+r6),4641292u);
r1=LD(u32,4,(352u+r3),4641298u);
r7=LD(u32,4,(60u+r1),4641304u);
r0=LD(u32,4,(56u+r1),4641307u);
r2=LD(u32,4,(0u+r1),4641310u);
r2=LD(u32,4,(160u+r2),4641312u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641322u);r4=p;}
r0=LD(u32,4,(52u+r1),4641323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641326u);r4=p;}
r0=LD(u32,4,(48u+r1),4641327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641330u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4641333u,4641331u);r4=p;pc=t;goto out;}
L46d235:steps+=11;
r1=LD(u32,4,(340u+r3),4641333u);
r2=LD(u32,4,(56u+r1),4641339u);
r0=LD(u32,4,(0u+r1),4641342u);
r0=LD(u32,4,(324u+r0),4641344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641351u);r4=p;}
r2=LD(u32,4,(52u+r1),4641352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641355u);r4=p;}
r2=LD(u32,4,(48u+r1),4641356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641359u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4641362u,4641360u);r4=p;pc=t;goto out;}
L46d252:steps+=9;
r2=LD(u32,4,(228u+r6),4641362u);
r1=(140u+r6);
ST(u32,4,(140u+r2),r1,4641374u);
r1=LD(u32,4,(148u+r6),4641380u);
r0=LD(u32,4,(0u+r1),4641386u);
r2=LD(u32,4,(228u+r6),4641388u);
r0=LD(u32,4,(296u+r0),4641394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641400u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4641403u,4641401u);r4=p;pc=t;goto out;}
L46d27b:steps+=6;
r1=LD(u32,4,(16u+r6),4641403u);
r2=LD(u32,4,(0u+r1),4641406u);
r0=LD(u32,4,(228u+r6),4641408u);
r2=LD(u32,4,(32u+r2),4641414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641417u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4641420u,4641418u);r4=p;pc=t;goto out;}
L46d28c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641420u);r4=p;}
{u32 t=4641456u,p=r4-4;ST(u32,4,p,4641426u,4641421u);r4=p;pc=t;goto out;}
L46d292:steps+=8;
r1=LD(u32,4,(64u+r4),4641426u);
ST(u32,4,(0u+X->fs),r1,4641430u);
{u32 x=LD(u32,4,r4,4641437u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4641438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4641439u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4641442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4641443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46d2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641456u:goto L46d2b0;
case 4641522u:goto L46d2f2;
case 4641556u:goto L46d314;
case 4641572u:goto L46d324;
case 4641600u:goto L46d340;
case 4641613u:goto L46d34d;
case 4641627u:goto L46d35b;
case 4641637u:goto L46d365;
case 4641640u:goto L46d368;
case 4641667u:goto L46d383;
case 4641677u:goto L46d38d;
case 4641680u:goto L46d390;
case 4641701u:goto L46d3a5;
case 4641709u:goto L46d3ad;
case 4641738u:goto L46d3ca;
case 4641771u:goto L46d3eb;
case 4641801u:goto L46d409;
case 4641805u:goto L46d40d;
case 4641809u:goto L46d411;
case 4641811u:goto L46d413;
case 4641829u:goto L46d425;
case 4641840u:goto L46d430;
case 4641850u:goto L46d43a;
case 4641853u:goto L46d43d;
case 4641861u:goto L46d445;
case 4641869u:goto L46d44d;
case 4641898u:goto L46d46a;
case 4641903u:goto L46d46f;
case 4641928u:goto L46d488;
case 4641938u:goto L46d492;
case 4641967u:goto L46d4af;
case 4641972u:goto L46d4b4;
case 4641976u:goto L46d4b8;
case 4641994u:goto L46d4ca;
case 4642021u:goto L46d4e5;
case 4642036u:goto L46d4f4;
case 4642046u:goto L46d4fe;
case 4642049u:goto L46d501;
case 4642077u:goto L46d51d;
case 4642096u:goto L46d530;
case 4642111u:goto L46d53f;
case 4642150u:goto L46d566;
case 4642162u:goto L46d572;
case 4642202u:goto L46d59a;
case 4642208u:goto L46d5a0;
case 4642215u:goto L46d5a7;
case 4642225u:goto L46d5b1;
case 4642228u:goto L46d5b4;
case 4642236u:goto L46d5bc;
case 4642253u:goto L46d5cd;
case 4642266u:goto L46d5da;
case 4642269u:goto L46d5dd;
default:goto out_flags;}
L46d2b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641456u);r4=p;}
{u32 x=7129505u,p=r4-4;ST(u32,4,p,x,4641458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4641463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641469u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4641474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641476u);r4=p;}
r0=LD(u32,4,(7721152u),4641477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641484u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,4641492u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,4641500u);
r7=LD(u32,4,(148u+r4),4641504u);
r6=LD(u32,4,(228u+r7),4641511u);
{u32 t=4969248u,p=r4-4;ST(u32,4,p,4641522u,4641517u);r4=p;pc=t;goto out;}
L46d2f2:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4641522u);r4=p;}
r3=15u;
{u32 x=7316796u,p=r4-4;ST(u32,4,p,x,4641529u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r3,4641538u);
ST(u32,4,(72u+r4),r5,4641542u);
ST(u8,1,(56u+r4),0u,4641546u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4641556u,4641551u);r4=p;pc=t;goto out;}
L46d314:steps+=3;
r6=(100u+r4);
ST(u32,4,(140u+r4),r5,4641560u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4641572u,4641567u);r4=p;pc=t;goto out;}
L46d324:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
r1=(72u+r4);
ST(u32,4,(52u+r4),r4,4641581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4641585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641586u);r4=p;}
ST(u8,1,(176u+r4),1u,4641587u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4641600u,4641595u);r4=p;pc=t;goto out;}
L46d340:steps+=4;
r2=(64u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641607u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4641613u,4641608u);r4=p;pc=t;goto out;}
L46d34d:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(124u+r4),4641621u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d368;
L46d35b:steps+=3;
r0=LD(u32,4,(104u+r4),4641627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641631u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4641637u,4641632u);r4=p;pc=t;goto out;}
L46d365:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d368:steps+=6;
ST(u32,4,(124u+r4),r3,4641640u);
ST(u32,4,(120u+r4),r5,4641644u);
ST(u8,1,(104u+r4),0u,4641648u);
ST(u8,1,(140u+r4),4u,4641653u);
{u32 x=LD(u32,4,(68u+r4),4641661u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d390;
L46d383:steps+=3;
r1=LD(u32,4,(48u+r4),4641667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4641671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4641677u,4641672u);r4=p;pc=t;goto out;}
L46d38d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d390:steps+=4;
ST(u32,4,(68u+r4),r3,4641680u);
ST(u32,4,(64u+r4),r5,4641684u);
ST(u8,1,(48u+r4),0u,4641688u);
ST(u32,4,(24u+r4),0u,4641693u);
L46d3a5:steps+=3;
r0=LD(u32,4,(32u+r4),4641701u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d411;
L46d3ad:steps+=11;
r1=LD(u32,4,(36u+r4),4641709u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4641720u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4641720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46d411;
L46d3ca:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4641738u);r4=p;}
{u32 x=7327692u,p=r4-4;ST(u32,4,p,x,4641740u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r3,4641749u);
ST(u32,4,(100u+r4),0u,4641753u);
ST(u8,1,(84u+r4),0u,4641761u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4641771u,4641766u);r4=p;pc=t;goto out;}
L46d3eb:steps+=6;
ST(u8,1,(140u+r4),5u,4641771u);
r0=LD(u32,4,(148u+r7),4641779u);
{u32 x=LD(u32,4,(20u+r4),4641785u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4641785u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4641790u);r4=p;}
r1=(76u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4641801u,4641796u);r4=p;pc=t;goto out;}
L46d409:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46d411;
L46d40d:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L46d413;
L46d411:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L46d413:steps+=3;
ST(u32,4,(140u+r4),4u,4641811u);
{u32 x=LD(u8,1,(20u+r4),4641822u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d43d;
L46d425:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4641829u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4641829u);}
{u32 x=LD(u32,4,(96u+r4),4641834u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d43d;
L46d430:steps+=3;
r2=LD(u32,4,(76u+r4),4641840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641844u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4641850u,4641845u);r4=p;pc=t;goto out;}
L46d43a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d43d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d51d;
L46d445:steps+=3;
r0=LD(u32,4,(32u+r4),4641861u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d46a;
L46d44d:steps+=11;
r1=LD(u32,4,(36u+r4),4641869u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4641880u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4641880u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d46f;
L46d46a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4641903u,4641898u);r4=p;pc=t;goto out;}
L46d46f:steps+=8;
r1=LD(u32,4,(32u+r4),4641903u);
r0=LD(u32,4,(24u+r4),4641907u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4641911u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7316808u,p=r4-4;ST(u32,4,p,x,4641915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641920u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4641928u,4641923u);r4=p;pc=t;goto out;}
L46d488:steps+=4;
r6=LD(u32,4,(32u+r4),4641928u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L46d4af;
L46d492:steps+=11;
r1=LD(u32,4,(36u+r4),4641938u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4641949u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4641949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d4b8;
L46d4af:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4641972u,4641967u);r4=p;pc=t;goto out;}
L46d4b4:steps+=1;
r6=LD(u32,4,(32u+r4),4641972u);
L46d4b8:steps+=6;
r2=LD(u32,4,(24u+r4),4641976u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641982u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(76u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4641994u,4641989u);r4=p;pc=t;goto out;}
L46d4ca:steps+=5;
ST(u8,1,(140u+r4),6u,4641994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642002u);r4=p;}
r0=LD(u32,4,(152u+r4),4642003u);
r7=LD(u32,4,(228u+r0),4642010u);
{u32 t=4968928u,p=r4-4;ST(u32,4,p,4642021u,4642016u);r4=p;pc=t;goto out;}
L46d4e5:steps+=3;
ST(u8,1,(140u+r4),4u,4642021u);
{u32 x=LD(u32,4,(96u+r4),4642029u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d501;
L46d4f4:steps+=3;
r1=LD(u32,4,(76u+r4),4642036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4642040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4642046u,4642041u);r4=p;pc=t;goto out;}
L46d4fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d501:steps+=6;
r7=LD(u32,4,(148u+r4),4642049u);
r6=16u;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),4642064u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4642064u);}
r3=(4294967295u+r6);
{if(steps>=X->end){pc=4641701u;goto out_flags;}goto L46d3a5;}
L46d51d:steps+=3;
r0=LD(u32,4,(148u+r7),4642077u);
{u32 x=LD(u32,4,(2444u+r0),4642083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d5b4;
L46d530:steps+=3;
r0=LD(u32,4,(2444u+r0),4642096u);
r6=(72u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4642111u,4642106u);r4=p;pc=t;goto out;}
L46d53f:steps+=9;
r7=r0;
ST(u8,1,(140u+r4),7u,4642113u);
r2=LD(u32,4,(148u+r4),4642121u);
r6=LD(u32,4,(228u+r2),4642128u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642134u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4642136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642138u);r4=p;}
r1=(404u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4642150u,4642145u);r4=p;pc=t;goto out;}
L46d566:steps+=4;
r0=LD(u32,4,(0u+r6),4642150u);
r2=LD(u32,4,(304u+r0),4642152u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4642162u,4642160u);r4=p;pc=t;goto out;}
L46d572:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(176u+r4),r4,4642167u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4642176u);r4=p;}
ST(u32,4,(24u+r1),15u,4642178u);
ST(u32,4,(20u+r1),0u,4642185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642192u);r4=p;}
ST(u8,1,(4u+r1),0u,4642193u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4642202u,4642197u);r4=p;pc=t;goto out;}
L46d59a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4642202u);r4=p;}
{u32 t=4968336u,p=r4-4;ST(u32,4,p,4642208u,4642203u);r4=p;pc=t;goto out;}
L46d5a0:steps+=2;
{u32 x=LD(u32,4,(96u+r4),4642208u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d5b4;
L46d5a7:steps+=3;
r0=LD(u32,4,(76u+r4),4642215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4642225u,4642220u);r4=p;pc=t;goto out;}
L46d5b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d5b4:steps+=3;
r0=LD(u32,4,(32u+r4),4642228u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d5dd;
L46d5bc:steps+=4;
r1=LD(u32,4,(148u+r4),4642236u);
r7=LD(u32,4,(36u+r4),4642243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4642247u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4642253u,4642248u);r4=p;pc=t;goto out;}
L46d5cd:steps+=4;
r2=LD(u32,4,(36u+r4),4642253u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4642260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4642266u,4642261u);r4=p;pc=t;goto out;}
L46d5da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d5dd:steps+=9;
r1=LD(u32,4,(132u+r4),4642269u);
ST(u32,4,(0u+X->fs),r1,4642276u);
{u32 x=LD(u32,4,r4,4642283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4642284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4642285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4642286u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4642287u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4642291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46d600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642304u:goto L46d600;
case 4642368u:goto L46d640;
case 4642392u:goto L46d658;
case 4642403u:goto L46d663;
case 4642421u:goto L46d675;
case 4642432u:goto L46d680;
case 4642446u:goto L46d68e;
case 4642451u:goto L46d693;
case 4642468u:goto L46d6a4;
case 4642473u:goto L46d6a9;
case 4642491u:goto L46d6bb;
case 4642505u:goto L46d6c9;
case 4642523u:goto L46d6db;
case 4642542u:goto L46d6ee;
case 4642547u:goto L46d6f3;
case 4642550u:goto L46d6f6;
case 4642565u:goto L46d705;
case 4642599u:goto L46d727;
case 4642606u:goto L46d72e;
case 4642615u:goto L46d737;
case 4642632u:goto L46d748;
case 4642647u:goto L46d757;
case 4642665u:goto L46d769;
case 4642667u:goto L46d76b;
case 4642682u:goto L46d77a;
case 4642720u:goto L46d7a0;
case 4642734u:goto L46d7ae;
case 4642738u:goto L46d7b2;
case 4642761u:goto L46d7c9;
case 4642775u:goto L46d7d7;
case 4642790u:goto L46d7e6;
case 4642823u:goto L46d807;
case 4642837u:goto L46d815;
case 4642845u:goto L46d81d;
case 4642852u:goto L46d824;
case 4642867u:goto L46d833;
case 4642881u:goto L46d841;
case 4642886u:goto L46d846;
case 4642902u:goto L46d856;
case 4642910u:goto L46d85e;
case 4642923u:goto L46d86b;
case 4642938u:goto L46d87a;
case 4642949u:goto L46d885;
case 4642960u:goto L46d890;
case 4642968u:goto L46d898;
case 4642987u:goto L46d8ab;
case 4642992u:goto L46d8b0;
case 4643001u:goto L46d8b9;
case 4643015u:goto L46d8c7;
case 4643031u:goto L46d8d7;
case 4643046u:goto L46d8e6;
case 4643055u:goto L46d8ef;
case 4643086u:goto L46d90e;
case 4643095u:goto L46d917;
case 4643100u:goto L46d91c;
case 4643114u:goto L46d92a;
case 4643123u:goto L46d933;
case 4643130u:goto L46d93a;
case 4643143u:goto L46d947;
case 4643148u:goto L46d94c;
case 4643175u:goto L46d967;
case 4643196u:goto L46d97c;
case 4643209u:goto L46d989;
case 4643214u:goto L46d98e;
case 4643228u:goto L46d99c;
case 4643233u:goto L46d9a1;
case 4643236u:goto L46d9a4;
case 4643251u:goto L46d9b3;
case 4643273u:goto L46d9c9;
case 4643292u:goto L46d9dc;
case 4643303u:goto L46d9e7;
case 4643314u:goto L46d9f2;
case 4643324u:goto L46d9fc;
case 4643327u:goto L46d9ff;
case 4643352u:goto L46da18;
case 4643362u:goto L46da22;
case 4643365u:goto L46da25;
case 4643396u:goto L46da44;
case 4643406u:goto L46da4e;
case 4643409u:goto L46da51;
case 4643421u:goto L46da5d;
case 4643436u:goto L46da6c;
case 4643446u:goto L46da76;
case 4643450u:goto L46da7a;
case 4643461u:goto L46da85;
case 4643466u:goto L46da8a;
case 4643477u:goto L46da95;
case 4643489u:goto L46daa1;
case 4643507u:goto L46dab3;
case 4643524u:goto L46dac4;
case 4643542u:goto L46dad6;
case 4643551u:goto L46dadf;
case 4643556u:goto L46dae4;
case 4643568u:goto L46daf0;
case 4643573u:goto L46daf5;
case 4643578u:goto L46dafa;
case 4643584u:goto L46db00;
default:goto out_flags;}
L46d600:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4642304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642310u);r4=p;}
{u32 x=7216753u,p=r4-4;ST(u32,4,p,x,4642312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4642317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642323u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4642328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642329u);r4=p;}
r0=LD(u32,4,(7721152u),4642330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642337u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4642342u);
r3=r1;
r0=LD(u32,4,(8u+r5),4642350u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4642358u);
if(!zf)goto L46d8b0;
L46d640:steps+=5;
r1=LD(u32,4,(88u+r3),4642368u);
r2=LD(u32,4,(148u+r1),4642371u);
r0=LD(u32,4,(12u+r5),4642377u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4642380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d846;
L46d658:steps+=2;
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d846;
L46d663:steps+=3;
r2=LD(u32,4,(152u+r1),4642403u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4642409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d824;
L46d675:steps+=2;
{u32 x=r0,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d824;
L46d680:steps+=3;
r2=LD(u32,4,(440u+r1),4642432u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4642438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46d6a9;
L46d68e:steps+=1;
{u32 t=4613040u,p=r4-4;ST(u32,4,p,4642451u,4642446u);r4=p;pc=t;goto out;}
L46d693:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642458u);r4=p;}
r0=LD(u32,4,(8u+r3),4642459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642462u);r4=p;}
{u32 t=4430848u,p=r4-4;ST(u32,4,p,4642468u,4642463u);r4=p;pc=t;goto out;}
L46d6a4:steps+=1;
goto L46d76b;
L46d6a9:steps+=3;
r1=LD(u32,4,(444u+r1),4642473u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4642479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46d76b;
L46d6bb:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4642491u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4642505u,4642500u);r4=p;pc=t;goto out;}
L46d6c9:steps+=4;
{u32 x=7327808u,p=r4-4;ST(u32,4,p,x,4642505u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),r7,4642514u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4642523u,4642518u);r4=p;pc=t;goto out;}
L46d6db:steps+=5;
ST(u8,1,(120u+r4),1u,4642523u);
r0=LD(u32,4,(88u+r3),4642528u);
{u32 x=r0,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4642536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d6f3;
L46d6ee:steps+=2;
r0=LD(u32,4,(4u+r0),4642542u);
goto L46d6f6;
L46d6f3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46d6f6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642550u);r4=p;}
{u32 x=7327704u,p=r4-4;ST(u32,4,p,x,4642551u);r4=p;}
r6=(88u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4642565u,4642560u);r4=p;pc=t;goto out;}
L46d705:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4642572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642574u);r4=p;}
r0=(64u+r4);
ST(u8,1,(132u+r4),2u,4642579u);
r7=LD(u32,4,(8u+r3),4642587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642590u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4642599u,4642594u);r4=p;pc=t;goto out;}
L46d727:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4642606u,4642601u);r4=p;pc=t;goto out;}
L46d72e:steps+=2;
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4642615u,4642610u);r4=p;pc=t;goto out;}
L46d737:steps+=3;
r1=(24u+r4);
ST(u32,4,(120u+r4),4294967295u,4642619u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4642632u,4642627u);r4=p;pc=t;goto out;}
L46d748:steps+=5;
r1=LD(u32,4,(8u+r3),4642632u);
r2=LD(u32,4,(0u+r1),4642635u);
r0=LD(u32,4,(292u+r2),4642637u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4642643u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4642647u,4642645u);r4=p;pc=t;goto out;}
L46d757:steps+=5;
r1=(4294967156u+r3);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(140u+r0),r1,4642659u);
L46d769:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L46d76b:steps+=3;
r1=LD(u32,4,(8u+r3),4642667u);
{u32 x=LD(u32,4,(2444u+r1),4642670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46db00;
L46d77a:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4642682u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4642689u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4642693u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4642700u);
ST(u32,4,(20u+r1),r7,4642703u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4642706u);r4=p;}
ST(u8,1,(4u+r1),0u,4642711u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4642720u,4642715u);r4=p;pc=t;goto out;}
L46d7a0:steps+=3;
r2=LD(u32,4,(8u+r3),4642720u);
r1=LD(u32,4,(2444u+r2),4642723u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4642734u,4642729u);r4=p;pc=t;goto out;}
L46d7ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d7e6;
L46d7b2:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4642738u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4642740u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4642747u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4642751u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4642761u,4642756u);r4=p;pc=t;goto out;}
L46d7c9:steps+=3;
r0=LD(u32,4,(8u+r3),4642761u);
r1=LD(u32,4,(2444u+r0),4642764u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4642775u,4642770u);r4=p;pc=t;goto out;}
L46d7d7:steps+=3;
r1=LD(u32,4,(8u+r3),4642775u);
{u32 x=LD(u32,4,(2356u+r1),4642778u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46daf5;
L46d7e6:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4642790u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4642797u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4642801u);r4=p;}
ST(u32,4,(24u+r1),r6,4642803u);
ST(u32,4,(20u+r1),r7,4642806u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4642809u);r4=p;}
ST(u8,1,(4u+r1),0u,4642814u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4642823u,4642818u);r4=p;pc=t;goto out;}
L46d807:steps+=3;
r2=LD(u32,4,(8u+r3),4642823u);
r1=LD(u32,4,(2444u+r2),4642826u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4642837u,4642832u);r4=p;pc=t;goto out;}
L46d815:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46daf5;
L46d81d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46dafa;
L46d824:steps+=5;
r1=LD(u32,4,(8u+r3),4642852u);
r2=LD(u32,4,(0u+r1),4642855u);
r0=LD(u32,4,(308u+r2),4642857u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4642863u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4642867u,4642865u);r4=p;pc=t;goto out;}
L46d833:steps+=3;
r0=(4294967156u+r3);
ST(u32,4,(88u+r3),r7,4642873u);
{u32 t=4644608u,p=r4-4;ST(u32,4,p,4642881u,4642876u);r4=p;pc=t;goto out;}
L46d841:steps+=1;
{if(steps>=X->end){pc=4642667u;goto out_flags;}goto L46d76b;}
L46d846:steps+=5;
{u32 x=r1,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4642892u);r4=p;}
r1=LD(u32,4,(8u+r3),4642893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4642896u);r4=p;}
{u32 t=4446640u,p=r4-4;ST(u32,4,p,4642902u,4642897u);r4=p;pc=t;goto out;}
L46d856:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4642667u;goto out_flags;}goto L46d76b;}
L46d85e:steps+=3;
r6=(4294967156u+r3);
r1=r6;
{u32 t=4622688u,p=r4-4;ST(u32,4,p,4642923u,4642918u);r4=p;pc=t;goto out;}
L46d86b:steps+=5;
r1=LD(u32,4,(8u+r3),4642923u);
r2=LD(u32,4,(0u+r1),4642926u);
r0=LD(u32,4,(308u+r2),4642928u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4642934u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4642938u,4642936u);r4=p;pc=t;goto out;}
L46d87a:steps+=3;
r0=LD(u32,4,(8u+r3),4642938u);
ST(u32,4,(88u+r3),r7,4642941u);
{u32 t=4450048u,p=r4-4;ST(u32,4,p,4642949u,4642944u);r4=p;pc=t;goto out;}
L46d885:steps+=2;
r1=LD(u32,4,(148u+r6),4642949u);
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4642960u,4642955u);r4=p;pc=t;goto out;}
L46d890:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4642667u;goto out_flags;}goto L46d76b;}
L46d898:steps+=4;
ST(u8,1,(292u+r6),((r0>>0)&255u),4642968u);
r6=LD(u32,4,(148u+r6),4642974u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4642980u);r4=p;}
{u32 t=4448576u,p=r4-4;ST(u32,4,p,4642987u,4642982u);r4=p;pc=t;goto out;}
L46d8ab:steps+=1;
{if(steps>=X->end){pc=4642667u;goto out_flags;}goto L46d76b;}
L46d8b0:steps+=2;
{u32 x=r0,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4642667u;goto out_flags;}goto L46d76b;}
L46d8b9:steps+=5;
r1=LD(u32,4,(8u+r3),4643001u);
r2=LD(u32,4,(0u+r1),4643004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643006u);r4=p;}
r0=LD(u32,4,(292u+r2),4643007u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4643015u,4643013u);r4=p;pc=t;goto out;}
L46d8c7:steps+=3;
{u32 x=LD(u32,4,(12u+r5),4643015u),y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r3),4643022u);
if(!zf)goto L46dae4;
L46d8d7:steps+=4;
r0=LD(u32,4,(2444u+r1),4643031u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,4643039u);
if(zf)goto L46d917;
L46d8e6:steps+=2;
r6=(80u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4643055u,4643050u);r4=p;pc=t;goto out;}
L46d8ef:steps+=6;
r1=r0;
ST(u32,4,(120u+r4),3u,4643057u);
r0=LD(u32,4,(88u+r3),4643065u);
{u32 x=r0,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),1u,4643073u);
{u32 t=4316000u,p=r4-4;ST(u32,4,p,4643086u,4643081u);r4=p;pc=t;goto out;}
L46d90e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),1u,4643088u);
if(!zf)goto L46d91c;
L46d917:steps+=1;
ST(u8,1,(18u+r4),0u,4643095u);
L46d91c:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(120u+r4),r7,4643103u);
{u32 x=LD(u8,1,(20u+r4),4643107u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d933;
L46d92a:steps+=2;
r1=(80u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4643123u,4643118u);r4=p;pc=t;goto out;}
L46d933:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4643123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d98e;
L46d93a:steps+=4;
r2=LD(u32,4,(8u+r3),4643130u);
r6=LD(u32,4,(2444u+r2),4643133u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d94c;
L46d947:steps+=1;
{u32 t=4427104u,p=r4-4;ST(u32,4,p,4643148u,4643143u);r4=p;pc=t;goto out;}
L46d94c:steps+=5;
r0=LD(u32,4,(8u+r3),4643148u);
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4643151u);r4=p;}
r1=(56u+r4);
ST(u32,4,(2444u+r0),0u,4643160u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4643175u,4643170u);r4=p;pc=t;goto out;}
L46d967:steps+=5;
r1=(52u+r4);
ST(u32,4,(120u+r4),4u,4643179u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643187u);r4=p;}
r1=LD(u32,4,(8u+r3),4643188u);
{u32 t=5564976u,p=r4-4;ST(u32,4,p,4643196u,4643191u);r4=p;pc=t;goto out;}
L46d97c:steps+=3;
r1=(52u+r4);
ST(u32,4,(120u+r4),r7,4643200u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4643209u,4643204u);r4=p;pc=t;goto out;}
L46d989:steps+=1;
ST(u8,1,(19u+r4),1u,4643209u);
L46d98e:steps+=4;
r0=LD(u32,4,(88u+r3),4643214u);
{u32 x=r0,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4643222u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d9a1;
L46d99c:steps+=2;
r0=LD(u32,4,(4u+r0),4643228u);
goto L46d9a4;
L46d9a1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46d9a4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643236u);r4=p;}
{u32 x=7319000u,p=r4-4;ST(u32,4,p,x,4643237u);r4=p;}
r6=(88u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4643251u,4643246u);r4=p;pc=t;goto out;}
L46d9b3:steps+=4;
r7=r0;
r6=(60u+r4);
ST(u32,4,(128u+r4),5u,4643257u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4643273u,4643268u);r4=p;pc=t;goto out;}
L46d9c9:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4643273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643274u);r4=p;}
r6=(40u+r4);
ST(u8,1,(136u+r4),6u,4643279u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4643292u,4643287u);r4=p;pc=t;goto out;}
L46d9dc:steps+=3;
r1=LD(u32,4,(8u+r3),4643292u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5571776u,p=r4-4;ST(u32,4,p,4643303u,4643298u);r4=p;pc=t;goto out;}
L46d9e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4643308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46d9ff;
L46d9f2:steps+=3;
r2=LD(u32,4,(28u+r4),4643314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643324u,4643319u);r4=p;pc=t;goto out;}
L46d9fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46d9ff:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(76u+r4),4643329u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4643333u);
ST(u32,4,(44u+r4),r7,4643341u);
ST(u8,1,(28u+r4),0u,4643345u);
if(cf)goto L46da25;
L46da18:steps+=3;
r0=LD(u32,4,(56u+r4),4643352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643362u,4643357u);r4=p;pc=t;goto out;}
L46da22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46da25:steps+=6;
ST(u32,4,(120u+r4),4294967295u,4643365u);
{u32 x=LD(u32,4,(104u+r4),4643373u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4643377u);
ST(u32,4,(72u+r4),r7,4643385u);
ST(u8,1,(56u+r4),0u,4643389u);
if(cf)goto L46da51;
L46da44:steps+=3;
r1=LD(u32,4,(84u+r4),4643396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643406u,4643401u);r4=p;pc=t;goto out;}
L46da4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46da51:steps+=3;
r2=(4294967156u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643415u);r4=p;}
{u32 t=4641456u,p=r4-4;ST(u32,4,p,4643421u,4643416u);r4=p;pc=t;goto out;}
L46da5d:steps+=5;
r1=LD(u32,4,(8u+r3),4643421u);
r0=LD(u32,4,(0u+r1),4643424u);
r2=LD(u32,4,(308u+r0),4643426u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4643432u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4643436u,4643434u);r4=p;pc=t;goto out;}
L46da6c:steps+=3;
r6=LD(u32,4,(88u+r3),4643436u);
r1=r6;
{u32 t=4613040u,p=r4-4;ST(u32,4,p,4643446u,4643441u);r4=p;pc=t;goto out;}
L46da76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46da8a;
L46da7a:steps+=4;
r0=LD(u32,4,(8u+r3),4643450u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4643453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643455u);r4=p;}
{u32 t=4430848u,p=r4-4;ST(u32,4,p,4643461u,4643456u);r4=p;pc=t;goto out;}
L46da85:steps+=1;
{if(steps>=X->end){pc=4642665u;goto out_flags;}goto L46d769;}
L46da8a:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4643466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4642665u;goto out_flags;}goto L46d769;}
L46da95:steps+=4;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643481u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4613088u,p=r4-4;ST(u32,4,p,4643489u,4643484u);r4=p;pc=t;goto out;}
L46daa1:steps+=5;
ST(u32,4,(120u+r4),7u,4643489u);
r2=LD(u32,4,(8u+r3),4643497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643501u);r4=p;}
{u32 t=4446640u,p=r4-4;ST(u32,4,p,4643507u,4643502u);r4=p;pc=t;goto out;}
L46dab3:steps+=3;
r1=(80u+r4);
ST(u32,4,(120u+r4),4294967295u,4643511u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4643524u,4643519u);r4=p;pc=t;goto out;}
L46dac4:steps+=6;
r6=LD(u32,4,(88u+r3),4643524u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(48u+r4),r4,4643532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643536u);r4=p;}
{u32 t=4613088u,p=r4-4;ST(u32,4,p,4643542u,4643537u);r4=p;pc=t;goto out;}
L46dad6:steps+=3;
r1=LD(u32,4,(88u+r3),4643542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643545u);r4=p;}
{u32 t=4968336u,p=r4-4;ST(u32,4,p,4643551u,4643546u);r4=p;pc=t;goto out;}
L46dadf:steps+=1;
{if(steps>=X->end){pc=4642665u;goto out_flags;}goto L46d769;}
L46dae4:steps+=4;
r2=LD(u32,4,(0u+r1),4643556u);
r0=LD(u32,4,(308u+r2),4643558u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4643564u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4643568u,4643566u);r4=p;pc=t;goto out;}
L46daf0:steps+=1;
{if(steps>=X->end){pc=4642667u;goto out_flags;}goto L46d76b;}
L46daf5:steps+=1;
r0=1u;
L46dafa:steps+=1;
ST(u8,1,(153u+r3),((r0>>0)&255u),4643578u);
L46db00:steps+=9;
r1=LD(u32,4,(112u+r4),4643584u);
ST(u32,4,(0u+X->fs),r1,4643588u);
{u32 x=LD(u32,4,r4,4643595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4643596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4643597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4643598u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4643601u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4643602u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4643616u:goto L46db20;
case 4643685u:goto L46db65;
case 4643694u:goto L46db6e;
case 4643721u:goto L46db89;
case 4643727u:goto L46db8f;
case 4643755u:goto L46dbab;
case 4643761u:goto L46dbb1;
case 4643766u:goto L46dbb6;
case 4643772u:goto L46dbbc;
case 4643782u:goto L46dbc6;
case 4643785u:goto L46dbc9;
case 4643792u:goto L46dbd0;
case 4643796u:goto L46dbd4;
case 4643814u:goto L46dbe6;
case 4643830u:goto L46dbf6;
case 4643850u:goto L46dc0a;
case 4643854u:goto L46dc0e;
case 4643873u:goto L46dc21;
case 4643884u:goto L46dc2c;
case 4643894u:goto L46dc36;
case 4643897u:goto L46dc39;
case 4643929u:goto L46dc59;
case 4643939u:goto L46dc63;
case 4643942u:goto L46dc66;
case 4643946u:goto L46dc6a;
case 4643959u:goto L46dc77;
case 4643964u:goto L46dc7c;
case 4643970u:goto L46dc82;
case 4643980u:goto L46dc8c;
case 4643983u:goto L46dc8f;
case 4643985u:goto L46dc91;
case 4644012u:goto L46dcac;
default:goto out_flags;}
L46db20:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4643616u);r4=p;}
{u32 x=7102200u,p=r4-4;ST(u32,4,p,x,4643618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4643623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643629u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4643633u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4643640u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4643644u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4643645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4643646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4643647u);r4=p;}
r0=LD(u32,4,(7721152u),4643648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643655u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4643660u);
r3=r2;
r0=LD(u32,4,(20u+r3),4643668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(24u+r4),r6,4643675u);
if((cf|zf))goto L46dc8f;
L46db65:steps+=2;
r7=(84u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4643694u,4643689u);r4=p;pc=t;goto out;}
L46db6e:steps+=7;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(124u+r4),r5,4643696u);
r0=LD(u32,4,(228u+r6),4643700u);
r2=LD(u32,4,(392u+r0),4643706u);
{u32 x=r0,y=(388u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46db8f;
L46db89:steps+=2;
ST(u32,4,(20u+r4),r5,4643721u);
goto L46dbab;
L46db8f:steps+=10;
r1=LD(u32,4,(8u+r0),4643727u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4643737u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4643737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4643751u);
L46dbab:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4643755u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L46dbd4;
L46dbb1:steps+=1;
r6=16u;
L46dbb6:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4643766u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46dbc9;
L46dbbc:steps+=3;
r2=LD(u32,4,(88u+r4),4643772u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643782u,4643777u);r4=p;pc=t;goto out;}
L46dbc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46dbc9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L46dc91;
L46dbd0:steps+=1;
r6=LD(u32,4,(24u+r4),4643792u);
L46dbd4:steps+=5;
r6=LD(u32,4,(228u+r6),4643796u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643806u);r4=p;}
r7=r5;
{u32 t=4613088u,p=r4-4;ST(u32,4,p,4643814u,4643809u);r4=p;pc=t;goto out;}
L46dbe6:steps+=4;
r3=r0;
r7=(28u+r4);
ST(u8,1,(124u+r4),1u,4643820u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4643830u,4643825u);r4=p;pc=t;goto out;}
L46dbf6:steps+=5;
ST(u8,1,(124u+r4),2u,4643830u);
r1=LD(u32,4,(88u+r4),4643835u);
r6=16u;
{u32 x=LD(u32,4,(108u+r4),4643844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46dc0e;
L46dc0a:steps+=1;
r1=(88u+r4);
L46dc0e:steps+=8;
r2=LD(u32,4,(104u+r4),4643854u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643858u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643859u);r4=p;}
r1=LD(u32,4,(20u+r0),4643860u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643863u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4643864u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4643873u,4643868u);r4=p;pc=t;goto out;}
L46dc21:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(52u+r4),4643878u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46dc39;
L46dc2c:steps+=3;
r2=LD(u32,4,(32u+r4),4643884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643894u,4643889u);r4=p;pc=t;goto out;}
L46dc36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46dc39:steps+=6;
ST(u8,1,(124u+r4),0u,4643897u);
{u32 x=LD(u32,4,(80u+r4),4643902u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4643906u);
ST(u32,4,(48u+r4),0u,4643914u);
ST(u8,1,(32u+r4),0u,4643922u);
if(cf)goto L46dc66;
L46dc59:steps+=3;
r0=LD(u32,4,(60u+r4),4643929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643933u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643939u,4643934u);r4=p;pc=t;goto out;}
L46dc63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46dc66:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dc7c;
L46dc6a:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),4643949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4643792u;goto out_flags;}goto L46dbd0;}
L46dc77:steps+=1;
{if(steps>=X->end){pc=4643766u;goto out_flags;}goto L46dbb6;}
L46dc7c:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4643964u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46dc8f;
L46dc82:steps+=3;
r1=LD(u32,4,(88u+r4),4643970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4643980u,4643975u);r4=p;pc=t;goto out;}
L46dc8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46dc8f:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L46dc91:steps+=10;
r1=LD(u32,4,(116u+r4),4643985u);
ST(u32,4,(0u+X->fs),r1,4643989u);
{u32 x=LD(u32,4,r4,4643996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4643997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4643998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4643999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4644000u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4644001u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4644012u,4644007u);r4=p;pc=t;goto out;}
L46dcac:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4644015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644016u:goto L46dcb0;
case 4644072u:goto L46dce8;
case 4644081u:goto L46dcf1;
case 4644089u:goto L46dcf9;
case 4644121u:goto L46dd19;
case 4644153u:goto L46dd39;
case 4644168u:goto L46dd48;
case 4644173u:goto L46dd4d;
case 4644176u:goto L46dd50;
case 4644191u:goto L46dd5f;
case 4644225u:goto L46dd81;
case 4644231u:goto L46dd87;
case 4644241u:goto L46dd91;
case 4644244u:goto L46dd94;
case 4644267u:goto L46ddab;
case 4644277u:goto L46ddb5;
case 4644280u:goto L46ddb8;
case 4644298u:goto L46ddca;
case 4644308u:goto L46ddd4;
case 4644311u:goto L46ddd7;
case 4644333u:goto L46dded;
case 4644339u:goto L46ddf3;
case 4644357u:goto L46de05;
case 4644368u:goto L46de10;
case 4644372u:goto L46de14;
case 4644391u:goto L46de27;
case 4644403u:goto L46de33;
case 4644421u:goto L46de45;
case 4644457u:goto L46de69;
case 4644474u:goto L46de7a;
case 4644478u:goto L46de7e;
case 4644501u:goto L46de95;
case 4644518u:goto L46dea6;
case 4644532u:goto L46deb4;
case 4644553u:goto L46dec9;
case 4644570u:goto L46deda;
case 4644574u:goto L46dede;
case 4644579u:goto L46dee3;
case 4644585u:goto L46dee9;
default:goto out_flags;}
L46dcb0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4644016u);r4=p;}
{u32 x=7216632u,p=r4-4;ST(u32,4,p,x,4644018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4644023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644029u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4644034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4644035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4644036u);r4=p;}
r0=LD(u32,4,(7721152u),4644037u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644044u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4644049u);
r6=r1;
r7=r2;
r0=LD(u32,4,(20u+r6),4644059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46de33;
L46dce8:steps+=3;
r2=r6;
r1=r7;
{u32 t=4643616u,p=r4-4;ST(u32,4,p,4644081u,4644076u);r4=p;pc=t;goto out;}
L46dcf1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dded;
L46dcf9:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644089u);r4=p;}
r5=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4644095u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,4644104u);
ST(u32,4,(84u+r4),r3,4644108u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4644112u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4644121u,4644116u);r4=p;pc=t;goto out;}
L46dd19:steps+=8;
ST(u32,4,(120u+r4),r3,4644121u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4644125u);r4=p;}
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4644127u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4644136u);
ST(u32,4,(56u+r4),r3,4644140u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4644144u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4644153u,4644148u);r4=p;pc=t;goto out;}
L46dd39:steps+=4;
r5=16u;
ST(u8,1,(120u+r4),1u,4644158u);
{u32 x=LD(u32,4,(24u+r6),4644163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46dd4d;
L46dd48:steps+=2;
r6=LD(u32,4,(4u+r6),4644168u);
goto L46dd50;
L46dd4d:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46dd50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4644176u);r4=p;}
{u32 x=7327824u,p=r4-4;ST(u32,4,p,x,4644177u);r4=p;}
r6=(92u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4644191u,4644186u);r4=p;pc=t;goto out;}
L46dd5f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644194u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4644199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644200u);r4=p;}
r2=(40u+r4);
ST(u8,1,(132u+r4),2u,4644205u);
r7=LD(u32,4,(148u+r7),4644213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4644219u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4644225u,4644220u);r4=p;pc=t;goto out;}
L46dd81:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4644225u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46dd94;
L46dd87:steps+=3;
r0=LD(u32,4,(88u+r4),4644231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4644241u,4644236u);r4=p;pc=t;goto out;}
L46dd91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46dd94:steps+=6;
{u32 x=LD(u32,4,(52u+r4),4644244u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4644253u);
ST(u32,4,(104u+r4),r3,4644257u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4644261u);
if(cf)goto L46ddb8;
L46ddab:steps+=3;
r1=LD(u32,4,(32u+r4),4644267u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4644271u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4644277u,4644272u);r4=p;pc=t;goto out;}
L46ddb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ddb8:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4644280u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4644284u);
ST(u32,4,(48u+r4),r3,4644288u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4644292u);
if(cf)goto L46ddd7;
L46ddca:steps+=3;
r2=LD(u32,4,(60u+r4),4644298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4644302u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4644308u,4644303u);r4=p;pc=t;goto out;}
L46ddd4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ddd7:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),4644313u);
ST(u32,4,(0u+X->fs),r1,4644317u);
{u32 x=LD(u32,4,r4,4644324u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4644325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4644326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4644327u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4644328u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4644332u);r4+=4;goto out;}
L46dded:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4644333u);r4=p;}
{u32 t=4641456u,p=r4-4;ST(u32,4,p,4644339u,4644334u);r4=p;pc=t;goto out;}
L46ddf3:steps+=5;
r1=LD(u32,4,(148u+r7),4644339u);
r0=LD(u32,4,(0u+r1),4644345u);
r2=LD(u32,4,(308u+r0),4644347u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4644353u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4644357u,4644355u);r4=p;pc=t;goto out;}
L46de05:steps+=2;
r1=LD(u32,4,(148u+r7),4644357u);
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4644368u,4644363u);r4=p;pc=t;goto out;}
L46de10:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46de27;
L46de14:steps+=4;
r6=LD(u32,4,(148u+r7),4644372u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4644378u);r4=p;}
ST(u8,1,(292u+r7),((r3>>0)&255u),4644380u);
{u32 t=4448576u,p=r4-4;ST(u32,4,p,4644391u,4644386u);r4=p;pc=t;goto out;}
L46de27:steps+=3;
r6=LD(u32,4,(148u+r7),4644391u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644397u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4644403u,4644398u);r4=p;pc=t;goto out;}
L46de33:steps+=3;
r0=LD(u32,4,(148u+r7),4644403u);
{u32 x=LD(u32,4,(2444u+r0),4644409u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dee9;
L46de45:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4644421u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4644428u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4644432u);r4=p;}
ST(u32,4,(24u+r1),15u,4644434u);
ST(u32,4,(20u+r1),r3,4644441u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4644444u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4644449u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4644457u,4644452u);r4=p;pc=t;goto out;}
L46de69:steps+=3;
r1=LD(u32,4,(148u+r7),4644457u);
r1=LD(u32,4,(2444u+r1),4644463u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4644474u,4644469u);r4=p;pc=t;goto out;}
L46de7a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46deb4;
L46de7e:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4644478u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4644480u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4644487u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4644491u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4644501u,4644496u);r4=p;pc=t;goto out;}
L46de95:steps+=3;
r2=LD(u32,4,(148u+r7),4644501u);
r1=LD(u32,4,(2444u+r2),4644507u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4644518u,4644513u);r4=p;pc=t;goto out;}
L46dea6:steps+=3;
r1=LD(u32,4,(148u+r7),4644518u);
{u32 x=LD(u32,4,(2356u+r1),4644524u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46dede;
L46deb4:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4644532u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4644539u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4644543u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4644553u,4644548u);r4=p;pc=t;goto out;}
L46dec9:steps+=3;
r2=LD(u32,4,(148u+r7),4644553u);
r1=LD(u32,4,(2444u+r2),4644559u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4644570u,4644565u);r4=p;pc=t;goto out;}
L46deda:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dee3;
L46dede:steps+=1;
r3=1u;
L46dee3:steps+=1;
ST(u8,1,(293u+r7),((r3>>0)&255u),4644579u);
L46dee9:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(112u+r4),4644587u);
ST(u32,4,(0u+X->fs),r1,4644591u);
{u32 x=LD(u32,4,r4,4644598u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4644599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4644600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4644601u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4644602u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4644606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46df00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644608u:goto L46df00;
case 4644622u:goto L46df0e;
case 4644626u:goto L46df12;
case 4644645u:goto L46df25;
case 4644649u:goto L46df29;
default:goto out_flags;}
L46df00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4644608u);r4=p;}
r6=r0;
r1=LD(u32,4,(148u+r6),4644611u);
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4644622u,4644617u);r4=p;pc=t;goto out;}
L46df0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46df29;
L46df12:steps+=4;
ST(u8,1,(292u+r6),((r0>>0)&255u),4644626u);
r6=LD(u32,4,(148u+r6),4644632u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4644638u);r4=p;}
{u32 t=4448576u,p=r4-4;ST(u32,4,p,4644645u,4644640u);r4=p;pc=t;goto out;}
L46df25:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4644647u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644648u);r4+=4;goto out;}
L46df29:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4644651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644656u:goto L46df30;
default:goto out_flags;}
L46df30:steps+=6;
r1=LD(u32,4,(12u+r1),4644656u);
r0=LD(u32,4,(0u+r1),4644659u);
r2=LD(u32,4,(7785872u),4644661u);
r0=LD(u32,4,(216u+r0),4644667u);
ST(u32,4,(4u+r4),r2,4644673u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46df50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644688u:goto L46df50;
case 4644745u:goto L46df89;
case 4644759u:goto L46df97;
case 4644766u:goto L46df9e;
case 4644771u:goto L46dfa3;
case 4644794u:goto L46dfba;
case 4644796u:goto L46dfbc;
case 4644801u:goto L46dfc1;
case 4644818u:goto L46dfd2;
case 4644830u:goto L46dfde;
case 4644874u:goto L46e00a;
case 4644915u:goto L46e033;
case 4644950u:goto L46e056;
case 4644991u:goto L46e07f;
case 4645002u:goto L46e08a;
case 4645012u:goto L46e094;
case 4645015u:goto L46e097;
case 4645036u:goto L46e0ac;
case 4645046u:goto L46e0b6;
case 4645049u:goto L46e0b9;
case 4645084u:goto L46e0dc;
case 4645097u:goto L46e0e9;
case 4645100u:goto L46e0ec;
case 4645118u:goto L46e0fe;
case 4645140u:goto L46e114;
case 4645158u:goto L46e126;
case 4645194u:goto L46e14a;
case 4645226u:goto L46e16a;
case 4645269u:goto L46e195;
case 4645299u:goto L46e1b3;
case 4645305u:goto L46e1b9;
case 4645315u:goto L46e1c3;
case 4645318u:goto L46e1c6;
case 4645351u:goto L46e1e7;
case 4645361u:goto L46e1f1;
case 4645364u:goto L46e1f4;
case 4645400u:goto L46e218;
case 4645410u:goto L46e222;
default:goto out_flags;}
L46df50:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4644688u);r4=p;}
{u32 x=7129403u,p=r4-4;ST(u32,4,p,x,4644690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4644695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644701u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4644709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4644710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4644711u);r4=p;}
r0=LD(u32,4,(7721152u),4644712u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644719u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4644727u);
r5=LD(u32,4,(176u+r4),4644733u);
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4644745u,4644740u);r4=p;pc=t;goto out;}
L46df89:steps+=6;
r2=(u32)((i32)r0>>31);
r1=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4644751u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4644751u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46df9e;
L46df97:steps+=2;
r0=LD(u32,4,(7785976u),4644759u);
goto L46dfc1;
L46df9e:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dfbc;
L46dfa3:steps+=6;
r1=LD(u32,4,(148u+r5),4644771u);
r0=LD(u32,4,(0u+r1),4644777u);
r2=LD(u32,4,(7785628u),4644779u);
r0=LD(u32,4,(216u+r0),4644785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4644791u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4644794u,4644792u);r4=p;pc=t;goto out;}
L46dfba:steps+=1;
goto L46dfd2;
L46dfbc:steps+=1;
r0=LD(u32,4,(7787384u),4644796u);
L46dfc1:steps+=5;
r1=LD(u32,4,(148u+r5),4644801u);
r2=LD(u32,4,(0u+r1),4644807u);
r2=LD(u32,4,(216u+r2),4644809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644815u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4644818u,4644816u);r4=p;pc=t;goto out;}
L46dfd2:steps+=3;
r1=LD(u32,4,(148u+r5),4644818u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644824u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4644830u,4644825u);r4=p;pc=t;goto out;}
L46dfde:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644830u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4644836u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r6,4644848u);
ST(u32,4,(160u+r4),r3,4644855u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4644862u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4644874u,4644869u);r4=p;pc=t;goto out;}
L46e00a:steps+=8;
ST(u32,4,(168u+r4),r3,4644874u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4644881u);r4=p;}
{u32 x=7327904u,p=r4-4;ST(u32,4,p,x,4644883u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4644892u);
ST(u32,4,(132u+r4),r3,4644899u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4644906u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4644915u,4644910u);r4=p;pc=t;goto out;}
L46e033:steps+=8;
ST(u8,1,(168u+r4),1u,4644915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644923u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4644924u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4644933u);
ST(u32,4,(76u+r4),r3,4644937u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4644941u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4644950u,4644945u);r4=p;pc=t;goto out;}
L46e056:steps+=11;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4644957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4644958u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4644963u);r4=p;}
r2=(60u+r4);
ST(u8,1,(180u+r4),2u,4644968u);
r7=LD(u32,4,(148u+r5),4644976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4644982u);r4=p;}
r1=(4294967283u+r6);
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4644991u,4644986u);r4=p;pc=t;goto out;}
L46e07f:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(72u+r4),4644996u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46e097;
L46e08a:steps+=3;
r0=LD(u32,4,(52u+r4),4645002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645006u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645012u,4645007u);r4=p;pc=t;goto out;}
L46e094:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e097:steps+=5;
{u32 x=LD(u32,4,(128u+r4),4645015u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,4645022u);
ST(u32,4,(68u+r4),r3,4645026u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4645030u);
if(cf)goto L46e0b9;
L46e0ac:steps+=3;
r1=LD(u32,4,(108u+r4),4645036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4645040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645046u,4645041u);r4=p;pc=t;goto out;}
L46e0b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e0b9:steps+=6;
ST(u32,4,(168u+r4),4294967295u,4645049u);
{u32 x=LD(u32,4,(156u+r4),4645060u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r6,4645067u);
ST(u32,4,(124u+r4),r3,4645074u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4645078u);
if(cf)goto L46e0ec;
L46e0dc:steps+=3;
r2=LD(u32,4,(136u+r4),4645084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4645091u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645097u,4645092u);r4=p;pc=t;goto out;}
L46e0e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e0ec:steps+=5;
r1=LD(u32,4,(148u+r5),4645100u);
r0=LD(u32,4,(0u+r1),4645106u);
r2=LD(u32,4,(292u+r0),4645108u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4645114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4645118u,4645116u);r4=p;pc=t;goto out;}
L46e0fe:steps+=8;
r1=LD(u32,4,(7787252u),4645118u);
r6=r0;
r0=LD(u32,4,(0u+r6),4645126u);
r2=LD(u32,4,(328u+r0),4645128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4645134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4645135u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4645140u,4645138u);r4=p;pc=t;goto out;}
L46e114:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4645140u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4645142u);r4=p;}
r1=(160u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4645158u,4645153u);r4=p;pc=t;goto out;}
L46e126:steps+=12;
r1=LD(u32,4,(60u+r6),4645158u);
r0=LD(u32,4,(56u+r6),4645161u);
r2=LD(u32,4,(0u+r6),4645164u);
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4645169u);r4=p;}
{u32 x=r0,y=(75u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645173u);r4=p;}
r0=LD(u32,4,(160u+r2),4645174u);
{u32 x=305u,p=r4-4;ST(u32,4,p,x,4645180u);r4=p;}
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4645185u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4645194u,4645192u);r4=p;pc=t;goto out;}
L46e14a:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4645194u);r4=p;}
{u32 x=7327960u,p=r4-4;ST(u32,4,p,x,4645196u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,4645205u);
ST(u32,4,(104u+r4),r3,4645213u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4645217u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4645226u,4645221u);r4=p;pc=t;goto out;}
L46e16a:steps+=8;
ST(u32,4,(168u+r4),3u,4645226u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4645237u);r4=p;}
{u32 x=7327968u,p=r4-4;ST(u32,4,p,x,4645239u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4645248u);
ST(u32,4,(48u+r4),r3,4645256u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4645260u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4645269u,4645264u);r4=p;pc=t;goto out;}
L46e195:steps+=9;
r0=(76u+r4);
ST(u8,1,(168u+r4),4u,4645273u);
r2=LD(u32,4,(0u+r6),4645281u);
r2=LD(u32,4,(324u+r2),4645283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645289u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4645294u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4645299u,4645297u);r4=p;pc=t;goto out;}
L46e1b3:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4645299u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46e1c6;
L46e1b9:steps+=3;
r0=LD(u32,4,(24u+r4),4645305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645315u,4645310u);r4=p;pc=t;goto out;}
L46e1c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e1c6:steps+=6;
ST(u32,4,(168u+r4),4294967295u,4645318u);
{u32 x=LD(u32,4,(100u+r4),4645329u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4645333u);
ST(u32,4,(40u+r4),r3,4645341u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4645345u);
if(cf)goto L46e1f4;
L46e1e7:steps+=3;
r1=LD(u32,4,(80u+r4),4645351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4645355u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645361u,4645356u);r4=p;pc=t;goto out;}
L46e1f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e1f4:steps+=9;
r2=LD(u32,4,(0u+r6),4645364u);
r0=LD(u32,4,(332u+r2),4645366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4645372u);r4=p;}
r1=r6;
ST(u32,4,(104u+r4),15u,4645375u);
ST(u32,4,(100u+r4),r3,4645383u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4645387u);
ST(u32,4,(76u+r6),10u,4645391u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4645400u,4645398u);r4=p;pc=t;goto out;}
L46e218:steps+=4;
r2=LD(u32,4,(0u+r5),4645400u);
r0=LD(u32,4,(68u+r2),4645403u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4645410u,4645408u);r4=p;pc=t;goto out;}
L46e222:steps+=10;
ST(u8,1,(297u+r5),1u,4645410u);
r1=LD(u32,4,(160u+r4),4645417u);
ST(u32,4,(0u+X->fs),r1,4645424u);
{u32 x=LD(u32,4,r4,4645431u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4645432u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4645433u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4645434u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4645435u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4645442u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4645456u:goto L46e250;
case 4645509u:goto L46e285;
case 4645520u:goto L46e290;
case 4645524u:goto L46e294;
case 4645543u:goto L46e2a7;
case 4645547u:goto L46e2ab;
case 4645549u:goto L46e2ad;
case 4645560u:goto L46e2b8;
case 4645564u:goto L46e2bc;
case 4645599u:goto L46e2df;
case 4645618u:goto L46e2f2;
case 4645625u:goto L46e2f9;
case 4645635u:goto L46e303;
case 4645638u:goto L46e306;
default:goto out_flags;}
L46e250:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4645456u);r4=p;}
{u32 x=7102136u,p=r4-4;ST(u32,4,p,x,4645458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4645463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645469u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4645473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4645474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4645475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4645476u);r4=p;}
r0=LD(u32,4,(7721152u),4645477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645484u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4645489u);
r5=LD(u32,4,(64u+r4),4645495u);
r0=LD(u32,4,(0u+r5),4645499u);
r2=LD(u32,4,(68u+r0),4645502u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4645509u,4645507u);r4=p;pc=t;goto out;}
L46e285:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r6=7739160u;
r4=(0u+r4);
L46e290:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e306;
L46e294:steps+=4;
r7=LD(u32,4,(244u+r5),4645524u);
r2=LD(u32,4,(0u+r6),4645530u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4645543u,4645538u);r4=p;pc=t;goto out;}
L46e2a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46e2ad;
L46e2ab:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L46e2ad:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7739200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4645520u;goto out_flags;}goto L46e290;}
L46e2b8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e306;
L46e2bc:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4645564u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4645568u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4645577u);
ST(u32,4,(48u+r4),r6,4645585u);
ST(u8,1,(32u+r4),0u,4645589u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4645599u,4645594u);r4=p;pc=t;goto out;}
L46e2df:steps+=4;
ST(u32,4,(56u+r4),r6,4645599u);
r6=LD(u32,4,(244u+r5),4645603u);
r3=(20u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4645618u,4645613u);r4=p;pc=t;goto out;}
L46e2f2:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4645618u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46e306;
L46e2f9:steps+=3;
r0=LD(u32,4,(24u+r4),4645625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645629u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645635u,4645630u);r4=p;pc=t;goto out;}
L46e303:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e306:steps+=9;
r1=LD(u32,4,(48u+r4),4645638u);
ST(u32,4,(0u+X->fs),r1,4645642u);
{u32 x=LD(u32,4,r4,4645649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4645650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4645651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4645652u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4645653u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4645657u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46e320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4645664u:goto L46e320;
case 4645682u:goto L46e332;
case 4645697u:goto L46e341;
case 4645702u:goto L46e346;
case 4645712u:goto L46e350;
case 4645717u:goto L46e355;
case 4645720u:goto L46e358;
case 4645726u:goto L46e35e;
case 4645752u:goto L46e378;
default:goto out_flags;}
L46e320:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4645664u);r4=p;}
r6=r1;
r0=LD(u32,4,(100u+r6),4645667u);
r1=LD(u32,4,(8u+r4),4645670u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4645674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e378;
L46e332:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4645682u);r4=p;}
r7=LD(u32,4,(16u+r4),4645683u);
r2=7327976u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4645697u,4645692u);r4=p;pc=t;goto out;}
L46e341:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4645699u);r4+=4;r7=x;}
if(zf)goto L46e378;
L46e346:steps+=3;
r0=LD(u32,4,(16u+r4),4645702u);
{u32 x=LD(u32,4,(24u+r0),4645706u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46e355;
L46e350:steps+=2;
r0=LD(u32,4,(4u+r0),4645712u);
goto L46e358;
L46e355:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46e358:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645720u);r4=p;}
{u32 t=4784928u,p=r4-4;ST(u32,4,p,4645726u,4645721u);r4=p;pc=t;goto out;}
L46e35e:steps+=8;
r1=LD(u32,4,(4u+r6),4645726u);
r0=LD(u32,4,(7736688u+(r0<<2)),4645729u);
r2=LD(u32,4,(0u+r1),4645736u);
r0=LD(u32,4,(0u+r0),4645738u);
r2=LD(u32,4,(216u+r2),4645740u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645749u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4645752u,4645750u);r4=p;pc=t;goto out;}
L46e378:steps+=2;
{u32 x=LD(u32,4,r4,4645752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4645753u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46e380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4645760u:goto L46e380;
case 4645826u:goto L46e3c2;
case 4645860u:goto L46e3e4;
case 4645877u:goto L46e3f5;
case 4645893u:goto L46e405;
case 4645898u:goto L46e40a;
case 4645918u:goto L46e41e;
case 4645936u:goto L46e430;
case 4645946u:goto L46e43a;
case 4645949u:goto L46e43d;
case 4645983u:goto L46e45f;
case 4646004u:goto L46e474;
case 4646020u:goto L46e484;
case 4646025u:goto L46e489;
case 4646045u:goto L46e49d;
case 4646063u:goto L46e4af;
case 4646073u:goto L46e4b9;
case 4646076u:goto L46e4bc;
case 4646095u:goto L46e4cf;
case 4646108u:goto L46e4dc;
case 4646118u:goto L46e4e6;
case 4646140u:goto L46e4fc;
case 4646148u:goto L46e504;
case 4646171u:goto L46e51b;
case 4646184u:goto L46e528;
case 4646197u:goto L46e535;
case 4646210u:goto L46e542;
case 4646215u:goto L46e547;
case 4646223u:goto L46e54f;
case 4646246u:goto L46e566;
case 4646257u:goto L46e571;
case 4646282u:goto L46e58a;
case 4646298u:goto L46e59a;
case 4646325u:goto L46e5b5;
case 4646335u:goto L46e5bf;
case 4646352u:goto L46e5d0;
case 4646361u:goto L46e5d9;
case 4646377u:goto L46e5e9;
case 4646384u:goto L46e5f0;
case 4646393u:goto L46e5f9;
case 4646399u:goto L46e5ff;
case 4646401u:goto L46e601;
case 4646407u:goto L46e607;
case 4646414u:goto L46e60e;
case 4646424u:goto L46e618;
case 4646433u:goto L46e621;
case 4646438u:goto L46e626;
case 4646445u:goto L46e62d;
case 4646452u:goto L46e634;
case 4646464u:goto L46e640;
case 4646473u:goto L46e649;
case 4646487u:goto L46e657;
case 4646495u:goto L46e65f;
case 4646522u:goto L46e67a;
case 4646529u:goto L46e681;
case 4646536u:goto L46e688;
case 4646541u:goto L46e68d;
case 4646565u:goto L46e6a5;
case 4646575u:goto L46e6af;
case 4646580u:goto L46e6b4;
case 4646593u:goto L46e6c1;
case 4646600u:goto L46e6c8;
case 4646617u:goto L46e6d9;
case 4646650u:goto L46e6fa;
case 4646664u:goto L46e708;
case 4646681u:goto L46e719;
case 4646714u:goto L46e73a;
case 4646736u:goto L46e750;
case 4646753u:goto L46e761;
case 4646782u:goto L46e77e;
case 4646797u:goto L46e78d;
case 4646821u:goto L46e7a5;
case 4646838u:goto L46e7b6;
case 4646871u:goto L46e7d7;
case 4646893u:goto L46e7ed;
case 4646910u:goto L46e7fe;
case 4646943u:goto L46e81f;
case 4646955u:goto L46e82b;
case 4646972u:goto L46e83c;
case 4647005u:goto L46e85d;
case 4647019u:goto L46e86b;
case 4647036u:goto L46e87c;
case 4647069u:goto L46e89d;
case 4647084u:goto L46e8ac;
case 4647108u:goto L46e8c4;
case 4647125u:goto L46e8d5;
case 4647158u:goto L46e8f6;
case 4647172u:goto L46e904;
case 4647189u:goto L46e915;
case 4647222u:goto L46e936;
case 4647237u:goto L46e945;
case 4647261u:goto L46e95d;
case 4647278u:goto L46e96e;
case 4647311u:goto L46e98f;
case 4647325u:goto L46e99d;
case 4647342u:goto L46e9ae;
case 4647375u:goto L46e9cf;
case 4647397u:goto L46e9e5;
case 4647414u:goto L46e9f6;
case 4647447u:goto L46ea17;
case 4647462u:goto L46ea26;
case 4647486u:goto L46ea3e;
case 4647503u:goto L46ea4f;
case 4647536u:goto L46ea70;
case 4647550u:goto L46ea7e;
case 4647567u:goto L46ea8f;
case 4647600u:goto L46eab0;
case 4647615u:goto L46eabf;
case 4647639u:goto L46ead7;
case 4647656u:goto L46eae8;
case 4647689u:goto L46eb09;
case 4647703u:goto L46eb17;
case 4647720u:goto L46eb28;
case 4647753u:goto L46eb49;
case 4647768u:goto L46eb58;
case 4647792u:goto L46eb70;
case 4647835u:goto L46eb9b;
case 4647868u:goto L46ebbc;
case 4647890u:goto L46ebd2;
case 4647907u:goto L46ebe3;
case 4647949u:goto L46ec0d;
case 4647964u:goto L46ec1c;
case 4647988u:goto L46ec34;
case 4648005u:goto L46ec45;
case 4648038u:goto L46ec66;
case 4648060u:goto L46ec7c;
case 4648077u:goto L46ec8d;
case 4648110u:goto L46ecae;
case 4648125u:goto L46ecbd;
case 4648149u:goto L46ecd5;
case 4648166u:goto L46ece6;
case 4648199u:goto L46ed07;
case 4648221u:goto L46ed1d;
case 4648238u:goto L46ed2e;
case 4648271u:goto L46ed4f;
case 4648286u:goto L46ed5e;
case 4648310u:goto L46ed76;
case 4648327u:goto L46ed87;
case 4648360u:goto L46eda8;
case 4648367u:goto L46edaf;
case 4648386u:goto L46edc2;
case 4648407u:goto L46edd7;
default:goto out_flags;}
L46e380:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4645760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4645766u);r4=p;}
{u32 x=7173858u,p=r4-4;ST(u32,4,p,x,4645768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4645773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645779u);r4=p;}
{u32 x=r4,y=(840u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4645786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4645787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4645788u);r4=p;}
r0=LD(u32,4,(7721152u),4645789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4645796u);r4=p;}
r0=(856u+r4);
ST(u32,4,(0u+X->fs),r0,4645804u);
r7=r1;
ST(u32,4,(20u+r4),r7,4645812u);
{u32 x=LD(u8,1,(8u+r5),4645816u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e4bc;
L46e3c2:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4645826u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7326812u,p=r4-4;ST(u32,4,p,x,4645830u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4645839u);
ST(u32,4,(68u+r4),r3,4645847u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4645851u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4645860u,4645855u);r4=p;pc=t;goto out;}
L46e3e4:steps+=4;
ST(u32,4,(864u+r4),r3,4645860u);
r1=LD(u32,4,(216u+r7),4645867u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46e405;
L46e3f5:steps+=5;
r0=LD(u32,4,(220u+r7),4645877u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e40a;
L46e405:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4645898u,4645893u);r4=p;pc=t;goto out;}
L46e40a:steps+=5;
r0=LD(u32,4,(216u+r7),4645898u);
r1=LD(u32,4,(12u+r0),4645904u);
r6=LD(u32,4,(0u+r1),4645907u);
r3=(40u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4645918u,4645913u);r4=p;pc=t;goto out;}
L46e41e:steps+=3;
ST(u32,4,(864u+r4),4294967295u,4645918u);
{u32 x=LD(u32,4,(64u+r4),4645929u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46e43d;
L46e430:steps+=3;
r2=LD(u32,4,(44u+r4),4645936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4645940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4645946u,4645941u);r4=p;pc=t;goto out;}
L46e43a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e43d:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4645949u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7326812u,p=r4-4;ST(u32,4,p,x,4645953u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4645962u);
ST(u32,4,(68u+r4),r3,4645970u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4645974u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4645983u,4645978u);r4=p;pc=t;goto out;}
L46e45f:steps+=4;
ST(u32,4,(864u+r4),1u,4645983u);
r1=LD(u32,4,(216u+r7),4645994u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46e484;
L46e474:steps+=5;
r0=LD(u32,4,(220u+r7),4646004u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e489;
L46e484:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4646025u,4646020u);r4=p;pc=t;goto out;}
L46e489:steps+=5;
r0=LD(u32,4,(216u+r7),4646025u);
r1=LD(u32,4,(20u+r0),4646031u);
r6=LD(u32,4,(0u+r1),4646034u);
r3=(40u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4646045u,4646040u);r4=p;pc=t;goto out;}
L46e49d:steps+=3;
ST(u32,4,(864u+r4),4294967295u,4646045u);
{u32 x=LD(u32,4,(64u+r4),4646056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46e4bc;
L46e4af:steps+=3;
r2=LD(u32,4,(44u+r4),4646063u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4646067u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4646073u,4646068u);r4=p;pc=t;goto out;}
L46e4b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e4bc:steps+=3;
r0=LD(u32,4,(148u+r7),4646076u);
{u32 x=LD(u32,4,(2264u+r0),4646082u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e4cf:steps+=2;
{u32 x=LD(u32,4,(2268u+r0),4646095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e4dc:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4646108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e4e6:steps+=4;
r7=LD(u32,4,(244u+r7),4646118u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=7315148u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4646140u,4646135u);r4=p;pc=t;goto out;}
L46e4fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46edd7;
L46e504:steps+=4;
r6=LD(u32,4,(20u+r4),4646148u);
r1=LD(u32,4,(148u+r6),4646152u);
{u32 x=LD(u32,4,(812u+r1),4646158u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46edd7;
L46e51b:steps+=2;
{u32 x=LD(u32,4,(2152u+r1),4646171u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e528:steps+=2;
{u32 x=LD(u32,4,(2436u+r1),4646184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e535:steps+=2;
{u32 x=LD(u32,4,(7893156u),4646197u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e542:steps+=1;
{u32 t=4482608u,p=r4-4;ST(u32,4,p,4646215u,4646210u);r4=p;pc=t;goto out;}
L46e547:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46edd7;
L46e54f:steps+=7;
r0=LD(u32,4,(8u+r5),4646223u);
{u32 x=r6,y=(184u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4646232u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4646233u);r4=p;}
r1=r6;
ST(u32,4,(40u+r4),r6,4646237u);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,4646246u,4646241u);r4=p;pc=t;goto out;}
L46e566:steps+=3;
r3=r6;
r7=(40u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4646257u,4646252u);r4=p;pc=t;goto out;}
L46e571:steps+=7;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4646260u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4646261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4646263u);r4=p;}
r1=r6;
ST(u32,4,(876u+r4),2u,4646266u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4646282u,4646277u);r4=p;pc=t;goto out;}
L46e58a:steps+=3;
r1=(40u+r4);
ST(u32,4,(864u+r4),r7,4646286u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4646298u,4646293u);r4=p;pc=t;goto out;}
L46e59a:steps+=5;
ST(u32,4,(28u+r4),r7,4646298u);
ST(u8,1,(19u+r4),1u,4646302u);
ST(u8,1,(27u+r4),0u,4646307u);
ST(u32,4,(36u+r4),0u,4646312u);
r3=7739160u;
L46e5b5:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4646325u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e67a;
L46e5bf:steps+=5;
r2=LD(u32,4,(0u+r3),4646335u);
r0=r2;
ST(u8,1,(19u+r4),1u,4646339u);
r6=(1u+r0);
goto L46e5d0;
L46e5d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4646352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4646352u;goto out_flags;}goto L46e5d0;}
L46e5d9:steps+=5;
r1=LD(u32,4,(20u+r4),4646361u);
r1=LD(u32,4,(204u+r1),4646365u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e5ff;
L46e5e9:steps+=3;
r0=r2;
r2=(1u+r0);
r7=r7;
L46e5f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4646384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4646384u;goto out_flags;}goto L46e5f0;}
L46e5f9:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
goto L46e601;
L46e5ff:steps+=1;
r7=r1;
L46e601:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46e634;
L46e607:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4646407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46e65f;
L46e60e:steps+=3;
r1=LD(u32,4,(32u+r4),4646414u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4646418u);r4=p;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,4646424u,4646419u);r4=p;pc=t;goto out;}
L46e618:steps+=4;
r2=LD(u32,4,(0u+r3),4646424u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4646426u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6+(r2<<0)),4646428u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46e626;
L46e621:steps+=1;
ST(u8,1,(19u+r4),0u,4646433u);
L46e626:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4646407u;goto out_flags;}goto L46e607;}
L46e62d:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4646445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46e65f;
L46e634:steps+=4;
r0=LD(u32,4,(0u+r3),4646452u);
ST(u8,1,(27u+r4),1u,4646454u);
r2=(1u+r0);
r7=r7;
L46e640:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4646464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4646464u;goto out_flags;}goto L46e640;}
L46e649:steps+=4;
r1=LD(u32,4,(20u+r4),4646473u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(204u+r1),4646479u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e65f;
L46e657:steps+=2;
r2=LD(u32,4,(36u+r4),4646487u);
ST(u32,4,(28u+r4),r2,4646491u);
L46e65f:steps+=6;
{u32 x=LD(u32,4,(36u+r4),4646495u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,4646495u);}
r6=LD(u32,4,(32u+r4),4646500u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(7739200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4646325u;goto out_flags;}goto L46e5b5;}
L46e67a:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4646522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e6a5;
L46e681:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4646529u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e6a5;
L46e688:steps+=1;
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4646541u,4646536u);r4=p;pc=t;goto out;}
L46e68d:steps+=9;
r1=LD(u32,4,(856u+r4),4646541u);
ST(u32,4,(0u+X->fs),r1,4646548u);
{u32 x=LD(u32,4,r4,4646555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4646556u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4646557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4646558u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4646561u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4646562u);r4+=8;goto out;}
L46e6a5:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4646565u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46edd7;
L46e6af:steps+=1;
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4646580u,4646575u);r4=p;pc=t;goto out;}
L46e6b4:steps+=3;
r0=LD(u32,4,(28u+r4),4646580u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46edd7;
L46e6c1:steps+=1;
{pc=LD(u32,4,(4648432u+(r0<<2)),4646593u);if(steps>=X->end)goto out_flags;goto dispatch;}
L46e6c8:steps+=3;
{u32 x=7327988u,p=r4-4;ST(u32,4,p,x,4646600u);r4=p;}
r1=(632u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4646617u,4646612u);r4=p;pc=t;goto out;}
L46e6d9:steps+=5;
r0=LD(u32,4,(20u+r4),4646617u);
ST(u32,4,(864u+r4),3u,4646621u);
r6=LD(u32,4,(244u+r0),4646632u);
r3=(628u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4646650u,4646645u);r4=p;pc=t;goto out;}
L46e6fa:steps+=3;
r1=r3;
ST(u32,4,(864u+r4),r7,4646652u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4646664u,4646659u);r4=p;pc=t;goto out;}
L46e708:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4646664u);r4=p;}
r1=(828u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4646681u,4646676u);r4=p;pc=t;goto out;}
L46e719:steps+=6;
r1=(824u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4646688u);r4=p;}
r0=7327996u;
r6=(72u+r4);
ST(u32,4,(868u+r4),4u,4646698u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4646714u,4646709u);r4=p;pc=t;goto out;}
L46e73a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(824u+r4);
ST(u32,4,(864u+r4),r7,4646724u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4646736u,4646731u);r4=p;pc=t;goto out;}
L46e750:steps+=3;
{u32 x=7328056u,p=r4-4;ST(u32,4,p,x,4646736u);r4=p;}
r1=(688u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4646753u,4646748u);r4=p;pc=t;goto out;}
L46e761:steps+=6;
r2=(684u+r4);
r7=5u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4646765u);r4=p;}
r6=(72u+r4);
ST(u32,4,(868u+r4),r7,4646770u);
{u32 t=4584304u,p=r4-4;ST(u32,4,p,4646782u,4646777u);r4=p;pc=t;goto out;}
L46e77e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(684u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4646797u,4646792u);r4=p;pc=t;goto out;}
L46e78d:steps+=9;
r1=LD(u32,4,(856u+r4),4646797u);
ST(u32,4,(0u+X->fs),r1,4646804u);
{u32 x=LD(u32,4,r4,4646811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4646812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4646813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4646814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4646817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4646818u);r4+=8;goto out;}
L46e7a5:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4646821u);r4=p;}
r1=(296u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4646838u,4646833u);r4=p;pc=t;goto out;}
L46e7b6:steps+=6;
r0=(292u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4646845u);r4=p;}
r0=7328072u;
r6=(72u+r4);
ST(u32,4,(868u+r4),6u,4646855u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4646871u,4646866u);r4=p;pc=t;goto out;}
L46e7d7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(292u+r4);
ST(u32,4,(864u+r4),r7,4646881u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4646893u,4646888u);r4=p;pc=t;goto out;}
L46e7ed:steps+=3;
{u32 x=7328056u,p=r4-4;ST(u32,4,p,x,4646893u);r4=p;}
r1=(576u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4646910u,4646905u);r4=p;pc=t;goto out;}
L46e7fe:steps+=6;
r1=(572u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4646917u);r4=p;}
r7=4u;
r6=(72u+r4);
ST(u32,4,(868u+r4),7u,4646927u);
{u32 t=4584304u,p=r4-4;ST(u32,4,p,4646943u,4646938u);r4=p;pc=t;goto out;}
L46e81f:steps+=2;
r1=(576u+r4);
goto L46edaf;
L46e82b:steps+=3;
{u32 x=7328116u,p=r4-4;ST(u32,4,p,x,4646955u);r4=p;}
r1=(352u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4646972u,4646967u);r4=p;pc=t;goto out;}
L46e83c:steps+=5;
r1=LD(u32,4,(20u+r4),4646972u);
ST(u32,4,(864u+r4),8u,4646976u);
r6=LD(u32,4,(244u+r1),4646987u);
r3=(348u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4647005u,4647000u);r4=p;pc=t;goto out;}
L46e85d:steps+=3;
r1=r3;
ST(u32,4,(864u+r4),r7,4647007u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647019u,4647014u);r4=p;pc=t;goto out;}
L46e86b:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647019u);r4=p;}
r1=(800u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647036u,4647031u);r4=p;pc=t;goto out;}
L46e87c:steps+=6;
r2=(796u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4647043u);r4=p;}
r0=7328124u;
r6=(72u+r4);
ST(u32,4,(868u+r4),9u,4647053u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4647069u,4647064u);r4=p;pc=t;goto out;}
L46e89d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(796u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647084u,4647079u);r4=p;pc=t;goto out;}
L46e8ac:steps+=9;
r1=LD(u32,4,(856u+r4),4647084u);
ST(u32,4,(0u+X->fs),r1,4647091u);
{u32 x=LD(u32,4,r4,4647098u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4647099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647101u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4647104u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4647105u);r4+=8;goto out;}
L46e8c4:steps+=3;
{u32 x=7328164u,p=r4-4;ST(u32,4,p,x,4647108u);r4=p;}
r1=(408u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647125u,4647120u);r4=p;pc=t;goto out;}
L46e8d5:steps+=5;
r0=LD(u32,4,(20u+r4),4647125u);
ST(u32,4,(864u+r4),10u,4647129u);
r6=LD(u32,4,(244u+r0),4647140u);
r3=(404u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4647158u,4647153u);r4=p;pc=t;goto out;}
L46e8f6:steps+=3;
r1=r3;
ST(u32,4,(864u+r4),r7,4647160u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647172u,4647167u);r4=p;pc=t;goto out;}
L46e904:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647172u);r4=p;}
r1=(212u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647189u,4647184u);r4=p;pc=t;goto out;}
L46e915:steps+=6;
r1=(208u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647196u);r4=p;}
r0=7328172u;
r6=(72u+r4);
ST(u32,4,(868u+r4),11u,4647206u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4647222u,4647217u);r4=p;pc=t;goto out;}
L46e936:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(208u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647237u,4647232u);r4=p;pc=t;goto out;}
L46e945:steps+=9;
r1=LD(u32,4,(856u+r4),4647237u);
ST(u32,4,(0u+X->fs),r1,4647244u);
{u32 x=LD(u32,4,r4,4647251u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4647252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647254u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4647257u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4647258u);r4+=8;goto out;}
L46e95d:steps+=3;
{u32 x=7328212u,p=r4-4;ST(u32,4,p,x,4647261u);r4=p;}
r1=(464u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647278u,4647273u);r4=p;pc=t;goto out;}
L46e96e:steps+=5;
r2=LD(u32,4,(20u+r4),4647278u);
ST(u32,4,(864u+r4),12u,4647282u);
r6=LD(u32,4,(244u+r2),4647293u);
r3=(460u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4647311u,4647306u);r4=p;pc=t;goto out;}
L46e98f:steps+=3;
r1=r3;
ST(u32,4,(864u+r4),r7,4647313u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647325u,4647320u);r4=p;pc=t;goto out;}
L46e99d:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647325u);r4=p;}
r1=(744u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647342u,4647337u);r4=p;pc=t;goto out;}
L46e9ae:steps+=6;
r0=(740u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4647349u);r4=p;}
r0=7328224u;
r6=(72u+r4);
ST(u32,4,(868u+r4),13u,4647359u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4647375u,4647370u);r4=p;pc=t;goto out;}
L46e9cf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(740u+r4);
ST(u32,4,(864u+r4),r7,4647385u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647397u,4647392u);r4=p;pc=t;goto out;}
L46e9e5:steps+=3;
{u32 x=7328056u,p=r4-4;ST(u32,4,p,x,4647397u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647414u,4647409u);r4=p;pc=t;goto out;}
L46e9f6:steps+=6;
r1=(516u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647421u);r4=p;}
r7=6u;
r6=(72u+r4);
ST(u32,4,(868u+r4),14u,4647431u);
{u32 t=4584304u,p=r4-4;ST(u32,4,p,4647447u,4647442u);r4=p;pc=t;goto out;}
L46ea17:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(516u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647462u,4647457u);r4=p;pc=t;goto out;}
L46ea26:steps+=9;
r1=LD(u32,4,(856u+r4),4647462u);
ST(u32,4,(0u+X->fs),r1,4647469u);
{u32 x=LD(u32,4,r4,4647476u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4647477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647479u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4647482u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4647483u);r4+=8;goto out;}
L46ea3e:steps+=3;
{u32 x=7328268u,p=r4-4;ST(u32,4,p,x,4647486u);r4=p;}
r1=(240u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647503u,4647498u);r4=p;pc=t;goto out;}
L46ea4f:steps+=5;
r2=LD(u32,4,(20u+r4),4647503u);
ST(u32,4,(864u+r4),15u,4647507u);
r6=LD(u32,4,(244u+r2),4647518u);
r3=(236u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4647536u,4647531u);r4=p;pc=t;goto out;}
L46ea70:steps+=3;
r1=r3;
ST(u32,4,(864u+r4),r7,4647538u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647550u,4647545u);r4=p;pc=t;goto out;}
L46ea7e:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647550u);r4=p;}
r1=(268u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647567u,4647562u);r4=p;pc=t;goto out;}
L46ea8f:steps+=6;
r0=(264u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4647574u);r4=p;}
r0=7328276u;
r6=(72u+r4);
ST(u32,4,(868u+r4),16u,4647584u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4647600u,4647595u);r4=p;pc=t;goto out;}
L46eab0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(264u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647615u,4647610u);r4=p;pc=t;goto out;}
L46eabf:steps+=9;
r1=LD(u32,4,(856u+r4),4647615u);
ST(u32,4,(0u+X->fs),r1,4647622u);
{u32 x=LD(u32,4,r4,4647629u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4647630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647632u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4647635u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4647636u);r4+=8;goto out;}
L46ead7:steps+=3;
{u32 x=7328316u,p=r4-4;ST(u32,4,p,x,4647639u);r4=p;}
r1=(324u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647656u,4647651u);r4=p;pc=t;goto out;}
L46eae8:steps+=5;
r1=LD(u32,4,(20u+r4),4647656u);
ST(u32,4,(864u+r4),17u,4647660u);
r6=LD(u32,4,(244u+r1),4647671u);
r3=(320u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4647689u,4647684u);r4=p;pc=t;goto out;}
L46eb09:steps+=3;
r1=r3;
ST(u32,4,(864u+r4),r7,4647691u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647703u,4647698u);r4=p;pc=t;goto out;}
L46eb17:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647703u);r4=p;}
r1=(380u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647720u,4647715u);r4=p;pc=t;goto out;}
L46eb28:steps+=6;
r2=(376u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4647727u);r4=p;}
r0=7328324u;
r6=(72u+r4);
ST(u32,4,(868u+r4),18u,4647737u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4647753u,4647748u);r4=p;pc=t;goto out;}
L46eb49:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(376u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647768u,4647763u);r4=p;pc=t;goto out;}
L46eb58:steps+=9;
r1=LD(u32,4,(856u+r4),4647768u);
ST(u32,4,(0u+X->fs),r1,4647775u);
{u32 x=LD(u32,4,r4,4647782u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4647783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647785u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4647788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4647789u);r4+=8;goto out;}
L46eb70:steps+=8;
r3=LD(u32,4,(20u+r4),4647792u);
r0=LD(u32,4,(148u+r3),4647796u);
{u32 x=LD(u8,1,(2395u+r0),4647802u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647809u);r4=p;}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(2395u+r0),((r1>>0)&255u),4647817u);
r1=(436u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647835u,4647830u);r4=p;pc=t;goto out;}
L46eb9b:steps+=6;
r2=(432u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4647842u);r4=p;}
r0=7328364u;
r6=(72u+r4);
ST(u32,4,(868u+r4),19u,4647852u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4647868u,4647863u);r4=p;pc=t;goto out;}
L46ebbc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(432u+r4);
ST(u32,4,(864u+r4),r7,4647878u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647890u,4647885u);r4=p;pc=t;goto out;}
L46ebd2:steps+=3;
{u32 x=7308860u,p=r4-4;ST(u32,4,p,x,4647890u);r4=p;}
r1=(492u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4647907u,4647902u);r4=p;pc=t;goto out;}
L46ebe3:steps+=8;
ST(u32,4,(864u+r4),20u,4647907u);
r0=LD(u32,4,(148u+r3),4647918u);
r1=LD(u8,1,(2395u+r0),4647924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647931u);r4=p;}
r2=(492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4647939u);r4=p;}
r7=(76u+r4);
{u32 t=4322480u,p=r4-4;ST(u32,4,p,4647949u,4647944u);r4=p;pc=t;goto out;}
L46ec0d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(488u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4647964u,4647959u);r4=p;pc=t;goto out;}
L46ec1c:steps+=9;
r1=LD(u32,4,(856u+r4),4647964u);
ST(u32,4,(0u+X->fs),r1,4647971u);
{u32 x=LD(u32,4,r4,4647978u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4647979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647981u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4647984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4647985u);r4+=8;goto out;}
L46ec34:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4647988u);r4=p;}
r1=(548u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4648005u,4648000u);r4=p;pc=t;goto out;}
L46ec45:steps+=6;
r0=(544u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648012u);r4=p;}
r0=7328412u;
r6=(72u+r4);
ST(u32,4,(868u+r4),21u,4648022u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4648038u,4648033u);r4=p;pc=t;goto out;}
L46ec66:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(544u+r4);
ST(u32,4,(864u+r4),r7,4648048u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4648060u,4648055u);r4=p;pc=t;goto out;}
L46ec7c:steps+=3;
{u32 x=7328056u,p=r4-4;ST(u32,4,p,x,4648060u);r4=p;}
r1=(604u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4648077u,4648072u);r4=p;pc=t;goto out;}
L46ec8d:steps+=6;
r1=(600u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648084u);r4=p;}
r7=7u;
r6=(72u+r4);
ST(u32,4,(868u+r4),22u,4648094u);
{u32 t=4584304u,p=r4-4;ST(u32,4,p,4648110u,4648105u);r4=p;pc=t;goto out;}
L46ecae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(600u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4648125u,4648120u);r4=p;pc=t;goto out;}
L46ecbd:steps+=9;
r1=LD(u32,4,(856u+r4),4648125u);
ST(u32,4,(0u+X->fs),r1,4648132u);
{u32 x=LD(u32,4,r4,4648139u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4648140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4648141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4648142u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4648145u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4648146u);r4+=8;goto out;}
L46ecd5:steps+=3;
{u32 x=7328036u,p=r4-4;ST(u32,4,p,x,4648149u);r4=p;}
r1=(660u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4648166u,4648161u);r4=p;pc=t;goto out;}
L46ece6:steps+=6;
r2=(656u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648173u);r4=p;}
r0=7328456u;
r6=(72u+r4);
ST(u32,4,(868u+r4),23u,4648183u);
{u32 t=4652208u,p=r4-4;ST(u32,4,p,4648199u,4648194u);r4=p;pc=t;goto out;}
L46ed07:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(656u+r4);
ST(u32,4,(864u+r4),r7,4648209u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4648221u,4648216u);r4=p;pc=t;goto out;}
L46ed1d:steps+=3;
{u32 x=7328056u,p=r4-4;ST(u32,4,p,x,4648221u);r4=p;}
r1=(716u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4648238u,4648233u);r4=p;pc=t;goto out;}
L46ed2e:steps+=6;
r0=(712u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648245u);r4=p;}
r7=3u;
r6=(72u+r4);
ST(u32,4,(868u+r4),24u,4648255u);
{u32 t=4584304u,p=r4-4;ST(u32,4,p,4648271u,4648266u);r4=p;pc=t;goto out;}
L46ed4f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(712u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4648286u,4648281u);r4=p;pc=t;goto out;}
L46ed5e:steps+=9;
r1=LD(u32,4,(856u+r4),4648286u);
ST(u32,4,(0u+X->fs),r1,4648293u);
{u32 x=LD(u32,4,r4,4648300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4648301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4648302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4648303u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4648306u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4648307u);r4+=8;goto out;}
L46ed76:steps+=3;
{u32 x=7328496u,p=r4-4;ST(u32,4,p,x,4648310u);r4=p;}
r1=(772u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4648327u,4648322u);r4=p;pc=t;goto out;}
L46ed87:steps+=6;
r1=(768u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648334u);r4=p;}
r7=4u;
r6=(72u+r4);
ST(u32,4,(868u+r4),25u,4648344u);
{u32 t=4584304u,p=r4-4;ST(u32,4,p,4648360u,4648355u);r4=p;pc=t;goto out;}
L46eda8:steps+=1;
r1=(772u+r4);
L46edaf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(864u+r4),4294967295u,4648370u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4648386u,4648381u);r4=p;pc=t;goto out;}
L46edc2:steps+=4;
r2=LD(u32,4,(20u+r4),4648386u);
r0=LD(u32,4,(148u+r2),4648390u);
r1=LD(u32,4,(2044u+r0),4648396u);
{u32 t=4622688u,p=r4-4;ST(u32,4,p,4648407u,4648402u);r4=p;pc=t;goto out;}
L46edd7:steps+=9;
r1=LD(u32,4,(856u+r4),4648407u);
ST(u32,4,(0u+X->fs),r1,4648414u);
{u32 x=LD(u32,4,r4,4648421u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4648422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4648423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4648424u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4648427u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4648428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46ee20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648480u:goto L46ee20;
case 4648491u:goto L46ee2b;
case 4648495u:goto L46ee2f;
case 4648503u:goto L46ee37;
case 4648507u:goto L46ee3b;
case 4648519u:goto L46ee47;
case 4648537u:goto L46ee59;
case 4648544u:goto L46ee60;
case 4648549u:goto L46ee65;
case 4648564u:goto L46ee74;
default:goto out_flags;}
L46ee20:steps+=5;
r1=LD(u32,4,(4u+r6),4648480u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648488u);r4=p;}
if(!zf)goto L46ee2f;
L46ee2b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L46ee37;
L46ee2f:steps+=3;
r2=LD(u32,4,(8u+r6),4648495u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L46ee37:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ee59;
L46ee3b:steps+=5;
r0=LD(u32,4,(12u+r6),4648507u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ee59;
L46ee47:steps+=8;
r0=LD(u32,4,(8u+r6),4648519u);
r1=LD(u32,4,(0u+r3),4648522u);
ST(u32,4,(0u+r0),r1,4648524u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4648529u);
{u32 x=LD(u32,4,r4,4648532u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648536u);r4+=4;goto out;}
L46ee59:steps+=3;
r7=LD(u32,4,(8u+r6),4648537u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46ee65;
L46ee60:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648549u,4648544u);r4=p;pc=t;goto out;}
L46ee65:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648551u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648556u);r4=p;}
r0=r6;
{u32 t=4648880u,p=r4-4;ST(u32,4,p,4648564u,4648559u);r4=p;pc=t;goto out;}
L46ee74:steps+=3;
{u32 x=LD(u32,4,r4,4648564u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648576u:goto L46ee80;
case 4648629u:goto L46eeb5;
case 4648631u:goto L46eeb7;
case 4648636u:goto L46eebc;
case 4648641u:goto L46eec1;
case 4648645u:goto L46eec5;
case 4648650u:goto L46eeca;
case 4648657u:goto L46eed1;
case 4648668u:goto L46eedc;
case 4648732u:goto L46ef1c;
case 4648756u:goto L46ef34;
case 4648768u:goto L46ef40;
case 4648778u:goto L46ef4a;
case 4648781u:goto L46ef4d;
case 4648804u:goto L46ef64;
case 4648814u:goto L46ef6e;
case 4648817u:goto L46ef71;
case 4648833u:goto L46ef81;
case 4648837u:goto L46ef85;
case 4648842u:goto L46ef8a;
case 4648847u:goto L46ef8f;
case 4648852u:goto L46ef94;
default:goto out_flags;}
L46ee80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4648576u);r4=p;}
{u32 x=7102096u,p=r4-4;ST(u32,4,p,x,4648578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4648583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648589u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648595u);r4=p;}
r0=LD(u32,4,(7721152u),4648596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648603u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4648608u);
r6=r1;
r1=LD(u32,4,(4u+r6),4648616u);
r0=LD(u32,4,(4u+r1),4648619u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r0),4648624u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46eeca;
L46eeb5:steps+=1;
r7=LD(u32,4,(0u+r2),4648629u);
L46eeb7:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4648631u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46eec1;
L46eebc:steps+=2;
r0=LD(u32,4,(8u+r0),4648636u);
goto L46eec5;
L46eec1:steps+=2;
r1=r0;
r0=LD(u32,4,(0u+r0),4648643u);
L46eec5:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4648645u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4648631u;goto out_flags;}goto L46eeb7;}
L46eeca:steps+=3;
{u32 x=r1,y=(LD(u32,4,(4u+r6),4648650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(zf)goto L46eedc;
L46eed1:steps+=3;
r0=LD(u32,4,(0u+r2),4648657u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4648659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46ef81;
L46eedc:steps+=18;
r0=15u;
ST(u32,4,(28u+r4),r3,4648673u);
ST(u32,4,(56u+r4),r0,4648677u);
ST(u32,4,(52u+r4),r3,4648681u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4648685u);
ST(u32,4,(104u+r4),r3,4648689u);
r1=LD(u32,4,(0u+r2),4648693u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4648695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648697u);r4=p;}
r2=(40u+r4);
ST(u32,4,(68u+r4),r1,4648702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648706u);r4=p;}
r1=(80u+r4);
ST(u32,4,(76u+r4),r3,4648711u);
ST(u32,4,(104u+r4),r0,4648715u);
ST(u32,4,(100u+r4),r3,4648719u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4648723u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4648732u,4648727u);r4=p;pc=t;goto out;}
L46ef1c:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648733u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648738u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648743u);r4=p;}
r0=r6;
ST(u8,1,(120u+r4),1u,4648746u);
{u32 t=4649024u,p=r4-4;ST(u32,4,p,4648756u,4648751u);r4=p;pc=t;goto out;}
L46ef34:steps+=4;
{u32 x=LD(u32,4,(92u+r4),4648756u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),4648761u);
r7=LD(u32,4,(4u+r0),4648763u);
if(cf)goto L46ef4d;
L46ef40:steps+=3;
r2=LD(u32,4,(72u+r4),4648768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648772u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4648778u,4648773u);r4=p;pc=t;goto out;}
L46ef4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ef4d:steps+=5;
{u32 x=LD(u32,4,(56u+r4),4648781u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4648786u);
ST(u32,4,(88u+r4),r3,4648794u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4648798u);
if(cf)goto L46ef71;
L46ef64:steps+=3;
r0=LD(u32,4,(36u+r4),4648804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648808u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4648814u,4648809u);r4=p;pc=t;goto out;}
L46ef6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ef71:steps+=3;
ST(u32,4,(56u+r4),15u,4648817u);
ST(u32,4,(52u+r4),r3,4648825u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4648829u);
L46ef81:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ef8a;
L46ef85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648842u,4648837u);r4=p;pc=t;goto out;}
L46ef8a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4648842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ef94;
L46ef8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648852u,4648847u);r4=p;pc=t;goto out;}
L46ef94:steps+=9;
r0=(16u+r7);
r1=LD(u32,4,(96u+r4),4648855u);
ST(u32,4,(0u+X->fs),r1,4648859u);
{u32 x=LD(u32,4,r4,4648866u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4648867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4648868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4648869u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648880u:goto L46efb0;
case 4648898u:goto L46efc2;
case 4648910u:goto L46efce;
case 4648914u:goto L46efd2;
case 4648918u:goto L46efd6;
case 4648923u:goto L46efdb;
case 4648927u:goto L46efdf;
case 4648931u:goto L46efe3;
case 4648936u:goto L46efe8;
case 4648945u:goto L46eff1;
case 4648962u:goto L46f002;
case 4648970u:goto L46f00a;
case 4648975u:goto L46f00f;
case 4648987u:goto L46f01b;
case 4648992u:goto L46f020;
case 4648997u:goto L46f025;
default:goto out_flags;}
L46efb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4648882u);r4=p;}
r5=LD(u32,4,(24u+r4),4648883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648887u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648890u);r4=p;}
r7=LD(u32,4,(4u+r6),4648891u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46efce;
L46efc2:steps+=5;
r0=LD(u32,4,(8u+r6),4648898u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L46efd2;
L46efce:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L46eff1;
L46efd2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46efdb;
L46efd6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648923u,4648918u);r4=p;pc=t;goto out;}
L46efdb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46efe3;
L46efdf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46efe8;
L46efe3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648936u,4648931u);r4=p;pc=t;goto out;}
L46efe8:steps+=3;
r3=LD(u32,4,(36u+r4),4648936u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L46eff1:steps+=6;
r2=LD(u32,4,(36u+r4),4648945u);
r0=LD(u32,4,(28u+r4),4648949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4648954u);r4=p;}
r1=r6;
{u32 t=4649536u,p=r4-4;ST(u32,4,p,4648962u,4648957u);r4=p;pc=t;goto out;}
L46f002:steps+=3;
r7=LD(u32,4,(4u+r6),4648962u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4648965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46f00f;
L46f00a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648975u,4648970u);r4=p;pc=t;goto out;}
L46f00f:steps+=4;
ST(u32,4,(36u+r4),r7,4648975u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4648982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46f020;
L46f01b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4648987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f025;
L46f020:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4648997u,4648992u);r4=p;pc=t;goto out;}
L46f025:steps+=9;
r0=LD(u32,4,(24u+r4),4648997u);
ST(u32,4,(4u+r0),r7,4649001u);
{u32 x=LD(u32,4,r4,4649004u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4649005u);
{u32 x=LD(u32,4,r4,4649007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649008u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649009u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4649010u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4649011u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649024u:goto L46f040;
case 4649046u:goto L46f056;
case 4649061u:goto L46f065;
case 4649073u:goto L46f071;
case 4649087u:goto L46f07f;
case 4649091u:goto L46f083;
case 4649096u:goto L46f088;
case 4649106u:goto L46f092;
case 4649121u:goto L46f0a1;
case 4649134u:goto L46f0ae;
case 4649146u:goto L46f0ba;
case 4649157u:goto L46f0c5;
case 4649161u:goto L46f0c9;
case 4649166u:goto L46f0ce;
case 4649172u:goto L46f0d4;
case 4649193u:goto L46f0e9;
case 4649206u:goto L46f0f6;
case 4649218u:goto L46f102;
case 4649229u:goto L46f10d;
case 4649246u:goto L46f11e;
case 4649261u:goto L46f12d;
case 4649273u:goto L46f139;
case 4649285u:goto L46f145;
case 4649297u:goto L46f151;
case 4649304u:goto L46f158;
case 4649306u:goto L46f15a;
case 4649334u:goto L46f176;
case 4649347u:goto L46f183;
case 4649355u:goto L46f18b;
case 4649366u:goto L46f196;
case 4649381u:goto L46f1a5;
case 4649386u:goto L46f1aa;
case 4649394u:goto L46f1b2;
case 4649406u:goto L46f1be;
case 4649421u:goto L46f1cd;
case 4649433u:goto L46f1d9;
case 4649437u:goto L46f1dd;
case 4649448u:goto L46f1e8;
default:goto out_flags;}
L46f040:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4649027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649028u);r4=p;}
r5=LD(u32,4,(40u+r4),4649029u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4649035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4649039u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4649042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649043u);r4=p;}
if(!zf)goto L46f071;
L46f056:steps+=6;
r0=LD(u32,4,(52u+r4),4649046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4649051u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649053u);r4=p;}
r7=r3;
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4649061u,4649056u);r4=p;pc=t;goto out;}
L46f065:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4649063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649065u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649066u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649070u);r4+=20;goto out;}
L46f071:steps+=5;
r7=LD(u32,4,(56u+r4),4649073u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4649079u);
ST(u32,4,(32u+r4),r2,4649081u);
if(zf)goto L46f083;
L46f07f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f088;
L46f083:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4649096u,4649091u);r4=p;pc=t;goto out;}
L46f088:steps+=3;
r6=LD(u32,4,(60u+r4),4649096u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4649100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f0ba;
L46f092:steps+=4;
r0=LD(u32,4,(52u+r4),4649106u);
r1=LD(u32,4,(0u+r0),4649110u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4649112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46f1dd;
L46f0a1:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4649122u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649124u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4649134u,4649129u);r4=p;pc=t;goto out;}
L46f0ae:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4649136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649138u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649139u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649143u);r4+=20;goto out;}
L46f0ba:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4649148u);
ST(u32,4,(32u+r4),r2,4649151u);
if(zf)goto L46f0c9;
L46f0c5:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f0ce;
L46f0c9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4649166u,4649161u);r4=p;pc=t;goto out;}
L46f0ce:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4649166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f102;
L46f0d4:steps+=6;
r0=LD(u32,4,(4u+r3),4649172u);
r1=LD(u32,4,(8u+r0),4649175u);
r2=LD(u32,4,(12u+r1),4649178u);
r0=LD(u32,4,(52u+r4),4649181u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4649185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46f1d9;
L46f0e9:steps+=6;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649195u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4649196u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649198u);r4=p;}
r7=r3;
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4649206u,4649201u);r4=p;pc=t;goto out;}
L46f0f6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4649208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649211u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649215u);r4+=20;goto out;}
L46f102:steps+=4;
r0=LD(u32,4,(52u+r4),4649218u);
r0=LD(u32,4,(0u+r0),4649222u);
{u32 x=LD(u32,4,(12u+r6),4649224u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46f158;
L46f10d:steps+=4;
ST(u32,4,(24u+r4),r6,4649229u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4649237u);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,4649246u,4649241u);r4=p;pc=t;goto out;}
L46f11e:steps+=5;
r2=LD(u32,4,(52u+r4),4649246u);
r0=LD(u32,4,(0u+r2),4649250u);
r1=LD(u32,4,(24u+r4),4649252u);
{u32 x=LD(u32,4,(12u+r1),4649256u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46f151;
L46f12d:steps+=5;
r0=LD(u32,4,(8u+r1),4649261u);
{u32 x=LD(u8,1,(49u+r0),4649264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649268u);r4=p;}
r7=r3;
if(!zf)goto L46f1aa;
L46f139:steps+=4;
r1=LD(u32,4,(64u+r4),4649273u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4649277u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649279u);r4=p;}
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4649285u,4649280u);r4=p;pc=t;goto out;}
L46f145:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4649287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649290u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649294u);r4+=20;goto out;}
L46f151:steps+=2;
r6=LD(u32,4,(60u+r4),4649297u);
{u32 x=LD(u32,4,(12u+r6),4649301u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L46f158:steps+=1;
if(!(sf^of))goto L46f1d9;
L46f15a:steps+=7;
r1=LD(u32,4,(4u+r3),4649306u);
ST(u32,4,(24u+r4),r6,4649309u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4649317u);
ST(u32,4,(32u+r4),r1,4649321u);
ST(u32,4,(28u+r4),r3,4649325u);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4649334u,4649329u);r4=p;pc=t;goto out;}
L46f176:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4649347u,4649342u);r4=p;pc=t;goto out;}
L46f183:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4649349u);
if(!zf)goto L46f196;
L46f18b:steps+=4;
r2=LD(u32,4,(52u+r4),4649355u);
r1=LD(u32,4,(0u+r2),4649359u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4649361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46f1d9;
L46f196:steps+=5;
r1=LD(u32,4,(60u+r4),4649366u);
r2=LD(u32,4,(8u+r1),4649370u);
{u32 x=LD(u8,1,(49u+r2),4649373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L46f1be;
L46f1a5:steps+=2;
r0=LD(u32,4,(52u+r4),4649381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649385u);r4=p;}
L46f1aa:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4649386u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649388u);r4=p;}
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4649394u,4649389u);r4=p;pc=t;goto out;}
L46f1b2:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4649396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649398u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649399u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649403u);r4+=20;goto out;}
L46f1be:steps+=6;
r1=LD(u32,4,(52u+r4),4649406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649410u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4649411u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649413u);r4=p;}
r1=r0;
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4649421u,4649416u);r4=p;pc=t;goto out;}
L46f1cd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4649423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649425u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649426u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649430u);r4+=20;goto out;}
L46f1d9:steps+=1;
r0=LD(u32,4,(52u+r4),4649433u);
L46f1dd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649437u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649442u);r4=p;}
{u32 t=4650208u,p=r4-4;ST(u32,4,p,4649448u,4649443u);r4=p;pc=t;goto out;}
L46f1e8:steps+=11;
r1=LD(u32,4,(0u+r0),4649448u);
{u32 x=LD(u32,4,r4,4649450u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4649451u);
r2=LD(u32,4,(4u+r0),4649454u);
{u32 x=LD(u32,4,r4,4649457u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4649458u);
r0=r5;
{u32 x=LD(u32,4,r4,4649463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649464u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649468u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649472u:goto L46f200;
case 4649503u:goto L46f21f;
case 4649512u:goto L46f228;
default:goto out_flags;}
L46f200:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649481u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4649484u);
r1=LD(u32,4,(0u+r0),4649487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649492u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649497u);r4=p;}
{u32 t=4650432u,p=r4-4;ST(u32,4,p,4649503u,4649498u);r4=p;pc=t;goto out;}
L46f21f:steps+=3;
r1=LD(u32,4,(4u+r7),4649503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4649512u,4649507u);r4=p;pc=t;goto out;}
L46f228:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4649517u);
ST(u32,4,(8u+r7),r0,4649520u);
{u32 x=LD(u32,4,r4,4649523u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4649526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4649527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649536u:goto L46f240;
case 4649558u:goto L46f256;
case 4649562u:goto L46f25a;
case 4649572u:goto L46f264;
case 4649576u:goto L46f268;
case 4649580u:goto L46f26c;
case 4649588u:goto L46f274;
case 4649600u:goto L46f280;
case 4649605u:goto L46f285;
case 4649609u:goto L46f289;
case 4649613u:goto L46f28d;
case 4649621u:goto L46f295;
case 4649632u:goto L46f2a0;
case 4649647u:goto L46f2af;
case 4649661u:goto L46f2bd;
case 4649667u:goto L46f2c3;
case 4649671u:goto L46f2c7;
case 4649675u:goto L46f2cb;
case 4649683u:goto L46f2d3;
case 4649690u:goto L46f2da;
case 4649694u:goto L46f2de;
case 4649698u:goto L46f2e2;
case 4649706u:goto L46f2ea;
case 4649715u:goto L46f2f3;
case 4649719u:goto L46f2f7;
case 4649726u:goto L46f2fe;
case 4649737u:goto L46f309;
case 4649744u:goto L46f310;
case 4649750u:goto L46f316;
case 4649776u:goto L46f330;
case 4649785u:goto L46f339;
case 4649788u:goto L46f33c;
case 4649802u:goto L46f34a;
case 4649812u:goto L46f354;
case 4649825u:goto L46f361;
case 4649828u:goto L46f364;
case 4649835u:goto L46f36b;
case 4649839u:goto L46f36f;
case 4649847u:goto L46f377;
case 4649851u:goto L46f37b;
case 4649857u:goto L46f381;
case 4649860u:goto L46f384;
case 4649894u:goto L46f3a6;
case 4649915u:goto L46f3bb;
case 4649925u:goto L46f3c5;
case 4649951u:goto L46f3df;
case 4649967u:goto L46f3ef;
case 4649968u:goto L46f3f0;
case 4649981u:goto L46f3fd;
case 4649991u:goto L46f407;
case 4650003u:goto L46f413;
case 4650015u:goto L46f41f;
case 4650033u:goto L46f431;
case 4650036u:goto L46f434;
case 4650043u:goto L46f43b;
case 4650048u:goto L46f440;
case 4650062u:goto L46f44e;
default:goto out_flags;}
L46f240:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4649539u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4649542u);
r0=LD(u32,4,(4u+r3),4649544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4649550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649551u);r4=p;}
ST(u32,4,(20u+r4),r1,4649552u);
if(!zf)goto L46f25a;
L46f256:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L46f264;
L46f25a:steps+=4;
r1=LD(u32,4,(12u+r3),4649562u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L46f264:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f26c;
L46f268:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46f274;
L46f26c:steps+=3;
r1=LD(u32,4,(8u+r3),4649580u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46f274:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f285;
L46f280:steps+=1;
{u32 t=4650080u,p=r4-4;ST(u32,4,p,4649605u,4649600u);r4=p;pc=t;goto out;}
L46f285:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f28d;
L46f289:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46f295;
L46f28d:steps+=3;
r1=LD(u32,4,(8u+r3),4649613u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46f295:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f3a6;
L46f2a0:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f2bd;
L46f2af:steps+=3;
ST(u32,4,(16u+r4),0u,4649647u);
r2=LD(u32,4,(16u+r4),4649655u);
goto L46f2c3;
L46f2bd:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4649663u);
L46f2c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f2cb;
L46f2c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46f2d3;
L46f2cb:steps+=3;
r1=LD(u32,4,(8u+r3),4649675u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46f2d3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f2f3;
L46f2da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f2e2;
L46f2de:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46f2ea;
L46f2e2:steps+=3;
r1=LD(u32,4,(8u+r3),4649698u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46f2ea:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4649709u);
r2=r1;
L46f2f3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46f309;
L46f2f7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4649719u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4649726u,4649721u);r4=p;pc=t;goto out;}
L46f2fe:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4649731u);
goto L46f316;
L46f309:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4649744u,4649739u);r4=p;pc=t;goto out;}
L46f310:steps+=2;
ST(u32,4,(24u+r4),r0,4649744u);
r2=r0;
L46f316:steps+=8;
r5=LD(u32,4,(36u+r4),4649750u);
r1=LD(u32,4,(4u+r3),4649754u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L46f33c;
L46f330:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649779u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4649785u,4649780u);r4=p;pc=t;goto out;}
L46f339:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46f33c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4649802u,4649797u);r4=p;pc=t;goto out;}
L46f34a:steps+=4;
r1=LD(u32,4,(8u+r3),4649802u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L46f364;
L46f354:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649816u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4649817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649819u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4649825u,4649820u);r4=p;pc=t;goto out;}
L46f361:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46f364:steps+=3;
r0=LD(u32,4,(4u+r3),4649828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f36f;
L46f36b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46f377;
L46f36f:steps+=3;
r6=LD(u32,4,(8u+r3),4649839u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L46f377:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f384;
L46f37b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649851u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4649857u,4649852u);r4=p;pc=t;goto out;}
L46f381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46f384:steps+=13;
r0=LD(u32,4,(24u+r4),4649860u);
r2=LD(u32,4,(16u+r4),4649864u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4649875u);
ST(u32,4,(8u+r3),r2,4649878u);
ST(u32,4,(4u+r3),r0,4649881u);
{u32 x=LD(u32,4,r4,4649884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649886u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649887u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649891u);r4+=12;goto out;}
L46f3a6:steps+=8;
r6=LD(u32,4,(8u+r3),4649894u);
r5=LD(u32,4,(36u+r4),4649897u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L46f407;
L46f3bb:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4649925u,4649920u);r4=p;pc=t;goto out;}
L46f3c5:steps+=8;
r7=LD(u32,4,(8u+r3),4649925u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4649951u,4649946u);r4=p;pc=t;goto out;}
L46f3df:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4649951u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4649951u);}
r3=LD(u32,4,(8u+r3),4649955u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L46f44e;
L46f3ef:steps+=1;

L46f3f0:steps+=5;
r2=LD(u32,4,(20u+r4),4649968u);
ST(u32,4,(0u+r0),r2,4649972u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4649968u;goto out_flags;}goto L46f3f0;}
L46f3fd:steps+=6;
{u32 x=LD(u32,4,r4,4649981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4649984u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649988u);r4+=12;goto out;}
L46f407:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4650003u,4649998u);r4=p;pc=t;goto out;}
L46f413:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4650010u);
if(((sf^of)|zf))goto L46f434;
L46f41f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650022u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4650023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650024u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650027u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4650033u,4650028u);r4=p;pc=t;goto out;}
L46f431:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46f434:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f44e;
L46f43b:steps+=1;
goto L46f440;
L46f440:steps+=5;
r1=LD(u32,4,(20u+r4),4650048u);
ST(u32,4,(0u+r5),r1,4650052u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4650048u;goto out_flags;}goto L46f440;}
L46f44e:steps+=6;
{u32 x=LD(u32,4,r4,4650062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4650063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4650064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4650065u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650069u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
