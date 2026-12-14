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
u32 a2_f55bdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619120u:goto L55bdb0;
case 5619158u:goto L55bdd6;
case 5619173u:goto L55bde5;
case 5619181u:goto L55bded;
case 5619185u:goto L55bdf1;
case 5619188u:goto L55bdf4;
case 5619194u:goto L55bdfa;
case 5619201u:goto L55be01;
case 5619215u:goto L55be0f;
case 5619222u:goto L55be16;
case 5619233u:goto L55be21;
case 5619238u:goto L55be26;
case 5619262u:goto L55be3e;
case 5619271u:goto L55be47;
case 5619275u:goto L55be4b;
case 5619286u:goto L55be56;
case 5619290u:goto L55be5a;
case 5619313u:goto L55be71;
default:goto out_flags;}
L55bdb0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5619120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5619129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5619130u);r4=p;}
r7=LD(u32,4,(8u+r5),5619131u);
r0=LD(u32,4,(4u+r7),5619134u);
r6=LD(u32,4,(4u+r0),5619137u);
{u32 x=LD(u8,1,(77u+r6),5619140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(8u+r4),r1,5619148u);
ST(u8,1,(12u+r4),((r0>>0)&255u),5619152u);
if(!zf)goto L55be01;
L55bdd6:steps+=4;
r7=LD(u32,4,(12u+r5),5619158u);
r0=(12u+r6);
ST(u32,4,(8u+r4),r6,5619164u);
{u32 t=5649648u,p=r4-4;ST(u32,4,p,5619173u,5619168u);r4=p;pc=t;goto out;}
L55bde5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5619175u);
if(zf)goto L55bdf1;
L55bded:steps+=2;
r6=LD(u32,4,(0u+r6),5619181u);
goto L55bdf4;
L55bdf1:steps+=1;
r6=LD(u32,4,(8u+r6),5619185u);
L55bdf4:steps+=2;
{u32 x=LD(u8,1,(77u+r6),5619188u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619158u;goto out_flags;}goto L55bdd6;}
L55bdfa:steps+=2;
r7=LD(u32,4,(8u+r5),5619194u);
r1=LD(u32,4,(8u+r4),5619197u);
L55be01:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(20u+r4),r6,5619205u);
ST(u32,4,(16u+r4),r7,5619209u);
if(zf)goto L55be4b;
L55be0f:steps+=3;
r0=LD(u32,4,(4u+r7),5619215u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5619218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be3e;
L55be16:steps+=5;
r2=LD(u32,4,(12u+r5),5619222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619225u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5619226u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619232u);r4=p;}
L55be21:steps+=1;
{u32 t=5623664u,p=r4-4;ST(u32,4,p,5619238u,5619233u);r4=p;pc=t;goto out;}
L55be26:steps+=11;
r1=LD(u32,4,(0u+r0),5619238u);
r2=LD(u32,4,(4u+r0),5619240u);
ST(u32,4,(0u+r3),r1,5619243u);
ST(u32,4,(4u+r3),r2,5619245u);
ST(u8,1,(8u+r3),1u,5619248u);
r0=r3;
{u32 x=LD(u32,4,r4,5619254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5619255u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5619258u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5619259u);r4+=12;goto out;}
L55be3e:steps+=2;
r6=(16u+r4);
{u32 t=6644128u,p=r4-4;ST(u32,4,p,5619271u,5619266u);r4=p;pc=t;goto out;}
L55be47:steps+=1;
r6=LD(u32,4,(20u+r4),5619271u);
L55be4b:steps+=3;
r0=LD(u32,4,(12u+r5),5619275u);
r7=(12u+r6);
{u32 t=5649648u,p=r4-4;ST(u32,4,p,5619286u,5619281u);r4=p;pc=t;goto out;}
L55be56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55be71;
L55be5a:steps+=9;
r0=LD(u32,4,(12u+r5),5619290u);
r1=LD(u32,4,(12u+r4),5619293u);
r7=LD(u32,4,(8u+r5),5619297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619300u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5619301u);r4=p;}
r1=LD(u32,4,(16u+r4),5619302u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619310u);r4=p;}
{if(steps>=X->end){pc=5619233u;goto out_flags;}goto L55be21;}
L55be71:steps+=10;
r0=LD(u32,4,(16u+r4),5619313u);
{u32 x=LD(u32,4,r4,5619317u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r0,5619318u);
ST(u32,4,(4u+r3),r6,5619320u);
ST(u8,1,(8u+r3),0u,5619323u);
r0=r3;
{u32 x=LD(u32,4,r4,5619329u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5619332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5619333u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55be90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619344u:goto L55be90;
case 5619397u:goto L55bec5;
case 5619432u:goto L55bee8;
case 5619450u:goto L55befa;
case 5619473u:goto L55bf11;
case 5619481u:goto L55bf19;
case 5619489u:goto L55bf21;
case 5619494u:goto L55bf26;
case 5619503u:goto L55bf2f;
case 5619507u:goto L55bf33;
case 5619517u:goto L55bf3d;
case 5619526u:goto L55bf46;
case 5619529u:goto L55bf49;
case 5619540u:goto L55bf54;
case 5619545u:goto L55bf59;
case 5619549u:goto L55bf5d;
case 5619553u:goto L55bf61;
case 5619556u:goto L55bf64;
case 5619563u:goto L55bf6b;
case 5619569u:goto L55bf71;
case 5619573u:goto L55bf75;
case 5619583u:goto L55bf7f;
case 5619584u:goto L55bf80;
case 5619594u:goto L55bf8a;
case 5619599u:goto L55bf8f;
case 5619607u:goto L55bf97;
case 5619613u:goto L55bf9d;
case 5619623u:goto L55bfa7;
case 5619630u:goto L55bfae;
case 5619641u:goto L55bfb9;
case 5619653u:goto L55bfc5;
case 5619657u:goto L55bfc9;
case 5619666u:goto L55bfd2;
case 5619669u:goto L55bfd5;
case 5619683u:goto L55bfe3;
case 5619694u:goto L55bfee;
case 5619699u:goto L55bff3;
case 5619706u:goto L55bffa;
case 5619710u:goto L55bffe;
case 5619713u:goto L55c001;
case 5619734u:goto L55c016;
case 5619744u:goto L55c020;
case 5619756u:goto L55c02c;
case 5619760u:goto L55c030;
case 5619770u:goto L55c03a;
case 5619776u:goto L55c040;
case 5619785u:goto L55c049;
case 5619801u:goto L55c059;
case 5619807u:goto L55c05f;
case 5619817u:goto L55c069;
case 5619825u:goto L55c071;
case 5619834u:goto L55c07a;
case 5619843u:goto L55c083;
case 5619859u:goto L55c093;
case 5619865u:goto L55c099;
case 5619890u:goto L55c0b2;
case 5619892u:goto L55c0b4;
case 5619898u:goto L55c0ba;
case 5619914u:goto L55c0ca;
case 5619919u:goto L55c0cf;
case 5619925u:goto L55c0d5;
case 5619934u:goto L55c0de;
case 5619942u:goto L55c0e6;
case 5619946u:goto L55c0ea;
case 5619963u:goto L55c0fb;
case 5619965u:goto L55c0fd;
case 5619973u:goto L55c105;
case 5619990u:goto L55c116;
case 5619995u:goto L55c11b;
case 5620019u:goto L55c133;
case 5620023u:goto L55c137;
case 5620029u:goto L55c13d;
case 5620038u:goto L55c146;
case 5620041u:goto L55c149;
case 5620064u:goto L55c160;
case 5620073u:goto L55c169;
case 5620076u:goto L55c16c;
case 5620092u:goto L55c17c;
case 5620105u:goto L55c189;
case 5620111u:goto L55c18f;
default:goto out_flags;}
L55be90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5619344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5619350u);r4=p;}
{u32 x=7089848u,p=r4-4;ST(u32,4,p,x,5619352u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5619357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619363u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5619367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5619368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5619369u);r4=p;}
r0=LD(u32,4,(7721152u),5619370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619377u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5619382u);
r3=LD(u32,4,(20u+r5),5619388u);
{u32 x=LD(u8,1,(77u+r3),5619391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bf11;
L55bec5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5619397u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5619401u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,5619410u);
ST(u32,4,(44u+r4),r6,5619418u);
ST(u8,1,(28u+r4),0u,5619422u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5619432u,5619427u);r4=p;pc=t;goto out;}
L55bee8:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619436u);r4=p;}
r1=(48u+r4);
ST(u32,4,(100u+r4),r6,5619441u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5619450u,5619445u);r4=p;pc=t;goto out;}
L55befa:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5619450u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5619459u);r4=p;}
ST(u32,4,(52u+r4),7231144u,5619460u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5619473u,5619468u);r4=p;pc=t;goto out;}
L55bf11:steps+=2;
r6=(16u+r5);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,5619481u,5619476u);r4=p;pc=t;goto out;}
L55bf19:steps+=3;
r1=LD(u32,4,(0u+r3),5619481u);
{u32 x=LD(u8,1,(77u+r1),5619483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bf26;
L55bf21:steps+=2;
r7=LD(u32,4,(8u+r3),5619489u);
goto L55bf3d;
L55bf26:steps+=3;
r2=LD(u32,4,(8u+r3),5619494u);
{u32 x=LD(u8,1,(77u+r2),5619497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bf33;
L55bf2f:steps+=2;
r7=r1;
goto L55bf3d;
L55bf33:steps+=4;
r0=LD(u32,4,(20u+r5),5619507u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r0),5619512u);
if(!zf)goto L55bfb9;
L55bf3d:steps+=3;
{u32 x=LD(u8,1,(77u+r7),5619517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5619521u);
if(!zf)goto L55bf49;
L55bf46:steps+=1;
ST(u32,4,(4u+r7),r6,5619526u);
L55bf49:steps+=4;
r2=LD(u32,4,(8u+r5),5619529u);
r0=LD(u32,4,(4u+r2),5619532u);
{u32 x=LD(u32,4,(4u+r0),5619535u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf59;
L55bf54:steps+=2;
ST(u32,4,(4u+r0),r7,5619540u);
goto L55bf64;
L55bf59:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5619545u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf61;
L55bf5d:steps+=2;
ST(u32,4,(0u+r6),r7,5619549u);
goto L55bf64;
L55bf61:steps+=1;
ST(u32,4,(8u+r6),r7,5619553u);
L55bf64:steps+=3;
r0=LD(u32,4,(4u+r2),5619556u);
{u32 x=LD(u32,4,(0u+r0),5619559u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf8f;
L55bf6b:steps+=2;
{u32 x=LD(u8,1,(77u+r7),5619563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bf75;
L55bf71:steps+=2;
r1=r6;
goto L55bf8a;
L55bf75:steps+=4;
r0=LD(u32,4,(0u+r7),5619573u);
{u32 x=LD(u8,1,(77u+r0),5619575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L55bf8a;
L55bf7f:steps+=1;

L55bf80:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5619586u);
{u32 x=LD(u8,1,(77u+r0),5619588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619584u;goto out_flags;}goto L55bf80;}
L55bf8a:steps+=2;
r0=LD(u32,4,(4u+r2),5619594u);
ST(u32,4,(0u+r0),r1,5619597u);
L55bf8f:steps+=3;
r0=LD(u32,4,(4u+r2),5619599u);
{u32 x=LD(u32,4,(8u+r0),5619602u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c016;
L55bf97:steps+=2;
{u32 x=LD(u8,1,(77u+r7),5619607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bfa7;
L55bf9d:steps+=4;
r1=LD(u32,4,(4u+r2),5619613u);
r0=r6;
ST(u32,4,(8u+r1),r0,5619618u);
goto L55c016;
L55bfa7:steps+=2;
r0=r7;
{u32 t=6646336u,p=r4-4;ST(u32,4,p,5619630u,5619625u);r4=p;pc=t;goto out;}
L55bfae:steps+=4;
r2=LD(u32,4,(8u+r5),5619630u);
r1=LD(u32,4,(4u+r2),5619633u);
ST(u32,4,(8u+r1),r0,5619636u);
goto L55c016;
L55bfb9:steps+=5;
ST(u32,4,(4u+r1),r0,5619641u);
r1=LD(u32,4,(0u+r3),5619644u);
ST(u32,4,(0u+r0),r1,5619646u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),5619648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bfc9;
L55bfc5:steps+=2;
r6=r0;
goto L55bfe3;
L55bfc9:steps+=3;
{u32 x=LD(u8,1,(77u+r7),5619657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),5619661u);
if(!zf)goto L55bfd5;
L55bfd2:steps+=1;
ST(u32,4,(4u+r7),r6,5619666u);
L55bfd5:steps+=5;
ST(u32,4,(0u+r6),r7,5619669u);
r2=LD(u32,4,(8u+r3),5619671u);
ST(u32,4,(8u+r0),r2,5619674u);
r1=LD(u32,4,(8u+r3),5619677u);
ST(u32,4,(4u+r1),r0,5619680u);
L55bfe3:steps+=4;
r2=LD(u32,4,(8u+r5),5619683u);
r1=LD(u32,4,(4u+r2),5619686u);
{u32 x=LD(u32,4,(4u+r1),5619689u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bff3;
L55bfee:steps+=2;
ST(u32,4,(4u+r1),r0,5619694u);
goto L55c001;
L55bff3:steps+=3;
r1=LD(u32,4,(4u+r3),5619699u);
{u32 x=LD(u32,4,(0u+r1),5619702u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bffe;
L55bffa:steps+=2;
ST(u32,4,(0u+r1),r0,5619706u);
goto L55c001;
L55bffe:steps+=1;
ST(u32,4,(8u+r1),r0,5619710u);
L55c001:steps+=7;
r1=LD(u32,4,(4u+r3),5619713u);
ST(u32,4,(4u+r0),r1,5619716u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(76u+r3),5619719u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(76u+r0),5619722u)))<<0)&255u);
ST(u8,1,(76u+r0),((r2>>0)&255u),5619725u);
r2=LD(u32,4,(8u+r5),5619728u);
ST(u8,1,(76u+r3),((r1>>0)&255u),5619731u);
L55c016:steps+=2;
{u32 x=LD(u8,1,(76u+r3),5619734u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c137;
L55c020:steps+=3;
r0=LD(u32,4,(4u+r2),5619744u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5619747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c133;
L55c02c:steps+=1;
r4=(0u+r4);
L55c030:steps+=2;
{u32 x=LD(u8,1,(76u+r7),5619760u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c133;
L55c03a:steps+=3;
r1=LD(u32,4,(0u+r6),5619770u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c0b4;
L55c040:steps+=3;
r1=LD(u32,4,(8u+r6),5619776u);
{u32 x=LD(u8,1,(76u+r1),5619779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c05f;
L55c049:steps+=5;
ST(u8,1,(76u+r1),1u,5619785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619789u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,5619792u);
{u32 t=5624160u,p=r4-4;ST(u32,4,p,5619801u,5619796u);r4=p;pc=t;goto out;}
L55c059:steps+=2;
r1=LD(u32,4,(8u+r6),5619801u);
r2=LD(u32,4,(8u+r5),5619804u);
L55c05f:steps+=2;
{u32 x=LD(u8,1,(77u+r1),5619807u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c0ea;
L55c069:steps+=3;
r0=LD(u32,4,(0u+r1),5619817u);
{u32 x=LD(u8,1,(76u+r0),5619819u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c07a;
L55c071:steps+=3;
r0=LD(u32,4,(8u+r1),5619825u);
{u32 x=LD(u8,1,(76u+r0),5619828u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c0e6;
L55c07a:steps+=3;
r0=LD(u32,4,(8u+r1),5619834u);
{u32 x=LD(u8,1,(76u+r0),5619837u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c099;
L55c083:steps+=5;
r0=LD(u32,4,(0u+r1),5619843u);
ST(u8,1,(76u+r0),1u,5619845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619849u);r4=p;}
ST(u8,1,(76u+r1),0u,5619850u);
{u32 t=6635328u,p=r4-4;ST(u32,4,p,5619859u,5619854u);r4=p;pc=t;goto out;}
L55c093:steps+=2;
r1=LD(u32,4,(8u+r6),5619859u);
r2=LD(u32,4,(8u+r5),5619862u);
L55c099:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),5619865u)))<<0)&255u);
ST(u8,1,(76u+r1),((r0>>0)&255u),5619868u);
ST(u8,1,(76u+r6),1u,5619871u);
r1=LD(u32,4,(8u+r1),5619875u);
ST(u8,1,(76u+r1),1u,5619878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619882u);r4=p;}
r1=r6;
{u32 t=5624160u,p=r4-4;ST(u32,4,p,5619890u,5619885u);r4=p;pc=t;goto out;}
L55c0b2:steps+=1;
goto L55c133;
L55c0b4:steps+=2;
{u32 x=LD(u8,1,(76u+r1),5619892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c0cf;
L55c0ba:steps+=5;
ST(u8,1,(76u+r1),1u,5619898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619902u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,5619905u);
{u32 t=6635328u,p=r4-4;ST(u32,4,p,5619914u,5619909u);r4=p;pc=t;goto out;}
L55c0ca:steps+=2;
r1=LD(u32,4,(0u+r6),5619914u);
r2=LD(u32,4,(8u+r5),5619916u);
L55c0cf:steps+=2;
{u32 x=LD(u8,1,(77u+r1),5619919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c0ea;
L55c0d5:steps+=3;
r0=LD(u32,4,(8u+r1),5619925u);
{u32 x=LD(u8,1,(76u+r0),5619928u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c0fd;
L55c0de:steps+=3;
r0=LD(u32,4,(0u+r1),5619934u);
{u32 x=LD(u8,1,(76u+r0),5619936u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c0fd;
L55c0e6:steps+=1;
ST(u8,1,(76u+r1),0u,5619942u);
L55c0ea:steps+=5;
r1=LD(u32,4,(4u+r2),5619946u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5619951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5619954u);
if(!zf){if(steps>=X->end){pc=5619760u;goto out_flags;}goto L55c030;}
L55c0fb:steps+=1;
goto L55c133;
L55c0fd:steps+=3;
r0=LD(u32,4,(0u+r1),5619965u);
{u32 x=LD(u8,1,(76u+r0),5619967u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c11b;
L55c105:steps+=5;
r0=LD(u32,4,(8u+r1),5619973u);
ST(u8,1,(76u+r0),1u,5619976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619980u);r4=p;}
ST(u8,1,(76u+r1),0u,5619981u);
{u32 t=5624160u,p=r4-4;ST(u32,4,p,5619990u,5619985u);r4=p;pc=t;goto out;}
L55c116:steps+=2;
r1=LD(u32,4,(0u+r6),5619990u);
r2=LD(u32,4,(8u+r5),5619992u);
L55c11b:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),5619995u)))<<0)&255u);
ST(u8,1,(76u+r1),((r0>>0)&255u),5619998u);
ST(u8,1,(76u+r6),1u,5620001u);
r1=LD(u32,4,(0u+r1),5620005u);
ST(u8,1,(76u+r1),1u,5620007u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5620011u);r4=p;}
r1=r6;
{u32 t=6635328u,p=r4-4;ST(u32,4,p,5620019u,5620014u);r4=p;pc=t;goto out;}
L55c133:steps+=1;
ST(u8,1,(76u+r7),1u,5620019u);
L55c137:steps+=2;
{u32 x=LD(u32,4,(64u+r3),5620023u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55c149;
L55c13d:steps+=3;
r2=LD(u32,4,(44u+r3),5620029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5620032u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5620038u,5620033u);r4=p;pc=t;goto out;}
L55c146:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55c149:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(64u+r3),r7,5620048u);
ST(u32,4,(60u+r3),r6,5620051u);
ST(u8,1,(44u+r3),0u,5620054u);
{u32 x=LD(u32,4,(36u+r3),5620058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55c16c;
L55c160:steps+=3;
r0=LD(u32,4,(16u+r3),5620064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620067u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5620073u,5620068u);r4=p;pc=t;goto out;}
L55c169:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55c16c:steps+=5;
ST(u32,4,(36u+r3),r7,5620076u);
ST(u32,4,(32u+r3),r6,5620079u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5620082u);r4=p;}
ST(u8,1,(16u+r3),0u,5620083u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5620092u,5620087u);r4=p;pc=t;goto out;}
L55c17c:steps+=5;
r1=LD(u32,4,(8u+r5),5620092u);
r0=LD(u32,4,(8u+r1),5620095u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55c18f;
L55c189:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5620108u);
L55c18f:steps+=14;
r0=LD(u32,4,(12u+r5),5620111u);
r1=LD(u32,4,(16u+r5),5620114u);
r2=LD(u32,4,(20u+r5),5620117u);
ST(u32,4,(0u+r0),r1,5620120u);
ST(u32,4,(4u+r0),r2,5620122u);
r1=LD(u32,4,(88u+r4),5620125u);
ST(u32,4,(0u+X->fs),r1,5620129u);
{u32 x=LD(u32,4,r4,5620136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5620137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5620138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5620139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5620142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5620143u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5620160u:goto L55c1c0;
case 5620192u:goto L55c1e0;
case 5620194u:goto L55c1e2;
case 5620210u:goto L55c1f2;
case 5620214u:goto L55c1f6;
case 5620217u:goto L55c1f9;
case 5620223u:goto L55c1ff;
case 5620237u:goto L55c20d;
case 5620244u:goto L55c214;
case 5620260u:goto L55c224;
case 5620286u:goto L55c23e;
case 5620295u:goto L55c247;
case 5620303u:goto L55c24f;
case 5620310u:goto L55c256;
case 5620329u:goto L55c269;
case 5620355u:goto L55c283;
default:goto out_flags;}
L55c1c0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620163u);r4=p;}
r5=LD(u32,4,(24u+r4),5620164u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620168u);r4=p;}
r6=LD(u32,4,(32u+r4),5620169u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5620173u);r4=p;}
r7=LD(u32,4,(4u+r3),5620174u);
r0=LD(u32,4,(4u+r7),5620177u);
{u32 x=LD(u8,1,(21u+r0),5620180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5620186u);
if(!zf)goto L55c1ff;
L55c1e0:steps+=1;
r2=LD(u32,4,(0u+r6),5620192u);
L55c1e2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5620194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5620204u);
if(zf)goto L55c1f6;
L55c1f2:steps+=2;
r0=LD(u32,4,(0u+r0),5620210u);
goto L55c1f9;
L55c1f6:steps+=1;
r0=LD(u32,4,(8u+r0),5620214u);
L55c1f9:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5620217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5620194u;goto out_flags;}goto L55c1e2;}
L55c1ff:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5620227u);
ST(u32,4,(16u+r4),r3,5620231u);
if(zf)goto L55c24f;
L55c20d:steps+=3;
r0=LD(u32,4,(4u+r3),5620237u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5620240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c23e;
L55c214:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620244u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5620245u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5620246u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620252u);r4=p;}
r7=r3;
{u32 t=5624304u,p=r4-4;ST(u32,4,p,5620260u,5620255u);r4=p;pc=t;goto out;}
L55c224:steps+=11;
r2=LD(u32,4,(0u+r0),5620260u);
r0=LD(u32,4,(4u+r0),5620262u);
ST(u32,4,(4u+r5),r0,5620265u);
ST(u32,4,(0u+r5),r2,5620268u);
ST(u8,1,(8u+r5),1u,5620271u);
r0=r5;
{u32 x=LD(u32,4,r4,5620277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5620278u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5620279u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5620283u);r4+=12;goto out;}
L55c23e:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,5620295u,5620290u);r4=p;pc=t;goto out;}
L55c247:steps+=2;
r0=LD(u32,4,(20u+r4),5620295u);
r6=LD(u32,4,(36u+r4),5620299u);
L55c24f:steps+=3;
r1=LD(u32,4,(12u+r0),5620303u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5620306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c283;
L55c256:steps+=8;
r2=LD(u32,4,(32u+r4),5620310u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5620315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5620316u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620321u);r4=p;}
r7=r3;
{u32 t=5624304u,p=r4-4;ST(u32,4,p,5620329u,5620324u);r4=p;pc=t;goto out;}
L55c269:steps+=11;
r1=LD(u32,4,(0u+r0),5620329u);
r2=LD(u32,4,(4u+r0),5620331u);
ST(u32,4,(0u+r5),r1,5620334u);
ST(u32,4,(4u+r5),r2,5620337u);
ST(u8,1,(8u+r5),1u,5620340u);
r0=r5;
{u32 x=LD(u32,4,r4,5620346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5620347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5620348u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5620352u);r4+=12;goto out;}
L55c283:steps+=10;
r1=LD(u32,4,(16u+r4),5620355u);
{u32 x=LD(u32,4,r4,5620359u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5620360u);
{u32 x=LD(u32,4,r4,5620363u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5620364u);
ST(u8,1,(8u+r5),0u,5620367u);
r0=r5;
{u32 x=LD(u32,4,r4,5620373u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5620377u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5620384u:goto L55c2a0;
case 5620437u:goto L55c2d5;
case 5620472u:goto L55c2f8;
case 5620490u:goto L55c30a;
case 5620513u:goto L55c321;
case 5620528u:goto L55c330;
case 5620536u:goto L55c338;
case 5620541u:goto L55c33d;
case 5620550u:goto L55c346;
case 5620554u:goto L55c34a;
case 5620565u:goto L55c355;
case 5620574u:goto L55c35e;
case 5620577u:goto L55c361;
case 5620585u:goto L55c369;
case 5620590u:goto L55c36e;
case 5620594u:goto L55c372;
case 5620598u:goto L55c376;
case 5620601u:goto L55c379;
case 5620608u:goto L55c380;
case 5620614u:goto L55c386;
case 5620618u:goto L55c38a;
case 5620628u:goto L55c394;
case 5620638u:goto L55c39e;
case 5620640u:goto L55c3a0;
case 5620652u:goto L55c3ac;
case 5620658u:goto L55c3b2;
case 5620665u:goto L55c3b9;
case 5620672u:goto L55c3c0;
case 5620677u:goto L55c3c5;
case 5620689u:goto L55c3d1;
case 5620693u:goto L55c3d5;
case 5620702u:goto L55c3de;
case 5620705u:goto L55c3e1;
case 5620719u:goto L55c3ef;
case 5620727u:goto L55c3f7;
case 5620732u:goto L55c3fc;
case 5620739u:goto L55c403;
case 5620743u:goto L55c407;
case 5620746u:goto L55c40a;
case 5620764u:goto L55c41c;
case 5620779u:goto L55c42b;
case 5620791u:goto L55c437;
case 5620800u:goto L55c440;
case 5620806u:goto L55c446;
case 5620815u:goto L55c44f;
case 5620830u:goto L55c45e;
case 5620833u:goto L55c461;
case 5620839u:goto L55c467;
case 5620846u:goto L55c46e;
case 5620854u:goto L55c476;
case 5620862u:goto L55c47e;
case 5620877u:goto L55c48d;
case 5620880u:goto L55c490;
case 5620903u:goto L55c4a7;
case 5620905u:goto L55c4a9;
case 5620911u:goto L55c4af;
case 5620926u:goto L55c4be;
case 5620928u:goto L55c4c0;
case 5620934u:goto L55c4c6;
case 5620942u:goto L55c4ce;
case 5620949u:goto L55c4d5;
case 5620953u:goto L55c4d9;
case 5620970u:goto L55c4ea;
case 5620972u:goto L55c4ec;
case 5620979u:goto L55c4f3;
case 5620995u:goto L55c503;
case 5620997u:goto L55c505;
case 5621019u:goto L55c51b;
case 5621022u:goto L55c51e;
case 5621032u:goto L55c528;
case 5621042u:goto L55c532;
case 5621048u:goto L55c538;
default:goto out_flags;}
L55c2a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5620384u);r4=p;}
{u32 x=7089800u,p=r4-4;ST(u32,4,p,x,5620386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5620391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620397u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5620401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5620404u);r4=p;}
r0=LD(u32,4,(7721152u),5620405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620412u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5620417u);
r5=LD(u32,4,(104u+r4),5620423u);
r0=LD(u32,4,(116u+r4),5620427u);
{u32 x=LD(u8,1,(21u+r0),5620431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c321;
L55c2d5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5620437u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5620441u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5620450u);
ST(u32,4,(48u+r4),r6,5620458u);
ST(u8,1,(32u+r4),0u,5620462u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5620472u,5620467u);r4=p;pc=t;goto out;}
L55c2f8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620476u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5620481u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5620490u,5620485u);r4=p;pc=t;goto out;}
L55c30a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5620490u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620499u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5620500u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5620513u,5620508u);r4=p;pc=t;goto out;}
L55c321:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5620519u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5620528u,5620523u);r4=p;pc=t;goto out;}
L55c330:steps+=3;
r0=LD(u32,4,(0u+r3),5620528u);
{u32 x=LD(u8,1,(21u+r0),5620530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c33d;
L55c338:steps+=2;
r7=LD(u32,4,(8u+r3),5620536u);
goto L55c355;
L55c33d:steps+=3;
r2=LD(u32,4,(8u+r3),5620541u);
{u32 x=LD(u8,1,(21u+r2),5620544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c34a;
L55c346:steps+=2;
r7=r0;
goto L55c355;
L55c34a:steps+=4;
r1=LD(u32,4,(116u+r4),5620554u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5620560u);
if(!zf)goto L55c3c5;
L55c355:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5620565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5620569u);
if(!zf)goto L55c361;
L55c35e:steps+=1;
ST(u32,4,(4u+r7),r6,5620574u);
L55c361:steps+=3;
r0=LD(u32,4,(4u+r5),5620577u);
{u32 x=LD(u32,4,(4u+r0),5620580u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c36e;
L55c369:steps+=2;
ST(u32,4,(4u+r0),r7,5620585u);
goto L55c379;
L55c36e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5620590u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c376;
L55c372:steps+=2;
ST(u32,4,(0u+r6),r7,5620594u);
goto L55c379;
L55c376:steps+=1;
ST(u32,4,(8u+r6),r7,5620598u);
L55c379:steps+=3;
r2=LD(u32,4,(4u+r5),5620601u);
{u32 x=LD(u32,4,(0u+r2),5620604u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c3a0;
L55c380:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5620608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c38a;
L55c386:steps+=2;
r1=r6;
goto L55c39e;
L55c38a:steps+=4;
r0=LD(u32,4,(0u+r7),5620618u);
{u32 x=LD(u8,1,(21u+r0),5620620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L55c39e;
L55c394:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5620630u);
{u32 x=LD(u8,1,(21u+r0),5620632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5620628u;goto out_flags;}goto L55c394;}
L55c39e:steps+=1;
ST(u32,4,(0u+r2),r1,5620638u);
L55c3a0:steps+=4;
r3=LD(u32,4,(4u+r5),5620640u);
r0=LD(u32,4,(104u+r4),5620643u);
{u32 x=LD(u32,4,(8u+r3),5620647u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c41c;
L55c3ac:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5620652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c3b9;
L55c3b2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5620660u);
goto L55c41c;
L55c3b9:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,5620672u,5620667u);r4=p;pc=t;goto out;}
L55c3c0:steps+=2;
ST(u32,4,(8u+r3),r0,5620672u);
goto L55c41c;
L55c3c5:steps+=5;
ST(u32,4,(4u+r0),r1,5620677u);
r2=LD(u32,4,(0u+r3),5620680u);
ST(u32,4,(0u+r1),r2,5620682u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5620684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c3d5;
L55c3d1:steps+=2;
r6=r1;
goto L55c3ef;
L55c3d5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5620693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5620697u);
if(!zf)goto L55c3e1;
L55c3de:steps+=1;
ST(u32,4,(4u+r7),r6,5620702u);
L55c3e1:steps+=5;
ST(u32,4,(0u+r6),r7,5620705u);
r0=LD(u32,4,(8u+r3),5620707u);
ST(u32,4,(8u+r1),r0,5620710u);
r2=LD(u32,4,(8u+r3),5620713u);
ST(u32,4,(4u+r2),r1,5620716u);
L55c3ef:steps+=3;
r0=LD(u32,4,(4u+r5),5620719u);
{u32 x=LD(u32,4,(4u+r0),5620722u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c3fc;
L55c3f7:steps+=2;
ST(u32,4,(4u+r0),r1,5620727u);
goto L55c40a;
L55c3fc:steps+=3;
r0=LD(u32,4,(4u+r3),5620732u);
{u32 x=LD(u32,4,(0u+r0),5620735u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c407;
L55c403:steps+=2;
ST(u32,4,(0u+r0),r1,5620739u);
goto L55c40a;
L55c407:steps+=1;
ST(u32,4,(8u+r0),r1,5620743u);
L55c40a:steps+=6;
r0=LD(u32,4,(4u+r3),5620746u);
ST(u32,4,(4u+r1),r0,5620749u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5620752u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5620755u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5620758u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5620761u);
L55c41c:steps+=4;
r0=LD(u32,4,(104u+r4),5620764u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5620770u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c51e;
L55c42b:steps+=3;
r1=LD(u32,4,(4u+r5),5620779u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5620782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c51b;
L55c437:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5620791u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c51b;
L55c440:steps+=3;
r1=LD(u32,4,(0u+r6),5620800u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c4a9;
L55c446:steps+=3;
r1=LD(u32,4,(8u+r6),5620806u);
{u32 x=LD(u8,1,(20u+r1),5620809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c461;
L55c44f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5620815u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620818u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5620821u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5620830u,5620825u);r4=p;pc=t;goto out;}
L55c45e:steps+=1;
r1=LD(u32,4,(8u+r6),5620830u);
L55c461:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5620833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c4d9;
L55c467:steps+=3;
r2=LD(u32,4,(0u+r1),5620839u);
{u32 x=LD(u8,1,(20u+r2),5620841u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c476;
L55c46e:steps+=3;
r0=LD(u32,4,(8u+r1),5620846u);
{u32 x=LD(u8,1,(20u+r0),5620849u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c4d5;
L55c476:steps+=3;
r2=LD(u32,4,(8u+r1),5620854u);
{u32 x=LD(u8,1,(20u+r2),5620857u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c490;
L55c47e:steps+=5;
r0=LD(u32,4,(0u+r1),5620862u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5620864u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620867u);r4=p;}
ST(u8,1,(20u+r1),0u,5620868u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5620877u,5620872u);r4=p;pc=t;goto out;}
L55c48d:steps+=1;
r1=LD(u32,4,(8u+r6),5620877u);
L55c490:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5620880u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5620883u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5620886u);
r0=LD(u32,4,(8u+r1),5620889u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620892u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5620895u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5620903u,5620898u);r4=p;pc=t;goto out;}
L55c4a7:steps+=1;
goto L55c51b;
L55c4a9:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5620905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c4c0;
L55c4af:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5620911u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620914u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5620917u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5620926u,5620921u);r4=p;pc=t;goto out;}
L55c4be:steps+=1;
r1=LD(u32,4,(0u+r6),5620926u);
L55c4c0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5620928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c4d9;
L55c4c6:steps+=3;
r2=LD(u32,4,(8u+r1),5620934u);
{u32 x=LD(u8,1,(20u+r2),5620937u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c4ec;
L55c4ce:steps+=3;
r0=LD(u32,4,(0u+r1),5620942u);
{u32 x=LD(u8,1,(20u+r0),5620944u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c4ec;
L55c4d5:steps+=1;
ST(u8,1,(20u+r1),0u,5620949u);
L55c4d9:steps+=5;
r1=LD(u32,4,(4u+r5),5620953u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5620958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5620961u);
if(!zf){if(steps>=X->end){pc=5620791u;goto out_flags;}goto L55c437;}
L55c4ea:steps+=1;
goto L55c51b;
L55c4ec:steps+=3;
r2=LD(u32,4,(0u+r1),5620972u);
{u32 x=LD(u8,1,(20u+r2),5620974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c505;
L55c4f3:steps+=5;
r0=LD(u32,4,(8u+r1),5620979u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5620982u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5620985u);r4=p;}
ST(u8,1,(20u+r1),0u,5620986u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5620995u,5620990u);r4=p;pc=t;goto out;}
L55c503:steps+=1;
r1=LD(u32,4,(0u+r6),5620995u);
L55c505:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5620997u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5621000u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5621003u);
r0=LD(u32,4,(0u+r1),5621006u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5621008u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5621011u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5621019u,5621014u);r4=p;pc=t;goto out;}
L55c51b:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5621019u);
L55c51e:steps+=3;
r1=LD(u32,4,(104u+r4),5621022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621026u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5621032u,5621027u);r4=p;pc=t;goto out;}
L55c528:steps+=4;
r0=LD(u32,4,(8u+r5),5621032u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55c538;
L55c532:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5621045u);
L55c538:steps+=14;
r0=LD(u32,4,(108u+r4),5621048u);
r2=LD(u32,4,(112u+r4),5621052u);
r1=LD(u32,4,(116u+r4),5621056u);
ST(u32,4,(0u+r0),r2,5621060u);
ST(u32,4,(4u+r0),r1,5621062u);
r1=LD(u32,4,(88u+r4),5621065u);
ST(u32,4,(0u+X->fs),r1,5621069u);
{u32 x=LD(u32,4,r4,5621076u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5621077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5621078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5621079u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5621080u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621084u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621088u:goto L55c560;
case 5621104u:goto L55c570;
case 5621106u:goto L55c572;
case 5621111u:goto L55c577;
case 5621116u:goto L55c57c;
case 5621120u:goto L55c580;
case 5621126u:goto L55c586;
case 5621141u:goto L55c595;
case 5621148u:goto L55c59c;
case 5621167u:goto L55c5af;
default:goto out_flags;}
L55c560:steps+=6;
r2=LD(u32,4,(4u+r6),5621088u);
r1=LD(u32,4,(4u+r2),5621091u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),5621097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621101u);r4=p;}
if(!zf)goto L55c586;
L55c570:steps+=1;
r7=LD(u32,4,(0u+r3),5621104u);
L55c572:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5621106u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c57c;
L55c577:steps+=2;
r1=LD(u32,4,(8u+r1),5621111u);
goto L55c580;
L55c57c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5621118u);
L55c580:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5621120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5621106u;goto out_flags;}goto L55c572;}
L55c586:steps+=5;
r1=LD(u32,4,(4u+r6),5621126u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5621131u);
ST(u32,4,(8u+r4),r6,5621135u);
if(zf)goto L55c5af;
L55c595:steps+=3;
r7=LD(u32,4,(0u+r3),5621141u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5621143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55c5af;
L55c59c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5621152u);
r1=LD(u32,4,(4u+r1),5621154u);
ST(u32,4,(0u+r0),r2,5621157u);
ST(u32,4,(4u+r0),r1,5621159u);
{u32 x=LD(u32,4,r4,5621162u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621166u);r4+=4;goto out;}
L55c5af:steps+=10;
ST(u32,4,(20u+r4),r1,5621167u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5621175u);
r2=LD(u32,4,(0u+r1),5621179u);
r1=LD(u32,4,(4u+r1),5621181u);
ST(u32,4,(0u+r0),r2,5621184u);
ST(u32,4,(4u+r0),r1,5621186u);
{u32 x=LD(u32,4,r4,5621189u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621200u:goto L55c5d0;
case 5621217u:goto L55c5e1;
case 5621226u:goto L55c5ea;
default:goto out_flags;}
L55c5d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5621201u);r4=p;}
r6=LD(u32,4,(4u+r3),5621202u);
r1=LD(u32,4,(4u+r6),5621205u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5621211u);r4=p;}
{u32 t=5632048u,p=r4-4;ST(u32,4,p,5621217u,5621212u);r4=p;pc=t;goto out;}
L55c5e1:steps+=3;
r1=r3;
r7=r0;
{u32 t=5632192u,p=r4-4;ST(u32,4,p,5621226u,5621221u);r4=p;pc=t;goto out;}
L55c5ea:steps+=7;
ST(u32,4,(4u+r6),r7,5621226u);
r2=LD(u32,4,(4u+r7),5621229u);
ST(u32,4,(0u+r2),r7,5621232u);
{u32 x=LD(u32,4,r4,5621234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5621235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5621236u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5621237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621248u:goto L55c600;
case 5621282u:goto L55c622;
case 5621312u:goto L55c640;
case 5621320u:goto L55c648;
case 5621333u:goto L55c655;
case 5621338u:goto L55c65a;
case 5621341u:goto L55c65d;
case 5621353u:goto L55c669;
case 5621355u:goto L55c66b;
case 5621361u:goto L55c671;
case 5621363u:goto L55c673;
case 5621373u:goto L55c67d;
case 5621375u:goto L55c67f;
case 5621387u:goto L55c68b;
case 5621394u:goto L55c692;
case 5621398u:goto L55c696;
case 5621403u:goto L55c69b;
case 5621410u:goto L55c6a2;
case 5621412u:goto L55c6a4;
case 5621423u:goto L55c6af;
case 5621427u:goto L55c6b3;
case 5621430u:goto L55c6b6;
case 5621436u:goto L55c6bc;
case 5621444u:goto L55c6c4;
case 5621458u:goto L55c6d2;
case 5621465u:goto L55c6d9;
case 5621472u:goto L55c6e0;
case 5621484u:goto L55c6ec;
case 5621509u:goto L55c705;
case 5621518u:goto L55c70e;
case 5621522u:goto L55c712;
case 5621538u:goto L55c722;
case 5621543u:goto L55c727;
case 5621546u:goto L55c72a;
case 5621559u:goto L55c737;
case 5621563u:goto L55c73b;
case 5621575u:goto L55c747;
default:goto out_flags;}
L55c600:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5621251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5621252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621253u);r4=p;}
r7=LD(u32,4,(48u+r4),5621254u);
r0=LD(u32,4,(4u+r7),5621258u);
r6=LD(u32,4,(4u+r0),5621261u);
{u32 x=LD(u8,1,(69u+r6),5621264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5621272u);
if(!zf)goto L55c6c4;
L55c622:steps+=7;
r2=LD(u32,4,(52u+r4),5621282u);
r0=LD(u32,4,(20u+r2),5621286u);
r1=LD(u32,4,(24u+r2),5621289u);
ST(u32,4,(24u+r4),r0,5621292u);
ST(u32,4,(20u+r4),r0,5621296u);
ST(u32,4,(28u+r4),r1,5621300u);
goto L55c648;
L55c640:steps+=2;
r2=LD(u32,4,(52u+r4),5621312u);
r0=LD(u32,4,(20u+r4),5621316u);
L55c648:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5621320u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),5621324u);
ST(u32,4,(32u+r4),r6,5621327u);
if(cf)goto L55c65a;
L55c655:steps+=2;
r1=LD(u32,4,(16u+r6),5621333u);
goto L55c65d;
L55c65a:steps+=1;
r1=(16u+r6);
L55c65d:steps+=4;
r5=LD(u32,4,(24u+r4),5621341u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5621347u);
if(!cf)goto L55c66b;
L55c669:steps+=1;
r5=r0;
L55c66b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L55c673;
L55c671:steps+=1;
r1=r7;
L55c673:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5621363u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L55c67f;
L55c67d:steps+=1;
r0=LD(u32,4,(0u+r0),5621373u);
L55c67f:steps+=5;
r2=LD(u32,4,(12u+r4),5621375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621381u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5621387u,5621382u);r4=p;pc=t;goto out;}
L55c68b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c6a4;
L55c692:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c69b;
L55c696:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55c6a2;
L55c69b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L55c6a2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55c6a4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5621417u);
if(zf)goto L55c6b3;
L55c6af:steps+=2;
r6=LD(u32,4,(0u+r6),5621423u);
goto L55c6b6;
L55c6b3:steps+=1;
r6=LD(u32,4,(8u+r6),5621427u);
L55c6b6:steps+=2;
{u32 x=LD(u8,1,(69u+r6),5621430u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5621312u;goto out_flags;}goto L55c640;}
L55c6bc:steps+=2;
r5=LD(u32,4,(32u+r4),5621436u);
r7=LD(u32,4,(48u+r4),5621440u);
L55c6c4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5621448u);
ST(u32,4,(32u+r4),r7,5621452u);
if(zf)goto L55c712;
L55c6d2:steps+=3;
r0=LD(u32,4,(4u+r7),5621458u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5621461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c705;
L55c6d9:steps+=3;
r1=LD(u32,4,(52u+r4),5621465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621469u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5621470u);r4=p;}
L55c6e0:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621478u);r4=p;}
{u32 t=5624896u,p=r4-4;ST(u32,4,p,5621484u,5621479u);r4=p;pc=t;goto out;}
L55c6ec:steps+=11;
r1=LD(u32,4,(0u+r0),5621484u);
r2=LD(u32,4,(4u+r0),5621486u);
ST(u32,4,(0u+r3),r1,5621489u);
ST(u32,4,(4u+r3),r2,5621491u);
ST(u8,1,(8u+r3),1u,5621494u);
r0=r3;
{u32 x=LD(u32,4,r4,5621500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5621501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5621502u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621506u);r4+=12;goto out;}
L55c705:steps+=2;
r6=(32u+r4);
{u32 t=5646160u,p=r4-4;ST(u32,4,p,5621518u,5621513u);r4=p;pc=t;goto out;}
L55c70e:steps+=1;
r6=LD(u32,4,(36u+r4),5621518u);
L55c712:steps+=5;
r7=LD(u32,4,(52u+r4),5621522u);
{u32 x=LD(u32,4,(24u+r7),5621526u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5621530u);
r1=(12u+r6);
if(cf)goto L55c727;
L55c722:steps+=2;
r0=LD(u32,4,(4u+r7),5621538u);
goto L55c72a;
L55c727:steps+=1;
r0=(4u+r7);
L55c72a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621547u);r4=p;}
r0=LD(u32,4,(20u+r1),5621548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621551u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5621552u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5621559u,5621554u);r4=p;pc=t;goto out;}
L55c737:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55c747;
L55c73b:steps+=5;
r1=LD(u32,4,(16u+r4),5621563u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621567u);r4=p;}
r7=LD(u32,4,(52u+r4),5621568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621572u);r4=p;}
{if(steps>=X->end){pc=5621472u;goto out_flags;}goto L55c6e0;}
L55c747:steps+=10;
r0=LD(u32,4,(32u+r4),5621575u);
{u32 x=LD(u32,4,r4,5621579u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5621580u);
{u32 x=LD(u32,4,r4,5621583u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5621584u);
ST(u8,1,(8u+r3),0u,5621586u);
r0=r3;
{u32 x=LD(u32,4,r4,5621592u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621596u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621600u:goto L55c760;
case 5621634u:goto L55c782;
case 5621664u:goto L55c7a0;
case 5621672u:goto L55c7a8;
case 5621685u:goto L55c7b5;
case 5621690u:goto L55c7ba;
case 5621693u:goto L55c7bd;
case 5621705u:goto L55c7c9;
case 5621707u:goto L55c7cb;
case 5621713u:goto L55c7d1;
case 5621715u:goto L55c7d3;
case 5621725u:goto L55c7dd;
case 5621727u:goto L55c7df;
case 5621739u:goto L55c7eb;
case 5621746u:goto L55c7f2;
case 5621750u:goto L55c7f6;
case 5621755u:goto L55c7fb;
case 5621762u:goto L55c802;
case 5621764u:goto L55c804;
case 5621775u:goto L55c80f;
case 5621779u:goto L55c813;
case 5621782u:goto L55c816;
case 5621788u:goto L55c81c;
case 5621796u:goto L55c824;
case 5621810u:goto L55c832;
case 5621817u:goto L55c839;
case 5621824u:goto L55c840;
case 5621836u:goto L55c84c;
case 5621861u:goto L55c865;
case 5621870u:goto L55c86e;
case 5621874u:goto L55c872;
case 5621890u:goto L55c882;
case 5621895u:goto L55c887;
case 5621898u:goto L55c88a;
case 5621911u:goto L55c897;
case 5621915u:goto L55c89b;
case 5621927u:goto L55c8a7;
default:goto out_flags;}
L55c760:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5621603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5621604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621605u);r4=p;}
r7=LD(u32,4,(48u+r4),5621606u);
r0=LD(u32,4,(4u+r7),5621610u);
r6=LD(u32,4,(4u+r0),5621613u);
{u32 x=LD(u8,1,(45u+r6),5621616u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5621624u);
if(!zf)goto L55c824;
L55c782:steps+=7;
r2=LD(u32,4,(52u+r4),5621634u);
r0=LD(u32,4,(20u+r2),5621638u);
r1=LD(u32,4,(24u+r2),5621641u);
ST(u32,4,(24u+r4),r0,5621644u);
ST(u32,4,(20u+r4),r0,5621648u);
ST(u32,4,(28u+r4),r1,5621652u);
goto L55c7a8;
L55c7a0:steps+=2;
r2=LD(u32,4,(52u+r4),5621664u);
r0=LD(u32,4,(20u+r4),5621668u);
L55c7a8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5621672u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),5621676u);
ST(u32,4,(32u+r4),r6,5621679u);
if(cf)goto L55c7ba;
L55c7b5:steps+=2;
r1=LD(u32,4,(16u+r6),5621685u);
goto L55c7bd;
L55c7ba:steps+=1;
r1=(16u+r6);
L55c7bd:steps+=4;
r5=LD(u32,4,(24u+r4),5621693u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5621699u);
if(!cf)goto L55c7cb;
L55c7c9:steps+=1;
r5=r0;
L55c7cb:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L55c7d3;
L55c7d1:steps+=1;
r1=r7;
L55c7d3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5621715u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L55c7df;
L55c7dd:steps+=1;
r0=LD(u32,4,(0u+r0),5621725u);
L55c7df:steps+=5;
r2=LD(u32,4,(12u+r4),5621727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621733u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5621739u,5621734u);r4=p;pc=t;goto out;}
L55c7eb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c804;
L55c7f2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c7fb;
L55c7f6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55c802;
L55c7fb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L55c802:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55c804:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5621769u);
if(zf)goto L55c813;
L55c80f:steps+=2;
r6=LD(u32,4,(0u+r6),5621775u);
goto L55c816;
L55c813:steps+=1;
r6=LD(u32,4,(8u+r6),5621779u);
L55c816:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5621782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5621664u;goto out_flags;}goto L55c7a0;}
L55c81c:steps+=2;
r5=LD(u32,4,(32u+r4),5621788u);
r7=LD(u32,4,(48u+r4),5621792u);
L55c824:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5621800u);
ST(u32,4,(32u+r4),r7,5621804u);
if(zf)goto L55c872;
L55c832:steps+=3;
r0=LD(u32,4,(4u+r7),5621810u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5621813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c865;
L55c839:steps+=3;
r1=LD(u32,4,(52u+r4),5621817u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621821u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5621822u);r4=p;}
L55c840:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621830u);r4=p;}
{u32 t=5625456u,p=r4-4;ST(u32,4,p,5621836u,5621831u);r4=p;pc=t;goto out;}
L55c84c:steps+=11;
r1=LD(u32,4,(0u+r0),5621836u);
r2=LD(u32,4,(4u+r0),5621838u);
ST(u32,4,(0u+r3),r1,5621841u);
ST(u32,4,(4u+r3),r2,5621843u);
ST(u8,1,(8u+r3),1u,5621846u);
r0=r3;
{u32 x=LD(u32,4,r4,5621852u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5621853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5621854u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621858u);r4+=12;goto out;}
L55c865:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,5621870u,5621865u);r4=p;pc=t;goto out;}
L55c86e:steps+=1;
r6=LD(u32,4,(36u+r4),5621870u);
L55c872:steps+=5;
r7=LD(u32,4,(52u+r4),5621874u);
{u32 x=LD(u32,4,(24u+r7),5621878u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5621882u);
r1=(12u+r6);
if(cf)goto L55c887;
L55c882:steps+=2;
r0=LD(u32,4,(4u+r7),5621890u);
goto L55c88a;
L55c887:steps+=1;
r0=(4u+r7);
L55c88a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621899u);r4=p;}
r0=LD(u32,4,(20u+r1),5621900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621903u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5621904u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5621911u,5621906u);r4=p;pc=t;goto out;}
L55c897:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55c8a7;
L55c89b:steps+=5;
r1=LD(u32,4,(16u+r4),5621915u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621919u);r4=p;}
r7=LD(u32,4,(52u+r4),5621920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621924u);r4=p;}
{if(steps>=X->end){pc=5621824u;goto out_flags;}goto L55c840;}
L55c8a7:steps+=10;
r0=LD(u32,4,(32u+r4),5621927u);
{u32 x=LD(u32,4,r4,5621931u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5621932u);
{u32 x=LD(u32,4,r4,5621935u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5621936u);
ST(u8,1,(8u+r3),0u,5621938u);
r0=r3;
{u32 x=LD(u32,4,r4,5621944u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621948u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55c8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621952u:goto L55c8c0;
case 5621986u:goto L55c8e2;
case 5622016u:goto L55c900;
case 5622024u:goto L55c908;
case 5622037u:goto L55c915;
case 5622042u:goto L55c91a;
case 5622045u:goto L55c91d;
case 5622057u:goto L55c929;
case 5622059u:goto L55c92b;
case 5622065u:goto L55c931;
case 5622067u:goto L55c933;
case 5622077u:goto L55c93d;
case 5622079u:goto L55c93f;
case 5622091u:goto L55c94b;
case 5622098u:goto L55c952;
case 5622102u:goto L55c956;
case 5622107u:goto L55c95b;
case 5622114u:goto L55c962;
case 5622116u:goto L55c964;
case 5622127u:goto L55c96f;
case 5622131u:goto L55c973;
case 5622134u:goto L55c976;
case 5622140u:goto L55c97c;
case 5622148u:goto L55c984;
case 5622162u:goto L55c992;
case 5622169u:goto L55c999;
case 5622176u:goto L55c9a0;
case 5622188u:goto L55c9ac;
case 5622213u:goto L55c9c5;
case 5622222u:goto L55c9ce;
case 5622226u:goto L55c9d2;
case 5622242u:goto L55c9e2;
case 5622247u:goto L55c9e7;
case 5622250u:goto L55c9ea;
case 5622263u:goto L55c9f7;
case 5622267u:goto L55c9fb;
case 5622279u:goto L55ca07;
default:goto out_flags;}
L55c8c0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5621955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5621956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5621957u);r4=p;}
r7=LD(u32,4,(48u+r4),5621958u);
r0=LD(u32,4,(4u+r7),5621962u);
r6=LD(u32,4,(4u+r0),5621965u);
{u32 x=LD(u8,1,(57u+r6),5621968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5621976u);
if(!zf)goto L55c984;
L55c8e2:steps+=7;
r2=LD(u32,4,(52u+r4),5621986u);
r0=LD(u32,4,(20u+r2),5621990u);
r1=LD(u32,4,(24u+r2),5621993u);
ST(u32,4,(24u+r4),r0,5621996u);
ST(u32,4,(20u+r4),r0,5622000u);
ST(u32,4,(28u+r4),r1,5622004u);
goto L55c908;
L55c900:steps+=2;
r2=LD(u32,4,(52u+r4),5622016u);
r0=LD(u32,4,(20u+r4),5622020u);
L55c908:steps+=4;
{u32 x=LD(u32,4,(40u+r6),5622024u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(36u+r6),5622028u);
ST(u32,4,(32u+r4),r6,5622031u);
if(cf)goto L55c91a;
L55c915:steps+=2;
r1=LD(u32,4,(20u+r6),5622037u);
goto L55c91d;
L55c91a:steps+=1;
r1=(20u+r6);
L55c91d:steps+=4;
r5=LD(u32,4,(24u+r4),5622045u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5622051u);
if(!cf)goto L55c92b;
L55c929:steps+=1;
r5=r0;
L55c92b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L55c933;
L55c931:steps+=1;
r1=r7;
L55c933:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5622067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L55c93f;
L55c93d:steps+=1;
r0=LD(u32,4,(0u+r0),5622077u);
L55c93f:steps+=5;
r2=LD(u32,4,(12u+r4),5622079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622085u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5622091u,5622086u);r4=p;pc=t;goto out;}
L55c94b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c964;
L55c952:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c95b;
L55c956:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55c962;
L55c95b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L55c962:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55c964:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5622121u);
if(zf)goto L55c973;
L55c96f:steps+=2;
r6=LD(u32,4,(0u+r6),5622127u);
goto L55c976;
L55c973:steps+=1;
r6=LD(u32,4,(8u+r6),5622131u);
L55c976:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5622134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5622016u;goto out_flags;}goto L55c900;}
L55c97c:steps+=2;
r5=LD(u32,4,(32u+r4),5622140u);
r7=LD(u32,4,(48u+r4),5622144u);
L55c984:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5622152u);
ST(u32,4,(32u+r4),r7,5622156u);
if(zf)goto L55c9d2;
L55c992:steps+=3;
r0=LD(u32,4,(4u+r7),5622162u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5622165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c9c5;
L55c999:steps+=3;
r1=LD(u32,4,(52u+r4),5622169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622173u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5622174u);r4=p;}
L55c9a0:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622182u);r4=p;}
{u32 t=5626016u,p=r4-4;ST(u32,4,p,5622188u,5622183u);r4=p;pc=t;goto out;}
L55c9ac:steps+=11;
r1=LD(u32,4,(0u+r0),5622188u);
r2=LD(u32,4,(4u+r0),5622190u);
ST(u32,4,(0u+r3),r1,5622193u);
ST(u32,4,(4u+r3),r2,5622195u);
ST(u8,1,(8u+r3),1u,5622198u);
r0=r3;
{u32 x=LD(u32,4,r4,5622204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5622205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5622206u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622210u);r4+=12;goto out;}
L55c9c5:steps+=2;
r6=(32u+r4);
{u32 t=5646032u,p=r4-4;ST(u32,4,p,5622222u,5622217u);r4=p;pc=t;goto out;}
L55c9ce:steps+=1;
r6=LD(u32,4,(36u+r4),5622222u);
L55c9d2:steps+=5;
r7=LD(u32,4,(52u+r4),5622226u);
{u32 x=LD(u32,4,(24u+r7),5622230u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5622234u);
r1=(16u+r6);
if(cf)goto L55c9e7;
L55c9e2:steps+=2;
r0=LD(u32,4,(4u+r7),5622242u);
goto L55c9ea;
L55c9e7:steps+=1;
r0=(4u+r7);
L55c9ea:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622251u);r4=p;}
r0=LD(u32,4,(20u+r1),5622252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5622256u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5622263u,5622258u);r4=p;pc=t;goto out;}
L55c9f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55ca07;
L55c9fb:steps+=5;
r1=LD(u32,4,(16u+r4),5622267u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622271u);r4=p;}
r7=LD(u32,4,(52u+r4),5622272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622276u);r4=p;}
{if(steps>=X->end){pc=5622176u;goto out_flags;}goto L55c9a0;}
L55ca07:steps+=10;
r0=LD(u32,4,(32u+r4),5622279u);
{u32 x=LD(u32,4,r4,5622283u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5622284u);
{u32 x=LD(u32,4,r4,5622287u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5622288u);
ST(u8,1,(8u+r3),0u,5622290u);
r0=r3;
{u32 x=LD(u32,4,r4,5622296u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622300u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ca20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622304u:goto L55ca20;
case 5622320u:goto L55ca30;
case 5622334u:goto L55ca3e;
case 5622342u:goto L55ca46;
case 5622347u:goto L55ca4b;
case 5622355u:goto L55ca53;
case 5622362u:goto L55ca5a;
case 5622403u:goto L55ca83;
case 5622408u:goto L55ca88;
case 5622412u:goto L55ca8c;
case 5622417u:goto L55ca91;
case 5622422u:goto L55ca96;
case 5622427u:goto L55ca9b;
default:goto out_flags;}
L55ca20:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5622307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622308u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5622310u);r4=p;}
r0=(16u+r4);
{u32 t=5627104u,p=r4-4;ST(u32,4,p,5622320u,5622315u);r4=p;pc=t;goto out;}
L55ca30:steps+=4;
r6=LD(u32,4,(12u+r4),5622320u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8128200u),5622326u);
if(zf)goto L55ca46;
L55ca3e:steps+=2;
{u32 x=r6,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ca4b;
L55ca46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5622347u,5622342u);r4=p;pc=t;goto out;}
L55ca4b:steps+=3;
r7=LD(u32,4,(16u+r4),5622347u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ca5a;
L55ca53:steps+=3;
r0=LD(u32,4,(0u+r3),5622355u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5622357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55ca88;
L55ca5a:steps+=14;
r1=LD(u32,4,(0u+r3),5622362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622367u);r4=p;}
r2=(28u+r4);
ST(u32,4,(32u+r4),r0,5622372u);
ST(u32,4,(36u+r4),r0,5622376u);
ST(u32,4,(40u+r4),r0,5622380u);
ST(u32,4,(44u+r4),r0,5622384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622388u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622393u);r4=p;}
ST(u32,4,(36u+r4),r1,5622394u);
{u32 t=5626640u,p=r4-4;ST(u32,4,p,5622403u,5622398u);r4=p;pc=t;goto out;}
L55ca83:steps+=2;
r6=LD(u32,4,(0u+r0),5622403u);
r7=LD(u32,4,(4u+r0),5622405u);
L55ca88:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ca91;
L55ca8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5622417u,5622412u);r4=p;pc=t;goto out;}
L55ca91:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5622417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ca9b;
L55ca96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5622427u,5622422u);r4=p;pc=t;goto out;}
L55ca9b:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,5622430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5622431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5622432u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622448u:goto L55cab0;
case 5622462u:goto L55cabe;
case 5622476u:goto L55cacc;
case 5622483u:goto L55cad3;
case 5622488u:goto L55cad8;
case 5622496u:goto L55cae0;
case 5622503u:goto L55cae7;
case 5622524u:goto L55cafc;
default:goto out_flags;}
L55cab0:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622452u);r4=p;}
r0=(12u+r4);
{u32 t=5627104u,p=r4-4;ST(u32,4,p,5622462u,5622457u);r4=p;pc=t;goto out;}
L55cabe:steps+=4;
r0=LD(u32,4,(8u+r4),5622462u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8128200u),5622468u);
if(zf)goto L55cad3;
L55cacc:steps+=2;
{u32 x=r0,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55cad8;
L55cad3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5622488u,5622483u);r4=p;pc=t;goto out;}
L55cad8:steps+=3;
r0=LD(u32,4,(12u+r4),5622488u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55cafc;
L55cae0:steps+=3;
r1=LD(u32,4,(0u+r7),5622496u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),5622498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55cafc;
L55cae7:steps+=9;
r0=(8u+r4);
r1=LD(u32,4,(0u+r0),5622507u);
r2=LD(u32,4,(4u+r0),5622509u);
ST(u32,4,(0u+r3),r1,5622512u);
ST(u32,4,(4u+r3),r2,5622514u);
r0=r3;
{u32 x=LD(u32,4,r4,5622519u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622523u);r4+=4;goto out;}
L55cafc:steps+=12;
r2=LD(u32,4,(8128200u),5622524u);
r0=(16u+r4);
ST(u32,4,(20u+r4),r2,5622534u);
ST(u32,4,(16u+r4),8128196u,5622538u);
r1=LD(u32,4,(0u+r0),5622546u);
r2=LD(u32,4,(4u+r0),5622548u);
ST(u32,4,(0u+r3),r1,5622551u);
ST(u32,4,(4u+r3),r2,5622553u);
r0=r3;
{u32 x=LD(u32,4,r4,5622558u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622576u:goto L55cb30;
case 5622596u:goto L55cb44;
case 5622598u:goto L55cb46;
case 5622603u:goto L55cb4b;
case 5622608u:goto L55cb50;
case 5622612u:goto L55cb54;
case 5622618u:goto L55cb5a;
case 5622627u:goto L55cb63;
case 5622634u:goto L55cb6a;
case 5622669u:goto L55cb8d;
case 5622674u:goto L55cb92;
case 5622678u:goto L55cb96;
case 5622683u:goto L55cb9b;
case 5622688u:goto L55cba0;
case 5622693u:goto L55cba5;
default:goto out_flags;}
L55cb30:steps+=9;
r2=LD(u32,4,(4u+r0),5622576u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5622582u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),5622585u);
{u32 x=LD(u8,1,(25u+r1),5622588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622593u);r4=p;}
if(!zf)goto L55cb5a;
L55cb44:steps+=1;
r6=LD(u32,4,(0u+r3),5622596u);
L55cb46:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5622598u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55cb50;
L55cb4b:steps+=2;
r1=LD(u32,4,(8u+r1),5622603u);
goto L55cb54;
L55cb50:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5622610u);
L55cb54:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5622612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5622598u;goto out_flags;}goto L55cb46;}
L55cb5a:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),5622618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L55cb6a;
L55cb63:steps+=3;
r1=LD(u32,4,(0u+r3),5622627u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),5622629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55cb92;
L55cb6a:steps+=13;
r3=LD(u32,4,(0u+r3),5622634u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622638u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r2,5622641u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622645u);r4=p;}
r2=(28u+r4);
ST(u32,4,(32u+r4),r1,5622650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622654u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622659u);r4=p;}
ST(u32,4,(36u+r4),r3,5622660u);
{u32 t=5627360u,p=r4-4;ST(u32,4,p,5622669u,5622664u);r4=p;pc=t;goto out;}
L55cb8d:steps+=2;
r6=LD(u32,4,(0u+r0),5622669u);
r7=LD(u32,4,(4u+r0),5622671u);
L55cb92:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55cb9b;
L55cb96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5622683u,5622678u);r4=p;pc=t;goto out;}
L55cb9b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5622683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55cba5;
L55cba0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5622693u,5622688u);r4=p;pc=t;goto out;}
L55cba5:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,5622696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5622697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5622698u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622704u:goto L55cbb0;
case 5622772u:goto L55cbf4;
case 5622806u:goto L55cc16;
default:goto out_flags;}
L55cbb0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5622704u);r4=p;}
{u32 x=7072520u,p=r4-4;ST(u32,4,p,x,5622706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5622711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622717u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5622718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622719u);r4=p;}
r0=LD(u32,4,(7721152u),5622720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622727u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5622732u);
r6=LD(u32,4,(28u+r4),5622738u);
r0=LD(u32,4,(32u+r4),5622742u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5622748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5622750u);r4=p;}
ST(u32,4,(24u+r6),15u,5622751u);
ST(u32,4,(20u+r6),r3,5622758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622761u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5622764u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5622772u,5622767u);r4=p;pc=t;goto out;}
L55cbf4:steps+=10;
r2=LD(u32,4,(36u+r4),5622772u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5622776u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,5622781u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5622785u);r4=p;}
ST(u32,4,(24u+r1),7u,5622786u);
ST(u32,4,(20u+r1),r3,5622793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622796u);r4=p;}
ST(u16,2,(4u+r1),((r3>>0)&65535u),5622797u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5622806u,5622801u);r4=p;pc=t;goto out;}
L55cc16:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5622808u);
ST(u32,4,(0u+X->fs),r1,5622812u);
{u32 x=LD(u32,4,r4,5622819u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5622820u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5622821u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622825u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622832u:goto L55cc30;
case 5622837u:goto L55cc35;
default:goto out_flags;}
L55cc30:steps+=1;
{u32 t=4497760u,p=r4-4;ST(u32,4,p,5622837u,5622832u);r4=p;pc=t;goto out;}
L55cc35:steps+=11;
ST(u32,4,(4u+r6),r0,5622837u);
ST(u8,1,(17u+r0),1u,5622840u);
r0=LD(u32,4,(4u+r6),5622844u);
ST(u32,4,(4u+r0),r0,5622847u);
r0=LD(u32,4,(4u+r6),5622850u);
ST(u32,4,(0u+r0),r0,5622853u);
r0=LD(u32,4,(4u+r6),5622855u);
ST(u32,4,(8u+r0),r0,5622858u);
ST(u32,4,(8u+r6),0u,5622861u);
r0=r6;
{pc=LD(u32,4,r4,5622870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622880u:goto L55cc60;
case 5622912u:goto L55cc80;
case 5622914u:goto L55cc82;
case 5622930u:goto L55cc92;
case 5622934u:goto L55cc96;
case 5622937u:goto L55cc99;
case 5622943u:goto L55cc9f;
case 5622957u:goto L55ccad;
case 5622964u:goto L55ccb4;
case 5622981u:goto L55ccc5;
case 5623007u:goto L55ccdf;
case 5623016u:goto L55cce8;
case 5623024u:goto L55ccf0;
case 5623031u:goto L55ccf7;
case 5623051u:goto L55cd0b;
case 5623077u:goto L55cd25;
default:goto out_flags;}
L55cc60:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5622883u);r4=p;}
r5=LD(u32,4,(24u+r4),5622884u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622888u);r4=p;}
r6=LD(u32,4,(32u+r4),5622889u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622893u);r4=p;}
r7=LD(u32,4,(4u+r3),5622894u);
r0=LD(u32,4,(4u+r7),5622897u);
{u32 x=LD(u8,1,(17u+r0),5622900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5622906u);
if(!zf)goto L55cc9f;
L55cc80:steps+=1;
r2=LD(u32,4,(0u+r6),5622912u);
L55cc82:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5622914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5622924u);
if(zf)goto L55cc96;
L55cc92:steps+=2;
r0=LD(u32,4,(0u+r0),5622930u);
goto L55cc99;
L55cc96:steps+=1;
r0=LD(u32,4,(8u+r0),5622934u);
L55cc99:steps+=2;
{u32 x=LD(u8,1,(17u+r0),5622937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5622914u;goto out_flags;}goto L55cc82;}
L55cc9f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5622947u);
ST(u32,4,(16u+r4),r3,5622951u);
if(zf)goto L55ccf0;
L55ccad:steps+=3;
r0=LD(u32,4,(4u+r3),5622957u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5622960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ccdf;
L55ccb4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5622964u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5622965u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622971u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5627808u,p=r4-4;ST(u32,4,p,5622981u,5622976u);r4=p;pc=t;goto out;}
L55ccc5:steps+=11;
r2=LD(u32,4,(0u+r0),5622981u);
r0=LD(u32,4,(4u+r0),5622983u);
ST(u32,4,(4u+r5),r0,5622986u);
ST(u32,4,(0u+r5),r2,5622989u);
ST(u8,1,(8u+r5),1u,5622992u);
r0=r5;
{u32 x=LD(u32,4,r4,5622998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5622999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5623000u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623004u);r4+=12;goto out;}
L55ccdf:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,5623016u,5623011u);r4=p;pc=t;goto out;}
L55cce8:steps+=2;
r0=LD(u32,4,(20u+r4),5623016u);
r6=LD(u32,4,(36u+r4),5623020u);
L55ccf0:steps+=3;
r1=LD(u32,4,(12u+r0),5623024u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5623027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55cd25;
L55ccf7:steps+=8;
r2=LD(u32,4,(32u+r4),5623031u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5623035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5623036u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623043u);r4=p;}
r7=r3;
{u32 t=5627808u,p=r4-4;ST(u32,4,p,5623051u,5623046u);r4=p;pc=t;goto out;}
L55cd0b:steps+=11;
r1=LD(u32,4,(0u+r0),5623051u);
r2=LD(u32,4,(4u+r0),5623053u);
ST(u32,4,(0u+r5),r1,5623056u);
ST(u32,4,(4u+r5),r2,5623059u);
ST(u8,1,(8u+r5),1u,5623062u);
r0=r5;
{u32 x=LD(u32,4,r4,5623068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5623069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5623070u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623074u);r4+=12;goto out;}
L55cd25:steps+=10;
r1=LD(u32,4,(16u+r4),5623077u);
{u32 x=LD(u32,4,r4,5623081u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5623082u);
{u32 x=LD(u32,4,r4,5623085u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5623086u);
ST(u8,1,(8u+r5),0u,5623089u);
r0=r5;
{u32 x=LD(u32,4,r4,5623095u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623099u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623104u:goto L55cd40;
case 5623155u:goto L55cd73;
case 5623190u:goto L55cd96;
case 5623208u:goto L55cda8;
case 5623231u:goto L55cdbf;
case 5623246u:goto L55cdce;
case 5623267u:goto L55cde3;
case 5623280u:goto L55cdf0;
case 5623287u:goto L55cdf7;
case 5623297u:goto L55ce01;
case 5623301u:goto L55ce05;
case 5623312u:goto L55ce10;
case 5623315u:goto L55ce13;
case 5623331u:goto L55ce23;
case 5623340u:goto L55ce2c;
case 5623349u:goto L55ce35;
case 5623374u:goto L55ce4e;
case 5623379u:goto L55ce53;
case 5623387u:goto L55ce5b;
case 5623415u:goto L55ce77;
case 5623417u:goto L55ce79;
case 5623425u:goto L55ce81;
case 5623447u:goto L55ce97;
case 5623451u:goto L55ce9b;
case 5623459u:goto L55cea3;
case 5623497u:goto L55cec9;
case 5623500u:goto L55cecc;
case 5623514u:goto L55ceda;
case 5623519u:goto L55cedf;
case 5623526u:goto L55cee6;
case 5623530u:goto L55ceea;
case 5623533u:goto L55ceed;
case 5623538u:goto L55cef2;
case 5623554u:goto L55cf02;
case 5623558u:goto L55cf06;
default:goto out_flags;}
L55cd40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5623104u);r4=p;}
{u32 x=7089752u,p=r4-4;ST(u32,4,p,x,5623106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5623111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623117u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5623121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5623122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5623123u);r4=p;}
r0=LD(u32,4,(7721152u),5623124u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623131u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5623136u);
r5=LD(u32,4,(112u+r4),5623142u);
{u32 x=LD(u32,4,(8u+r7),5623146u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55cdbf;
L55cd73:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5623155u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5623159u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5623168u);
ST(u32,4,(48u+r4),r6,5623176u);
ST(u8,1,(32u+r4),0u,5623180u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5623190u,5623185u);r4=p;pc=t;goto out;}
L55cd96:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623194u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5623199u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5623208u,5623203u);r4=p;pc=t;goto out;}
L55cda8:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5623208u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623217u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5623218u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5623231u,5623226u);r4=p;pc=t;goto out;}
L55cdbf:steps+=6;
r0=LD(u32,4,(4u+r7),5623231u);
r6=LD(u32,4,(116u+r4),5623234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623238u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5623239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623240u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,5623246u,5623241u);r4=p;pc=t;goto out;}
L55cdce:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5623248u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5623256u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5623256u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5623261u);
if(!zf)goto L55cdf0;
L55cde3:steps+=5;
ST(u32,4,(4u+r0),r6,5623267u);
r2=LD(u32,4,(4u+r7),5623270u);
ST(u32,4,(0u+r2),r6,5623273u);
r0=LD(u32,4,(4u+r7),5623275u);
goto L55ce10;
L55cdf0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5623280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ce05;
L55cdf7:steps+=4;
ST(u32,4,(0u+r5),r6,5623287u);
r0=LD(u32,4,(4u+r7),5623290u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5623293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ce13;
L55ce01:steps+=2;
ST(u32,4,(0u+r0),r6,5623297u);
goto L55ce13;
L55ce05:steps+=4;
ST(u32,4,(8u+r5),r6,5623301u);
r0=LD(u32,4,(4u+r7),5623304u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5623307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ce13;
L55ce10:steps+=1;
ST(u32,4,(8u+r0),r6,5623312u);
L55ce13:steps+=4;
r1=LD(u32,4,(4u+r6),5623315u);
{u32 x=LD(u8,1,(20u+r1),5623318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L55cf06;
L55ce23:steps+=4;
r1=LD(u32,4,(0u+r0),5623331u);
r2=LD(u32,4,(4u+r1),5623333u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5623336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ce79;
L55ce2c:steps+=3;
r2=LD(u32,4,(8u+r2),5623340u);
{u32 x=LD(u8,1,(20u+r2),5623343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ce4e;
L55ce35:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5623349u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5623352u);
r2=LD(u32,4,(0u+r0),5623355u);
r1=LD(u32,4,(4u+r2),5623357u);
ST(u8,1,(20u+r1),0u,5623360u);
r2=LD(u32,4,(0u+r0),5623364u);
r6=LD(u32,4,(4u+r2),5623366u);
goto L55cef2;
L55ce4e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5623374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ce5b;
L55ce53:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623379u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5623387u,5623382u);r4=p;pc=t;goto out;}
L55ce5b:steps+=9;
r0=LD(u32,4,(4u+r6),5623387u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5623390u);
r1=LD(u32,4,(4u+r6),5623393u);
r2=LD(u32,4,(4u+r1),5623396u);
ST(u8,1,(20u+r2),0u,5623399u);
r0=LD(u32,4,(4u+r6),5623403u);
r1=LD(u32,4,(4u+r0),5623406u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623409u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5623415u,5623410u);r4=p;pc=t;goto out;}
L55ce77:steps+=1;
goto L55cef2;
L55ce79:steps+=3;
r2=LD(u32,4,(0u+r2),5623417u);
{u32 x=LD(u8,1,(20u+r2),5623419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ce97;
L55ce81:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5623425u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5623428u);
r2=LD(u32,4,(0u+r0),5623431u);
r1=LD(u32,4,(4u+r2),5623433u);
ST(u8,1,(20u+r1),0u,5623436u);
r2=LD(u32,4,(0u+r0),5623440u);
r6=LD(u32,4,(4u+r2),5623442u);
goto L55cef2;
L55ce97:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5623447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55cea3;
L55ce9b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623451u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5623459u,5623454u);r4=p;pc=t;goto out;}
L55cea3:steps+=13;
r0=LD(u32,4,(4u+r6),5623459u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5623462u);
r1=LD(u32,4,(4u+r6),5623465u);
r2=LD(u32,4,(4u+r1),5623468u);
ST(u8,1,(20u+r2),0u,5623471u);
r0=LD(u32,4,(4u+r6),5623475u);
r0=LD(u32,4,(4u+r0),5623478u);
r1=LD(u32,4,(8u+r0),5623481u);
r2=LD(u32,4,(0u+r1),5623484u);
ST(u32,4,(8u+r0),r2,5623486u);
r2=LD(u32,4,(0u+r1),5623489u);
{u32 x=LD(u8,1,(21u+r2),5623491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55cecc;
L55cec9:steps+=1;
ST(u32,4,(4u+r2),r0,5623497u);
L55cecc:steps+=5;
r2=LD(u32,4,(4u+r0),5623500u);
ST(u32,4,(4u+r1),r2,5623503u);
r2=LD(u32,4,(4u+r7),5623506u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5623509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55cedf;
L55ceda:steps+=2;
ST(u32,4,(4u+r2),r1,5623514u);
goto L55ceed;
L55cedf:steps+=3;
r2=LD(u32,4,(4u+r0),5623519u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5623522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ceea;
L55cee6:steps+=2;
ST(u32,4,(0u+r2),r1,5623526u);
goto L55ceed;
L55ceea:steps+=1;
ST(u32,4,(8u+r2),r1,5623530u);
L55ceed:steps+=2;
ST(u32,4,(0u+r1),r0,5623533u);
ST(u32,4,(4u+r0),r1,5623535u);
L55cef2:steps+=4;
r1=LD(u32,4,(4u+r6),5623538u);
{u32 x=LD(u8,1,(20u+r1),5623541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5623331u;goto out_flags;}goto L55ce23;}
L55cf02:steps+=1;
r6=LD(u32,4,(112u+r4),5623554u);
L55cf06:steps+=14;
r2=LD(u32,4,(4u+r7),5623558u);
r0=LD(u32,4,(4u+r2),5623561u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5623564u);
r0=LD(u32,4,(104u+r4),5623567u);
ST(u32,4,(4u+r0),r6,5623571u);
ST(u32,4,(0u+r0),r7,5623574u);
r1=LD(u32,4,(88u+r4),5623576u);
ST(u32,4,(0u+X->fs),r1,5623580u);
{u32 x=LD(u32,4,r4,5623587u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5623588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5623589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5623590u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623594u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623600u:goto L55cf30;
case 5623631u:goto L55cf4f;
case 5623640u:goto L55cf58;
default:goto out_flags;}
L55cf30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5623600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623609u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5623612u);
r1=LD(u32,4,(0u+r0),5623615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623618u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623620u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623625u);r4=p;}
{u32 t=5630640u,p=r4-4;ST(u32,4,p,5623631u,5623626u);r4=p;pc=t;goto out;}
L55cf4f:steps+=3;
r1=LD(u32,4,(4u+r7),5623631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623634u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5623640u,5623635u);r4=p;pc=t;goto out;}
L55cf58:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5623645u);
ST(u32,4,(8u+r7),r0,5623648u);
{u32 x=LD(u32,4,r4,5623651u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5623654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5623655u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623664u:goto L55cf70;
case 5623713u:goto L55cfa1;
case 5623748u:goto L55cfc4;
case 5623761u:goto L55cfd1;
case 5623766u:goto L55cfd6;
case 5623789u:goto L55cfed;
case 5623804u:goto L55cffc;
case 5623821u:goto L55d00d;
case 5623834u:goto L55d01a;
case 5623841u:goto L55d021;
case 5623850u:goto L55d02a;
case 5623854u:goto L55d02e;
case 5623865u:goto L55d039;
case 5623868u:goto L55d03c;
case 5623886u:goto L55d04e;
case 5623888u:goto L55d050;
case 5623897u:goto L55d059;
case 5623906u:goto L55d062;
case 5623931u:goto L55d07b;
case 5623936u:goto L55d080;
case 5623944u:goto L55d088;
case 5623972u:goto L55d0a4;
case 5623974u:goto L55d0a6;
case 5623982u:goto L55d0ae;
case 5624004u:goto L55d0c4;
case 5624008u:goto L55d0c8;
case 5624016u:goto L55d0d0;
case 5624054u:goto L55d0f6;
case 5624057u:goto L55d0f9;
case 5624071u:goto L55d107;
case 5624076u:goto L55d10c;
case 5624083u:goto L55d113;
case 5624087u:goto L55d117;
case 5624090u:goto L55d11a;
case 5624095u:goto L55d11f;
case 5624111u:goto L55d12f;
default:goto out_flags;}
L55cf70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5623664u);r4=p;}
{u32 x=7089704u,p=r4-4;ST(u32,4,p,x,5623666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5623671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623677u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5623681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5623682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5623683u);r4=p;}
r0=LD(u32,4,(7721152u),5623684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623691u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5623696u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5623704u),y=(67108862u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55cfed;
L55cfa1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5623713u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5623717u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5623726u);
ST(u32,4,(48u+r4),r6,5623734u);
ST(u8,1,(32u+r4),0u,5623738u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5623748u,5623743u);r4=p;pc=t;goto out;}
L55cfc4:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623752u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5623757u);
L55cfd1:steps+=1;
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5623766u,5623761u);r4=p;pc=t;goto out;}
L55cfd6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5623766u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623775u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5623776u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5623789u,5623784u);r4=p;pc=t;goto out;}
L55cfed:steps+=6;
r0=LD(u32,4,(4u+r7),5623789u);
r1=LD(u32,4,(116u+r4),5623792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5623797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623798u);r4=p;}
{u32 t=5631504u,p=r4-4;ST(u32,4,p,5623804u,5623799u);r4=p;pc=t;goto out;}
L55cffc:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5623806u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5623814u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5623814u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d01a;
L55d00d:steps+=5;
ST(u32,4,(4u+r0),r5,5623821u);
r2=LD(u32,4,(4u+r7),5623824u);
ST(u32,4,(0u+r2),r5,5623827u);
r0=LD(u32,4,(4u+r7),5623829u);
goto L55d039;
L55d01a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5623834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d02e;
L55d021:steps+=4;
ST(u32,4,(0u+r6),r5,5623841u);
r0=LD(u32,4,(4u+r7),5623843u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5623846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d03c;
L55d02a:steps+=2;
ST(u32,4,(0u+r0),r5,5623850u);
goto L55d03c;
L55d02e:steps+=4;
ST(u32,4,(8u+r6),r5,5623854u);
r0=LD(u32,4,(4u+r7),5623857u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5623860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d03c;
L55d039:steps+=1;
ST(u32,4,(8u+r0),r5,5623865u);
L55d03c:steps+=5;
r1=LD(u32,4,(4u+r5),5623868u);
{u32 x=LD(u8,1,(76u+r1),5623871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55d12f;
L55d04e:steps+=1;
r7=r7;
L55d050:steps+=4;
r1=LD(u32,4,(0u+r0),5623888u);
r2=LD(u32,4,(4u+r1),5623890u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5623893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d0a6;
L55d059:steps+=3;
r2=LD(u32,4,(8u+r2),5623897u);
{u32 x=LD(u8,1,(76u+r2),5623900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d07b;
L55d062:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),5623906u);
ST(u8,1,(76u+r2),((r3>>0)&255u),5623909u);
r2=LD(u32,4,(0u+r0),5623912u);
r1=LD(u32,4,(4u+r2),5623914u);
ST(u8,1,(76u+r1),0u,5623917u);
r2=LD(u32,4,(0u+r0),5623921u);
r6=LD(u32,4,(4u+r2),5623923u);
goto L55d11f;
L55d07b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5623931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d088;
L55d080:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623936u);r4=p;}
r6=r1;
{u32 t=5624160u,p=r4-4;ST(u32,4,p,5623944u,5623939u);r4=p;pc=t;goto out;}
L55d088:steps+=9;
r0=LD(u32,4,(4u+r6),5623944u);
ST(u8,1,(76u+r0),((r3>>0)&255u),5623947u);
r1=LD(u32,4,(4u+r6),5623950u);
r2=LD(u32,4,(4u+r1),5623953u);
ST(u8,1,(76u+r2),0u,5623956u);
r0=LD(u32,4,(4u+r6),5623960u);
r1=LD(u32,4,(4u+r0),5623963u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5623966u);r4=p;}
{u32 t=6635328u,p=r4-4;ST(u32,4,p,5623972u,5623967u);r4=p;pc=t;goto out;}
L55d0a4:steps+=1;
goto L55d11f;
L55d0a6:steps+=3;
r2=LD(u32,4,(0u+r2),5623974u);
{u32 x=LD(u8,1,(76u+r2),5623976u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d0c4;
L55d0ae:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),5623982u);
ST(u8,1,(76u+r2),((r3>>0)&255u),5623985u);
r2=LD(u32,4,(0u+r0),5623988u);
r1=LD(u32,4,(4u+r2),5623990u);
ST(u8,1,(76u+r1),0u,5623993u);
r2=LD(u32,4,(0u+r0),5623997u);
r6=LD(u32,4,(4u+r2),5623999u);
goto L55d11f;
L55d0c4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5624004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d0d0;
L55d0c8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624008u);r4=p;}
r6=r1;
{u32 t=6635328u,p=r4-4;ST(u32,4,p,5624016u,5624011u);r4=p;pc=t;goto out;}
L55d0d0:steps+=13;
r0=LD(u32,4,(4u+r6),5624016u);
ST(u8,1,(76u+r0),((r3>>0)&255u),5624019u);
r1=LD(u32,4,(4u+r6),5624022u);
r2=LD(u32,4,(4u+r1),5624025u);
ST(u8,1,(76u+r2),0u,5624028u);
r0=LD(u32,4,(4u+r6),5624032u);
r0=LD(u32,4,(4u+r0),5624035u);
r1=LD(u32,4,(8u+r0),5624038u);
r2=LD(u32,4,(0u+r1),5624041u);
ST(u32,4,(8u+r0),r2,5624043u);
r2=LD(u32,4,(0u+r1),5624046u);
{u32 x=LD(u8,1,(77u+r2),5624048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d0f9;
L55d0f6:steps+=1;
ST(u32,4,(4u+r2),r0,5624054u);
L55d0f9:steps+=5;
r2=LD(u32,4,(4u+r0),5624057u);
ST(u32,4,(4u+r1),r2,5624060u);
r2=LD(u32,4,(4u+r7),5624063u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5624066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d10c;
L55d107:steps+=2;
ST(u32,4,(4u+r2),r1,5624071u);
goto L55d11a;
L55d10c:steps+=3;
r2=LD(u32,4,(4u+r0),5624076u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5624079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d117;
L55d113:steps+=2;
ST(u32,4,(0u+r2),r1,5624083u);
goto L55d11a;
L55d117:steps+=1;
ST(u32,4,(8u+r2),r1,5624087u);
L55d11a:steps+=2;
ST(u32,4,(0u+r1),r0,5624090u);
ST(u32,4,(4u+r0),r1,5624092u);
L55d11f:steps+=4;
r1=LD(u32,4,(4u+r6),5624095u);
{u32 x=LD(u8,1,(76u+r1),5624098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5623888u;goto out_flags;}goto L55d050;}
L55d12f:steps+=14;
r2=LD(u32,4,(4u+r7),5624111u);
r0=LD(u32,4,(4u+r2),5624114u);
ST(u8,1,(76u+r0),((r3>>0)&255u),5624117u);
r0=LD(u32,4,(108u+r4),5624120u);
ST(u32,4,(4u+r0),r5,5624124u);
ST(u32,4,(0u+r0),r7,5624127u);
r1=LD(u32,4,(92u+r4),5624129u);
ST(u32,4,(0u+X->fs),r1,5624133u);
{u32 x=LD(u32,4,r4,5624140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5624141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5624142u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5624143u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5624147u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624160u:goto L55d160;
case 5624176u:goto L55d170;
case 5624179u:goto L55d173;
case 5624197u:goto L55d185;
case 5624208u:goto L55d190;
case 5624215u:goto L55d197;
case 5624225u:goto L55d1a1;
default:goto out_flags;}
L55d160:steps+=6;
r0=LD(u32,4,(8u+r1),5624160u);
r2=LD(u32,4,(0u+r0),5624163u);
ST(u32,4,(8u+r1),r2,5624165u);
r2=LD(u32,4,(0u+r0),5624168u);
{u32 x=LD(u8,1,(77u+r2),5624170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d173;
L55d170:steps+=1;
ST(u32,4,(4u+r2),r1,5624176u);
L55d173:steps+=6;
r2=LD(u32,4,(4u+r1),5624179u);
ST(u32,4,(4u+r0),r2,5624182u);
r2=LD(u32,4,(4u+r4),5624185u);
r2=LD(u32,4,(4u+r2),5624189u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5624192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d190;
L55d185:steps+=4;
ST(u32,4,(4u+r2),r0,5624197u);
ST(u32,4,(0u+r0),r1,5624200u);
ST(u32,4,(4u+r1),r0,5624202u);
{pc=LD(u32,4,r4,5624205u);r4+=8;goto out;}
L55d190:steps+=3;
r2=LD(u32,4,(4u+r1),5624208u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5624211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d1a1;
L55d197:steps+=4;
ST(u32,4,(0u+r2),r0,5624215u);
ST(u32,4,(0u+r0),r1,5624217u);
ST(u32,4,(4u+r1),r0,5624219u);
{pc=LD(u32,4,r4,5624222u);r4+=8;goto out;}
L55d1a1:steps+=4;
ST(u32,4,(8u+r2),r0,5624225u);
ST(u32,4,(0u+r0),r1,5624228u);
ST(u32,4,(4u+r1),r0,5624230u);
{pc=LD(u32,4,r4,5624233u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624240u:goto L55d1b0;
case 5624271u:goto L55d1cf;
case 5624280u:goto L55d1d8;
default:goto out_flags;}
L55d1b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5624240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624249u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5624252u);
r1=LD(u32,4,(0u+r0),5624255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624258u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624260u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624265u);r4=p;}
{u32 t=5631296u,p=r4-4;ST(u32,4,p,5624271u,5624266u);r4=p;pc=t;goto out;}
L55d1cf:steps+=3;
r1=LD(u32,4,(4u+r7),5624271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624274u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5624280u,5624275u);r4=p;pc=t;goto out;}
L55d1d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5624285u);
ST(u32,4,(8u+r7),r0,5624288u);
{u32 x=LD(u32,4,r4,5624291u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5624294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5624295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624304u:goto L55d1f0;
case 5624355u:goto L55d223;
case 5624390u:goto L55d246;
case 5624408u:goto L55d258;
case 5624431u:goto L55d26f;
case 5624446u:goto L55d27e;
case 5624467u:goto L55d293;
case 5624480u:goto L55d2a0;
case 5624487u:goto L55d2a7;
case 5624497u:goto L55d2b1;
case 5624501u:goto L55d2b5;
case 5624512u:goto L55d2c0;
case 5624515u:goto L55d2c3;
case 5624531u:goto L55d2d3;
case 5624540u:goto L55d2dc;
case 5624549u:goto L55d2e5;
case 5624574u:goto L55d2fe;
case 5624579u:goto L55d303;
case 5624587u:goto L55d30b;
case 5624615u:goto L55d327;
case 5624617u:goto L55d329;
case 5624625u:goto L55d331;
case 5624647u:goto L55d347;
case 5624651u:goto L55d34b;
case 5624659u:goto L55d353;
case 5624697u:goto L55d379;
case 5624700u:goto L55d37c;
case 5624714u:goto L55d38a;
case 5624719u:goto L55d38f;
case 5624726u:goto L55d396;
case 5624730u:goto L55d39a;
case 5624733u:goto L55d39d;
case 5624738u:goto L55d3a2;
case 5624754u:goto L55d3b2;
case 5624758u:goto L55d3b6;
default:goto out_flags;}
L55d1f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5624304u);r4=p;}
{u32 x=7089656u,p=r4-4;ST(u32,4,p,x,5624306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5624311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624317u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5624321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5624322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5624323u);r4=p;}
r0=LD(u32,4,(7721152u),5624324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624331u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5624336u);
r5=LD(u32,4,(112u+r4),5624342u);
{u32 x=LD(u32,4,(8u+r7),5624346u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55d26f;
L55d223:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5624355u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5624359u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5624368u);
ST(u32,4,(48u+r4),r6,5624376u);
ST(u8,1,(32u+r4),0u,5624380u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5624390u,5624385u);r4=p;pc=t;goto out;}
L55d246:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624394u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5624399u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5624408u,5624403u);r4=p;pc=t;goto out;}
L55d258:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5624408u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624417u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5624418u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5624431u,5624426u);r4=p;pc=t;goto out;}
L55d26f:steps+=6;
r0=LD(u32,4,(4u+r7),5624431u);
r6=LD(u32,4,(116u+r4),5624434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624438u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5624439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624440u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,5624446u,5624441u);r4=p;pc=t;goto out;}
L55d27e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5624448u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5624456u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5624456u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5624461u);
if(!zf)goto L55d2a0;
L55d293:steps+=5;
ST(u32,4,(4u+r0),r6,5624467u);
r2=LD(u32,4,(4u+r7),5624470u);
ST(u32,4,(0u+r2),r6,5624473u);
r0=LD(u32,4,(4u+r7),5624475u);
goto L55d2c0;
L55d2a0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5624480u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d2b5;
L55d2a7:steps+=4;
ST(u32,4,(0u+r5),r6,5624487u);
r0=LD(u32,4,(4u+r7),5624490u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5624493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d2c3;
L55d2b1:steps+=2;
ST(u32,4,(0u+r0),r6,5624497u);
goto L55d2c3;
L55d2b5:steps+=4;
ST(u32,4,(8u+r5),r6,5624501u);
r0=LD(u32,4,(4u+r7),5624504u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5624507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d2c3;
L55d2c0:steps+=1;
ST(u32,4,(8u+r0),r6,5624512u);
L55d2c3:steps+=4;
r1=LD(u32,4,(4u+r6),5624515u);
{u32 x=LD(u8,1,(20u+r1),5624518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L55d3b6;
L55d2d3:steps+=4;
r1=LD(u32,4,(0u+r0),5624531u);
r2=LD(u32,4,(4u+r1),5624533u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5624536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d329;
L55d2dc:steps+=3;
r2=LD(u32,4,(8u+r2),5624540u);
{u32 x=LD(u8,1,(20u+r2),5624543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d2fe;
L55d2e5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5624549u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5624552u);
r2=LD(u32,4,(0u+r0),5624555u);
r1=LD(u32,4,(4u+r2),5624557u);
ST(u8,1,(20u+r1),0u,5624560u);
r2=LD(u32,4,(0u+r0),5624564u);
r6=LD(u32,4,(4u+r2),5624566u);
goto L55d3a2;
L55d2fe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5624574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d30b;
L55d303:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624579u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5624587u,5624582u);r4=p;pc=t;goto out;}
L55d30b:steps+=9;
r0=LD(u32,4,(4u+r6),5624587u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5624590u);
r1=LD(u32,4,(4u+r6),5624593u);
r2=LD(u32,4,(4u+r1),5624596u);
ST(u8,1,(20u+r2),0u,5624599u);
r0=LD(u32,4,(4u+r6),5624603u);
r1=LD(u32,4,(4u+r0),5624606u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624609u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5624615u,5624610u);r4=p;pc=t;goto out;}
L55d327:steps+=1;
goto L55d3a2;
L55d329:steps+=3;
r2=LD(u32,4,(0u+r2),5624617u);
{u32 x=LD(u8,1,(20u+r2),5624619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d347;
L55d331:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5624625u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5624628u);
r2=LD(u32,4,(0u+r0),5624631u);
r1=LD(u32,4,(4u+r2),5624633u);
ST(u8,1,(20u+r1),0u,5624636u);
r2=LD(u32,4,(0u+r0),5624640u);
r6=LD(u32,4,(4u+r2),5624642u);
goto L55d3a2;
L55d347:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5624647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d353;
L55d34b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624651u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5624659u,5624654u);r4=p;pc=t;goto out;}
L55d353:steps+=13;
r0=LD(u32,4,(4u+r6),5624659u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5624662u);
r1=LD(u32,4,(4u+r6),5624665u);
r2=LD(u32,4,(4u+r1),5624668u);
ST(u8,1,(20u+r2),0u,5624671u);
r0=LD(u32,4,(4u+r6),5624675u);
r0=LD(u32,4,(4u+r0),5624678u);
r1=LD(u32,4,(8u+r0),5624681u);
r2=LD(u32,4,(0u+r1),5624684u);
ST(u32,4,(8u+r0),r2,5624686u);
r2=LD(u32,4,(0u+r1),5624689u);
{u32 x=LD(u8,1,(21u+r2),5624691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d37c;
L55d379:steps+=1;
ST(u32,4,(4u+r2),r0,5624697u);
L55d37c:steps+=5;
r2=LD(u32,4,(4u+r0),5624700u);
ST(u32,4,(4u+r1),r2,5624703u);
r2=LD(u32,4,(4u+r7),5624706u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5624709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d38f;
L55d38a:steps+=2;
ST(u32,4,(4u+r2),r1,5624714u);
goto L55d39d;
L55d38f:steps+=3;
r2=LD(u32,4,(4u+r0),5624719u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5624722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d39a;
L55d396:steps+=2;
ST(u32,4,(0u+r2),r1,5624726u);
goto L55d39d;
L55d39a:steps+=1;
ST(u32,4,(8u+r2),r1,5624730u);
L55d39d:steps+=2;
ST(u32,4,(0u+r1),r0,5624733u);
ST(u32,4,(4u+r0),r1,5624735u);
L55d3a2:steps+=4;
r1=LD(u32,4,(4u+r6),5624738u);
{u32 x=LD(u8,1,(20u+r1),5624741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5624531u;goto out_flags;}goto L55d2d3;}
L55d3b2:steps+=1;
r6=LD(u32,4,(112u+r4),5624754u);
L55d3b6:steps+=14;
r2=LD(u32,4,(4u+r7),5624758u);
r0=LD(u32,4,(4u+r2),5624761u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5624764u);
r0=LD(u32,4,(104u+r4),5624767u);
ST(u32,4,(4u+r0),r6,5624771u);
ST(u32,4,(0u+r0),r7,5624774u);
r1=LD(u32,4,(88u+r4),5624776u);
ST(u32,4,(0u+X->fs),r1,5624780u);
{u32 x=LD(u32,4,r4,5624787u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5624788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5624789u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5624790u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5624794u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624800u:goto L55d3e0;
case 5624831u:goto L55d3ff;
case 5624840u:goto L55d408;
default:goto out_flags;}
L55d3e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5624800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624809u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5624812u);
r1=LD(u32,4,(0u+r0),5624815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624820u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624825u);r4=p;}
{u32 t=5631840u,p=r4-4;ST(u32,4,p,5624831u,5624826u);r4=p;pc=t;goto out;}
L55d3ff:steps+=3;
r1=LD(u32,4,(4u+r7),5624831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624834u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5624840u,5624835u);r4=p;pc=t;goto out;}
L55d408:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5624845u);
ST(u32,4,(8u+r7),r0,5624848u);
{u32 x=LD(u32,4,r4,5624851u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5624854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5624855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624864u:goto L55d420;
case 5624874u:goto L55d42a;
case 5624878u:goto L55d42e;
case 5624880u:goto L55d430;
case 5624887u:goto L55d437;
case 5624889u:goto L55d439;
default:goto out_flags;}
L55d420:steps+=2;
r1=1u;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,5624874u,5624869u);r4=p;pc=t;goto out;}
L55d42a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d430;
L55d42e:steps+=1;
ST(u32,4,(0u+r0),r0,5624878u);
L55d430:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d439;
L55d437:steps+=1;
ST(u32,4,(0u+r1),r0,5624887u);
L55d439:steps+=1;
{pc=LD(u32,4,r4,5624889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624896u:goto L55d440;
case 5624945u:goto L55d471;
case 5624980u:goto L55d494;
case 5624998u:goto L55d4a6;
case 5625021u:goto L55d4bd;
case 5625037u:goto L55d4cd;
case 5625054u:goto L55d4de;
case 5625070u:goto L55d4ee;
case 5625077u:goto L55d4f5;
case 5625086u:goto L55d4fe;
case 5625090u:goto L55d502;
case 5625101u:goto L55d50d;
case 5625104u:goto L55d510;
case 5625122u:goto L55d522;
case 5625131u:goto L55d52b;
case 5625140u:goto L55d534;
case 5625165u:goto L55d54d;
case 5625170u:goto L55d552;
case 5625178u:goto L55d55a;
case 5625206u:goto L55d576;
case 5625208u:goto L55d578;
case 5625216u:goto L55d580;
case 5625238u:goto L55d596;
case 5625242u:goto L55d59a;
case 5625250u:goto L55d5a2;
case 5625288u:goto L55d5c8;
case 5625291u:goto L55d5cb;
case 5625305u:goto L55d5d9;
case 5625310u:goto L55d5de;
case 5625317u:goto L55d5e5;
case 5625321u:goto L55d5e9;
case 5625324u:goto L55d5ec;
case 5625329u:goto L55d5f1;
case 5625345u:goto L55d601;
default:goto out_flags;}
L55d440:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5624896u);r4=p;}
{u32 x=7089608u,p=r4-4;ST(u32,4,p,x,5624898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5624903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624909u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5624913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5624914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5624915u);r4=p;}
r0=LD(u32,4,(7721152u),5624916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624923u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5624928u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5624936u),y=(76695843u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55d4bd;
L55d471:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5624945u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5624949u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5624958u);
ST(u32,4,(48u+r4),r6,5624966u);
ST(u8,1,(32u+r4),0u,5624970u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5624980u,5624975u);r4=p;pc=t;goto out;}
L55d494:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624984u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5624989u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5624998u,5624993u);r4=p;pc=t;goto out;}
L55d4a6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5624998u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625007u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5625008u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5625021u,5625016u);r4=p;pc=t;goto out;}
L55d4bd:steps+=7;
r2=LD(u32,4,(116u+r4),5625021u);
r0=LD(u32,4,(4u+r7),5625025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5625028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625031u);r4=p;}
{u32 t=5632864u,p=r4-4;ST(u32,4,p,5625037u,5625032u);r4=p;pc=t;goto out;}
L55d4cd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5625039u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5625047u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5625047u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d4ee;
L55d4de:steps+=6;
ST(u32,4,(4u+r0),r5,5625054u);
r0=LD(u32,4,(4u+r7),5625057u);
ST(u32,4,(0u+r0),r5,5625060u);
r1=LD(u32,4,(4u+r7),5625062u);
ST(u32,4,(8u+r1),r5,5625065u);
goto L55d510;
L55d4ee:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5625070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d502;
L55d4f5:steps+=4;
ST(u32,4,(0u+r6),r5,5625077u);
r0=LD(u32,4,(4u+r7),5625079u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5625082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d510;
L55d4fe:steps+=2;
ST(u32,4,(0u+r0),r5,5625086u);
goto L55d510;
L55d502:steps+=4;
ST(u32,4,(8u+r6),r5,5625090u);
r0=LD(u32,4,(4u+r7),5625093u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5625096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d510;
L55d50d:steps+=1;
ST(u32,4,(8u+r0),r5,5625101u);
L55d510:steps+=5;
r2=LD(u32,4,(4u+r5),5625104u);
{u32 x=LD(u8,1,(68u+r2),5625107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55d601;
L55d522:steps+=4;
r1=LD(u32,4,(0u+r0),5625122u);
r2=LD(u32,4,(4u+r1),5625124u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5625127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d578;
L55d52b:steps+=3;
r2=LD(u32,4,(8u+r2),5625131u);
{u32 x=LD(u8,1,(68u+r2),5625134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d54d;
L55d534:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),5625140u);
ST(u8,1,(68u+r2),((r3>>0)&255u),5625143u);
r2=LD(u32,4,(0u+r0),5625146u);
r1=LD(u32,4,(4u+r2),5625148u);
ST(u8,1,(68u+r1),0u,5625151u);
r2=LD(u32,4,(0u+r0),5625155u);
r6=LD(u32,4,(4u+r2),5625157u);
goto L55d5f1;
L55d54d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5625165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d55a;
L55d552:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625170u);r4=p;}
r6=r1;
{u32 t=5632704u,p=r4-4;ST(u32,4,p,5625178u,5625173u);r4=p;pc=t;goto out;}
L55d55a:steps+=9;
r0=LD(u32,4,(4u+r6),5625178u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5625181u);
r1=LD(u32,4,(4u+r6),5625184u);
r2=LD(u32,4,(4u+r1),5625187u);
ST(u8,1,(68u+r2),0u,5625190u);
r0=LD(u32,4,(4u+r6),5625194u);
r1=LD(u32,4,(4u+r0),5625197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625200u);r4=p;}
{u32 t=5632784u,p=r4-4;ST(u32,4,p,5625206u,5625201u);r4=p;pc=t;goto out;}
L55d576:steps+=1;
goto L55d5f1;
L55d578:steps+=3;
r2=LD(u32,4,(0u+r2),5625208u);
{u32 x=LD(u8,1,(68u+r2),5625210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d596;
L55d580:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),5625216u);
ST(u8,1,(68u+r2),((r3>>0)&255u),5625219u);
r2=LD(u32,4,(0u+r0),5625222u);
r1=LD(u32,4,(4u+r2),5625224u);
ST(u8,1,(68u+r1),0u,5625227u);
r2=LD(u32,4,(0u+r0),5625231u);
r6=LD(u32,4,(4u+r2),5625233u);
goto L55d5f1;
L55d596:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5625238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d5a2;
L55d59a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625242u);r4=p;}
r6=r1;
{u32 t=5632784u,p=r4-4;ST(u32,4,p,5625250u,5625245u);r4=p;pc=t;goto out;}
L55d5a2:steps+=13;
r0=LD(u32,4,(4u+r6),5625250u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5625253u);
r1=LD(u32,4,(4u+r6),5625256u);
r2=LD(u32,4,(4u+r1),5625259u);
ST(u8,1,(68u+r2),0u,5625262u);
r0=LD(u32,4,(4u+r6),5625266u);
r0=LD(u32,4,(4u+r0),5625269u);
r1=LD(u32,4,(8u+r0),5625272u);
r2=LD(u32,4,(0u+r1),5625275u);
ST(u32,4,(8u+r0),r2,5625277u);
r2=LD(u32,4,(0u+r1),5625280u);
{u32 x=LD(u8,1,(69u+r2),5625282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d5cb;
L55d5c8:steps+=1;
ST(u32,4,(4u+r2),r0,5625288u);
L55d5cb:steps+=5;
r2=LD(u32,4,(4u+r0),5625291u);
ST(u32,4,(4u+r1),r2,5625294u);
r2=LD(u32,4,(4u+r7),5625297u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5625300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d5de;
L55d5d9:steps+=2;
ST(u32,4,(4u+r2),r1,5625305u);
goto L55d5ec;
L55d5de:steps+=3;
r2=LD(u32,4,(4u+r0),5625310u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5625313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d5e9;
L55d5e5:steps+=2;
ST(u32,4,(0u+r2),r1,5625317u);
goto L55d5ec;
L55d5e9:steps+=1;
ST(u32,4,(8u+r2),r1,5625321u);
L55d5ec:steps+=2;
ST(u32,4,(0u+r1),r0,5625324u);
ST(u32,4,(4u+r0),r1,5625326u);
L55d5f1:steps+=4;
r1=LD(u32,4,(4u+r6),5625329u);
{u32 x=LD(u8,1,(68u+r1),5625332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5625122u;goto out_flags;}goto L55d522;}
L55d601:steps+=14;
r2=LD(u32,4,(4u+r7),5625345u);
r0=LD(u32,4,(4u+r2),5625348u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5625351u);
r0=LD(u32,4,(108u+r4),5625354u);
ST(u32,4,(4u+r0),r5,5625358u);
ST(u32,4,(0u+r0),r7,5625361u);
r1=LD(u32,4,(92u+r4),5625363u);
ST(u32,4,(0u+X->fs),r1,5625367u);
{u32 x=LD(u32,4,r4,5625374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5625375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5625376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5625377u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5625381u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625392u:goto L55d630;
case 5625423u:goto L55d64f;
case 5625432u:goto L55d658;
default:goto out_flags;}
L55d630:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5625392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625401u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5625404u);
r1=LD(u32,4,(0u+r0),5625407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625412u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625417u);r4=p;}
{u32 t=5632352u,p=r4-4;ST(u32,4,p,5625423u,5625418u);r4=p;pc=t;goto out;}
L55d64f:steps+=3;
r1=LD(u32,4,(4u+r7),5625423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5625432u,5625427u);r4=p;pc=t;goto out;}
L55d658:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5625437u);
ST(u32,4,(8u+r7),r0,5625440u);
{u32 x=LD(u32,4,r4,5625443u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5625446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5625447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625456u:goto L55d670;
case 5625505u:goto L55d6a1;
case 5625540u:goto L55d6c4;
case 5625558u:goto L55d6d6;
case 5625581u:goto L55d6ed;
case 5625597u:goto L55d6fd;
case 5625614u:goto L55d70e;
case 5625630u:goto L55d71e;
case 5625637u:goto L55d725;
case 5625646u:goto L55d72e;
case 5625650u:goto L55d732;
case 5625661u:goto L55d73d;
case 5625664u:goto L55d740;
case 5625682u:goto L55d752;
case 5625691u:goto L55d75b;
case 5625700u:goto L55d764;
case 5625725u:goto L55d77d;
case 5625730u:goto L55d782;
case 5625738u:goto L55d78a;
case 5625766u:goto L55d7a6;
case 5625768u:goto L55d7a8;
case 5625776u:goto L55d7b0;
case 5625798u:goto L55d7c6;
case 5625802u:goto L55d7ca;
case 5625810u:goto L55d7d2;
case 5625848u:goto L55d7f8;
case 5625851u:goto L55d7fb;
case 5625865u:goto L55d809;
case 5625870u:goto L55d80e;
case 5625877u:goto L55d815;
case 5625881u:goto L55d819;
case 5625884u:goto L55d81c;
case 5625889u:goto L55d821;
case 5625905u:goto L55d831;
default:goto out_flags;}
L55d670:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5625456u);r4=p;}
{u32 x=7089560u,p=r4-4;ST(u32,4,p,x,5625458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5625463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625469u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5625474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625475u);r4=p;}
r0=LD(u32,4,(7721152u),5625476u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625483u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5625488u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5625496u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55d6ed;
L55d6a1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5625505u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5625509u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5625518u);
ST(u32,4,(48u+r4),r6,5625526u);
ST(u8,1,(32u+r4),0u,5625530u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5625540u,5625535u);r4=p;pc=t;goto out;}
L55d6c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625544u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5625549u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5625558u,5625553u);r4=p;pc=t;goto out;}
L55d6d6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5625558u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625567u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5625568u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5625581u,5625576u);r4=p;pc=t;goto out;}
L55d6ed:steps+=7;
r2=LD(u32,4,(116u+r4),5625581u);
r0=LD(u32,4,(4u+r7),5625585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5625588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625591u);r4=p;}
{u32 t=5633232u,p=r4-4;ST(u32,4,p,5625597u,5625592u);r4=p;pc=t;goto out;}
L55d6fd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5625599u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5625607u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5625607u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d71e;
L55d70e:steps+=6;
ST(u32,4,(4u+r0),r5,5625614u);
r0=LD(u32,4,(4u+r7),5625617u);
ST(u32,4,(0u+r0),r5,5625620u);
r1=LD(u32,4,(4u+r7),5625622u);
ST(u32,4,(8u+r1),r5,5625625u);
goto L55d740;
L55d71e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5625630u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d732;
L55d725:steps+=4;
ST(u32,4,(0u+r6),r5,5625637u);
r0=LD(u32,4,(4u+r7),5625639u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5625642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d740;
L55d72e:steps+=2;
ST(u32,4,(0u+r0),r5,5625646u);
goto L55d740;
L55d732:steps+=4;
ST(u32,4,(8u+r6),r5,5625650u);
r0=LD(u32,4,(4u+r7),5625653u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5625656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d740;
L55d73d:steps+=1;
ST(u32,4,(8u+r0),r5,5625661u);
L55d740:steps+=5;
r2=LD(u32,4,(4u+r5),5625664u);
{u32 x=LD(u8,1,(44u+r2),5625667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55d831;
L55d752:steps+=4;
r1=LD(u32,4,(0u+r0),5625682u);
r2=LD(u32,4,(4u+r1),5625684u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5625687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d7a8;
L55d75b:steps+=3;
r2=LD(u32,4,(8u+r2),5625691u);
{u32 x=LD(u8,1,(44u+r2),5625694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d77d;
L55d764:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5625700u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5625703u);
r2=LD(u32,4,(0u+r0),5625706u);
r1=LD(u32,4,(4u+r2),5625708u);
ST(u8,1,(44u+r1),0u,5625711u);
r2=LD(u32,4,(0u+r0),5625715u);
r6=LD(u32,4,(4u+r2),5625717u);
goto L55d821;
L55d77d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5625725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d78a;
L55d782:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625730u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5625738u,5625733u);r4=p;pc=t;goto out;}
L55d78a:steps+=9;
r0=LD(u32,4,(4u+r6),5625738u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5625741u);
r1=LD(u32,4,(4u+r6),5625744u);
r2=LD(u32,4,(4u+r1),5625747u);
ST(u8,1,(44u+r2),0u,5625750u);
r0=LD(u32,4,(4u+r6),5625754u);
r1=LD(u32,4,(4u+r0),5625757u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625760u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5625766u,5625761u);r4=p;pc=t;goto out;}
L55d7a6:steps+=1;
goto L55d821;
L55d7a8:steps+=3;
r2=LD(u32,4,(0u+r2),5625768u);
{u32 x=LD(u8,1,(44u+r2),5625770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d7c6;
L55d7b0:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5625776u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5625779u);
r2=LD(u32,4,(0u+r0),5625782u);
r1=LD(u32,4,(4u+r2),5625784u);
ST(u8,1,(44u+r1),0u,5625787u);
r2=LD(u32,4,(0u+r0),5625791u);
r6=LD(u32,4,(4u+r2),5625793u);
goto L55d821;
L55d7c6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5625798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d7d2;
L55d7ca:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625802u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5625810u,5625805u);r4=p;pc=t;goto out;}
L55d7d2:steps+=13;
r0=LD(u32,4,(4u+r6),5625810u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5625813u);
r1=LD(u32,4,(4u+r6),5625816u);
r2=LD(u32,4,(4u+r1),5625819u);
ST(u8,1,(44u+r2),0u,5625822u);
r0=LD(u32,4,(4u+r6),5625826u);
r0=LD(u32,4,(4u+r0),5625829u);
r1=LD(u32,4,(8u+r0),5625832u);
r2=LD(u32,4,(0u+r1),5625835u);
ST(u32,4,(8u+r0),r2,5625837u);
r2=LD(u32,4,(0u+r1),5625840u);
{u32 x=LD(u8,1,(45u+r2),5625842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d7fb;
L55d7f8:steps+=1;
ST(u32,4,(4u+r2),r0,5625848u);
L55d7fb:steps+=5;
r2=LD(u32,4,(4u+r0),5625851u);
ST(u32,4,(4u+r1),r2,5625854u);
r2=LD(u32,4,(4u+r7),5625857u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5625860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d80e;
L55d809:steps+=2;
ST(u32,4,(4u+r2),r1,5625865u);
goto L55d81c;
L55d80e:steps+=3;
r2=LD(u32,4,(4u+r0),5625870u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5625873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d819;
L55d815:steps+=2;
ST(u32,4,(0u+r2),r1,5625877u);
goto L55d81c;
L55d819:steps+=1;
ST(u32,4,(8u+r2),r1,5625881u);
L55d81c:steps+=2;
ST(u32,4,(0u+r1),r0,5625884u);
ST(u32,4,(4u+r0),r1,5625886u);
L55d821:steps+=4;
r1=LD(u32,4,(4u+r6),5625889u);
{u32 x=LD(u8,1,(44u+r1),5625892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5625682u;goto out_flags;}goto L55d752;}
L55d831:steps+=14;
r2=LD(u32,4,(4u+r7),5625905u);
r0=LD(u32,4,(4u+r2),5625908u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5625911u);
r0=LD(u32,4,(108u+r4),5625914u);
ST(u32,4,(4u+r0),r5,5625918u);
ST(u32,4,(0u+r0),r7,5625921u);
r1=LD(u32,4,(92u+r4),5625923u);
ST(u32,4,(0u+X->fs),r1,5625927u);
{u32 x=LD(u32,4,r4,5625934u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5625935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5625936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5625937u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5625941u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625952u:goto L55d860;
case 5625983u:goto L55d87f;
case 5625992u:goto L55d888;
default:goto out_flags;}
L55d860:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5625952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625961u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5625964u);
r1=LD(u32,4,(0u+r0),5625967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625970u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625972u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625977u);r4=p;}
{u32 t=5633024u,p=r4-4;ST(u32,4,p,5625983u,5625978u);r4=p;pc=t;goto out;}
L55d87f:steps+=3;
r1=LD(u32,4,(4u+r7),5625983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625986u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5625992u,5625987u);r4=p;pc=t;goto out;}
L55d888:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5625997u);
ST(u32,4,(8u+r7),r0,5626000u);
{u32 x=LD(u32,4,r4,5626003u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5626006u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5626007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55d8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626016u:goto L55d8a0;
case 5626065u:goto L55d8d1;
case 5626100u:goto L55d8f4;
case 5626118u:goto L55d906;
case 5626141u:goto L55d91d;
case 5626157u:goto L55d92d;
case 5626174u:goto L55d93e;
case 5626190u:goto L55d94e;
case 5626197u:goto L55d955;
case 5626206u:goto L55d95e;
case 5626210u:goto L55d962;
case 5626221u:goto L55d96d;
case 5626224u:goto L55d970;
case 5626242u:goto L55d982;
case 5626251u:goto L55d98b;
case 5626260u:goto L55d994;
case 5626285u:goto L55d9ad;
case 5626290u:goto L55d9b2;
case 5626298u:goto L55d9ba;
case 5626326u:goto L55d9d6;
case 5626328u:goto L55d9d8;
case 5626336u:goto L55d9e0;
case 5626358u:goto L55d9f6;
case 5626362u:goto L55d9fa;
case 5626370u:goto L55da02;
case 5626408u:goto L55da28;
case 5626411u:goto L55da2b;
case 5626425u:goto L55da39;
case 5626430u:goto L55da3e;
case 5626437u:goto L55da45;
case 5626441u:goto L55da49;
case 5626444u:goto L55da4c;
case 5626449u:goto L55da51;
case 5626465u:goto L55da61;
default:goto out_flags;}
L55d8a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5626016u);r4=p;}
{u32 x=7089512u,p=r4-4;ST(u32,4,p,x,5626018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5626023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626029u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5626033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626035u);r4=p;}
r0=LD(u32,4,(7721152u),5626036u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626043u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5626048u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5626056u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55d91d;
L55d8d1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5626065u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5626069u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5626078u);
ST(u32,4,(48u+r4),r6,5626086u);
ST(u8,1,(32u+r4),0u,5626090u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5626100u,5626095u);r4=p;pc=t;goto out;}
L55d8f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626104u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5626109u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5626118u,5626113u);r4=p;pc=t;goto out;}
L55d906:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5626118u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626127u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5626128u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5626141u,5626136u);r4=p;pc=t;goto out;}
L55d91d:steps+=7;
r2=LD(u32,4,(116u+r4),5626141u);
r0=LD(u32,4,(4u+r7),5626145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5626148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626151u);r4=p;}
{u32 t=5633632u,p=r4-4;ST(u32,4,p,5626157u,5626152u);r4=p;pc=t;goto out;}
L55d92d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5626159u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5626167u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5626167u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d94e;
L55d93e:steps+=6;
ST(u32,4,(4u+r0),r5,5626174u);
r0=LD(u32,4,(4u+r7),5626177u);
ST(u32,4,(0u+r0),r5,5626180u);
r1=LD(u32,4,(4u+r7),5626182u);
ST(u32,4,(8u+r1),r5,5626185u);
goto L55d970;
L55d94e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5626190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d962;
L55d955:steps+=4;
ST(u32,4,(0u+r6),r5,5626197u);
r0=LD(u32,4,(4u+r7),5626199u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5626202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d970;
L55d95e:steps+=2;
ST(u32,4,(0u+r0),r5,5626206u);
goto L55d970;
L55d962:steps+=4;
ST(u32,4,(8u+r6),r5,5626210u);
r0=LD(u32,4,(4u+r7),5626213u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5626216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d970;
L55d96d:steps+=1;
ST(u32,4,(8u+r0),r5,5626221u);
L55d970:steps+=5;
r2=LD(u32,4,(4u+r5),5626224u);
{u32 x=LD(u8,1,(56u+r2),5626227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55da61;
L55d982:steps+=4;
r1=LD(u32,4,(0u+r0),5626242u);
r2=LD(u32,4,(4u+r1),5626244u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5626247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d9d8;
L55d98b:steps+=3;
r2=LD(u32,4,(8u+r2),5626251u);
{u32 x=LD(u8,1,(56u+r2),5626254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d9ad;
L55d994:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5626260u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5626263u);
r2=LD(u32,4,(0u+r0),5626266u);
r1=LD(u32,4,(4u+r2),5626268u);
ST(u8,1,(56u+r1),0u,5626271u);
r2=LD(u32,4,(0u+r0),5626275u);
r6=LD(u32,4,(4u+r2),5626277u);
goto L55da51;
L55d9ad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5626285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d9ba;
L55d9b2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626290u);r4=p;}
r6=r1;
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5626298u,5626293u);r4=p;pc=t;goto out;}
L55d9ba:steps+=9;
r0=LD(u32,4,(4u+r6),5626298u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5626301u);
r1=LD(u32,4,(4u+r6),5626304u);
r2=LD(u32,4,(4u+r1),5626307u);
ST(u8,1,(56u+r2),0u,5626310u);
r0=LD(u32,4,(4u+r6),5626314u);
r1=LD(u32,4,(4u+r0),5626317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626320u);r4=p;}
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5626326u,5626321u);r4=p;pc=t;goto out;}
L55d9d6:steps+=1;
goto L55da51;
L55d9d8:steps+=3;
r2=LD(u32,4,(0u+r2),5626328u);
{u32 x=LD(u8,1,(56u+r2),5626330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d9f6;
L55d9e0:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5626336u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5626339u);
r2=LD(u32,4,(0u+r0),5626342u);
r1=LD(u32,4,(4u+r2),5626344u);
ST(u8,1,(56u+r1),0u,5626347u);
r2=LD(u32,4,(0u+r0),5626351u);
r6=LD(u32,4,(4u+r2),5626353u);
goto L55da51;
L55d9f6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5626358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55da02;
L55d9fa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626362u);r4=p;}
r6=r1;
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5626370u,5626365u);r4=p;pc=t;goto out;}
L55da02:steps+=13;
r0=LD(u32,4,(4u+r6),5626370u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5626373u);
r1=LD(u32,4,(4u+r6),5626376u);
r2=LD(u32,4,(4u+r1),5626379u);
ST(u8,1,(56u+r2),0u,5626382u);
r0=LD(u32,4,(4u+r6),5626386u);
r0=LD(u32,4,(4u+r0),5626389u);
r1=LD(u32,4,(8u+r0),5626392u);
r2=LD(u32,4,(0u+r1),5626395u);
ST(u32,4,(8u+r0),r2,5626397u);
r2=LD(u32,4,(0u+r1),5626400u);
{u32 x=LD(u8,1,(57u+r2),5626402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55da2b;
L55da28:steps+=1;
ST(u32,4,(4u+r2),r0,5626408u);
L55da2b:steps+=5;
r2=LD(u32,4,(4u+r0),5626411u);
ST(u32,4,(4u+r1),r2,5626414u);
r2=LD(u32,4,(4u+r7),5626417u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5626420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55da3e;
L55da39:steps+=2;
ST(u32,4,(4u+r2),r1,5626425u);
goto L55da4c;
L55da3e:steps+=3;
r2=LD(u32,4,(4u+r0),5626430u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5626433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55da49;
L55da45:steps+=2;
ST(u32,4,(0u+r2),r1,5626437u);
goto L55da4c;
L55da49:steps+=1;
ST(u32,4,(8u+r2),r1,5626441u);
L55da4c:steps+=2;
ST(u32,4,(0u+r1),r0,5626444u);
ST(u32,4,(4u+r0),r1,5626446u);
L55da51:steps+=4;
r1=LD(u32,4,(4u+r6),5626449u);
{u32 x=LD(u8,1,(56u+r1),5626452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5626242u;goto out_flags;}goto L55d982;}
L55da61:steps+=14;
r2=LD(u32,4,(4u+r7),5626465u);
r0=LD(u32,4,(4u+r2),5626468u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5626471u);
r0=LD(u32,4,(108u+r4),5626474u);
ST(u32,4,(4u+r0),r5,5626478u);
ST(u32,4,(0u+r0),r7,5626481u);
r1=LD(u32,4,(92u+r4),5626483u);
ST(u32,4,(0u+X->fs),r1,5626487u);
{u32 x=LD(u32,4,r4,5626494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5626495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5626497u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626501u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55da90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626512u:goto L55da90;
case 5626543u:goto L55daaf;
case 5626552u:goto L55dab8;
default:goto out_flags;}
L55da90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626521u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5626524u);
r1=LD(u32,4,(0u+r0),5626527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626532u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626537u);r4=p;}
{u32 t=5633424u,p=r4-4;ST(u32,4,p,5626543u,5626538u);r4=p;pc=t;goto out;}
L55daaf:steps+=3;
r1=LD(u32,4,(4u+r7),5626543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5626552u,5626547u);r4=p;pc=t;goto out;}
L55dab8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5626557u);
ST(u32,4,(8u+r7),r0,5626560u);
{u32 x=LD(u32,4,r4,5626563u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5626566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5626567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55dad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626576u:goto L55dad0;
case 5626607u:goto L55daef;
case 5626616u:goto L55daf8;
default:goto out_flags;}
L55dad0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626585u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5626588u);
r1=LD(u32,4,(0u+r0),5626591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626596u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626601u);r4=p;}
{u32 t=5633824u,p=r4-4;ST(u32,4,p,5626607u,5626602u);r4=p;pc=t;goto out;}
L55daef:steps+=3;
r1=LD(u32,4,(4u+r7),5626607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5626616u,5626611u);r4=p;pc=t;goto out;}
L55daf8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5626621u);
ST(u32,4,(8u+r7),r0,5626624u);
{u32 x=LD(u32,4,r4,5626627u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5626630u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5626631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626640u:goto L55db10;
case 5626660u:goto L55db24;
case 5626679u:goto L55db37;
case 5626691u:goto L55db43;
case 5626707u:goto L55db53;
case 5626715u:goto L55db5b;
case 5626720u:goto L55db60;
case 5626728u:goto L55db68;
case 5626743u:goto L55db77;
case 5626744u:goto L55db78;
case 5626754u:goto L55db82;
case 5626766u:goto L55db8e;
case 5626776u:goto L55db98;
case 5626784u:goto L55dba0;
case 5626789u:goto L55dba5;
case 5626793u:goto L55dba9;
case 5626816u:goto L55dbc0;
case 5626827u:goto L55dbcb;
case 5626839u:goto L55dbd7;
case 5626850u:goto L55dbe2;
case 5626867u:goto L55dbf3;
case 5626882u:goto L55dc02;
case 5626896u:goto L55dc10;
case 5626906u:goto L55dc1a;
case 5626918u:goto L55dc26;
case 5626921u:goto L55dc29;
case 5626927u:goto L55dc2f;
case 5626962u:goto L55dc52;
case 5626975u:goto L55dc5f;
case 5626983u:goto L55dc67;
case 5626994u:goto L55dc72;
case 5627003u:goto L55dc7b;
case 5627018u:goto L55dc8a;
case 5627030u:goto L55dc96;
case 5627043u:goto L55dca3;
case 5627055u:goto L55dcaf;
case 5627059u:goto L55dcb3;
case 5627071u:goto L55dcbf;
default:goto out_flags;}
L55db10:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8128204u),5626643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5626650u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626651u);r4=p;}
r5=LD(u32,4,(32u+r4),5626652u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626657u);r4=p;}
if(!zf)goto L55db43;
L55db24:steps+=6;
r0=LD(u32,4,(44u+r4),5626660u);
r7=LD(u32,4,(8128200u),5626664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626670u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5626671u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626673u);r4=p;}
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5626679u,5626674u);r4=p;pc=t;goto out;}
L55db37:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5626681u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5626682u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626683u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5626684u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626688u);r4+=20;goto out;}
L55db43:steps+=5;
r7=LD(u32,4,(48u+r4),5626691u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8128200u),5626697u);
r6=LD(u32,4,(0u+r1),5626703u);
if(zf)goto L55db5b;
L55db53:steps+=2;
{u32 x=r7,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55db60;
L55db5b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5626720u,5626715u);r4=p;pc=t;goto out;}
L55db60:steps+=3;
r3=LD(u32,4,(52u+r4),5626720u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55db8e;
L55db68:steps+=4;
r0=LD(u32,4,(44u+r4),5626728u);
r2=LD(u32,4,(0u+r0),5626732u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),5626734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55dcb3;
L55db77:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626743u);r4=p;}
L55db78:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5626744u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626746u);r4=p;}
r7=r3;
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5626754u,5626749u);r4=p;pc=t;goto out;}
L55db82:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5626756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5626757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626758u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5626759u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626763u);r4+=20;goto out;}
L55db8e:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8128200u),5626768u);
if(zf)goto L55dba0;
L55db98:steps+=2;
{u32 x=r7,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dba5;
L55dba0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5626789u,5626784u);r4=p;pc=t;goto out;}
L55dba5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55dbd7;
L55dba9:steps+=6;
r0=LD(u32,4,(8128200u),5626793u);
r7=LD(u32,4,(8u+r0),5626798u);
r1=LD(u32,4,(12u+r7),5626801u);
r2=LD(u32,4,(44u+r4),5626804u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5626808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55dcaf;
L55dbc0:steps+=5;
r0=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626818u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626819u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626821u);r4=p;}
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5626827u,5626822u);r4=p;pc=t;goto out;}
L55dbcb:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5626829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5626830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626831u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5626832u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626836u);r4+=20;goto out;}
L55dbd7:steps+=4;
r1=LD(u32,4,(44u+r4),5626839u);
r0=LD(u32,4,(0u+r1),5626843u);
{u32 x=LD(u32,4,(12u+r3),5626845u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55dc29;
L55dbe2:steps+=4;
r6=(48u+r4);
ST(u32,4,(48u+r4),r7,5626854u);
ST(u32,4,(52u+r4),r3,5626858u);
{u32 t=5648064u,p=r4-4;ST(u32,4,p,5626867u,5626862u);r4=p;pc=t;goto out;}
L55dbf3:steps+=5;
r2=LD(u32,4,(44u+r4),5626867u);
r0=LD(u32,4,(0u+r2),5626871u);
r1=LD(u32,4,(52u+r4),5626873u);
{u32 x=LD(u32,4,(12u+r1),5626877u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55dc26;
L55dc02:steps+=4;
r0=LD(u32,4,(8u+r1),5626882u);
{u32 x=LD(u8,1,(33u+r0),5626885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5626889u);r4=p;}
if(zf){if(steps>=X->end){pc=5626744u;goto out_flags;}goto L55db78;}
L55dc10:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626896u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626898u);r4=p;}
r7=r1;
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5626906u,5626901u);r4=p;pc=t;goto out;}
L55dc1a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5626908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5626909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626910u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5626911u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626915u);r4+=20;goto out;}
L55dc26:steps+=1;
{u32 x=LD(u32,4,(12u+r3),5626918u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55dc29:steps+=1;
if(!cf)goto L55dcaf;
L55dc2f:steps+=7;
r1=LD(u32,4,(8128200u),5626927u);
r6=(48u+r4);
ST(u32,4,(48u+r4),r7,5626937u);
ST(u32,4,(52u+r4),r3,5626941u);
ST(u32,4,(24u+r4),r1,5626945u);
ST(u32,4,(20u+r4),8128196u,5626949u);
{u32 t=5648192u,p=r4-4;ST(u32,4,p,5626962u,5626957u);r4=p;pc=t;goto out;}
L55dc52:steps+=3;
r6=(20u+r4);
r7=(48u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5626975u,5626970u);r4=p;pc=t;goto out;}
L55dc5f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),5626977u);
if(!zf)goto L55dc72;
L55dc67:steps+=4;
r2=LD(u32,4,(44u+r4),5626983u);
r0=LD(u32,4,(0u+r2),5626987u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5626989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55dcaf;
L55dc72:steps+=3;
r1=LD(u32,4,(8u+r3),5626994u);
{u32 x=LD(u8,1,(33u+r1),5626997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dc96;
L55dc7b:steps+=6;
r2=LD(u32,4,(44u+r4),5627003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5627007u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627008u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627010u);r4=p;}
r7=r3;
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5627018u,5627013u);r4=p;pc=t;goto out;}
L55dc8a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627023u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627027u);r4+=20;goto out;}
L55dc96:steps+=5;
r0=LD(u32,4,(44u+r4),5627030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627034u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627037u);r4=p;}
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5627043u,5627038u);r4=p;pc=t;goto out;}
L55dca3:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627048u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627052u);r4+=20;goto out;}
L55dcaf:steps+=1;
r0=LD(u32,4,(44u+r4),5627055u);
L55dcb3:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627063u);r4=p;}
r3=r0;
{u32 t=5634144u,p=r4-4;ST(u32,4,p,5627071u,5627066u);r4=p;pc=t;goto out;}
L55dcbf:steps+=11;
r2=LD(u32,4,(0u+r0),5627071u);
ST(u32,4,(0u+r5),r2,5627073u);
r0=LD(u32,4,(4u+r0),5627076u);
{u32 x=LD(u32,4,r4,5627079u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5627080u);
{u32 x=LD(u32,4,r4,5627083u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5627086u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627087u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627091u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627104u:goto L55dce0;
case 5627119u:goto L55dcef;
case 5627126u:goto L55dcf6;
case 5627131u:goto L55dcfb;
case 5627136u:goto L55dd00;
case 5627140u:goto L55dd04;
case 5627146u:goto L55dd0a;
case 5627147u:goto L55dd0b;
default:goto out_flags;}
L55dce0:steps+=4;
r2=LD(u32,4,(8128200u),5627104u);
r1=LD(u32,4,(4u+r2),5627110u);
{u32 x=LD(u8,1,(33u+r1),5627113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55dd0b;
L55dcef:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627119u);r4=p;}
r6=LD(u32,4,(8u+r4),5627120u);
r6=LD(u32,4,(0u+r6),5627124u);
L55dcf6:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5627126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55dd00;
L55dcfb:steps+=2;
r1=LD(u32,4,(8u+r1),5627131u);
goto L55dd04;
L55dd00:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5627138u);
L55dd04:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5627140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5627126u;goto out_flags;}goto L55dcf6;}
L55dd0a:steps+=1;
{u32 x=LD(u32,4,r4,5627146u);r4+=4;r6=x;}
L55dd0b:steps+=3;
ST(u32,4,(4u+r0),r2,5627147u);
ST(u32,4,(0u+r0),8128196u,5627150u);
{pc=LD(u32,4,r4,5627156u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55dd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627168u:goto L55dd20;
case 5627206u:goto L55dd46;
case 5627218u:goto L55dd52;
default:goto out_flags;}
L55dd20:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8128200u),5627174u);
r2=LD(u32,4,(0u+r0),5627179u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627185u);r4=p;}
r1=8128196u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627191u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5627192u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627195u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627200u);r4=p;}
{u32 t=5634336u,p=r4-4;ST(u32,4,p,5627206u,5627201u);r4=p;pc=t;goto out;}
L55dd46:steps+=3;
r1=LD(u32,4,(8128200u),5627206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5627218u,5627213u);r4=p;pc=t;goto out;}
L55dd52:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8128200u),r0,5627223u);
ST(u32,4,(8128204u),r0,5627228u);
{u32 x=LD(u32,4,r4,5627233u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5627236u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5627237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55dd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627248u:goto L55dd70;
case 5627272u:goto L55dd88;
case 5627280u:goto L55dd90;
case 5627296u:goto L55dda0;
case 5627300u:goto L55dda4;
case 5627303u:goto L55dda7;
case 5627309u:goto L55ddad;
case 5627326u:goto L55ddbe;
default:goto out_flags;}
L55dd70:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627252u);r4=p;}
r7=r0;
r1=LD(u32,4,(4u+r7),5627255u);
r0=LD(u32,4,(4u+r1),5627258u);
{u32 x=LD(u8,1,(21u+r0),5627261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,5627265u);
if(!zf)goto L55ddad;
L55dd88:steps+=2;
r5=LD(u32,4,(0u+r3),5627272u);
r3=(0u+r3);
L55dd90:steps+=6;
{u32 x=r5,y=(LD(u32,4,(12u+r0),5627280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),5627290u);
if(zf)goto L55dda4;
L55dda0:steps+=2;
r0=LD(u32,4,(0u+r0),5627296u);
goto L55dda7;
L55dda4:steps+=1;
r0=LD(u32,4,(8u+r0),5627300u);
L55dda7:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5627303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5627280u;goto out_flags;}goto L55dd90;}
L55ddad:steps+=7;
r0=LD(u32,4,(8u+r4),5627309u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5627313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627315u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627320u);r4=p;}
{u32 t=5635280u,p=r4-4;ST(u32,4,p,5627326u,5627321u);r4=p;pc=t;goto out;}
L55ddbe:steps+=10;
r2=LD(u32,4,(0u+r0),5627326u);
r0=LD(u32,4,(4u+r0),5627328u);
{u32 x=LD(u32,4,r4,5627331u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,5627332u);
ST(u32,4,(0u+r6),r2,5627335u);
ST(u8,1,(8u+r6),1u,5627337u);
r0=r6;
{u32 x=LD(u32,4,r4,5627343u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55dde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627360u:goto L55dde0;
case 5627379u:goto L55ddf3;
case 5627398u:goto L55de06;
case 5627410u:goto L55de12;
case 5627427u:goto L55de23;
case 5627431u:goto L55de27;
case 5627436u:goto L55de2c;
case 5627446u:goto L55de36;
case 5627461u:goto L55de45;
case 5627473u:goto L55de51;
case 5627485u:goto L55de5d;
case 5627496u:goto L55de68;
case 5627500u:goto L55de6c;
case 5627505u:goto L55de71;
case 5627515u:goto L55de7b;
case 5627532u:goto L55de8c;
case 5627546u:goto L55de9a;
case 5627558u:goto L55dea6;
case 5627565u:goto L55dead;
case 5627582u:goto L55debe;
case 5627597u:goto L55decd;
case 5627609u:goto L55ded9;
case 5627622u:goto L55dee6;
case 5627634u:goto L55def2;
case 5627641u:goto L55def9;
case 5627643u:goto L55defb;
case 5627671u:goto L55df17;
case 5627684u:goto L55df24;
case 5627692u:goto L55df2c;
case 5627703u:goto L55df37;
case 5627718u:goto L55df46;
case 5627723u:goto L55df4b;
case 5627732u:goto L55df54;
case 5627744u:goto L55df60;
case 5627758u:goto L55df6e;
case 5627770u:goto L55df7a;
case 5627774u:goto L55df7e;
case 5627785u:goto L55df89;
default:goto out_flags;}
L55dde0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5627363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627364u);r4=p;}
r5=LD(u32,4,(40u+r4),5627365u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5627371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627376u);r4=p;}
if(!zf)goto L55de12;
L55ddf3:steps+=8;
r0=LD(u32,4,(52u+r4),5627379u);
r1=LD(u32,4,(4u+r3),5627383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627386u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627387u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627388u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627390u);r4=p;}
r7=r3;
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5627398u,5627393u);r4=p;pc=t;goto out;}
L55de06:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627400u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627401u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627402u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627403u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627407u);r4+=20;goto out;}
L55de12:steps+=6;
r2=LD(u32,4,(4u+r3),5627410u);
r7=LD(u32,4,(56u+r4),5627413u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),5627419u);
ST(u32,4,(32u+r4),r0,5627421u);
if(zf)goto L55de27;
L55de23:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55de2c;
L55de27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5627436u,5627431u);r4=p;pc=t;goto out;}
L55de2c:steps+=3;
r6=LD(u32,4,(60u+r4),5627436u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5627440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55de5d;
L55de36:steps+=4;
r0=LD(u32,4,(52u+r4),5627446u);
r1=LD(u32,4,(0u+r0),5627450u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),5627452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55df7e;
L55de45:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627462u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627463u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627465u);r4=p;}
r7=r3;
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5627473u,5627468u);r4=p;pc=t;goto out;}
L55de51:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627477u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627478u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627482u);r4+=20;goto out;}
L55de5d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5627487u);
ST(u32,4,(32u+r4),r2,5627490u);
if(zf)goto L55de6c;
L55de68:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55de71;
L55de6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5627505u,5627500u);r4=p;pc=t;goto out;}
L55de71:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5627505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),5627509u);
if(!zf)goto L55dea6;
L55de7b:steps+=5;
r0=LD(u32,4,(4u+r3),5627515u);
r0=LD(u32,4,(8u+r0),5627518u);
r1=LD(u32,4,(12u+r0),5627521u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5627524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55df7a;
L55de8c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627535u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627536u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627538u);r4=p;}
r7=r3;
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5627546u,5627541u);r4=p;pc=t;goto out;}
L55de9a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627550u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627551u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627555u);r4+=20;goto out;}
L55dea6:steps+=3;
r0=LD(u32,4,(0u+r2),5627558u);
{u32 x=LD(u32,4,(12u+r6),5627560u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55def9;
L55dead:steps+=4;
ST(u32,4,(24u+r4),r6,5627565u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,5627573u);
{u32 t=6692976u,p=r4-4;ST(u32,4,p,5627582u,5627577u);r4=p;pc=t;goto out;}
L55debe:steps+=5;
r2=LD(u32,4,(52u+r4),5627582u);
r0=LD(u32,4,(0u+r2),5627586u);
r1=LD(u32,4,(24u+r4),5627588u);
{u32 x=LD(u32,4,(12u+r1),5627592u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55def2;
L55decd:steps+=5;
r0=LD(u32,4,(8u+r1),5627597u);
{u32 x=LD(u8,1,(25u+r0),5627600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5627604u);r4=p;}
r7=r3;
if(!zf)goto L55df4b;
L55ded9:steps+=5;
r1=LD(u32,4,(64u+r4),5627609u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627613u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627614u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627616u);r4=p;}
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5627622u,5627617u);r4=p;pc=t;goto out;}
L55dee6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627625u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627626u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627627u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627631u);r4+=20;goto out;}
L55def2:steps+=2;
r6=LD(u32,4,(60u+r4),5627634u);
{u32 x=LD(u32,4,(12u+r6),5627638u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55def9:steps+=1;
if(!(sf^of))goto L55df7a;
L55defb:steps+=7;
r2=LD(u32,4,(4u+r3),5627643u);
ST(u32,4,(24u+r4),r6,5627646u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,5627654u);
ST(u32,4,(32u+r4),r2,5627658u);
ST(u32,4,(28u+r4),r3,5627662u);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,5627671u,5627666u);r4=p;pc=t;goto out;}
L55df17:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5627684u,5627679u);r4=p;pc=t;goto out;}
L55df24:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5627686u);
if(!zf)goto L55df37;
L55df2c:steps+=4;
r1=LD(u32,4,(52u+r4),5627692u);
r2=LD(u32,4,(0u+r1),5627696u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),5627698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55df7a;
L55df37:steps+=5;
r1=LD(u32,4,(60u+r4),5627703u);
r2=LD(u32,4,(8u+r1),5627707u);
{u32 x=LD(u8,1,(25u+r2),5627710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L55df60;
L55df46:steps+=2;
r0=LD(u32,4,(52u+r4),5627718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627722u);r4=p;}
L55df4b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627723u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627726u);r4=p;}
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5627732u,5627727u);r4=p;pc=t;goto out;}
L55df54:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627736u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627737u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627741u);r4+=20;goto out;}
L55df60:steps+=6;
r1=LD(u32,4,(52u+r4),5627744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627749u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627750u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627752u);r4=p;}
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5627758u,5627753u);r4=p;pc=t;goto out;}
L55df6e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5627760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5627761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627762u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627763u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627767u);r4+=20;goto out;}
L55df7a:steps+=1;
r0=LD(u32,4,(52u+r4),5627770u);
L55df7e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627774u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5627779u);r4=p;}
{u32 t=5635776u,p=r4-4;ST(u32,4,p,5627785u,5627780u);r4=p;pc=t;goto out;}
L55df89:steps+=11;
r1=LD(u32,4,(0u+r0),5627785u);
{u32 x=LD(u32,4,r4,5627787u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5627788u);
r2=LD(u32,4,(4u+r0),5627791u);
{u32 x=LD(u32,4,r4,5627794u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5627795u);
r0=r5;
{u32 x=LD(u32,4,r4,5627800u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5627801u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627805u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627808u:goto L55dfa0;
case 5627857u:goto L55dfd1;
case 5627892u:goto L55dff4;
case 5627910u:goto L55e006;
case 5627933u:goto L55e01d;
case 5627949u:goto L55e02d;
case 5627966u:goto L55e03e;
case 5627982u:goto L55e04e;
case 5627989u:goto L55e055;
case 5627998u:goto L55e05e;
case 5628002u:goto L55e062;
case 5628013u:goto L55e06d;
case 5628016u:goto L55e070;
case 5628034u:goto L55e082;
case 5628043u:goto L55e08b;
case 5628052u:goto L55e094;
case 5628077u:goto L55e0ad;
case 5628082u:goto L55e0b2;
case 5628090u:goto L55e0ba;
case 5628118u:goto L55e0d6;
case 5628120u:goto L55e0d8;
case 5628128u:goto L55e0e0;
case 5628150u:goto L55e0f6;
case 5628154u:goto L55e0fa;
case 5628162u:goto L55e102;
case 5628200u:goto L55e128;
case 5628203u:goto L55e12b;
case 5628217u:goto L55e139;
case 5628222u:goto L55e13e;
case 5628229u:goto L55e145;
case 5628233u:goto L55e149;
case 5628236u:goto L55e14c;
case 5628241u:goto L55e151;
case 5628257u:goto L55e161;
default:goto out_flags;}
L55dfa0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5627808u);r4=p;}
{u32 x=7089464u,p=r4-4;ST(u32,4,p,x,5627810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5627815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627821u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5627825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5627826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627827u);r4=p;}
r0=LD(u32,4,(7721152u),5627828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627835u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5627840u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5627848u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e01d;
L55dfd1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5627857u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5627861u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5627870u);
ST(u32,4,(48u+r4),r6,5627878u);
ST(u8,1,(32u+r4),0u,5627882u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5627892u,5627887u);r4=p;pc=t;goto out;}
L55dff4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627896u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5627901u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5627910u,5627905u);r4=p;pc=t;goto out;}
L55e006:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5627910u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627919u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5627920u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5627933u,5627928u);r4=p;pc=t;goto out;}
L55e01d:steps+=7;
r2=LD(u32,4,(116u+r4),5627933u);
r0=LD(u32,4,(4u+r7),5627937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5627940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627943u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,5627949u,5627944u);r4=p;pc=t;goto out;}
L55e02d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5627951u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5627959u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5627959u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e04e;
L55e03e:steps+=6;
ST(u32,4,(4u+r0),r5,5627966u);
r0=LD(u32,4,(4u+r7),5627969u);
ST(u32,4,(0u+r0),r5,5627972u);
r1=LD(u32,4,(4u+r7),5627974u);
ST(u32,4,(8u+r1),r5,5627977u);
goto L55e070;
L55e04e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5627982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e062;
L55e055:steps+=4;
ST(u32,4,(0u+r6),r5,5627989u);
r0=LD(u32,4,(4u+r7),5627991u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5627994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e070;
L55e05e:steps+=2;
ST(u32,4,(0u+r0),r5,5627998u);
goto L55e070;
L55e062:steps+=4;
ST(u32,4,(8u+r6),r5,5628002u);
r0=LD(u32,4,(4u+r7),5628005u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5628008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e070;
L55e06d:steps+=1;
ST(u32,4,(8u+r0),r5,5628013u);
L55e070:steps+=5;
r2=LD(u32,4,(4u+r5),5628016u);
{u32 x=LD(u8,1,(16u+r2),5628019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55e161;
L55e082:steps+=4;
r1=LD(u32,4,(0u+r0),5628034u);
r2=LD(u32,4,(4u+r1),5628036u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5628039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e0d8;
L55e08b:steps+=3;
r2=LD(u32,4,(8u+r2),5628043u);
{u32 x=LD(u8,1,(16u+r2),5628046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e0ad;
L55e094:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5628052u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5628055u);
r2=LD(u32,4,(0u+r0),5628058u);
r1=LD(u32,4,(4u+r2),5628060u);
ST(u8,1,(16u+r1),0u,5628063u);
r2=LD(u32,4,(0u+r0),5628067u);
r6=LD(u32,4,(4u+r2),5628069u);
goto L55e151;
L55e0ad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5628077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e0ba;
L55e0b2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628082u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5628090u,5628085u);r4=p;pc=t;goto out;}
L55e0ba:steps+=9;
r0=LD(u32,4,(4u+r6),5628090u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5628093u);
r1=LD(u32,4,(4u+r6),5628096u);
r2=LD(u32,4,(4u+r1),5628099u);
ST(u8,1,(16u+r2),0u,5628102u);
r0=LD(u32,4,(4u+r6),5628106u);
r1=LD(u32,4,(4u+r0),5628109u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628112u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5628118u,5628113u);r4=p;pc=t;goto out;}
L55e0d6:steps+=1;
goto L55e151;
L55e0d8:steps+=3;
r2=LD(u32,4,(0u+r2),5628120u);
{u32 x=LD(u8,1,(16u+r2),5628122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e0f6;
L55e0e0:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5628128u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5628131u);
r2=LD(u32,4,(0u+r0),5628134u);
r1=LD(u32,4,(4u+r2),5628136u);
ST(u8,1,(16u+r1),0u,5628139u);
r2=LD(u32,4,(0u+r0),5628143u);
r6=LD(u32,4,(4u+r2),5628145u);
goto L55e151;
L55e0f6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5628150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e102;
L55e0fa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628154u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5628162u,5628157u);r4=p;pc=t;goto out;}
L55e102:steps+=13;
r0=LD(u32,4,(4u+r6),5628162u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5628165u);
r1=LD(u32,4,(4u+r6),5628168u);
r2=LD(u32,4,(4u+r1),5628171u);
ST(u8,1,(16u+r2),0u,5628174u);
r0=LD(u32,4,(4u+r6),5628178u);
r0=LD(u32,4,(4u+r0),5628181u);
r1=LD(u32,4,(8u+r0),5628184u);
r2=LD(u32,4,(0u+r1),5628187u);
ST(u32,4,(8u+r0),r2,5628189u);
r2=LD(u32,4,(0u+r1),5628192u);
{u32 x=LD(u8,1,(17u+r2),5628194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e12b;
L55e128:steps+=1;
ST(u32,4,(4u+r2),r0,5628200u);
L55e12b:steps+=5;
r2=LD(u32,4,(4u+r0),5628203u);
ST(u32,4,(4u+r1),r2,5628206u);
r2=LD(u32,4,(4u+r7),5628209u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5628212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e13e;
L55e139:steps+=2;
ST(u32,4,(4u+r2),r1,5628217u);
goto L55e14c;
L55e13e:steps+=3;
r2=LD(u32,4,(4u+r0),5628222u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5628225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e149;
L55e145:steps+=2;
ST(u32,4,(0u+r2),r1,5628229u);
goto L55e14c;
L55e149:steps+=1;
ST(u32,4,(8u+r2),r1,5628233u);
L55e14c:steps+=2;
ST(u32,4,(0u+r1),r0,5628236u);
ST(u32,4,(4u+r0),r1,5628238u);
L55e151:steps+=4;
r1=LD(u32,4,(4u+r6),5628241u);
{u32 x=LD(u8,1,(16u+r1),5628244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5628034u;goto out_flags;}goto L55e082;}
L55e161:steps+=14;
r2=LD(u32,4,(4u+r7),5628257u);
r0=LD(u32,4,(4u+r2),5628260u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5628263u);
r0=LD(u32,4,(108u+r4),5628266u);
ST(u32,4,(4u+r0),r5,5628270u);
ST(u32,4,(0u+r0),r7,5628273u);
r1=LD(u32,4,(92u+r4),5628275u);
ST(u32,4,(0u+X->fs),r1,5628279u);
{u32 x=LD(u32,4,r4,5628286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5628287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5628288u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5628289u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5628293u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5628304u:goto L55e190;
case 5628380u:goto L55e1dc;
case 5628442u:goto L55e21a;
case 5628447u:goto L55e21f;
case 5628459u:goto L55e22b;
case 5628471u:goto L55e237;
case 5628485u:goto L55e245;
case 5628520u:goto L55e268;
case 5628532u:goto L55e274;
case 5628550u:goto L55e286;
case 5628562u:goto L55e292;
case 5628569u:goto L55e299;
case 5628581u:goto L55e2a5;
case 5628599u:goto L55e2b7;
case 5628611u:goto L55e2c3;
case 5628616u:goto L55e2c8;
case 5628621u:goto L55e2cd;
case 5628624u:goto L55e2d0;
case 5628635u:goto L55e2db;
case 5628639u:goto L55e2df;
case 5628643u:goto L55e2e3;
case 5628661u:goto L55e2f5;
case 5628705u:goto L55e321;
case 5628720u:goto L55e330;
case 5628731u:goto L55e33b;
case 5628742u:goto L55e346;
case 5628746u:goto L55e34a;
case 5628784u:goto L55e370;
case 5628835u:goto L55e3a3;
case 5628845u:goto L55e3ad;
case 5628855u:goto L55e3b7;
case 5628858u:goto L55e3ba;
case 5628887u:goto L55e3d7;
default:goto out_flags;}
L55e190:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628304u);r4=p;}
{u32 x=7109920u,p=r4-4;ST(u32,4,p,x,5628306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5628311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628317u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5628321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5628328u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5628332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5628333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628335u);r4=p;}
r0=LD(u32,4,(7721152u),5628336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628343u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5628348u);
r3=LD(u32,4,(132u+r4),5628354u);
{u32 x=LD(u32,4,(16u+r3),5628361u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(116u+r4),5628368u);
r6=r1;
ST(u32,4,(24u+r4),r7,5628374u);
if(!zf)goto L55e21f;
L55e1dc:steps+=18;
r0=LD(u8,1,(140u+r4),5628380u);
r1=LD(u32,4,(136u+r4),5628388u);
r2=LD(u32,4,(0u+r6),5628395u);
r2=LD(u32,4,(28u+r2),5628397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628401u);r4=p;}
r1=LD(u32,4,(128u+r4),5628402u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5628409u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5628415u);
r1=LD(u32,4,(148u+r4),5628417u);
ST(u32,4,(4u+r0),r1,5628424u);
r1=LD(u32,4,(152u+r4),5628427u);
ST(u32,4,(8u+r0),r1,5628434u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628437u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5628442u,5628440u);r4=p;pc=t;goto out;}
L55e21a:steps+=1;
goto L55e3ba;
L55e21f:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628451u);r4=p;}
r1=r3;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,5628459u,5628454u);r4=p;pc=t;goto out;}
L55e22b:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628461u);r4=p;}
ST(u32,4,(112u+r4),r7,5628462u);
{u32 t=5530352u,p=r4-4;ST(u32,4,p,5628471u,5628466u);r4=p;pc=t;goto out;}
L55e237:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(20u+r4);
r5=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5628485u,5628480u);r4=p;pc=t;goto out;}
L55e245:steps+=6;
ST(u32,4,(92u+r4),15u,5628485u);
ST(u32,4,(88u+r4),r7,5628493u);
ST(u8,1,(72u+r4),0u,5628497u);
{u32 x=LD(u8,1,(140u+r4),5628502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),1u,5628510u);
if(zf)goto L55e299;
L55e268:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628524u);r4=p;}
r1=r5;
{u32 t=5639920u,p=r4-4;ST(u32,4,p,5628532u,5628527u);r4=p;pc=t;goto out;}
L55e274:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628532u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628535u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),2u,5628540u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5628550u,5628545u);r4=p;pc=t;goto out;}
L55e286:steps+=3;
ST(u8,1,(108u+r4),1u,5628550u);
{u32 x=LD(u32,4,(52u+r4),5628555u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e2d0;
L55e292:steps+=3;
r2=LD(u32,4,(32u+r4),5628562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628566u);r4=p;}
goto L55e2c8;
L55e299:steps+=4;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628573u);r4=p;}
r1=r5;
{u32 t=5639888u,p=r4-4;ST(u32,4,p,5628581u,5628576u);r4=p;pc=t;goto out;}
L55e2a5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628584u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),3u,5628589u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5628599u,5628594u);r4=p;pc=t;goto out;}
L55e2b7:steps+=3;
ST(u8,1,(108u+r4),1u,5628599u);
{u32 x=LD(u32,4,(52u+r4),5628604u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e2d0;
L55e2c3:steps+=2;
r1=LD(u32,4,(32u+r4),5628611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628615u);r4=p;}
L55e2c8:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5628621u,5628616u);r4=p;pc=t;goto out;}
L55e2cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e2d0:steps+=4;
r0=LD(u32,4,(24u+r3),5628624u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(88u+r4),5628629u);
if(((sf^of)|zf))goto L55e2e3;
L55e2db:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55e2e3;
L55e2df:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L55e2e3:steps+=5;
r2=LD(u32,4,(16u+r3),5628643u);
{u32 x=r2,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(124u+r4),5628655u);
if(zf)goto L55e330;
L55e2f5:steps+=14;
r0=LD(u32,4,(136u+r4),5628661u);
r1=LD(u32,4,(120u+r4),5628668u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628673u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5628679u);
r1=LD(u32,4,(148u+r4),5628681u);
ST(u32,4,(4u+r0),r2,5628688u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628696u);r4=p;}
ST(u32,4,(8u+r0),r1,5628697u);
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5628705u,5628700u);r4=p;pc=t;goto out;}
L55e321:steps+=6;
r5=LD(u32,4,(0u+r0),5628705u);
r2=LD(u32,4,(4u+r0),5628707u);
r1=LD(u32,4,(8u+r0),5628710u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L55e33b;
L55e330:steps+=2;
r1=LD(u32,4,(128u+r4),5628720u);
r5=LD(u32,4,(120u+r4),5628727u);
L55e33b:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5628731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5628736u);
if(!cf)goto L55e34a;
L55e346:steps+=1;
r0=(72u+r4);
L55e34a:steps+=14;
ST(u32,4,(20u+r4),r0,5628746u);
r0=LD(u32,4,(88u+r4),5628750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628754u);r4=p;}
r0=LD(u32,4,(24u+r4),5628755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628759u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5628765u);
ST(u32,4,(4u+r0),r2,5628767u);
ST(u32,4,(8u+r0),r1,5628770u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628778u);r4=p;}
{u32 t=5639632u,p=r4-4;ST(u32,4,p,5628784u,5628779u);r4=p;pc=t;goto out;}
L55e370:steps+=17;
r1=LD(u32,4,(164u+r4),5628784u);
r2=LD(u32,4,(0u+r0),5628791u);
r5=LD(u32,4,(4u+r0),5628793u);
r0=LD(u32,4,(8u+r0),5628796u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628802u);r4=p;}
r7=LD(u32,4,(28u+r4),5628803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628807u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5628813u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628815u);r4=p;}
ST(u32,4,(4u+r1),r5,5628816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628819u);r4=p;}
ST(u32,4,(24u+r3),0u,5628820u);
ST(u32,4,(8u+r1),r0,5628827u);
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5628835u,5628830u);r4=p;pc=t;goto out;}
L55e3a3:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),5628838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e3ba;
L55e3ad:steps+=3;
r2=LD(u32,4,(72u+r4),5628845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628849u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5628855u,5628850u);r4=p;pc=t;goto out;}
L55e3b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e3ba:steps+=11;
r0=r7;
r1=LD(u32,4,(100u+r4),5628860u);
ST(u32,4,(0u+X->fs),r1,5628864u);
{u32 x=LD(u32,4,r4,5628871u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5628872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5628873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5628874u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5628875u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),5628876u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5628887u,5628882u);r4=p;pc=t;goto out;}
L55e3d7:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5628890u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5628896u:goto L55e3e0;
case 5628948u:goto L55e414;
case 5628964u:goto L55e424;
case 5629017u:goto L55e459;
case 5629036u:goto L55e46c;
default:goto out_flags;}
L55e3e0:steps+=19;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5628899u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5628906u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5628910u);r4=p;}
r3=LD(u32,4,(100u+r4),5628911u);
r0=LD(u32,4,(16u+r3),5628915u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628919u);r4=p;}
r7=LD(u32,4,(92u+r4),5628920u);
r6=r1;
r1=LD(u32,4,(116u+r4),5628926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628931u);r4=p;}
{u32 x=7385792u,p=r4-4;ST(u32,4,p,x,5628932u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628942u);r4=p;}
{u32 t=5638672u,p=r4-4;ST(u32,4,p,5628948u,5628943u);r4=p;pc=t;goto out;}
L55e414:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628951u);r4=p;}
r0=(28u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5628956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628958u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5628964u,5628959u);r4=p;pc=t;goto out;}
L55e424:steps+=18;
r2=LD(u32,4,(128u+r4),5628964u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628974u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628979u);r4=p;}
r1=LD(u32,4,(104u+r4),5628980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628984u);r4=p;}
r2=LD(u32,4,(112u+r4),5628985u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5628989u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5628995u);
r1=LD(u32,4,(132u+r4),5628997u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629004u);r4=p;}
ST(u32,4,(4u+r0),r2,5629005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629008u);r4=p;}
ST(u32,4,(8u+r0),r1,5629009u);
{u32 t=5638832u,p=r4-4;ST(u32,4,p,5629017u,5629012u);r4=p;pc=t;goto out;}
L55e459:steps+=8;
r1=LD(u32,4,(120u+r4),5629017u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5629026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629028u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5629036u,5629031u);r4=p;pc=t;goto out;}
L55e46c:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629039u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629056u:goto L55e480;
case 5629108u:goto L55e4b4;
case 5629124u:goto L55e4c4;
case 5629177u:goto L55e4f9;
case 5629196u:goto L55e50c;
default:goto out_flags;}
L55e480:steps+=19;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5629059u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5629066u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629070u);r4=p;}
r3=LD(u32,4,(100u+r4),5629071u);
r0=LD(u32,4,(16u+r3),5629075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629079u);r4=p;}
r7=LD(u32,4,(92u+r4),5629080u);
r6=r1;
r1=LD(u32,4,(116u+r4),5629086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629091u);r4=p;}
{u32 x=7385796u,p=r4-4;ST(u32,4,p,x,5629092u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629102u);r4=p;}
{u32 t=5638672u,p=r4-4;ST(u32,4,p,5629108u,5629103u);r4=p;pc=t;goto out;}
L55e4b4:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629111u);r4=p;}
r0=(28u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5629116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629118u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5629124u,5629119u);r4=p;pc=t;goto out;}
L55e4c4:steps+=18;
r2=LD(u32,4,(128u+r4),5629124u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629134u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629139u);r4=p;}
r1=LD(u32,4,(104u+r4),5629140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629144u);r4=p;}
r2=LD(u32,4,(112u+r4),5629145u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629149u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5629155u);
r1=LD(u32,4,(132u+r4),5629157u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629164u);r4=p;}
ST(u32,4,(4u+r0),r2,5629165u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629168u);r4=p;}
ST(u32,4,(8u+r0),r1,5629169u);
{u32 t=5638832u,p=r4-4;ST(u32,4,p,5629177u,5629172u);r4=p;pc=t;goto out;}
L55e4f9:steps+=8;
r1=LD(u32,4,(120u+r4),5629177u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5629186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629188u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5629196u,5629191u);r4=p;pc=t;goto out;}
L55e50c:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629199u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629216u:goto L55e520;
case 5629275u:goto L55e55b;
case 5629291u:goto L55e56b;
case 5629334u:goto L55e596;
case 5629356u:goto L55e5ac;
default:goto out_flags;}
L55e520:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5629216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5629225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5629232u);
r2=LD(u32,4,(32u+r5),5629236u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629239u);r4=p;}
r3=LD(u32,4,(24u+r5),5629240u);
r0=LD(u32,4,(16u+r3),5629243u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629247u);r4=p;}
r7=LD(u32,4,(8u+r5),5629248u);
r6=r1;
r1=LD(u32,4,(36u+r5),5629253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629258u);r4=p;}
{u32 x=7385800u,p=r4-4;ST(u32,4,p,x,5629259u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629269u);r4=p;}
{u32 t=5638672u,p=r4-4;ST(u32,4,p,5629275u,5629270u);r4=p;pc=t;goto out;}
L55e55b:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629278u);r4=p;}
r1=(36u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5629283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629285u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5629291u,5629286u);r4=p;pc=t;goto out;}
L55e56b:steps+=18;
r1=LD(u32,4,(12u+r5),5629291u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629297u);r4=p;}
r0=LD(u32,4,(28u+r5),5629298u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629305u);r4=p;}
r2=LD(u32,4,(16u+r5),5629306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629310u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5629316u);
r1=LD(u32,4,(20u+r5),5629318u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629321u);r4=p;}
ST(u32,4,(4u+r0),r2,5629322u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629325u);r4=p;}
ST(u32,4,(8u+r0),r1,5629326u);
{u32 t=5638832u,p=r4-4;ST(u32,4,p,5629334u,5629329u);r4=p;pc=t;goto out;}
L55e596:steps+=8;
r1=LD(u32,4,(128u+r4),5629334u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5629346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629348u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5629356u,5629351u);r4=p;pc=t;goto out;}
L55e5ac:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5629358u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5629359u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629376u:goto L55e5c0;
case 5629435u:goto L55e5fb;
case 5629451u:goto L55e60b;
case 5629494u:goto L55e636;
case 5629516u:goto L55e64c;
default:goto out_flags;}
L55e5c0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5629376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5629385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5629392u);
r2=LD(u32,4,(32u+r5),5629396u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629399u);r4=p;}
r3=LD(u32,4,(24u+r5),5629400u);
r0=LD(u32,4,(16u+r3),5629403u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629407u);r4=p;}
r7=LD(u32,4,(8u+r5),5629408u);
r6=r1;
r1=LD(u32,4,(36u+r5),5629413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629418u);r4=p;}
{u32 x=7385804u,p=r4-4;ST(u32,4,p,x,5629419u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629429u);r4=p;}
{u32 t=5638672u,p=r4-4;ST(u32,4,p,5629435u,5629430u);r4=p;pc=t;goto out;}
L55e5fb:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629438u);r4=p;}
r1=(36u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5629443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629445u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5629451u,5629446u);r4=p;pc=t;goto out;}
L55e60b:steps+=18;
r1=LD(u32,4,(12u+r5),5629451u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629457u);r4=p;}
r0=LD(u32,4,(28u+r5),5629458u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629465u);r4=p;}
r2=LD(u32,4,(16u+r5),5629466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629469u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629470u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5629476u);
r1=LD(u32,4,(20u+r5),5629478u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629481u);r4=p;}
ST(u32,4,(4u+r0),r2,5629482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629485u);r4=p;}
ST(u32,4,(8u+r0),r1,5629486u);
{u32 t=5638832u,p=r4-4;ST(u32,4,p,5629494u,5629489u);r4=p;pc=t;goto out;}
L55e636:steps+=8;
r1=LD(u32,4,(128u+r4),5629494u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5629506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629508u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5629516u,5629511u);r4=p;pc=t;goto out;}
L55e64c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5629518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5629519u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629536u:goto L55e660;
case 5629590u:goto L55e696;
case 5629599u:goto L55e69f;
case 5629604u:goto L55e6a4;
case 5629616u:goto L55e6b0;
case 5629618u:goto L55e6b2;
case 5629645u:goto L55e6cd;
case 5629659u:goto L55e6db;
case 5629666u:goto L55e6e2;
case 5629687u:goto L55e6f7;
case 5629691u:goto L55e6fb;
case 5629697u:goto L55e701;
case 5629699u:goto L55e703;
case 5629707u:goto L55e70b;
case 5629723u:goto L55e71b;
case 5629725u:goto L55e71d;
case 5629736u:goto L55e728;
case 5629741u:goto L55e72d;
case 5629749u:goto L55e735;
case 5629751u:goto L55e737;
case 5629760u:goto L55e740;
case 5629768u:goto L55e748;
case 5629783u:goto L55e757;
case 5629785u:goto L55e759;
case 5629794u:goto L55e762;
case 5629798u:goto L55e766;
case 5629802u:goto L55e76a;
case 5629805u:goto L55e76d;
case 5629819u:goto L55e77b;
case 5629828u:goto L55e784;
case 5629833u:goto L55e789;
case 5629839u:goto L55e78f;
case 5629865u:goto L55e7a9;
case 5629869u:goto L55e7ad;
case 5629882u:goto L55e7ba;
case 5629912u:goto L55e7d8;
case 5629970u:goto L55e812;
case 5629992u:goto L55e828;
default:goto out_flags;}
L55e660:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5629536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5629548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5629555u);
r0=LD(u32,4,(8u+r5),5629562u);
ST(u32,4,(44u+r4),r1,5629565u);
r1=LD(u32,4,(24u+r5),5629569u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629572u);r4=p;}
ST(u32,4,(44u+r4),r0,5629573u);
r0=LD(u32,4,(20u+r1),5629577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629583u);r4=p;}
ST(u32,4,(60u+r4),r1,5629584u);
if(!((sf^of)|zf))goto L55e6a4;
L55e696:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5629590u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e6a4;
L55e69f:steps+=1;
r0=6u;
L55e6a4:steps+=4;
r6=r0;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=36u;
if(!((sf^of)|zf))goto L55e6b2;
L55e6b0:steps+=1;
r2=r6;
L55e6b2:steps+=8;
r1=LD(u32,4,(16u+r1),5629618u);
r0=r1;
{u32 x=r0,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e76a;
L55e6cd:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629645u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629647u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629647u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629650u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629652u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629652u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55e6fb;
L55e6db:steps+=2;
ST(u8,1,(51u+r4),1u,5629659u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5629664u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629664u;}LOAD_REGS;LOAD_FLAGS;
L55e6e2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629666u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629672u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629674u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629676u;if(X->exec(X->cpu,3,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629676u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L55e703;
L55e6f7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629687u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629687u;}LOAD_REGS;LOAD_FLAGS;
goto L55e71d;
L55e6fb:steps+=2;
ST(u8,1,(51u+r4),((r3>>0)&255u),5629691u);
{if(steps>=X->end){pc=5629666u;goto out_flags;}goto L55e6e2;}
L55e701:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629697u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5629697u;}LOAD_REGS;LOAD_FLAGS;
L55e703:steps+=2;
{u32 x=r3,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5629687u;goto out_flags;}goto L55e6f7;}
L55e70b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629707u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5629707u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5629712u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5629712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629714u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629716u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5629697u;goto out_flags;}goto L55e701;}
L55e71b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629723u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629723u;}LOAD_REGS;LOAD_FLAGS;
L55e71d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629725u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5629725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629727u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629729u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55e759;
L55e728:steps+=2;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55e759;
L55e72d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629741u;if(X->exec(X->cpu,3,70239902588312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629741u;}LOAD_REGS;LOAD_FLAGS;
goto L55e737;
L55e735:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629749u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5629749u;}LOAD_REGS;LOAD_FLAGS;
L55e737:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629751u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629753u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e766;
L55e740:steps+=2;
{u32 x=r7,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55e766;
L55e748:steps+=6;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5629771u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5629771u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5629776u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629776u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5629749u;goto out_flags;}goto L55e735;}
L55e757:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629783u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629783u;}LOAD_REGS;LOAD_FLAGS;
L55e759:steps+=3;
{u32 x=LD(u8,1,(51u+r4),5629785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5629790u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629790u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L55e76d;
L55e762:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629794u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629794u;}LOAD_REGS;LOAD_FLAGS;
goto L55e76d;
L55e766:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629798u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629798u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5629785u;goto out_flags;}goto L55e759;}
L55e76a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629802u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629802u;}LOAD_REGS;LOAD_FLAGS;
L55e76d:steps+=4;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),37u,5629808u);
r0=(65u+r4);
if(zf)goto L55e784;
L55e77b:steps+=2;
ST(u8,1,(65u+r4),43u,5629819u);
r0=(66u+r4);
L55e784:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e78f;
L55e789:steps+=2;
ST(u8,1,(0u+r0),35u,5629833u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55e78f:steps+=7;
ST(u8,1,(0u+r0),46u,5629839u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),42u,5629845u);
{u32 x=r1,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e7ad;
L55e7a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(102u))<<0)&255u);
goto L55e7ba;
L55e7ad:steps+=3;
{u32 x=r1,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(101u+r1+(r1<<0));
L55e7ba:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5629885u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5629885u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629888u);r4=p;}
ST(u8,1,(0u+r0),((r1>>0)&255u),5629889u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629895u);r4=p;}
r2=(88u+r4);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5629900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629902u);r4=p;}
ST(u8,1,(1u+r0),0u,5629903u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5629912u,5629907u);r4=p;pc=t;goto out;}
L55e7d8:steps+=24;
r1=LD(u32,4,(28u+r5),5629912u);
r2=LD(u32,4,(84u+r4),5629915u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629923u);r4=p;}
r6=LD(u32,4,(60u+r4),5629924u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629929u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629935u);r4=p;}
r1=LD(u32,4,(12u+r5),5629936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629939u);r4=p;}
r2=LD(u32,4,(16u+r5),5629940u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5629948u);
r1=LD(u32,4,(20u+r5),5629950u);
ST(u32,4,(4u+r0),r2,5629953u);
r2=LD(u32,4,(96u+r4),5629956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629961u);r4=p;}
ST(u32,4,(8u+r0),r1,5629962u);
{u32 t=5636912u,p=r4-4;ST(u32,4,p,5629970u,5629965u);r4=p;pc=t;goto out;}
L55e812:steps+=8;
r1=LD(u32,4,(236u+r4),5629970u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5629980u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5629983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629984u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5629992u,5629987u);r4=p;pc=t;goto out;}
L55e828:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5629994u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5629995u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55e830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630000u:goto L55e830;
case 5630054u:goto L55e866;
case 5630063u:goto L55e86f;
case 5630068u:goto L55e874;
case 5630080u:goto L55e880;
case 5630082u:goto L55e882;
case 5630109u:goto L55e89d;
case 5630123u:goto L55e8ab;
case 5630130u:goto L55e8b2;
case 5630151u:goto L55e8c7;
case 5630155u:goto L55e8cb;
case 5630161u:goto L55e8d1;
case 5630163u:goto L55e8d3;
case 5630171u:goto L55e8db;
case 5630187u:goto L55e8eb;
case 5630189u:goto L55e8ed;
case 5630200u:goto L55e8f8;
case 5630205u:goto L55e8fd;
case 5630213u:goto L55e905;
case 5630215u:goto L55e907;
case 5630224u:goto L55e910;
case 5630232u:goto L55e918;
case 5630247u:goto L55e927;
case 5630249u:goto L55e929;
case 5630258u:goto L55e932;
case 5630262u:goto L55e936;
case 5630266u:goto L55e93a;
case 5630269u:goto L55e93d;
case 5630283u:goto L55e94b;
case 5630292u:goto L55e954;
case 5630297u:goto L55e959;
case 5630303u:goto L55e95f;
case 5630335u:goto L55e97f;
case 5630339u:goto L55e983;
case 5630352u:goto L55e990;
case 5630382u:goto L55e9ae;
case 5630440u:goto L55e9e8;
case 5630462u:goto L55e9fe;
default:goto out_flags;}
L55e830:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5630000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5630012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5630019u);
r0=LD(u32,4,(8u+r5),5630026u);
ST(u32,4,(44u+r4),r1,5630029u);
r1=LD(u32,4,(24u+r5),5630033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630036u);r4=p;}
ST(u32,4,(44u+r4),r0,5630037u);
r0=LD(u32,4,(20u+r1),5630041u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630046u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630047u);r4=p;}
ST(u32,4,(60u+r4),r1,5630048u);
if(!((sf^of)|zf))goto L55e874;
L55e866:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5630054u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e874;
L55e86f:steps+=1;
r0=6u;
L55e874:steps+=4;
r6=r0;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=36u;
if(!((sf^of)|zf))goto L55e882;
L55e880:steps+=1;
r2=r6;
L55e882:steps+=8;
r1=LD(u32,4,(16u+r1),5630082u);
r0=r1;
{u32 x=r0,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e93a;
L55e89d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630109u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630111u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630114u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630116u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630116u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55e8cb;
L55e8ab:steps+=2;
ST(u8,1,(51u+r4),1u,5630123u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5630128u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630128u;}LOAD_REGS;LOAD_FLAGS;
L55e8b2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630130u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630136u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630138u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630140u;if(X->exec(X->cpu,3,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630140u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L55e8d3;
L55e8c7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630151u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630151u;}LOAD_REGS;LOAD_FLAGS;
goto L55e8ed;
L55e8cb:steps+=2;
ST(u8,1,(51u+r4),((r3>>0)&255u),5630155u);
{if(steps>=X->end){pc=5630130u;goto out_flags;}goto L55e8b2;}
L55e8d1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630161u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5630161u;}LOAD_REGS;LOAD_FLAGS;
L55e8d3:steps+=2;
{u32 x=r3,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5630151u;goto out_flags;}goto L55e8c7;}
L55e8db:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630171u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5630171u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5630176u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5630176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630178u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630180u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5630161u;goto out_flags;}goto L55e8d1;}
L55e8eb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630187u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630187u;}LOAD_REGS;LOAD_FLAGS;
L55e8ed:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630189u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5630189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630191u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630193u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630193u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55e929;
L55e8f8:steps+=2;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55e929;
L55e8fd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630205u;if(X->exec(X->cpu,3,70239902588312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630205u;}LOAD_REGS;LOAD_FLAGS;
goto L55e907;
L55e905:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630213u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5630213u;}LOAD_REGS;LOAD_FLAGS;
L55e907:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630215u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630217u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630217u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e936;
L55e910:steps+=2;
{u32 x=r7,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55e936;
L55e918:steps+=6;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5630235u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5630235u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5630240u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5630213u;goto out_flags;}goto L55e905;}
L55e927:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630247u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630247u;}LOAD_REGS;LOAD_FLAGS;
L55e929:steps+=3;
{u32 x=LD(u8,1,(51u+r4),5630249u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5630254u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630254u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L55e93d;
L55e932:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630258u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630258u;}LOAD_REGS;LOAD_FLAGS;
goto L55e93d;
L55e936:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630262u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630262u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5630249u;goto out_flags;}goto L55e929;}
L55e93a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5630266u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630266u;}LOAD_REGS;LOAD_FLAGS;
L55e93d:steps+=4;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),37u,5630272u);
r0=(65u+r4);
if(zf)goto L55e954;
L55e94b:steps+=2;
ST(u8,1,(65u+r4),43u,5630283u);
r0=(66u+r4);
L55e954:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e95f;
L55e959:steps+=2;
ST(u8,1,(0u+r0),35u,5630297u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55e95f:steps+=9;
ST(u8,1,(0u+r0),46u,5630303u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),42u,5630309u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),76u,5630315u);
{u32 x=r1,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e983;
L55e97f:steps+=2;
r1=(r1&4294967040u)|((((u32)(102u))<<0)&255u);
goto L55e990;
L55e983:steps+=3;
{u32 x=r1,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(101u+r1+(r1<<0));
L55e990:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5630355u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5630355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630358u);r4=p;}
ST(u8,1,(0u+r0),((r1>>0)&255u),5630359u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5630365u);r4=p;}
r2=(88u+r4);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5630370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630372u);r4=p;}
ST(u8,1,(1u+r0),0u,5630373u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5630382u,5630377u);r4=p;pc=t;goto out;}
L55e9ae:steps+=24;
r1=LD(u32,4,(28u+r5),5630382u);
r2=LD(u32,4,(84u+r4),5630385u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630393u);r4=p;}
r6=LD(u32,4,(60u+r4),5630394u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630399u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5630405u);r4=p;}
r1=LD(u32,4,(12u+r5),5630406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630409u);r4=p;}
r2=LD(u32,4,(16u+r5),5630410u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5630418u);
r1=LD(u32,4,(20u+r5),5630420u);
ST(u32,4,(4u+r0),r2,5630423u);
r2=LD(u32,4,(96u+r4),5630426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630430u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630431u);r4=p;}
ST(u32,4,(8u+r0),r1,5630432u);
{u32 t=5636912u,p=r4-4;ST(u32,4,p,5630440u,5630435u);r4=p;pc=t;goto out;}
L55e9e8:steps+=8;
r1=LD(u32,4,(236u+r4),5630440u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5630450u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5630453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630454u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5630462u,5630457u);r4=p;pc=t;goto out;}
L55e9fe:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5630464u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5630465u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ea10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630480u:goto L55ea10;
case 5630529u:goto L55ea41;
case 5630576u:goto L55ea70;
case 5630595u:goto L55ea83;
default:goto out_flags;}
L55ea10:steps+=17;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5630483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5630490u);
r0=LD(u32,4,(96u+r4),5630494u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630498u);r4=p;}
r3=LD(u32,4,(92u+r4),5630499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630503u);r4=p;}
r6=LD(u32,4,(80u+r4),5630504u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630509u);r4=p;}
{u32 x=7385808u,p=r4-4;ST(u32,4,p,x,5630510u);r4=p;}
r0=(20u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5630519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630521u);r4=p;}
r7=r1;
{u32 t=6900077u,p=r4-4;ST(u32,4,p,5630529u,5630524u);r4=p;pc=t;goto out;}
L55ea41:steps+=18;
r2=LD(u32,4,(120u+r4),5630529u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630536u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5630541u);r4=p;}
r1=LD(u32,4,(96u+r4),5630542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630546u);r4=p;}
r2=LD(u32,4,(104u+r4),5630547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630551u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5630557u);
r1=LD(u32,4,(124u+r4),5630559u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630563u);r4=p;}
ST(u32,4,(4u+r0),r2,5630564u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630567u);r4=p;}
ST(u32,4,(8u+r0),r1,5630568u);
{u32 t=5638832u,p=r4-4;ST(u32,4,p,5630576u,5630571u);r4=p;pc=t;goto out;}
L55ea70:steps+=8;
r1=LD(u32,4,(112u+r4),5630576u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5630583u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5630586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630587u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5630595u,5630590u);r4=p;pc=t;goto out;}
L55ea83:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630598u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630608u:goto L55ea90;
case 5630624u:goto L55eaa0;
case 5630630u:goto L55eaa6;
case 5630633u:goto L55eaa9;
default:goto out_flags;}
L55ea90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5630608u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630613u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231196u,5630616u);
if(zf)goto L55eaa9;
L55eaa0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630624u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5630630u,5630625u);r4=p;pc=t;goto out;}
L55eaa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55eaa9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5630635u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5630636u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55eab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630640u:goto L55eab0;
case 5630659u:goto L55eac3;
case 5630663u:goto L55eac7;
case 5630668u:goto L55eacc;
case 5630676u:goto L55ead4;
case 5630687u:goto L55eadf;
case 5630691u:goto L55eae3;
case 5630696u:goto L55eae8;
case 5630702u:goto L55eaee;
case 5630716u:goto L55eafc;
case 5630768u:goto L55eb30;
case 5630772u:goto L55eb34;
case 5630778u:goto L55eb3a;
case 5630783u:goto L55eb3f;
case 5630789u:goto L55eb45;
case 5630798u:goto L55eb4e;
case 5630811u:goto L55eb5b;
case 5630821u:goto L55eb65;
default:goto out_flags;}
L55eab0:steps+=9;
r0=LD(u32,4,(4u+r7),5630640u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630646u);r4=p;}
r3=LD(u32,4,(24u+r4),5630647u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5630653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630654u);r4=p;}
r6=LD(u32,4,(0u+r0),5630655u);
if(zf)goto L55eac7;
L55eac3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eacc;
L55eac7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5630668u,5630663u);r4=p;pc=t;goto out;}
L55eacc:steps+=3;
r5=LD(u32,4,(36u+r4),5630668u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55eb30;
L55ead4:steps+=4;
r0=LD(u32,4,(40u+r4),5630676u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5630682u);
if(zf)goto L55eae3;
L55eadf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eae8;
L55eae3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5630696u,5630691u);r4=p;pc=t;goto out;}
L55eae8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5630696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55eb30;
L55eaee:steps+=5;
r1=LD(u32,4,(4u+r7),5630702u);
r2=LD(u32,4,(4u+r1),5630705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630708u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5630716u,5630711u);r4=p;pc=t;goto out;}
L55eafc:steps+=17;
r0=LD(u32,4,(4u+r7),5630716u);
ST(u32,4,(4u+r0),r0,5630719u);
r0=LD(u32,4,(4u+r7),5630722u);
ST(u32,4,(8u+r7),0u,5630725u);
ST(u32,4,(0u+r0),r0,5630732u);
r0=LD(u32,4,(4u+r7),5630734u);
ST(u32,4,(8u+r0),r0,5630737u);
r0=LD(u32,4,(4u+r7),5630740u);
r1=LD(u32,4,(0u+r0),5630743u);
r0=LD(u32,4,(28u+r4),5630745u);
ST(u32,4,(4u+r0),r1,5630749u);
ST(u32,4,(0u+r0),r7,5630752u);
{u32 x=LD(u32,4,r4,5630754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630755u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5630756u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630760u);r4+=24;goto out;}
L55eb30:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eb3a;
L55eb34:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5630772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eb3f;
L55eb3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5630783u,5630778u);r4=p;pc=t;goto out;}
L55eb3f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5630783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eb65;
L55eb45:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5630798u,5630793u);r4=p;pc=t;goto out;}
L55eb4e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5630798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630799u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630805u);r4=p;}
{u32 t=5618416u,p=r4-4;ST(u32,4,p,5630811u,5630806u);r4=p;pc=t;goto out;}
L55eb5b:steps+=3;
r5=LD(u32,4,(36u+r4),5630811u);
r3=LD(u32,4,(32u+r4),5630815u);
{if(steps>=X->end){pc=5630768u;goto out_flags;}goto L55eb30;}
L55eb65:steps+=8;
r0=LD(u32,4,(28u+r4),5630821u);
{u32 x=LD(u32,4,r4,5630825u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5630826u);
{u32 x=LD(u32,4,r4,5630829u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5630830u);
{u32 x=LD(u32,4,r4,5630832u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630836u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630848u:goto L55eb80;
case 5630858u:goto L55eb8a;
case 5630862u:goto L55eb8e;
case 5630868u:goto L55eb94;
case 5630875u:goto L55eb9b;
case 5630881u:goto L55eba1;
case 5630888u:goto L55eba8;
case 5630896u:goto L55ebb0;
default:goto out_flags;}
L55eb80:steps+=2;
r1=1u;
{u32 t=5249568u,p=r4-4;ST(u32,4,p,5630858u,5630853u);r4=p;pc=t;goto out;}
L55eb8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eb94;
L55eb8e:steps+=2;
r1=LD(u32,4,(4u+r4),5630862u);
ST(u32,4,(0u+r0),r1,5630866u);
L55eb94:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eba1;
L55eb9b:steps+=2;
r2=LD(u32,4,(8u+r4),5630875u);
ST(u32,4,(0u+r1),r2,5630879u);
L55eba1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ebb0;
L55eba8:steps+=3;
r2=LD(u32,4,(12u+r4),5630888u);
r2=LD(u32,4,(0u+r2),5630892u);
ST(u32,4,(0u+r1),r2,5630894u);
L55ebb0:steps+=1;
{pc=LD(u32,4,r4,5630896u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630912u:goto L55ebc0;
case 5630962u:goto L55ebf2;
case 5630999u:goto L55ec17;
case 5631021u:goto L55ec2d;
case 5631044u:goto L55ec44;
default:goto out_flags;}
L55ebc0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5630912u);r4=p;}
{u32 x=7089416u,p=r4-4;ST(u32,4,p,x,5630914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5630919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630925u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5630929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630936u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5630941u);
r0=LD(u32,4,(8u+r1),5630947u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55ec44;
L55ebf2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5630962u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5630964u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5630973u);
ST(u32,4,(32u+r4),0u,5630981u);
ST(u8,1,(16u+r4),0u,5630989u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5630999u,5630994u);r4=p;pc=t;goto out;}
L55ec17:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631003u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5631008u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5631021u,5631016u);r4=p;pc=t;goto out;}
L55ec2d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5631021u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5631030u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5631031u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5631044u,5631039u);r4=p;pc=t;goto out;}
L55ec44:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5631047u);
r1=LD(u32,4,(72u+r4),5631050u);
ST(u32,4,(0u+X->fs),r1,5631054u);
{u32 x=LD(u32,4,r4,5631061u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5631065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ec60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5631072u:goto L55ec60;
case 5631082u:goto L55ec6a;
case 5631086u:goto L55ec6e;
case 5631092u:goto L55ec74;
case 5631099u:goto L55ec7b;
case 5631105u:goto L55ec81;
case 5631113u:goto L55ec89;
case 5631126u:goto L55ec96;
default:goto out_flags;}
L55ec60:steps+=2;
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5631082u,5631077u);r4=p;pc=t;goto out;}
L55ec6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ec74;
L55ec6e:steps+=2;
r1=LD(u32,4,(4u+r4),5631086u);
ST(u32,4,(0u+r0),r1,5631090u);
L55ec74:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ec81;
L55ec7b:steps+=2;
r2=LD(u32,4,(8u+r4),5631099u);
ST(u32,4,(0u+r1),r2,5631103u);
L55ec81:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5631105u);r4=p;}
r7=(8u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ec96;
L55ec89:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631113u);r4=p;}
r6=LD(u32,4,(20u+r4),5631114u);
r1=7u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5631123u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5631123u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5631125u);r4+=4;r6=x;}
L55ec96:steps+=2;
{u32 x=LD(u32,4,r4,5631126u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5631127u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55eca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5631136u:goto L55eca0;
case 5631186u:goto L55ecd2;
case 5631223u:goto L55ecf7;
case 5631245u:goto L55ed0d;
case 5631268u:goto L55ed24;
default:goto out_flags;}
L55eca0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631136u);r4=p;}
{u32 x=7089368u,p=r4-4;ST(u32,4,p,x,5631138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5631143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631149u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5631153u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631160u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5631165u);
r0=LD(u32,4,(8u+r1),5631171u);
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55ed24;
L55ecd2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5631186u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5631188u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5631197u);
ST(u32,4,(32u+r4),0u,5631205u);
ST(u8,1,(16u+r4),0u,5631213u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5631223u,5631218u);r4=p;pc=t;goto out;}
L55ecf7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631227u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5631232u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5631245u,5631240u);r4=p;pc=t;goto out;}
L55ed0d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5631245u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5631254u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5631255u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5631268u,5631263u);r4=p;pc=t;goto out;}
L55ed24:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5631271u);
r1=LD(u32,4,(72u+r4),5631274u);
ST(u32,4,(0u+X->fs),r1,5631278u);
{u32 x=LD(u32,4,r4,5631285u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5631289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ed40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5631296u:goto L55ed40;
case 5631315u:goto L55ed53;
case 5631319u:goto L55ed57;
case 5631324u:goto L55ed5c;
case 5631332u:goto L55ed64;
case 5631343u:goto L55ed6f;
case 5631347u:goto L55ed73;
case 5631352u:goto L55ed78;
case 5631358u:goto L55ed7e;
case 5631372u:goto L55ed8c;
case 5631424u:goto L55edc0;
case 5631428u:goto L55edc4;
case 5631434u:goto L55edca;
case 5631439u:goto L55edcf;
case 5631445u:goto L55edd5;
case 5631454u:goto L55edde;
case 5631467u:goto L55edeb;
case 5631477u:goto L55edf5;
default:goto out_flags;}
L55ed40:steps+=9;
r0=LD(u32,4,(4u+r7),5631296u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631302u);r4=p;}
r3=LD(u32,4,(24u+r4),5631303u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631310u);r4=p;}
r6=LD(u32,4,(0u+r0),5631311u);
if(zf)goto L55ed57;
L55ed53:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ed5c;
L55ed57:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5631324u,5631319u);r4=p;pc=t;goto out;}
L55ed5c:steps+=3;
r5=LD(u32,4,(36u+r4),5631324u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55edc0;
L55ed64:steps+=4;
r0=LD(u32,4,(40u+r4),5631332u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5631338u);
if(zf)goto L55ed73;
L55ed6f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ed78;
L55ed73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5631352u,5631347u);r4=p;pc=t;goto out;}
L55ed78:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5631352u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55edc0;
L55ed7e:steps+=5;
r1=LD(u32,4,(4u+r7),5631358u);
r2=LD(u32,4,(4u+r1),5631361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5631364u);r4=p;}
r1=r7;
{u32 t=5647440u,p=r4-4;ST(u32,4,p,5631372u,5631367u);r4=p;pc=t;goto out;}
L55ed8c:steps+=17;
r0=LD(u32,4,(4u+r7),5631372u);
ST(u32,4,(4u+r0),r0,5631375u);
r0=LD(u32,4,(4u+r7),5631378u);
ST(u32,4,(8u+r7),0u,5631381u);
ST(u32,4,(0u+r0),r0,5631388u);
r0=LD(u32,4,(4u+r7),5631390u);
ST(u32,4,(8u+r0),r0,5631393u);
r0=LD(u32,4,(4u+r7),5631396u);
r1=LD(u32,4,(0u+r0),5631399u);
r0=LD(u32,4,(28u+r4),5631401u);
ST(u32,4,(4u+r0),r1,5631405u);
ST(u32,4,(0u+r0),r7,5631408u);
{u32 x=LD(u32,4,r4,5631410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5631411u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5631412u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5631416u);r4+=24;goto out;}
L55edc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55edca;
L55edc4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5631428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55edcf;
L55edca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5631439u,5631434u);r4=p;pc=t;goto out;}
L55edcf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5631439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55edf5;
L55edd5:steps+=2;
r6=(32u+r4);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,5631454u,5631449u);r4=p;pc=t;goto out;}
L55edde:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631455u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5631460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5631461u);r4=p;}
{u32 t=5619344u,p=r4-4;ST(u32,4,p,5631467u,5631462u);r4=p;pc=t;goto out;}
L55edeb:steps+=3;
r5=LD(u32,4,(36u+r4),5631467u);
r3=LD(u32,4,(32u+r4),5631471u);
{if(steps>=X->end){pc=5631424u;goto out_flags;}goto L55edc0;}
L55edf5:steps+=8;
r0=LD(u32,4,(28u+r4),5631477u);
{u32 x=LD(u32,4,r4,5631481u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5631482u);
{u32 x=LD(u32,4,r4,5631485u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5631486u);
{u32 x=LD(u32,4,r4,5631488u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5631492u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5631504u:goto L55ee10;
case 5631559u:goto L55ee47;
case 5631585u:goto L55ee61;
case 5631611u:goto L55ee7b;
case 5631631u:goto L55ee8f;
case 5631653u:goto L55eea5;
case 5631662u:goto L55eeae;
case 5631674u:goto L55eeba;
default:goto out_flags;}
L55ee10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631504u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631507u);r4=p;}
{u32 x=7072481u,p=r4-4;ST(u32,4,p,x,5631509u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5631514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631520u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5631526u);r4=p;}
r0=LD(u32,4,(7721152u),5631527u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631534u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5631538u);
ST(u32,4,(4294967280u+r5),r4,5631544u);
r7=r1;
r1=1u;
{u32 t=5649776u,p=r4-4;ST(u32,4,p,5631559u,5631554u);r4=p;pc=t;goto out;}
L55ee47:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,5631561u);
ST(u32,4,(4294967276u+r5),r6,5631568u);
ST(u32,4,(4294967272u+r5),r6,5631571u);
ST(u32,4,(4294967268u+r5),r6,5631574u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5631579u);
if(zf)goto L55ee8f;
L55ee61:steps+=9;
r0=LD(u32,4,(8u+r5),5631585u);
r1=LD(u32,4,(12u+r5),5631588u);
r2=LD(u32,4,(16u+r5),5631591u);
r3=(12u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631597u);r4=p;}
ST(u32,4,(0u+r6),r0,5631598u);
ST(u32,4,(4u+r6),r1,5631600u);
ST(u32,4,(8u+r6),r2,5631603u);
{u32 t=4497632u,p=r4-4;ST(u32,4,p,5631611u,5631606u);r4=p;pc=t;goto out;}
L55ee7b:steps+=6;
r0=LD(u32,4,(56u+r7),5631611u);
ST(u32,4,(56u+r3),r0,5631614u);
r1=LD(u32,4,(60u+r7),5631617u);
ST(u32,4,(60u+r3),r1,5631620u);
ST(u8,1,(76u+r6),0u,5631623u);
ST(u8,1,(77u+r6),0u,5631627u);
L55ee8f:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5631633u);
ST(u32,4,(0u+X->fs),r1,5631636u);
{u32 x=LD(u32,4,r4,5631643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5631644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5631645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5631646u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5631649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5631650u);r4+=16;goto out;}
L55eea5:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5631653u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5631656u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5631662u,5631657u);r4=p;pc=t;goto out;}
L55eeae:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5631665u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5631667u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5631674u,5631669u);r4=p;pc=t;goto out;}
L55eeba:steps+=1;
X->fpc=5631674u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55eec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5631680u:goto L55eec0;
case 5631730u:goto L55eef2;
case 5631767u:goto L55ef17;
case 5631789u:goto L55ef2d;
case 5631812u:goto L55ef44;
default:goto out_flags;}
L55eec0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631680u);r4=p;}
{u32 x=7089320u,p=r4-4;ST(u32,4,p,x,5631682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5631687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631693u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5631697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631704u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5631709u);
r0=LD(u32,4,(8u+r1),5631715u);
r2=536870911u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55ef44;
L55eef2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5631730u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5631732u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5631741u);
ST(u32,4,(32u+r4),0u,5631749u);
ST(u8,1,(16u+r4),0u,5631757u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5631767u,5631762u);r4=p;pc=t;goto out;}
L55ef17:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631771u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5631776u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5631789u,5631784u);r4=p;pc=t;goto out;}
L55ef2d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5631789u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5631798u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5631799u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5631812u,5631807u);r4=p;pc=t;goto out;}
L55ef44:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5631815u);
r1=LD(u32,4,(72u+r4),5631818u);
ST(u32,4,(0u+X->fs),r1,5631822u);
{u32 x=LD(u32,4,r4,5631829u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5631833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ef60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5631840u:goto L55ef60;
case 5631859u:goto L55ef73;
case 5631863u:goto L55ef77;
case 5631868u:goto L55ef7c;
case 5631876u:goto L55ef84;
case 5631887u:goto L55ef8f;
case 5631891u:goto L55ef93;
case 5631896u:goto L55ef98;
case 5631902u:goto L55ef9e;
case 5631916u:goto L55efac;
case 5631968u:goto L55efe0;
case 5631972u:goto L55efe4;
case 5631978u:goto L55efea;
case 5631983u:goto L55efef;
case 5631989u:goto L55eff5;
case 5631998u:goto L55effe;
case 5632011u:goto L55f00b;
case 5632021u:goto L55f015;
default:goto out_flags;}
L55ef60:steps+=9;
r0=LD(u32,4,(4u+r7),5631840u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631846u);r4=p;}
r3=LD(u32,4,(24u+r4),5631847u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631854u);r4=p;}
r6=LD(u32,4,(0u+r0),5631855u);
if(zf)goto L55ef77;
L55ef73:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ef7c;
L55ef77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5631868u,5631863u);r4=p;pc=t;goto out;}
L55ef7c:steps+=3;
r5=LD(u32,4,(36u+r4),5631868u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55efe0;
L55ef84:steps+=4;
r0=LD(u32,4,(40u+r4),5631876u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5631882u);
if(zf)goto L55ef93;
L55ef8f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ef98;
L55ef93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5631896u,5631891u);r4=p;pc=t;goto out;}
L55ef98:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5631896u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55efe0;
L55ef9e:steps+=5;
r1=LD(u32,4,(4u+r7),5631902u);
r2=LD(u32,4,(4u+r1),5631905u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5631908u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5631916u,5631911u);r4=p;pc=t;goto out;}
L55efac:steps+=17;
r0=LD(u32,4,(4u+r7),5631916u);
ST(u32,4,(4u+r0),r0,5631919u);
r0=LD(u32,4,(4u+r7),5631922u);
ST(u32,4,(8u+r7),0u,5631925u);
ST(u32,4,(0u+r0),r0,5631932u);
r0=LD(u32,4,(4u+r7),5631934u);
ST(u32,4,(8u+r0),r0,5631937u);
r0=LD(u32,4,(4u+r7),5631940u);
r1=LD(u32,4,(0u+r0),5631943u);
r0=LD(u32,4,(28u+r4),5631945u);
ST(u32,4,(4u+r0),r1,5631949u);
ST(u32,4,(0u+r0),r7,5631952u);
{u32 x=LD(u32,4,r4,5631954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5631955u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5631956u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5631960u);r4+=24;goto out;}
L55efe0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55efea;
L55efe4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5631972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55efef;
L55efea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5631983u,5631978u);r4=p;pc=t;goto out;}
L55efef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5631983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f015;
L55eff5:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5631998u,5631993u);r4=p;pc=t;goto out;}
L55effe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631998u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631999u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5632005u);r4=p;}
{u32 t=5620384u,p=r4-4;ST(u32,4,p,5632011u,5632006u);r4=p;pc=t;goto out;}
L55f00b:steps+=3;
r5=LD(u32,4,(36u+r4),5632011u);
r3=LD(u32,4,(32u+r4),5632015u);
{if(steps>=X->end){pc=5631968u;goto out_flags;}goto L55efe0;}
L55f015:steps+=8;
r0=LD(u32,4,(28u+r4),5632021u);
{u32 x=LD(u32,4,r4,5632025u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5632026u);
{u32 x=LD(u32,4,r4,5632029u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5632030u);
{u32 x=LD(u32,4,r4,5632032u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5632036u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632048u:goto L55f030;
case 5632101u:goto L55f065;
case 5632117u:goto L55f075;
case 5632122u:goto L55f07a;
case 5632129u:goto L55f081;
case 5632134u:goto L55f086;
case 5632145u:goto L55f091;
case 5632167u:goto L55f0a7;
case 5632176u:goto L55f0b0;
case 5632188u:goto L55f0bc;
default:goto out_flags;}
L55f030:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5632048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5632051u);r4=p;}
{u32 x=7072432u,p=r4-4;ST(u32,4,p,x,5632053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5632058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632064u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5632069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5632070u);r4=p;}
r0=LD(u32,4,(7721152u),5632071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5632082u);
ST(u32,4,(4294967280u+r5),r4,5632088u);
r1=1u;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,5632101u,5632096u);r4=p;pc=t;goto out;}
L55f065:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r3,5632105u);
ST(u32,4,(4294967292u+r5),0u,5632108u);
if(zf)goto L55f07a;
L55f075:steps+=2;
r0=LD(u32,4,(8u+r5),5632117u);
ST(u32,4,(0u+r3),r0,5632120u);
L55f07a:steps+=3;
r0=(4u+r3);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f086;
L55f081:steps+=2;
r1=LD(u32,4,(12u+r5),5632129u);
ST(u32,4,(0u+r0),r1,5632132u);
L55f086:steps+=3;
r7=LD(u32,4,(16u+r5),5632134u);
r6=(8u+r3);
{u32 t=5649952u,p=r4-4;ST(u32,4,p,5632145u,5632140u);r4=p;pc=t;goto out;}
L55f091:steps+=10;
r0=r3;
r1=LD(u32,4,(4294967284u+r5),5632147u);
ST(u32,4,(0u+X->fs),r1,5632150u);
{u32 x=LD(u32,4,r4,5632157u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5632158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5632159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5632160u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5632163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5632164u);r4+=16;goto out;}
L55f0a7:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5632167u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632170u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5632176u,5632171u);r4=p;pc=t;goto out;}
L55f0b0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632179u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632181u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5632188u,5632183u);r4=p;pc=t;goto out;}
L55f0bc:steps+=1;
X->fpc=5632188u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632192u:goto L55f0c0;
case 5632242u:goto L55f0f2;
case 5632279u:goto L55f117;
case 5632301u:goto L55f12d;
case 5632324u:goto L55f144;
default:goto out_flags;}
L55f0c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5632192u);r4=p;}
{u32 x=7089272u,p=r4-4;ST(u32,4,p,x,5632194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5632199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5632209u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632216u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5632221u);
r0=LD(u32,4,(8u+r1),5632227u);
r2=134217727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55f144;
L55f0f2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5632242u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5632244u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5632253u);
ST(u32,4,(32u+r4),0u,5632261u);
ST(u8,1,(16u+r4),0u,5632269u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5632279u,5632274u);r4=p;pc=t;goto out;}
L55f117:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632283u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5632288u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5632301u,5632296u);r4=p;pc=t;goto out;}
L55f12d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5632301u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5632310u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5632311u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5632324u,5632319u);r4=p;pc=t;goto out;}
L55f144:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5632327u);
r1=LD(u32,4,(72u+r4),5632330u);
ST(u32,4,(0u+X->fs),r1,5632334u);
{u32 x=LD(u32,4,r4,5632341u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5632345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632352u:goto L55f160;
case 5632371u:goto L55f173;
case 5632375u:goto L55f177;
case 5632380u:goto L55f17c;
case 5632388u:goto L55f184;
case 5632399u:goto L55f18f;
case 5632403u:goto L55f193;
case 5632408u:goto L55f198;
case 5632414u:goto L55f19e;
case 5632428u:goto L55f1ac;
case 5632480u:goto L55f1e0;
case 5632484u:goto L55f1e4;
case 5632490u:goto L55f1ea;
case 5632495u:goto L55f1ef;
case 5632501u:goto L55f1f5;
case 5632510u:goto L55f1fe;
case 5632523u:goto L55f20b;
case 5632533u:goto L55f215;
default:goto out_flags;}
L55f160:steps+=9;
r0=LD(u32,4,(4u+r7),5632352u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632358u);r4=p;}
r3=LD(u32,4,(24u+r4),5632359u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5632365u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5632366u);r4=p;}
r6=LD(u32,4,(0u+r0),5632367u);
if(zf)goto L55f177;
L55f173:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f17c;
L55f177:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5632380u,5632375u);r4=p;pc=t;goto out;}
L55f17c:steps+=3;
r5=LD(u32,4,(36u+r4),5632380u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f1e0;
L55f184:steps+=4;
r0=LD(u32,4,(40u+r4),5632388u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5632394u);
if(zf)goto L55f193;
L55f18f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f198;
L55f193:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5632408u,5632403u);r4=p;pc=t;goto out;}
L55f198:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5632408u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f1e0;
L55f19e:steps+=5;
r1=LD(u32,4,(4u+r7),5632414u);
r2=LD(u32,4,(4u+r1),5632417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632420u);r4=p;}
r1=r7;
{u32 t=5647568u,p=r4-4;ST(u32,4,p,5632428u,5632423u);r4=p;pc=t;goto out;}
L55f1ac:steps+=17;
r0=LD(u32,4,(4u+r7),5632428u);
ST(u32,4,(4u+r0),r0,5632431u);
r0=LD(u32,4,(4u+r7),5632434u);
ST(u32,4,(8u+r7),0u,5632437u);
ST(u32,4,(0u+r0),r0,5632444u);
r0=LD(u32,4,(4u+r7),5632446u);
ST(u32,4,(8u+r0),r0,5632449u);
r0=LD(u32,4,(4u+r7),5632452u);
r1=LD(u32,4,(0u+r0),5632455u);
r0=LD(u32,4,(28u+r4),5632457u);
ST(u32,4,(4u+r0),r1,5632461u);
ST(u32,4,(0u+r0),r7,5632464u);
{u32 x=LD(u32,4,r4,5632466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5632467u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5632468u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5632472u);r4+=24;goto out;}
L55f1e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f1ea;
L55f1e4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5632484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f1ef;
L55f1ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5632495u,5632490u);r4=p;pc=t;goto out;}
L55f1ef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5632495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f215;
L55f1f5:steps+=2;
r6=(32u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,5632510u,5632505u);r4=p;pc=t;goto out;}
L55f1fe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5632510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632511u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632516u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5632517u);r4=p;}
{u32 t=5640080u,p=r4-4;ST(u32,4,p,5632523u,5632518u);r4=p;pc=t;goto out;}
L55f20b:steps+=3;
r5=LD(u32,4,(36u+r4),5632523u);
r3=LD(u32,4,(32u+r4),5632527u);
{if(steps>=X->end){pc=5632480u;goto out_flags;}goto L55f1e0;}
L55f215:steps+=8;
r0=LD(u32,4,(28u+r4),5632533u);
{u32 x=LD(u32,4,r4,5632537u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5632538u);
{u32 x=LD(u32,4,r4,5632541u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5632542u);
{u32 x=LD(u32,4,r4,5632544u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5632548u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632560u:goto L55f230;
case 5632580u:goto L55f244;
case 5632596u:goto L55f254;
case 5632603u:goto L55f25b;
case 5632608u:goto L55f260;
case 5632610u:goto L55f262;
case 5632619u:goto L55f26b;
case 5632625u:goto L55f271;
case 5632627u:goto L55f273;
case 5632633u:goto L55f279;
case 5632638u:goto L55f27e;
case 5632641u:goto L55f281;
case 5632649u:goto L55f289;
case 5632656u:goto L55f290;
case 5632660u:goto L55f294;
case 5632667u:goto L55f29b;
case 5632669u:goto L55f29d;
case 5632674u:goto L55f2a2;
case 5632680u:goto L55f2a8;
case 5632686u:goto L55f2ae;
case 5632693u:goto L55f2b5;
default:goto out_flags;}
L55f230:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),5632563u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5632566u);r4=p;}
r6=LD(u32,4,(4u+r0),5632567u);
{u32 x=LD(u8,1,(69u+r6),5632570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,5632574u);
if(!zf)goto L55f2b5;
L55f244:steps+=7;
r2=LD(u32,4,(24u+r1),5632580u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632583u);r4=p;}
r3=LD(u32,4,(20u+r1),5632584u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5632587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5632588u);r4=p;}
ST(u32,4,(20u+r4),r2,5632589u);
r5=(4u+r1);
L55f254:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5632596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f260;
L55f25b:steps+=2;
r2=LD(u32,4,(0u+r5),5632603u);
goto L55f262;
L55f260:steps+=1;
r2=r5;
L55f262:steps+=4;
r7=LD(u32,4,(32u+r6),5632610u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55f26b;
L55f26b:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L55f273;
L55f271:steps+=1;
r1=r3;
L55f273:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5632627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f27e;
L55f279:steps+=2;
r0=LD(u32,4,(16u+r6),5632633u);
goto L55f281;
L55f27e:steps+=1;
r0=(16u+r6);
L55f281:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5632641u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632643u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5632649u,5632644u);r4=p;pc=t;goto out;}
L55f289:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f29b;
L55f290:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f29d;
L55f294:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55f29b:steps+=1;
if(!(sf^of))goto L55f2a2;
L55f29d:steps+=2;
r6=LD(u32,4,(8u+r6),5632669u);
goto L55f2a8;
L55f2a2:steps+=2;
ST(u32,4,(16u+r4),r6,5632674u);
r6=LD(u32,4,(0u+r6),5632678u);
L55f2a8:steps+=2;
{u32 x=LD(u8,1,(69u+r6),5632680u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5632596u;goto out_flags;}goto L55f254;}
L55f2ae:steps+=4;
r0=LD(u32,4,(16u+r4),5632686u);
{u32 x=LD(u32,4,r4,5632690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5632691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5632692u);r4+=4;r3=x;}
L55f2b5:steps+=3;
{u32 x=LD(u32,4,r4,5632693u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5632697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632704u:goto L55f2c0;
case 5632720u:goto L55f2d0;
case 5632723u:goto L55f2d3;
case 5632741u:goto L55f2e5;
case 5632752u:goto L55f2f0;
case 5632759u:goto L55f2f7;
case 5632769u:goto L55f301;
default:goto out_flags;}
L55f2c0:steps+=6;
r0=LD(u32,4,(8u+r1),5632704u);
r2=LD(u32,4,(0u+r0),5632707u);
ST(u32,4,(8u+r1),r2,5632709u);
r2=LD(u32,4,(0u+r0),5632712u);
{u32 x=LD(u8,1,(69u+r2),5632714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f2d3;
L55f2d0:steps+=1;
ST(u32,4,(4u+r2),r1,5632720u);
L55f2d3:steps+=6;
r2=LD(u32,4,(4u+r1),5632723u);
ST(u32,4,(4u+r0),r2,5632726u);
r2=LD(u32,4,(4u+r4),5632729u);
r2=LD(u32,4,(4u+r2),5632733u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5632736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f2f0;
L55f2e5:steps+=4;
ST(u32,4,(4u+r2),r0,5632741u);
ST(u32,4,(0u+r0),r1,5632744u);
ST(u32,4,(4u+r1),r0,5632746u);
{pc=LD(u32,4,r4,5632749u);r4+=8;goto out;}
L55f2f0:steps+=3;
r2=LD(u32,4,(4u+r1),5632752u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5632755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f301;
L55f2f7:steps+=4;
ST(u32,4,(0u+r2),r0,5632759u);
ST(u32,4,(0u+r0),r1,5632761u);
ST(u32,4,(4u+r1),r0,5632763u);
{pc=LD(u32,4,r4,5632766u);r4+=8;goto out;}
L55f301:steps+=4;
ST(u32,4,(8u+r2),r0,5632769u);
ST(u32,4,(0u+r0),r1,5632772u);
ST(u32,4,(4u+r1),r0,5632774u);
{pc=LD(u32,4,r4,5632777u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632784u:goto L55f310;
case 5632800u:goto L55f320;
case 5632803u:goto L55f323;
case 5632821u:goto L55f335;
case 5632833u:goto L55f341;
case 5632841u:goto L55f349;
case 5632853u:goto L55f355;
default:goto out_flags;}
L55f310:steps+=6;
r0=LD(u32,4,(0u+r1),5632784u);
r2=LD(u32,4,(8u+r0),5632786u);
ST(u32,4,(0u+r1),r2,5632789u);
r2=LD(u32,4,(8u+r0),5632791u);
{u32 x=LD(u8,1,(69u+r2),5632794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f323;
L55f320:steps+=1;
ST(u32,4,(4u+r2),r1,5632800u);
L55f323:steps+=6;
r2=LD(u32,4,(4u+r1),5632803u);
ST(u32,4,(4u+r0),r2,5632806u);
r2=LD(u32,4,(4u+r4),5632809u);
r2=LD(u32,4,(4u+r2),5632813u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5632816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f341;
L55f335:steps+=4;
ST(u32,4,(4u+r2),r0,5632821u);
ST(u32,4,(8u+r0),r1,5632824u);
ST(u32,4,(4u+r1),r0,5632827u);
{pc=LD(u32,4,r4,5632830u);r4+=8;goto out;}
L55f341:steps+=3;
r2=LD(u32,4,(4u+r1),5632833u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5632836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f355;
L55f349:steps+=4;
ST(u32,4,(8u+r2),r0,5632841u);
ST(u32,4,(8u+r0),r1,5632844u);
ST(u32,4,(4u+r1),r0,5632847u);
{pc=LD(u32,4,r4,5632850u);r4+=8;goto out;}
L55f355:steps+=4;
ST(u32,4,(0u+r2),r0,5632853u);
ST(u32,4,(8u+r0),r1,5632855u);
ST(u32,4,(4u+r1),r0,5632858u);
{pc=LD(u32,4,r4,5632861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5632864u:goto L55f360;
case 5632917u:goto L55f395;
case 5632941u:goto L55f3ad;
case 5632970u:goto L55f3ca;
case 5632976u:goto L55f3d0;
case 5632998u:goto L55f3e6;
case 5633007u:goto L55f3ef;
case 5633019u:goto L55f3fb;
default:goto out_flags;}
L55f360:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5632864u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5632867u);r4=p;}
{u32 x=7072401u,p=r4-4;ST(u32,4,p,x,5632869u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5632874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632880u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5632885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5632886u);r4=p;}
r0=LD(u32,4,(7721152u),5632887u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632894u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5632898u);
ST(u32,4,(4294967280u+r5),r4,5632904u);
r1=1u;
{u32 t=5533920u,p=r4-4;ST(u32,4,p,5632917u,5632912u);r4=p;pc=t;goto out;}
L55f395:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5632921u);
ST(u32,4,(4294967276u+r5),r6,5632924u);
ST(u32,4,(4294967272u+r5),r6,5632927u);
ST(u32,4,(4294967268u+r5),r6,5632930u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5632935u);
if(zf)goto L55f3d0;
L55f3ad:steps+=10;
r0=LD(u32,4,(8u+r5),5632941u);
r1=LD(u32,4,(12u+r5),5632944u);
r2=LD(u32,4,(16u+r5),5632947u);
r7=LD(u32,4,(20u+r5),5632950u);
ST(u32,4,(0u+r6),r0,5632953u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632958u);r4=p;}
ST(u32,4,(4u+r6),r1,5632959u);
ST(u32,4,(8u+r6),r2,5632962u);
{u32 t=5647312u,p=r4-4;ST(u32,4,p,5632970u,5632965u);r4=p;pc=t;goto out;}
L55f3ca:steps+=2;
ST(u8,1,(68u+r6),((r3>>0)&255u),5632970u);
ST(u8,1,(69u+r6),((r3>>0)&255u),5632973u);
L55f3d0:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5632978u);
ST(u32,4,(0u+X->fs),r1,5632981u);
{u32 x=LD(u32,4,r4,5632988u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5632989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5632990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5632991u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5632994u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5632995u);r4+=20;goto out;}
L55f3e6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5632998u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5633001u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5633007u,5633002u);r4=p;pc=t;goto out;}
L55f3ef:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633013u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5633019u,5633014u);r4=p;pc=t;goto out;}
L55f3fb:steps+=1;
X->fpc=5633019u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5633024u:goto L55f400;
case 5633043u:goto L55f413;
case 5633047u:goto L55f417;
case 5633052u:goto L55f41c;
case 5633060u:goto L55f424;
case 5633071u:goto L55f42f;
case 5633075u:goto L55f433;
case 5633080u:goto L55f438;
case 5633086u:goto L55f43e;
case 5633100u:goto L55f44c;
case 5633152u:goto L55f480;
case 5633156u:goto L55f484;
case 5633162u:goto L55f48a;
case 5633167u:goto L55f48f;
case 5633173u:goto L55f495;
case 5633182u:goto L55f49e;
case 5633195u:goto L55f4ab;
case 5633205u:goto L55f4b5;
default:goto out_flags;}
L55f400:steps+=9;
r0=LD(u32,4,(4u+r7),5633024u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633030u);r4=p;}
r3=LD(u32,4,(24u+r4),5633031u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633038u);r4=p;}
r6=LD(u32,4,(0u+r0),5633039u);
if(zf)goto L55f417;
L55f413:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f41c;
L55f417:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633052u,5633047u);r4=p;pc=t;goto out;}
L55f41c:steps+=3;
r5=LD(u32,4,(36u+r4),5633052u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f480;
L55f424:steps+=4;
r0=LD(u32,4,(40u+r4),5633060u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5633066u);
if(zf)goto L55f433;
L55f42f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f438;
L55f433:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633080u,5633075u);r4=p;pc=t;goto out;}
L55f438:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5633080u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f480;
L55f43e:steps+=5;
r1=LD(u32,4,(4u+r7),5633086u);
r2=LD(u32,4,(4u+r1),5633089u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633092u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5633100u,5633095u);r4=p;pc=t;goto out;}
L55f44c:steps+=17;
r0=LD(u32,4,(4u+r7),5633100u);
ST(u32,4,(4u+r0),r0,5633103u);
r0=LD(u32,4,(4u+r7),5633106u);
ST(u32,4,(8u+r7),0u,5633109u);
ST(u32,4,(0u+r0),r0,5633116u);
r0=LD(u32,4,(4u+r7),5633118u);
ST(u32,4,(8u+r0),r0,5633121u);
r0=LD(u32,4,(4u+r7),5633124u);
r1=LD(u32,4,(0u+r0),5633127u);
r0=LD(u32,4,(28u+r4),5633129u);
ST(u32,4,(4u+r0),r1,5633133u);
ST(u32,4,(0u+r0),r7,5633136u);
{u32 x=LD(u32,4,r4,5633138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5633139u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5633140u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5633144u);r4+=24;goto out;}
L55f480:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f48a;
L55f484:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5633156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f48f;
L55f48a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633167u,5633162u);r4=p;pc=t;goto out;}
L55f48f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5633167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f4b5;
L55f495:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5633182u,5633177u);r4=p;pc=t;goto out;}
L55f49e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633182u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633183u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633188u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5633189u);r4=p;}
{u32 t=5640880u,p=r4-4;ST(u32,4,p,5633195u,5633190u);r4=p;pc=t;goto out;}
L55f4ab:steps+=3;
r5=LD(u32,4,(36u+r4),5633195u);
r3=LD(u32,4,(32u+r4),5633199u);
{if(steps>=X->end){pc=5633152u;goto out_flags;}goto L55f480;}
L55f4b5:steps+=8;
r0=LD(u32,4,(28u+r4),5633205u);
{u32 x=LD(u32,4,r4,5633209u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5633210u);
{u32 x=LD(u32,4,r4,5633213u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5633214u);
{u32 x=LD(u32,4,r4,5633216u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5633220u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5633232u:goto L55f4d0;
case 5633285u:goto L55f505;
case 5633309u:goto L55f51d;
case 5633356u:goto L55f54c;
case 5633371u:goto L55f55b;
case 5633393u:goto L55f571;
case 5633402u:goto L55f57a;
case 5633414u:goto L55f586;
default:goto out_flags;}
L55f4d0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633232u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633235u);r4=p;}
{u32 x=7066833u,p=r4-4;ST(u32,4,p,x,5633237u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5633242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633248u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5633254u);r4=p;}
r0=LD(u32,4,(7721152u),5633255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633262u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5633266u);
ST(u32,4,(4294967280u+r5),r4,5633272u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,5633285u,5633280u);r4=p;pc=t;goto out;}
L55f505:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5633289u);
ST(u32,4,(4294967276u+r5),r6,5633292u);
ST(u32,4,(4294967272u+r5),r6,5633295u);
ST(u32,4,(4294967268u+r5),r6,5633298u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5633303u);
if(zf)goto L55f55b;
L55f51d:steps+=16;
r0=LD(u32,4,(8u+r5),5633309u);
r1=LD(u32,4,(12u+r5),5633312u);
r2=LD(u32,4,(16u+r5),5633315u);
ST(u32,4,(0u+r6),r0,5633318u);
r0=LD(u32,4,(20u+r5),5633320u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633323u);r4=p;}
ST(u32,4,(4u+r6),r1,5633325u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5633331u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633334u);r4=p;}
ST(u32,4,(24u+r7),15u,5633335u);
ST(u32,4,(20u+r7),r3,5633342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633345u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5633348u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5633356u,5633351u);r4=p;pc=t;goto out;}
L55f54c:steps+=5;
r1=LD(u32,4,(20u+r5),5633356u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r1),5633359u)))<<0)&255u);
ST(u8,1,(28u+r7),((r2>>0)&255u),5633362u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5633365u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5633368u);
L55f55b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5633373u);
ST(u32,4,(0u+X->fs),r1,5633376u);
{u32 x=LD(u32,4,r4,5633383u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5633384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5633385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5633386u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5633389u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5633390u);r4+=20;goto out;}
L55f571:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5633393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633396u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5633402u,5633397u);r4=p;pc=t;goto out;}
L55f57a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633408u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5633414u,5633409u);r4=p;pc=t;goto out;}
L55f586:steps+=1;
X->fpc=5633414u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5633424u:goto L55f590;
case 5633443u:goto L55f5a3;
case 5633447u:goto L55f5a7;
case 5633452u:goto L55f5ac;
case 5633460u:goto L55f5b4;
case 5633471u:goto L55f5bf;
case 5633475u:goto L55f5c3;
case 5633480u:goto L55f5c8;
case 5633486u:goto L55f5ce;
case 5633500u:goto L55f5dc;
case 5633552u:goto L55f610;
case 5633556u:goto L55f614;
case 5633562u:goto L55f61a;
case 5633567u:goto L55f61f;
case 5633573u:goto L55f625;
case 5633582u:goto L55f62e;
case 5633595u:goto L55f63b;
case 5633605u:goto L55f645;
default:goto out_flags;}
L55f590:steps+=9;
r0=LD(u32,4,(4u+r7),5633424u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633430u);r4=p;}
r3=LD(u32,4,(24u+r4),5633431u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633438u);r4=p;}
r6=LD(u32,4,(0u+r0),5633439u);
if(zf)goto L55f5a7;
L55f5a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f5ac;
L55f5a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633452u,5633447u);r4=p;pc=t;goto out;}
L55f5ac:steps+=3;
r5=LD(u32,4,(36u+r4),5633452u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f610;
L55f5b4:steps+=4;
r0=LD(u32,4,(40u+r4),5633460u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5633466u);
if(zf)goto L55f5c3;
L55f5bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f5c8;
L55f5c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633480u,5633475u);r4=p;pc=t;goto out;}
L55f5c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5633480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f610;
L55f5ce:steps+=5;
r1=LD(u32,4,(4u+r7),5633486u);
r2=LD(u32,4,(4u+r1),5633489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633492u);r4=p;}
r1=r7;
{u32 t=5647728u,p=r4-4;ST(u32,4,p,5633500u,5633495u);r4=p;pc=t;goto out;}
L55f5dc:steps+=17;
r0=LD(u32,4,(4u+r7),5633500u);
ST(u32,4,(4u+r0),r0,5633503u);
r0=LD(u32,4,(4u+r7),5633506u);
ST(u32,4,(8u+r7),0u,5633509u);
ST(u32,4,(0u+r0),r0,5633516u);
r0=LD(u32,4,(4u+r7),5633518u);
ST(u32,4,(8u+r0),r0,5633521u);
r0=LD(u32,4,(4u+r7),5633524u);
r1=LD(u32,4,(0u+r0),5633527u);
r0=LD(u32,4,(28u+r4),5633529u);
ST(u32,4,(4u+r0),r1,5633533u);
ST(u32,4,(0u+r0),r7,5633536u);
{u32 x=LD(u32,4,r4,5633538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5633539u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5633540u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5633544u);r4+=24;goto out;}
L55f610:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f61a;
L55f614:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5633556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f61f;
L55f61a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633567u,5633562u);r4=p;pc=t;goto out;}
L55f61f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5633567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f645;
L55f625:steps+=2;
r6=(32u+r4);
{u32 t=5648528u,p=r4-4;ST(u32,4,p,5633582u,5633577u);r4=p;pc=t;goto out;}
L55f62e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633582u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633583u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633588u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5633589u);r4=p;}
{u32 t=5641664u,p=r4-4;ST(u32,4,p,5633595u,5633590u);r4=p;pc=t;goto out;}
L55f63b:steps+=3;
r5=LD(u32,4,(36u+r4),5633595u);
r3=LD(u32,4,(32u+r4),5633599u);
{if(steps>=X->end){pc=5633552u;goto out_flags;}goto L55f610;}
L55f645:steps+=8;
r0=LD(u32,4,(28u+r4),5633605u);
{u32 x=LD(u32,4,r4,5633609u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5633610u);
{u32 x=LD(u32,4,r4,5633613u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5633614u);
{u32 x=LD(u32,4,r4,5633616u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5633620u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5633632u:goto L55f660;
case 5633685u:goto L55f695;
case 5633709u:goto L55f6ad;
case 5633756u:goto L55f6dc;
case 5633771u:goto L55f6eb;
case 5633793u:goto L55f701;
case 5633802u:goto L55f70a;
case 5633814u:goto L55f716;
default:goto out_flags;}
L55f660:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633635u);r4=p;}
{u32 x=7066785u,p=r4-4;ST(u32,4,p,x,5633637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5633642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633648u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5633654u);r4=p;}
r0=LD(u32,4,(7721152u),5633655u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633662u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5633666u);
ST(u32,4,(4294967280u+r5),r4,5633672u);
r1=1u;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,5633685u,5633680u);r4=p;pc=t;goto out;}
L55f695:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5633689u);
ST(u32,4,(4294967276u+r5),r6,5633692u);
ST(u32,4,(4294967272u+r5),r6,5633695u);
ST(u32,4,(4294967268u+r5),r6,5633698u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5633703u);
if(zf)goto L55f6eb;
L55f6ad:steps+=16;
r0=LD(u32,4,(8u+r5),5633709u);
r1=LD(u32,4,(12u+r5),5633712u);
r2=LD(u32,4,(16u+r5),5633715u);
ST(u32,4,(0u+r6),r0,5633718u);
r0=LD(u32,4,(20u+r5),5633720u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633723u);r4=p;}
ST(u32,4,(4u+r6),r1,5633725u);
r7=(16u+r6);
ST(u32,4,(8u+r6),r2,5633731u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633734u);r4=p;}
ST(u32,4,(24u+r7),15u,5633735u);
ST(u32,4,(20u+r7),r3,5633742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633745u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5633748u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5633756u,5633751u);r4=p;pc=t;goto out;}
L55f6dc:steps+=5;
r1=LD(u32,4,(20u+r5),5633756u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5633759u;if(X->exec(X->cpu,3,66391604461600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5633759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5633762u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5633762u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r6),((r3>>0)&255u),5633765u);
ST(u8,1,(57u+r6),((r3>>0)&255u),5633768u);
L55f6eb:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5633773u);
ST(u32,4,(0u+X->fs),r1,5633776u);
{u32 x=LD(u32,4,r4,5633783u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5633784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5633785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5633786u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5633789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5633790u);r4+=20;goto out;}
L55f701:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5633793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633796u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5633802u,5633797u);r4=p;pc=t;goto out;}
L55f70a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633807u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633808u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5633814u,5633809u);r4=p;pc=t;goto out;}
L55f716:steps+=1;
X->fpc=5633814u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
