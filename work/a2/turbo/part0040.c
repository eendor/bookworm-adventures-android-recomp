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
u32 a2_f4b0040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915264u:goto L4b0040;
case 4915282u:goto L4b0052;
case 4915295u:goto L4b005f;
case 4915298u:goto L4b0062;
case 4915305u:goto L4b0069;
case 4915320u:goto L4b0078;
case 4915324u:goto L4b007c;
case 4915339u:goto L4b008b;
case 4915344u:goto L4b0090;
case 4915355u:goto L4b009b;
case 4915356u:goto L4b009c;
default:goto out_flags;}
L4b0040:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4915264u);r4=p;}
r3=LD(u32,4,(8u+r4),4915265u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4915269u);r4=p;}
r6=r1;
ST(u32,4,(16u+r6),r3,4915272u);
r0=LD(u32,4,(124u+r6),4915275u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b009c;
L4b0052:steps+=4;
r1=LD(u32,4,(128u+r6),4915282u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4b009c;
L4b005f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4915295u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b0062:steps+=3;
r1=LD(u32,4,(124u+r6),4915298u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b009b;
L4b0069:steps+=5;
r0=LD(u32,4,(128u+r6),4915305u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b009b;
L4b0078:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b008b;
L4b007c:steps+=5;
r0=LD(u32,4,(128u+r6),4915324u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b0090;
L4b008b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4915344u,4915339u);r4=p;pc=t;goto out;}
L4b0090:steps+=4;
r2=LD(u32,4,(124u+r6),4915344u);
ST(u32,4,(0u+r2+(r7<<2)),r3,4915347u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4915298u;goto out_flags;}goto L4b0062;}
L4b009b:steps+=1;
{u32 x=LD(u32,4,r4,4915355u);r4+=4;r7=x;}
L4b009c:steps+=3;
{u32 x=LD(u32,4,r4,4915356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4915357u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4915358u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b00b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915376u:goto L4b00b0;
case 4915400u:goto L4b00c8;
case 4915410u:goto L4b00d2;
case 4915420u:goto L4b00dc;
case 4915427u:goto L4b00e3;
case 4915436u:goto L4b00ec;
case 4915445u:goto L4b00f5;
case 4915451u:goto L4b00fb;
case 4915459u:goto L4b0103;
case 4915484u:goto L4b011c;
case 4915491u:goto L4b0123;
case 4915498u:goto L4b012a;
case 4915504u:goto L4b0130;
case 4915513u:goto L4b0139;
case 4915521u:goto L4b0141;
case 4915529u:goto L4b0149;
case 4915536u:goto L4b0150;
case 4915538u:goto L4b0152;
case 4915561u:goto L4b0169;
case 4915568u:goto L4b0170;
case 4915575u:goto L4b0177;
case 4915577u:goto L4b0179;
case 4915583u:goto L4b017f;
case 4915592u:goto L4b0188;
case 4915600u:goto L4b0190;
case 4915605u:goto L4b0195;
case 4915628u:goto L4b01ac;
case 4915630u:goto L4b01ae;
case 4915635u:goto L4b01b3;
case 4915641u:goto L4b01b9;
case 4915645u:goto L4b01bd;
case 4915648u:goto L4b01c0;
case 4915659u:goto L4b01cb;
case 4915671u:goto L4b01d7;
case 4915683u:goto L4b01e3;
case 4915689u:goto L4b01e9;
case 4915695u:goto L4b01ef;
case 4915703u:goto L4b01f7;
case 4915712u:goto L4b0200;
case 4915718u:goto L4b0206;
case 4915727u:goto L4b020f;
case 4915735u:goto L4b0217;
case 4915743u:goto L4b021f;
case 4915750u:goto L4b0226;
case 4915759u:goto L4b022f;
case 4915782u:goto L4b0246;
case 4915789u:goto L4b024d;
case 4915796u:goto L4b0254;
case 4915805u:goto L4b025d;
case 4915811u:goto L4b0263;
case 4915820u:goto L4b026c;
case 4915828u:goto L4b0274;
case 4915836u:goto L4b027c;
case 4915845u:goto L4b0285;
case 4915868u:goto L4b029c;
case 4915875u:goto L4b02a3;
default:goto out_flags;}
L4b00b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4915376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4915385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4915386u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),4915389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4915393u);r4=p;}
if(zf)goto L4b02a3;
L4b00c8:steps+=2;
{u32 x=LD(u8,1,(68u+r6),4915400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b02a3;
L4b00d2:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4915410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b02a3;
L4b00dc:steps+=3;
r0=LD(u32,4,(20u+r6),4915420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b00ec;
L4b00e3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4915427u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b02a3;
L4b00ec:steps+=3;
{u32 x=LD(u8,1,(75u+r6),4915436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4915440u);
if(!zf)goto L4b0130;
L4b00f5:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4915445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b012a;
L4b00fb:steps+=3;
r0=LD(u32,4,(116u+r6),4915451u);
{u32 x=LD(u32,4,(0u+r0),4915454u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b012a;
L4b0103:steps+=7;
r0=LD(u32,4,(20u+r0),4915459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915462u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4915468u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4915484u,4915479u);r4=p;pc=t;goto out;}
L4b011c:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915491u,4915486u);r4=p;pc=t;goto out;}
L4b0123:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915491u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915498u,4915493u);r4=p;pc=t;goto out;}
L4b012a:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4915498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0179;
L4b0130:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915504u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4915513u,4915508u);r4=p;pc=t;goto out;}
L4b0139:steps+=3;
r0=LD(u32,4,(116u+r6),4915513u);
{u32 x=LD(u32,4,(0u+r0),4915516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0152;
L4b0141:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915529u,4915524u);r4=p;pc=t;goto out;}
L4b0149:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915529u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915536u,4915531u);r4=p;pc=t;goto out;}
L4b0150:steps+=1;
goto L4b01b3;
L4b0152:steps+=8;
r1=LD(u32,4,(20u+r0),4915538u);
r2=LD(u32,4,(88u+r6),4915541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4915544u);r4=p;}
r1=LD(u32,4,(80u+r6),4915545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4915548u);r4=p;}
r2=LD(u32,4,(84u+r6),4915549u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4915561u,4915556u);r4=p;pc=t;goto out;}
L4b0169:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915568u,4915563u);r4=p;pc=t;goto out;}
L4b0170:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915568u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915575u,4915570u);r4=p;pc=t;goto out;}
L4b0177:steps+=1;
goto L4b01b3;
L4b0179:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4915577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b01b3;
L4b017f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915583u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915592u,4915587u);r4=p;pc=t;goto out;}
L4b0188:steps+=3;
r0=LD(u32,4,(116u+r6),4915592u);
{u32 x=LD(u32,4,(0u+r0),4915595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0195;
L4b0190:steps+=2;
r0=(96u+r6);
goto L4b01ae;
L4b0195:steps+=8;
r0=LD(u32,4,(20u+r0),4915605u);
r1=LD(u32,4,(104u+r6),4915608u);
r2=LD(u32,4,(100u+r6),4915611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915614u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4915615u);r4=p;}
r1=LD(u32,4,(96u+r6),4915616u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4915628u,4915623u);r4=p;pc=t;goto out;}
L4b01ac:steps+=1;
r1=r7;
L4b01ae:steps+=1;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915635u,4915630u);r4=p;pc=t;goto out;}
L4b01b3:steps+=2;
{u32 x=LD(u32,4,(12u+r6),4915635u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b01bd;
L4b01b9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4b01c0;
L4b01bd:steps+=1;
r3=LD(u32,4,(8u+r6),4915645u);
L4b01c0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4915648u;if(X->exec(X->cpu,3,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4915648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4915651u;if(X->exec(X->cpu,36,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4915651u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4915659u,4915654u);r4=p;pc=t;goto out;}
L4b01cb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4915659u;if(X->exec(X->cpu,3,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4915659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4915662u;if(X->exec(X->cpu,36,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4915662u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915665u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4915671u,4915666u);r4=p;pc=t;goto out;}
L4b01d7:steps+=5;
r1=LD(u32,4,(112u+r6),4915671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4915675u);r4=p;}
r0=r3;
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4915683u,4915678u);r4=p;pc=t;goto out;}
L4b01e3:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4915683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0206;
L4b01e9:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4915689u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0200;
L4b01ef:steps+=3;
r2=LD(u32,4,(116u+r6),4915695u);
{u32 x=LD(u32,4,(0u+r2),4915698u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0200;
L4b01f7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4915703u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915712u,4915707u);r4=p;pc=t;goto out;}
L4b0200:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4915712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b025d;
L4b0206:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915718u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4915727u,4915722u);r4=p;pc=t;goto out;}
L4b020f:steps+=3;
r0=LD(u32,4,(116u+r6),4915727u);
{u32 x=LD(u32,4,(0u+r0),4915730u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b022f;
L4b0217:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915743u,4915738u);r4=p;pc=t;goto out;}
L4b021f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915743u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915750u,4915745u);r4=p;pc=t;goto out;}
L4b0226:steps+=6;
{u32 x=LD(u32,4,r4,4915750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4915751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4915752u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4915755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4915756u);r4+=16;goto out;}
L4b022f:steps+=8;
r0=LD(u32,4,(20u+r0),4915759u);
r1=LD(u32,4,(88u+r6),4915762u);
r2=LD(u32,4,(84u+r6),4915765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4915769u);r4=p;}
r1=LD(u32,4,(80u+r6),4915770u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4915782u,4915777u);r4=p;pc=t;goto out;}
L4b0246:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915789u,4915784u);r4=p;pc=t;goto out;}
L4b024d:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915789u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915796u,4915791u);r4=p;pc=t;goto out;}
L4b0254:steps+=6;
{u32 x=LD(u32,4,r4,4915796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4915797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4915798u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4915801u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4915802u);r4+=16;goto out;}
L4b025d:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4915805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b02a3;
L4b0263:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4915811u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4915820u,4915815u);r4=p;pc=t;goto out;}
L4b026c:steps+=3;
r0=LD(u32,4,(116u+r6),4915820u);
{u32 x=LD(u32,4,(0u+r0),4915823u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0285;
L4b0274:steps+=2;
r0=(96u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915836u,4915831u);r4=p;pc=t;goto out;}
L4b027c:steps+=6;
{u32 x=LD(u32,4,r4,4915836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4915837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4915838u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4915841u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4915842u);r4+=16;goto out;}
L4b0285:steps+=8;
r2=LD(u32,4,(20u+r0),4915845u);
r0=LD(u32,4,(104u+r6),4915848u);
r1=LD(u32,4,(96u+r6),4915851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4915854u);r4=p;}
r2=LD(u32,4,(100u+r6),4915855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915858u);r4=p;}
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4915868u,4915863u);r4=p;pc=t;goto out;}
L4b029c:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4915875u,4915870u);r4=p;pc=t;goto out;}
L4b02a3:steps+=6;
{u32 x=LD(u32,4,r4,4915875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4915876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4915877u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4915880u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4915881u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b02b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915888u:goto L4b02b0;
case 4915912u:goto L4b02c8;
case 4915922u:goto L4b02d2;
case 4915932u:goto L4b02dc;
case 4915939u:goto L4b02e3;
case 4915948u:goto L4b02ec;
case 4915957u:goto L4b02f5;
case 4915963u:goto L4b02fb;
case 4915971u:goto L4b0303;
case 4915996u:goto L4b031c;
case 4916003u:goto L4b0323;
case 4916010u:goto L4b032a;
case 4916016u:goto L4b0330;
case 4916025u:goto L4b0339;
case 4916033u:goto L4b0341;
case 4916041u:goto L4b0349;
case 4916048u:goto L4b0350;
case 4916050u:goto L4b0352;
case 4916073u:goto L4b0369;
case 4916080u:goto L4b0370;
case 4916087u:goto L4b0377;
case 4916089u:goto L4b0379;
case 4916095u:goto L4b037f;
case 4916104u:goto L4b0388;
case 4916112u:goto L4b0390;
case 4916117u:goto L4b0395;
case 4916140u:goto L4b03ac;
case 4916142u:goto L4b03ae;
case 4916147u:goto L4b03b3;
case 4916157u:goto L4b03bd;
case 4916176u:goto L4b03d0;
case 4916182u:goto L4b03d6;
case 4916188u:goto L4b03dc;
case 4916195u:goto L4b03e3;
case 4916203u:goto L4b03eb;
case 4916220u:goto L4b03fc;
case 4916228u:goto L4b0404;
case 4916236u:goto L4b040c;
case 4916242u:goto L4b0412;
case 4916249u:goto L4b0419;
case 4916257u:goto L4b0421;
case 4916266u:goto L4b042a;
case 4916274u:goto L4b0432;
case 4916283u:goto L4b043b;
case 4916358u:goto L4b0486;
case 4916360u:goto L4b0488;
case 4916366u:goto L4b048e;
case 4916370u:goto L4b0492;
case 4916373u:goto L4b0495;
case 4916384u:goto L4b04a0;
case 4916396u:goto L4b04ac;
case 4916408u:goto L4b04b8;
case 4916414u:goto L4b04be;
case 4916420u:goto L4b04c4;
case 4916428u:goto L4b04cc;
case 4916437u:goto L4b04d5;
case 4916443u:goto L4b04db;
case 4916452u:goto L4b04e4;
case 4916460u:goto L4b04ec;
case 4916468u:goto L4b04f4;
case 4916475u:goto L4b04fb;
case 4916484u:goto L4b0504;
case 4916507u:goto L4b051b;
case 4916514u:goto L4b0522;
case 4916521u:goto L4b0529;
case 4916530u:goto L4b0532;
case 4916536u:goto L4b0538;
case 4916545u:goto L4b0541;
case 4916553u:goto L4b0549;
case 4916561u:goto L4b0551;
case 4916570u:goto L4b055a;
case 4916593u:goto L4b0571;
case 4916600u:goto L4b0578;
default:goto out_flags;}
L4b02b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4915888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4915897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4915898u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),4915901u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4915905u);r4=p;}
if(zf)goto L4b0578;
L4b02c8:steps+=2;
{u32 x=LD(u8,1,(68u+r6),4915912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0578;
L4b02d2:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4915922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0578;
L4b02dc:steps+=3;
r0=LD(u32,4,(20u+r6),4915932u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b02ec;
L4b02e3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4915939u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b0578;
L4b02ec:steps+=3;
{u32 x=LD(u8,1,(75u+r6),4915948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4915952u);
if(!zf)goto L4b0330;
L4b02f5:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4915957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b032a;
L4b02fb:steps+=3;
r0=LD(u32,4,(116u+r6),4915963u);
{u32 x=LD(u32,4,(0u+r0),4915966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b032a;
L4b0303:steps+=7;
r0=LD(u32,4,(20u+r0),4915971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4915974u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4915980u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4915996u,4915991u);r4=p;pc=t;goto out;}
L4b031c:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916003u,4915998u);r4=p;pc=t;goto out;}
L4b0323:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916003u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916010u,4916005u);r4=p;pc=t;goto out;}
L4b032a:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4916010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0379;
L4b0330:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916016u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4916025u,4916020u);r4=p;pc=t;goto out;}
L4b0339:steps+=3;
r0=LD(u32,4,(116u+r6),4916025u);
{u32 x=LD(u32,4,(0u+r0),4916028u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0352;
L4b0341:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916041u,4916036u);r4=p;pc=t;goto out;}
L4b0349:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916041u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916048u,4916043u);r4=p;pc=t;goto out;}
L4b0350:steps+=1;
goto L4b03b3;
L4b0352:steps+=8;
r1=LD(u32,4,(20u+r0),4916050u);
r2=LD(u32,4,(88u+r6),4916053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916056u);r4=p;}
r1=LD(u32,4,(80u+r6),4916057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4916060u);r4=p;}
r2=LD(u32,4,(84u+r6),4916061u);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916073u,4916068u);r4=p;pc=t;goto out;}
L4b0369:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916080u,4916075u);r4=p;pc=t;goto out;}
L4b0370:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916080u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916087u,4916082u);r4=p;pc=t;goto out;}
L4b0377:steps+=1;
goto L4b03b3;
L4b0379:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4916089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b03b3;
L4b037f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916095u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916104u,4916099u);r4=p;pc=t;goto out;}
L4b0388:steps+=3;
r0=LD(u32,4,(116u+r6),4916104u);
{u32 x=LD(u32,4,(0u+r0),4916107u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0395;
L4b0390:steps+=2;
r0=(96u+r6);
goto L4b03ae;
L4b0395:steps+=8;
r0=LD(u32,4,(20u+r0),4916117u);
r1=LD(u32,4,(104u+r6),4916120u);
r2=LD(u32,4,(100u+r6),4916123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4916126u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916127u);r4=p;}
r1=LD(u32,4,(96u+r6),4916128u);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916140u,4916135u);r4=p;pc=t;goto out;}
L4b03ac:steps+=1;
r1=r7;
L4b03ae:steps+=1;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916147u,4916142u);r4=p;pc=t;goto out;}
L4b03b3:steps+=2;
{u32 x=LD(u8,1,(20u+r5),4916147u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0488;
L4b03bd:steps+=7;
r0=LD(u32,4,(112u+r6),4916157u);
r2=LD(u32,4,(48u+r0),4916160u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(44u+r0),4916167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,4916170u);
if(((sf^of)|zf))goto L4b03fc;
L4b03d0:steps+=2;
{u32 x=LD(u32,4,(12u+r6),4916176u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b03dc;
L4b03d6:steps+=2;
ST(u32,4,(16u+r4),r1,4916182u);
goto L4b03e3;
L4b03dc:steps+=2;
r0=LD(u32,4,(8u+r6),4916188u);
ST(u32,4,(16u+r4),r0,4916191u);
L4b03e3:steps+=2;
r1=LD(u32,4,(112u+r6),4916195u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4916203u,4916198u);r4=p;pc=t;goto out;}
L4b03eb:steps+=4;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),4916205u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(16u+r4),0u,4916210u);
goto L4b042a;
L4b03fc:steps+=3;
r2=LD(u32,4,(44u+r0),4916220u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4916223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b042a;
L4b0404:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r6),4916230u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0412;
L4b040c:steps+=2;
ST(u32,4,(16u+r4),r1,4916236u);
goto L4b0419;
L4b0412:steps+=2;
r0=LD(u32,4,(8u+r6),4916242u);
ST(u32,4,(16u+r4),r0,4916245u);
L4b0419:steps+=2;
r1=LD(u32,4,(112u+r6),4916249u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4916257u,4916252u);r4=p;pc=t;goto out;}
L4b0421:steps+=2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),4916257u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r0,4916262u);
L4b042a:steps+=2;
r1=LD(u32,4,(112u+r6),4916266u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4916274u,4916269u);r4=p;pc=t;goto out;}
L4b0432:steps+=2;
ST(u32,4,(20u+r4),r0,4916274u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4916283u,4916278u);r4=p;pc=t;goto out;}
L4b043b:steps+=22;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916283u;if(X->exec(X->cpu,3,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916286u;if(X->exec(X->cpu,8,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916286u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r4),4916289u);
ST(u32,4,(28u+r4),r2,4916293u);
ST(u32,4,(32u+r4),r0,4916297u);
r0=LD(u32,4,(20u+r4),4916301u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4916305u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916309u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916309u;}LOAD_REGS;LOAD_FLAGS;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4916317u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4916321u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916321u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,4916325u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4916329u;if(X->exec(X->cpu,3,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916329u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916334u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916334u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r3,4916337u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4916341u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916345u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916349u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916352u);r4=p;}
{u32 t=5143744u,p=r4-4;ST(u32,4,p,4916358u,4916353u);r4=p;pc=t;goto out;}
L4b0486:steps+=1;
goto L4b04b8;
L4b0488:steps+=2;
{u32 x=LD(u32,4,(12u+r6),4916360u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0492;
L4b048e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4b0495;
L4b0492:steps+=1;
r3=LD(u32,4,(8u+r6),4916370u);
L4b0495:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916373u;if(X->exec(X->cpu,3,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916376u;if(X->exec(X->cpu,8,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916376u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4916384u,4916379u);r4=p;pc=t;goto out;}
L4b04a0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916384u;if(X->exec(X->cpu,3,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916387u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916387u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4916390u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4916396u,4916391u);r4=p;pc=t;goto out;}
L4b04ac:steps+=5;
r1=LD(u32,4,(112u+r6),4916396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4916399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4916400u);r4=p;}
r0=r3;
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4916408u,4916403u);r4=p;pc=t;goto out;}
L4b04b8:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4916408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b04db;
L4b04be:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4916414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b04d5;
L4b04c4:steps+=3;
r0=LD(u32,4,(116u+r6),4916420u);
{u32 x=LD(u32,4,(0u+r0),4916423u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b04d5;
L4b04cc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4916428u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916437u,4916432u);r4=p;pc=t;goto out;}
L4b04d5:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4916437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0532;
L4b04db:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916443u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4916452u,4916447u);r4=p;pc=t;goto out;}
L4b04e4:steps+=3;
r0=LD(u32,4,(116u+r6),4916452u);
{u32 x=LD(u32,4,(0u+r0),4916455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0504;
L4b04ec:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916468u,4916463u);r4=p;pc=t;goto out;}
L4b04f4:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916468u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916475u,4916470u);r4=p;pc=t;goto out;}
L4b04fb:steps+=6;
{u32 x=LD(u32,4,r4,4916475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4916476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4916477u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4916480u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4916481u);r4+=20;goto out;}
L4b0504:steps+=8;
r1=LD(u32,4,(20u+r0),4916484u);
r2=LD(u32,4,(88u+r6),4916487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916490u);r4=p;}
r1=LD(u32,4,(80u+r6),4916491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4916494u);r4=p;}
r2=LD(u32,4,(84u+r6),4916495u);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916507u,4916502u);r4=p;pc=t;goto out;}
L4b051b:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916514u,4916509u);r4=p;pc=t;goto out;}
L4b0522:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916514u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916521u,4916516u);r4=p;pc=t;goto out;}
L4b0529:steps+=6;
{u32 x=LD(u32,4,r4,4916521u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4916522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4916523u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4916526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4916527u);r4+=20;goto out;}
L4b0532:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4916530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0578;
L4b0538:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916536u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916545u,4916540u);r4=p;pc=t;goto out;}
L4b0541:steps+=3;
r0=LD(u32,4,(116u+r6),4916545u);
{u32 x=LD(u32,4,(0u+r0),4916548u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b055a;
L4b0549:steps+=2;
r0=(96u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916561u,4916556u);r4=p;pc=t;goto out;}
L4b0551:steps+=6;
{u32 x=LD(u32,4,r4,4916561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4916562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4916563u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4916566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4916567u);r4+=20;goto out;}
L4b055a:steps+=8;
r0=LD(u32,4,(20u+r0),4916570u);
r1=LD(u32,4,(104u+r6),4916573u);
r2=LD(u32,4,(100u+r6),4916576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4916579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916580u);r4=p;}
r1=LD(u32,4,(96u+r6),4916581u);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916593u,4916588u);r4=p;pc=t;goto out;}
L4b0571:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916600u,4916595u);r4=p;pc=t;goto out;}
L4b0578:steps+=6;
{u32 x=LD(u32,4,r4,4916600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4916601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4916602u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4916605u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4916606u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4916624u:goto L4b0590;
case 4916648u:goto L4b05a8;
case 4916658u:goto L4b05b2;
case 4916668u:goto L4b05bc;
case 4916675u:goto L4b05c3;
case 4916684u:goto L4b05cc;
case 4916693u:goto L4b05d5;
case 4916699u:goto L4b05db;
case 4916707u:goto L4b05e3;
case 4916732u:goto L4b05fc;
case 4916739u:goto L4b0603;
case 4916746u:goto L4b060a;
case 4916752u:goto L4b0610;
case 4916761u:goto L4b0619;
case 4916769u:goto L4b0621;
case 4916777u:goto L4b0629;
case 4916784u:goto L4b0630;
case 4916786u:goto L4b0632;
case 4916809u:goto L4b0649;
case 4916816u:goto L4b0650;
case 4916823u:goto L4b0657;
case 4916825u:goto L4b0659;
case 4916831u:goto L4b065f;
case 4916840u:goto L4b0668;
case 4916848u:goto L4b0670;
case 4916853u:goto L4b0675;
case 4916876u:goto L4b068c;
case 4916878u:goto L4b068e;
case 4916883u:goto L4b0693;
case 4916894u:goto L4b069e;
case 4916909u:goto L4b06ad;
case 4916923u:goto L4b06bb;
case 4916953u:goto L4b06d9;
case 4916964u:goto L4b06e4;
case 4916985u:goto L4b06f9;
case 4916995u:goto L4b0703;
case 4916999u:goto L4b0707;
case 4917002u:goto L4b070a;
case 4917015u:goto L4b0717;
case 4917021u:goto L4b071d;
case 4917027u:goto L4b0723;
case 4917035u:goto L4b072b;
case 4917044u:goto L4b0734;
case 4917050u:goto L4b073a;
case 4917059u:goto L4b0743;
case 4917067u:goto L4b074b;
case 4917075u:goto L4b0753;
case 4917082u:goto L4b075a;
case 4917091u:goto L4b0763;
case 4917114u:goto L4b077a;
case 4917121u:goto L4b0781;
case 4917128u:goto L4b0788;
case 4917137u:goto L4b0791;
case 4917143u:goto L4b0797;
case 4917152u:goto L4b07a0;
case 4917160u:goto L4b07a8;
case 4917168u:goto L4b07b0;
case 4917177u:goto L4b07b9;
case 4917200u:goto L4b07d0;
case 4917207u:goto L4b07d7;
default:goto out_flags;}
L4b0590:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4916624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4916633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4916634u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),4916637u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4916641u);r4=p;}
if(zf)goto L4b07d7;
L4b05a8:steps+=2;
{u32 x=LD(u8,1,(68u+r6),4916648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b07d7;
L4b05b2:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4916658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b07d7;
L4b05bc:steps+=3;
r0=LD(u32,4,(20u+r6),4916668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b05cc;
L4b05c3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4916675u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b07d7;
L4b05cc:steps+=3;
{u32 x=LD(u8,1,(75u+r6),4916684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4916688u);
if(!zf)goto L4b0610;
L4b05d5:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4916693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b060a;
L4b05db:steps+=3;
r0=LD(u32,4,(116u+r6),4916699u);
{u32 x=LD(u32,4,(0u+r0),4916702u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b060a;
L4b05e3:steps+=7;
r0=LD(u32,4,(20u+r0),4916707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4916710u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4916716u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916732u,4916727u);r4=p;pc=t;goto out;}
L4b05fc:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916739u,4916734u);r4=p;pc=t;goto out;}
L4b0603:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916739u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916746u,4916741u);r4=p;pc=t;goto out;}
L4b060a:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4916746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0659;
L4b0610:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916752u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4916761u,4916756u);r4=p;pc=t;goto out;}
L4b0619:steps+=3;
r0=LD(u32,4,(116u+r6),4916761u);
{u32 x=LD(u32,4,(0u+r0),4916764u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0632;
L4b0621:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916777u,4916772u);r4=p;pc=t;goto out;}
L4b0629:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916777u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916784u,4916779u);r4=p;pc=t;goto out;}
L4b0630:steps+=1;
goto L4b0693;
L4b0632:steps+=8;
r1=LD(u32,4,(20u+r0),4916786u);
r2=LD(u32,4,(88u+r6),4916789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916792u);r4=p;}
r1=LD(u32,4,(80u+r6),4916793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4916796u);r4=p;}
r2=LD(u32,4,(84u+r6),4916797u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916809u,4916804u);r4=p;pc=t;goto out;}
L4b0649:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916816u,4916811u);r4=p;pc=t;goto out;}
L4b0650:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916816u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916823u,4916818u);r4=p;pc=t;goto out;}
L4b0657:steps+=1;
goto L4b0693;
L4b0659:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4916825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0693;
L4b065f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4916831u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4916840u,4916835u);r4=p;pc=t;goto out;}
L4b0668:steps+=3;
r0=LD(u32,4,(116u+r6),4916840u);
{u32 x=LD(u32,4,(0u+r0),4916843u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0675;
L4b0670:steps+=2;
r0=(96u+r6);
goto L4b068e;
L4b0675:steps+=8;
r0=LD(u32,4,(20u+r0),4916853u);
r1=LD(u32,4,(104u+r6),4916856u);
r2=LD(u32,4,(100u+r6),4916859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4916862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4916863u);r4=p;}
r1=LD(u32,4,(96u+r6),4916864u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4916876u,4916871u);r4=p;pc=t;goto out;}
L4b068c:steps+=1;
r1=r7;
L4b068e:steps+=1;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4916883u,4916878u);r4=p;pc=t;goto out;}
L4b0693:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916883u;if(X->exec(X->cpu,3,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916886u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916886u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4916894u,4916889u);r4=p;pc=t;goto out;}
L4b069e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916894u;if(X->exec(X->cpu,3,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916897u;if(X->exec(X->cpu,8,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916897u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,4916900u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4916909u,4916904u);r4=p;pc=t;goto out;}
L4b06ad:steps+=4;
r3=LD(u32,4,(112u+r6),4916909u);
r1=r3;
ST(u32,4,(20u+r4),r0,4916914u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4916923u,4916918u);r4=p;pc=t;goto out;}
L4b06bb:steps+=9;
ST(u32,4,(12u+r4),r0,4916923u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4916927u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916931u;if(X->exec(X->cpu,3,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916934u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916936u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916938u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4916938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916940u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916944u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916944u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4916953u,4916948u);r4=p;pc=t;goto out;}
L4b06d9:steps+=3;
r1=r3;
ST(u32,4,(24u+r4),r0,4916955u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4916964u,4916959u);r4=p;pc=t;goto out;}
L4b06e4:steps+=5;
ST(u32,4,(12u+r4),r0,4916964u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4916968u;if(X->exec(X->cpu,42,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916972u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4916976u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4916976u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4916985u,4916980u);r4=p;pc=t;goto out;}
L4b06f9:steps+=3;
{u32 x=LD(u32,4,(12u+r6),4916985u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4916989u);
if(!zf)goto L4b0707;
L4b0703:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b070a;
L4b0707:steps+=1;
r0=LD(u32,4,(8u+r6),4916999u);
L4b070a:steps+=5;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4917006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4917007u);r4=p;}
r1=r3;
{u32 t=5146400u,p=r4-4;ST(u32,4,p,4917015u,4917010u);r4=p;pc=t;goto out;}
L4b0717:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4917015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b073a;
L4b071d:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4917021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0734;
L4b0723:steps+=3;
r0=LD(u32,4,(116u+r6),4917027u);
{u32 x=LD(u32,4,(0u+r0),4917030u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0734;
L4b072b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4917035u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917044u,4917039u);r4=p;pc=t;goto out;}
L4b0734:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4917044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0791;
L4b073a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917050u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4917059u,4917054u);r4=p;pc=t;goto out;}
L4b0743:steps+=3;
r0=LD(u32,4,(116u+r6),4917059u);
{u32 x=LD(u32,4,(0u+r0),4917062u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0763;
L4b074b:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917075u,4917070u);r4=p;pc=t;goto out;}
L4b0753:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917075u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917082u,4917077u);r4=p;pc=t;goto out;}
L4b075a:steps+=6;
{u32 x=LD(u32,4,r4,4917082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4917084u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917087u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917088u);r4+=20;goto out;}
L4b0763:steps+=8;
r1=LD(u32,4,(20u+r0),4917091u);
r2=LD(u32,4,(88u+r6),4917094u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917097u);r4=p;}
r1=LD(u32,4,(80u+r6),4917098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4917101u);r4=p;}
r2=LD(u32,4,(84u+r6),4917102u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917114u,4917109u);r4=p;pc=t;goto out;}
L4b077a:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917121u,4917116u);r4=p;pc=t;goto out;}
L4b0781:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917121u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917128u,4917123u);r4=p;pc=t;goto out;}
L4b0788:steps+=6;
{u32 x=LD(u32,4,r4,4917128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4917130u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917133u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917134u);r4+=20;goto out;}
L4b0791:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4917137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b07d7;
L4b0797:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917143u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917152u,4917147u);r4=p;pc=t;goto out;}
L4b07a0:steps+=3;
r0=LD(u32,4,(116u+r6),4917152u);
{u32 x=LD(u32,4,(0u+r0),4917155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b07b9;
L4b07a8:steps+=2;
r0=(96u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917168u,4917163u);r4=p;pc=t;goto out;}
L4b07b0:steps+=6;
{u32 x=LD(u32,4,r4,4917168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4917170u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917174u);r4+=20;goto out;}
L4b07b9:steps+=8;
r0=LD(u32,4,(20u+r0),4917177u);
r1=LD(u32,4,(104u+r6),4917180u);
r2=LD(u32,4,(100u+r6),4917183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917187u);r4=p;}
r1=LD(u32,4,(96u+r6),4917188u);
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917200u,4917195u);r4=p;pc=t;goto out;}
L4b07d0:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917207u,4917202u);r4=p;pc=t;goto out;}
L4b07d7:steps+=6;
{u32 x=LD(u32,4,r4,4917207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4917209u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917212u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917213u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b07e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4917216u:goto L4b07e0;
case 4917239u:goto L4b07f7;
case 4917249u:goto L4b0801;
case 4917259u:goto L4b080b;
case 4917266u:goto L4b0812;
case 4917275u:goto L4b081b;
case 4917284u:goto L4b0824;
case 4917290u:goto L4b082a;
case 4917298u:goto L4b0832;
case 4917323u:goto L4b084b;
case 4917330u:goto L4b0852;
case 4917337u:goto L4b0859;
case 4917343u:goto L4b085f;
case 4917352u:goto L4b0868;
case 4917360u:goto L4b0870;
case 4917368u:goto L4b0878;
case 4917375u:goto L4b087f;
case 4917377u:goto L4b0881;
case 4917400u:goto L4b0898;
case 4917407u:goto L4b089f;
case 4917414u:goto L4b08a6;
case 4917416u:goto L4b08a8;
case 4917422u:goto L4b08ae;
case 4917431u:goto L4b08b7;
case 4917439u:goto L4b08bf;
case 4917444u:goto L4b08c4;
case 4917467u:goto L4b08db;
case 4917469u:goto L4b08dd;
case 4917474u:goto L4b08e2;
case 4917485u:goto L4b08ed;
case 4917500u:goto L4b08fc;
case 4917524u:goto L4b0914;
case 4917528u:goto L4b0918;
case 4917531u:goto L4b091b;
case 4917545u:goto L4b0929;
case 4917551u:goto L4b092f;
case 4917557u:goto L4b0935;
case 4917565u:goto L4b093d;
case 4917574u:goto L4b0946;
case 4917580u:goto L4b094c;
case 4917589u:goto L4b0955;
case 4917597u:goto L4b095d;
case 4917605u:goto L4b0965;
case 4917612u:goto L4b096c;
case 4917620u:goto L4b0974;
case 4917643u:goto L4b098b;
case 4917650u:goto L4b0992;
case 4917657u:goto L4b0999;
case 4917665u:goto L4b09a1;
case 4917671u:goto L4b09a7;
case 4917680u:goto L4b09b0;
case 4917688u:goto L4b09b8;
case 4917696u:goto L4b09c0;
case 4917704u:goto L4b09c8;
case 4917727u:goto L4b09df;
case 4917734u:goto L4b09e6;
default:goto out_flags;}
L4b07e0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4917216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917225u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),4917228u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4917232u);r4=p;}
if(zf)goto L4b09e6;
L4b07f7:steps+=2;
{u32 x=LD(u8,1,(68u+r6),4917239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b09e6;
L4b0801:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4917249u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b09e6;
L4b080b:steps+=3;
r0=LD(u32,4,(20u+r6),4917259u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b081b;
L4b0812:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4917266u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b09e6;
L4b081b:steps+=3;
{u32 x=LD(u8,1,(75u+r6),4917275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4917279u);
if(!zf)goto L4b085f;
L4b0824:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4917284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0859;
L4b082a:steps+=3;
r0=LD(u32,4,(116u+r6),4917290u);
{u32 x=LD(u32,4,(0u+r0),4917293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0859;
L4b0832:steps+=7;
r0=LD(u32,4,(20u+r0),4917298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917301u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4917307u);r4=p;}
r1=r2;
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917323u,4917318u);r4=p;pc=t;goto out;}
L4b084b:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917330u,4917325u);r4=p;pc=t;goto out;}
L4b0852:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917330u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917337u,4917332u);r4=p;pc=t;goto out;}
L4b0859:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4917337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b08a8;
L4b085f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917343u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4917352u,4917347u);r4=p;pc=t;goto out;}
L4b0868:steps+=3;
r0=LD(u32,4,(116u+r6),4917352u);
{u32 x=LD(u32,4,(0u+r0),4917355u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0881;
L4b0870:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917368u,4917363u);r4=p;pc=t;goto out;}
L4b0878:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917368u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917375u,4917370u);r4=p;pc=t;goto out;}
L4b087f:steps+=1;
goto L4b08e2;
L4b0881:steps+=8;
r1=LD(u32,4,(20u+r0),4917377u);
r2=LD(u32,4,(88u+r6),4917380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917383u);r4=p;}
r1=LD(u32,4,(80u+r6),4917384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4917387u);r4=p;}
r2=LD(u32,4,(84u+r6),4917388u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917400u,4917395u);r4=p;pc=t;goto out;}
L4b0898:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917407u,4917402u);r4=p;pc=t;goto out;}
L4b089f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917407u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917414u,4917409u);r4=p;pc=t;goto out;}
L4b08a6:steps+=1;
goto L4b08e2;
L4b08a8:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4917416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b08e2;
L4b08ae:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917422u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917431u,4917426u);r4=p;pc=t;goto out;}
L4b08b7:steps+=3;
r0=LD(u32,4,(116u+r6),4917431u);
{u32 x=LD(u32,4,(0u+r0),4917434u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b08c4;
L4b08bf:steps+=2;
r0=(96u+r6);
goto L4b08dd;
L4b08c4:steps+=8;
r0=LD(u32,4,(20u+r0),4917444u);
r1=LD(u32,4,(104u+r6),4917447u);
r2=LD(u32,4,(100u+r6),4917450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917453u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917454u);r4=p;}
r1=LD(u32,4,(96u+r6),4917455u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917467u,4917462u);r4=p;pc=t;goto out;}
L4b08db:steps+=1;
r1=r7;
L4b08dd:steps+=1;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917474u,4917469u);r4=p;pc=t;goto out;}
L4b08e2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4917474u;if(X->exec(X->cpu,3,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4917474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4917477u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4917477u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4917485u,4917480u);r4=p;pc=t;goto out;}
L4b08ed:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4917485u;if(X->exec(X->cpu,3,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4917485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4917488u;if(X->exec(X->cpu,8,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4917488u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,4917491u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4917500u,4917495u);r4=p;pc=t;goto out;}
L4b08fc:steps+=7;
{u32 x=LD(u32,4,(12u+r6),4917500u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r5),4917504u);
ST(u32,4,(12u+r4),r0,4917507u);
r0=LD(u32,4,(24u+r5),4917511u);
ST(u32,4,(16u+r4),r2,4917514u);
ST(u32,4,(20u+r4),r0,4917518u);
if(!zf)goto L4b0918;
L4b0914:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b091b;
L4b0918:steps+=1;
r0=LD(u32,4,(8u+r6),4917528u);
L4b091b:steps+=5;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917535u);r4=p;}
r1=LD(u32,4,(112u+r6),4917536u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4917539u);r4=p;}
{u32 t=5146400u,p=r4-4;ST(u32,4,p,4917545u,4917540u);r4=p;pc=t;goto out;}
L4b0929:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4917545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b094c;
L4b092f:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4917551u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0946;
L4b0935:steps+=3;
r2=LD(u32,4,(116u+r6),4917557u);
{u32 x=LD(u32,4,(0u+r2),4917560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0946;
L4b093d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4917565u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917574u,4917569u);r4=p;pc=t;goto out;}
L4b0946:steps+=2;
{u32 x=LD(u8,1,(75u+r6),4917574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b09a1;
L4b094c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917580u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4917589u,4917584u);r4=p;pc=t;goto out;}
L4b0955:steps+=3;
r0=LD(u32,4,(116u+r6),4917589u);
{u32 x=LD(u32,4,(0u+r0),4917592u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0974;
L4b095d:steps+=2;
r0=(80u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917605u,4917600u);r4=p;pc=t;goto out;}
L4b0965:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917605u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917612u,4917607u);r4=p;pc=t;goto out;}
L4b096c:steps+=5;
{u32 x=LD(u32,4,r4,4917612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917613u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917616u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917617u);r4+=24;goto out;}
L4b0974:steps+=8;
r0=LD(u32,4,(20u+r0),4917620u);
r1=LD(u32,4,(88u+r6),4917623u);
r2=LD(u32,4,(84u+r6),4917626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917630u);r4=p;}
r1=LD(u32,4,(80u+r6),4917631u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917643u,4917638u);r4=p;pc=t;goto out;}
L4b098b:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917650u,4917645u);r4=p;pc=t;goto out;}
L4b0992:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917650u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917657u,4917652u);r4=p;pc=t;goto out;}
L4b0999:steps+=5;
{u32 x=LD(u32,4,r4,4917657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917658u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917662u);r4+=24;goto out;}
L4b09a1:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4917665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b09e6;
L4b09a7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4917671u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917680u,4917675u);r4=p;pc=t;goto out;}
L4b09b0:steps+=3;
r0=LD(u32,4,(116u+r6),4917680u);
{u32 x=LD(u32,4,(0u+r0),4917683u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b09c8;
L4b09b8:steps+=2;
r0=(96u+r6);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917696u,4917691u);r4=p;pc=t;goto out;}
L4b09c0:steps+=5;
{u32 x=LD(u32,4,r4,4917696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917697u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917701u);r4+=24;goto out;}
L4b09c8:steps+=8;
r2=LD(u32,4,(20u+r0),4917704u);
r0=LD(u32,4,(104u+r6),4917707u);
r1=LD(u32,4,(96u+r6),4917710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4917713u);r4=p;}
r2=LD(u32,4,(100u+r6),4917714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917717u);r4=p;}
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917727u,4917722u);r4=p;pc=t;goto out;}
L4b09df:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917734u,4917729u);r4=p;pc=t;goto out;}
L4b09e6:steps+=5;
{u32 x=LD(u32,4,r4,4917734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4917735u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4917738u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4917739u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b09f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4917744u:goto L4b09f0;
case 4917768u:goto L4b0a08;
case 4917778u:goto L4b0a12;
case 4917788u:goto L4b0a1c;
case 4917795u:goto L4b0a23;
case 4917804u:goto L4b0a2c;
case 4917813u:goto L4b0a35;
case 4917819u:goto L4b0a3b;
case 4917827u:goto L4b0a43;
case 4917852u:goto L4b0a5c;
case 4917859u:goto L4b0a63;
case 4917870u:goto L4b0a6e;
case 4917872u:goto L4b0a70;
case 4917877u:goto L4b0a75;
case 4917883u:goto L4b0a7b;
case 4917891u:goto L4b0a83;
case 4917899u:goto L4b0a8b;
case 4917907u:goto L4b0a93;
case 4917913u:goto L4b0a99;
case 4917915u:goto L4b0a9b;
case 4917938u:goto L4b0ab2;
case 4917945u:goto L4b0ab9;
case 4917951u:goto L4b0abf;
case 4917953u:goto L4b0ac1;
case 4917959u:goto L4b0ac7;
case 4917967u:goto L4b0acf;
case 4917975u:goto L4b0ad7;
case 4917980u:goto L4b0adc;
case 4918003u:goto L4b0af3;
case 4918005u:goto L4b0af5;
case 4918010u:goto L4b0afa;
case 4918020u:goto L4b0b04;
case 4918041u:goto L4b0b19;
case 4918046u:goto L4b0b1e;
case 4918050u:goto L4b0b22;
case 4918053u:goto L4b0b25;
case 4918060u:goto L4b0b2c;
case 4918077u:goto L4b0b3d;
case 4918085u:goto L4b0b45;
case 4918094u:goto L4b0b4e;
case 4918098u:goto L4b0b52;
case 4918101u:goto L4b0b55;
case 4918108u:goto L4b0b5c;
case 4918115u:goto L4b0b63;
case 4918125u:goto L4b0b6d;
case 4918134u:goto L4b0b76;
case 4918234u:goto L4b0bda;
case 4918236u:goto L4b0bdc;
case 4918241u:goto L4b0be1;
case 4918245u:goto L4b0be5;
case 4918248u:goto L4b0be8;
case 4918261u:goto L4b0bf5;
case 4918278u:goto L4b0c06;
case 4918287u:goto L4b0c0f;
case 4918299u:goto L4b0c1b;
case 4918311u:goto L4b0c27;
case 4918324u:goto L4b0c34;
case 4918330u:goto L4b0c3a;
case 4918336u:goto L4b0c40;
case 4918344u:goto L4b0c48;
case 4918353u:goto L4b0c51;
case 4918359u:goto L4b0c57;
case 4918368u:goto L4b0c60;
case 4918376u:goto L4b0c68;
case 4918384u:goto L4b0c70;
case 4918391u:goto L4b0c77;
case 4918400u:goto L4b0c80;
case 4918423u:goto L4b0c97;
case 4918430u:goto L4b0c9e;
case 4918437u:goto L4b0ca5;
case 4918446u:goto L4b0cae;
case 4918452u:goto L4b0cb4;
case 4918461u:goto L4b0cbd;
case 4918469u:goto L4b0cc5;
case 4918477u:goto L4b0ccd;
case 4918486u:goto L4b0cd6;
case 4918509u:goto L4b0ced;
case 4918516u:goto L4b0cf4;
default:goto out_flags;}
L4b09f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4917744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4917753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4917755u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(112u+r7),4917758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0cf4;
L4b0a08:steps+=2;
{u32 x=LD(u8,1,(68u+r7),4917768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0cf4;
L4b0a12:steps+=2;
{u32 x=LD(u8,1,(72u+r7),4917778u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0cf4;
L4b0a1c:steps+=3;
r0=LD(u32,4,(20u+r7),4917788u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b0a2c;
L4b0a23:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4917795u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b0cf4;
L4b0a2c:steps+=3;
{u32 x=LD(u8,1,(75u+r7),4917804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),4917808u);
if(!zf)goto L4b0a70;
L4b0a35:steps+=2;
{u32 x=LD(u8,1,(76u+r7),4917813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0a70;
L4b0a3b:steps+=3;
r0=LD(u32,4,(116u+r7),4917819u);
{u32 x=LD(u32,4,(0u+r0),4917822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0a70;
L4b0a43:steps+=7;
r0=LD(u32,4,(20u+r0),4917827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917830u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4917836u);r4=p;}
r1=r2;
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917852u,4917847u);r4=p;pc=t;goto out;}
L4b0a5c:steps+=2;
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917859u,4917854u);r4=p;pc=t;goto out;}
L4b0a63:steps+=3;
r6=1u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917864u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917870u,4917865u);r4=p;pc=t;goto out;}
L4b0a6e:steps+=1;
goto L4b0a75;
L4b0a70:steps+=1;
r6=1u;
L4b0a75:steps+=2;
{u32 x=LD(u8,1,(75u+r7),4917877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0ac1;
L4b0a7b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917883u);r4=p;}
r1=r3;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4917891u,4917886u);r4=p;pc=t;goto out;}
L4b0a83:steps+=3;
r0=LD(u32,4,(116u+r7),4917891u);
{u32 x=LD(u32,4,(0u+r0),4917894u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0a9b;
L4b0a8b:steps+=2;
r0=(80u+r7);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917907u,4917902u);r4=p;pc=t;goto out;}
L4b0a93:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917907u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917913u,4917908u);r4=p;pc=t;goto out;}
L4b0a99:steps+=1;
goto L4b0afa;
L4b0a9b:steps+=8;
r1=LD(u32,4,(20u+r0),4917915u);
r2=LD(u32,4,(88u+r7),4917918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917921u);r4=p;}
r1=LD(u32,4,(80u+r7),4917922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4917925u);r4=p;}
r2=LD(u32,4,(84u+r7),4917926u);
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4917938u,4917933u);r4=p;pc=t;goto out;}
L4b0ab2:steps+=2;
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4917945u,4917940u);r4=p;pc=t;goto out;}
L4b0ab9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917945u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917951u,4917946u);r4=p;pc=t;goto out;}
L4b0abf:steps+=1;
goto L4b0afa;
L4b0ac1:steps+=2;
{u32 x=LD(u8,1,(76u+r7),4917953u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0afa;
L4b0ac7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4917959u);r4=p;}
r1=r3;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4917967u,4917962u);r4=p;pc=t;goto out;}
L4b0acf:steps+=3;
r0=LD(u32,4,(116u+r7),4917967u);
{u32 x=LD(u32,4,(0u+r0),4917970u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0adc;
L4b0ad7:steps+=2;
r0=(96u+r7);
goto L4b0af5;
L4b0adc:steps+=8;
r0=LD(u32,4,(20u+r0),4917980u);
r1=LD(u32,4,(104u+r7),4917983u);
r2=LD(u32,4,(100u+r7),4917986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4917989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4917990u);r4=p;}
r1=LD(u32,4,(96u+r7),4917991u);
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4918003u,4917998u);r4=p;pc=t;goto out;}
L4b0af3:steps+=1;
r1=r3;
L4b0af5:steps+=1;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4918010u,4918005u);r4=p;pc=t;goto out;}
L4b0afa:steps+=2;
{u32 x=LD(u8,1,(24u+r5),4918010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0bdc;
L4b0b04:steps+=7;
r0=LD(u32,4,(112u+r7),4918020u);
r2=LD(u32,4,(48u+r0),4918023u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(44u+r0),4918028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4918031u);
ST(u32,4,(40u+r4),r1,4918035u);
if(((sf^of)|zf))goto L4b0b3d;
L4b0b19:steps+=2;
{u32 x=LD(u32,4,(12u+r7),4918041u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0b22;
L4b0b1e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b0b25;
L4b0b22:steps+=1;
r6=LD(u32,4,(8u+r7),4918050u);
L4b0b25:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4918060u,4918055u);r4=p;pc=t;goto out;}
L4b0b2c:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r0,4918063u);
ST(u32,4,(40u+r4),0u,4918067u);
goto L4b0b63;
L4b0b3d:steps+=3;
r2=LD(u32,4,(44u+r0),4918077u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4918080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b0b63;
L4b0b45:steps+=3;
{u32 x=LD(u32,4,(12u+r7),4918085u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4918088u);
if(!zf)goto L4b0b52;
L4b0b4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b0b55;
L4b0b52:steps+=1;
r6=LD(u32,4,(8u+r7),4918098u);
L4b0b55:steps+=2;
r1=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4918108u,4918103u);r4=p;pc=t;goto out;}
L4b0b5c:steps+=2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r0,4918111u);
L4b0b63:steps+=3;
r6=LD(u32,4,(112u+r7),4918115u);
r1=r6;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4918125u,4918120u);r4=p;pc=t;goto out;}
L4b0b6d:steps+=2;
ST(u32,4,(44u+r4),r0,4918125u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4918134u,4918129u);r4=p;pc=t;goto out;}
L4b0b76:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918134u;if(X->exec(X->cpu,3,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918134u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),4918137u);
r2=LD(u32,4,(40u+r4),4918141u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4918148u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918148u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,4918152u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4918156u;if(X->exec(X->cpu,3,67422396612640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918156u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),4918159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4918163u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918163u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r1,4918167u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4918171u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918171u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r2,4918174u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4918178u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918178u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,4918182u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4918186u;if(X->exec(X->cpu,3,67972152426560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918186u;}LOAD_REGS;LOAD_FLAGS;
r1=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4918193u;if(X->exec(X->cpu,8,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918193u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918200u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918200u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918204u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918208u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918212u;if(X->exec(X->cpu,3,67972152426556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918215u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918218u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918222u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918226u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918226u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5144064u,p=r4-4;ST(u32,4,p,4918234u,4918229u);r4=p;pc=t;goto out;}
L4b0bda:steps+=1;
goto L4b0c34;
L4b0bdc:steps+=2;
{u32 x=LD(u32,4,(12u+r7),4918236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0be5;
L4b0be1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b0be8;
L4b0be5:steps+=1;
r0=LD(u32,4,(8u+r7),4918245u);
L4b0be8:steps+=4;
r1=LD(u32,4,(112u+r7),4918248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918251u);r4=p;}
r6=(52u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4918261u,4918256u);r4=p;pc=t;goto out;}
L4b0bf5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918261u;if(X->exec(X->cpu,3,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918261u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4918267u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918270u;if(X->exec(X->cpu,3,67422396612640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918270u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4918278u,4918273u);r4=p;pc=t;goto out;}
L4b0c06:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918278u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918281u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4918287u,4918282u);r4=p;pc=t;goto out;}
L4b0c0f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918287u;if(X->exec(X->cpu,3,67972152426560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918290u;if(X->exec(X->cpu,8,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918293u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4918299u,4918294u);r4=p;pc=t;goto out;}
L4b0c1b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918299u;if(X->exec(X->cpu,3,67972152426556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4918302u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4918302u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918305u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4918311u,4918306u);r4=p;pc=t;goto out;}
L4b0c27:steps+=5;
r2=LD(u32,4,(112u+r7),4918311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918314u);r4=p;}
r1=r6;
r0=r3;
{u32 t=5144000u,p=r4-4;ST(u32,4,p,4918324u,4918319u);r4=p;pc=t;goto out;}
L4b0c34:steps+=2;
{u32 x=LD(u8,1,(75u+r7),4918324u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0c57;
L4b0c3a:steps+=2;
{u32 x=LD(u8,1,(76u+r7),4918330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0c51;
L4b0c40:steps+=3;
r1=LD(u32,4,(116u+r7),4918336u);
{u32 x=LD(u32,4,(0u+r1),4918339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0c51;
L4b0c48:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4918344u);r4=p;}
r1=r3;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4918353u,4918348u);r4=p;pc=t;goto out;}
L4b0c51:steps+=2;
{u32 x=LD(u8,1,(75u+r7),4918353u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0cae;
L4b0c57:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4918359u);r4=p;}
r1=r3;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4918368u,4918363u);r4=p;pc=t;goto out;}
L4b0c60:steps+=3;
r0=LD(u32,4,(116u+r7),4918368u);
{u32 x=LD(u32,4,(0u+r0),4918371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0c80;
L4b0c68:steps+=2;
r0=(80u+r7);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4918384u,4918379u);r4=p;pc=t;goto out;}
L4b0c70:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4918384u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4918391u,4918386u);r4=p;pc=t;goto out;}
L4b0c77:steps+=6;
{u32 x=LD(u32,4,r4,4918391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918393u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918396u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918397u);r4+=32;goto out;}
L4b0c80:steps+=8;
r2=LD(u32,4,(20u+r0),4918400u);
r0=LD(u32,4,(88u+r7),4918403u);
r1=LD(u32,4,(80u+r7),4918406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4918409u);r4=p;}
r2=LD(u32,4,(84u+r7),4918410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918413u);r4=p;}
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4918423u,4918418u);r4=p;pc=t;goto out;}
L4b0c97:steps+=2;
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4918430u,4918425u);r4=p;pc=t;goto out;}
L4b0c9e:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4918430u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4918437u,4918432u);r4=p;pc=t;goto out;}
L4b0ca5:steps+=6;
{u32 x=LD(u32,4,r4,4918437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918439u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918443u);r4+=32;goto out;}
L4b0cae:steps+=2;
{u32 x=LD(u8,1,(76u+r7),4918446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0cf4;
L4b0cb4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4918452u);r4=p;}
r1=r3;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4918461u,4918456u);r4=p;pc=t;goto out;}
L4b0cbd:steps+=3;
r0=LD(u32,4,(116u+r7),4918461u);
{u32 x=LD(u32,4,(0u+r0),4918464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0cd6;
L4b0cc5:steps+=2;
r0=(96u+r7);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4918477u,4918472u);r4=p;pc=t;goto out;}
L4b0ccd:steps+=6;
{u32 x=LD(u32,4,r4,4918477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918479u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918482u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918483u);r4+=32;goto out;}
L4b0cd6:steps+=8;
r1=LD(u32,4,(20u+r0),4918486u);
r2=LD(u32,4,(104u+r7),4918489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4918492u);r4=p;}
r1=LD(u32,4,(96u+r7),4918493u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4918496u);r4=p;}
r2=LD(u32,4,(100u+r7),4918497u);
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4918509u,4918504u);r4=p;pc=t;goto out;}
L4b0ced:steps+=2;
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4918516u,4918511u);r4=p;pc=t;goto out;}
L4b0cf4:steps+=6;
{u32 x=LD(u32,4,r4,4918516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918518u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918521u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918522u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4918528u:goto L4b0d00;
case 4918534u:goto L4b0d06;
case 4918541u:goto L4b0d0d;
default:goto out_flags;}
L4b0d00:steps+=2;
{u32 x=LD(u8,1,(73u+r1),4918528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0d0d;
L4b0d06:steps+=3;
ST(u8,1,(73u+r1),0u,4918534u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4918540u);r4+=4;goto out;}
L4b0d0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4918543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4918544u:goto L4b0d10;
case 4918570u:goto L4b0d2a;
case 4918590u:goto L4b0d3e;
case 4918595u:goto L4b0d43;
case 4918603u:goto L4b0d4b;
case 4918608u:goto L4b0d50;
case 4918624u:goto L4b0d60;
case 4918639u:goto L4b0d6f;
case 4918640u:goto L4b0d70;
case 4918649u:goto L4b0d79;
case 4918665u:goto L4b0d89;
default:goto out_flags;}
L4b0d10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4918544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4918553u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4918559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918560u);r4=p;}
ST(u32,4,(20u+r4),r1,4918561u);
ST(u8,1,(77u+r1),((r0>>0)&255u),4918565u);
if(zf)goto L4b0d89;
L4b0d2a:steps+=4;
r7=LD(u32,4,(144u+r1),4918570u);
{u32 x=LD(u32,4,(140u+r1),4918576u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(136u+r1);
if((cf|zf))goto L4b0d43;
L4b0d3e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4918595u,4918590u);r4=p;pc=t;goto out;}
L4b0d43:steps+=3;
r3=LD(u32,4,(4u+r6),4918595u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4918598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b0d50;
L4b0d4b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4918608u,4918603u);r4=p;pc=t;goto out;}
L4b0d50:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4918609u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4918611u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918616u);r4=p;}
r3=r6;
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4918624u,4918619u);r4=p;pc=t;goto out;}
L4b0d60:steps+=5;
r1=LD(u32,4,(20u+r4),4918624u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r1),4918630u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4918633u);
if(((sf^of)|zf))goto L4b0d89;
L4b0d6f:steps+=1;

L4b0d70:steps+=2;
r3=(12u+r4);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4918649u,4918644u);r4=p;pc=t;goto out;}
L4b0d79:steps+=5;
r2=LD(u32,4,(20u+r4),4918649u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r2),4918656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4918659u);
if((sf^of)){if(steps>=X->end){pc=4918640u;goto out_flags;}goto L4b0d70;}
L4b0d89:steps+=6;
{u32 x=LD(u32,4,r4,4918665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918667u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918671u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4918688u:goto L4b0da0;
case 4918717u:goto L4b0dbd;
case 4918721u:goto L4b0dc1;
case 4918729u:goto L4b0dc9;
case 4918736u:goto L4b0dd0;
case 4918743u:goto L4b0dd7;
case 4918748u:goto L4b0ddc;
case 4918755u:goto L4b0de3;
case 4918773u:goto L4b0df5;
case 4918782u:goto L4b0dfe;
case 4918806u:goto L4b0e16;
case 4918815u:goto L4b0e1f;
case 4918819u:goto L4b0e23;
case 4918833u:goto L4b0e31;
case 4918837u:goto L4b0e35;
case 4918842u:goto L4b0e3a;
case 4918850u:goto L4b0e42;
case 4918855u:goto L4b0e47;
case 4918870u:goto L4b0e56;
case 4918875u:goto L4b0e5b;
case 4918880u:goto L4b0e60;
case 4918896u:goto L4b0e70;
default:goto out_flags;}
L4b0da0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4918688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918697u);r4=p;}
r3=r0;
r1=LD(u32,4,(4u+r3),4918700u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4918705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918706u);r4=p;}
ST(u32,4,(16u+r4),0u,4918707u);
if(!zf)goto L4b0dc1;
L4b0dbd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b0dc9;
L4b0dc1:steps+=3;
r0=LD(u32,4,(8u+r3),4918721u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4b0dc9:steps+=3;
r6=LD(u32,4,(8u+r5),4918729u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b0e1f;
L4b0dd0:steps+=3;
r7=LD(u32,4,(8u+r3),4918736u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b0ddc;
L4b0dd7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4918748u,4918743u);r4=p;pc=t;goto out;}
L4b0ddc:steps+=3;
r1=LD(u32,4,(4u+r3),4918748u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b0dfe;
L4b0de3:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918755u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918758u);r4=p;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918763u);r4=p;}
r0=(28u+r4);
{u32 t=4308288u,p=r4-4;ST(u32,4,p,4918773u,4918768u);r4=p;pc=t;goto out;}
L4b0df5:steps+=6;
{u32 x=LD(u32,4,r4,4918773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918775u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918778u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918779u);r4+=8;goto out;}
L4b0dfe:steps+=10;
r0=LD(u32,4,(8u+r3),4918782u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918787u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918791u);r4=p;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918796u);r4=p;}
r0=(28u+r4);
{u32 t=4308288u,p=r4-4;ST(u32,4,p,4918806u,4918801u);r4=p;pc=t;goto out;}
L4b0e16:steps+=6;
{u32 x=LD(u32,4,r4,4918806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918808u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918811u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918812u);r4+=8;goto out;}
L4b0e1f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0e70;
L4b0e23:steps+=6;
r7=LD(u32,4,(8u+r3),4918819u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b0e70;
L4b0e31:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b0e3a;
L4b0e35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4918842u,4918837u);r4=p;pc=t;goto out;}
L4b0e3a:steps+=3;
r6=LD(u32,4,(4u+r3),4918842u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4918845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b0e47;
L4b0e42:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4918855u,4918850u);r4=p;pc=t;goto out;}
L4b0e47:steps+=5;
r0=LD(u32,4,(8u+r5),4918855u);
ST(u32,4,(20u+r4),r6,4918858u);
r6=(0u+r6+(r0<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),4918865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b0e5b;
L4b0e56:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4918870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b0e60;
L4b0e5b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4918880u,4918875u);r4=p;pc=t;goto out;}
L4b0e60:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4918881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4918882u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918885u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4918890u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4918896u,4918891u);r4=p;pc=t;goto out;}
L4b0e70:steps+=6;
{u32 x=LD(u32,4,r4,4918896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4918897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4918898u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4918901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4918902u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4918912u:goto L4b0e80;
case 4918961u:goto L4b0eb1;
case 4919022u:goto L4b0eee;
default:goto out_flags;}
L4b0e80:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4918912u);r4=p;}
{u32 x=7116897u,p=r4-4;ST(u32,4,p,x,4918914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4918919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918925u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4918926u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4918927u);r4=p;}
r0=LD(u32,4,(7721152u),4918928u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4918935u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4918940u);
r6=LD(u32,4,(28u+r4),4918946u);
ST(u32,4,(0u+r6),7356216u,4918950u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,4918961u,4918956u);r4=p;pc=t;goto out;}
L4b0eb1:steps+=19;
ST(u32,4,(12u+r6),r0,4918961u);
ST(u8,1,(21u+r0),1u,4918964u);
r0=LD(u32,4,(12u+r6),4918968u);
ST(u32,4,(4u+r0),r0,4918971u);
r0=LD(u32,4,(12u+r6),4918974u);
ST(u32,4,(0u+r0),r0,4918977u);
r0=LD(u32,4,(12u+r6),4918979u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r0,4918984u);
ST(u32,4,(16u+r6),r7,4918987u);
ST(u32,4,(20u+r4),r7,4918990u);
ST(u32,4,(24u+r6),r7,4918994u);
ST(u32,4,(28u+r6),r7,4918997u);
ST(u32,4,(32u+r6),r7,4919000u);
ST(u32,4,(40u+r6),r7,4919003u);
ST(u32,4,(44u+r6),r7,4919006u);
ST(u32,4,(48u+r6),r7,4919009u);
ST(u8,1,(20u+r4),2u,4919012u);
{u32 t=4926880u,p=r4-4;ST(u32,4,p,4919022u,4919017u);r4=p;pc=t;goto out;}
L4b0eee:steps+=25;
ST(u32,4,(56u+r6),r0,4919022u);
ST(u8,1,(29u+r0),1u,4919025u);
r0=LD(u32,4,(56u+r6),4919029u);
ST(u32,4,(4u+r0),r0,4919032u);
r0=LD(u32,4,(56u+r6),4919035u);
ST(u32,4,(0u+r0),r0,4919038u);
r0=LD(u32,4,(56u+r6),4919040u);
ST(u32,4,(8u+r0),r0,4919043u);
r0=LD(u32,4,(32u+r4),4919046u);
ST(u32,4,(60u+r6),r7,4919050u);
ST(u32,4,(4u+r6),r0,4919053u);
ST(u32,4,(68u+r6),r7,4919056u);
ST(u32,4,(64u+r6),r7,4919059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(72u+r6);
r1=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919072u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 4919072u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
r1=LD(u32,4,(12u+r4),4919076u);
ST(u32,4,(0u+X->fs),r1,4919080u);
{u32 x=LD(u32,4,r4,4919087u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4919088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4919089u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4919093u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4919104u:goto L4b0f40;
case 4919112u:goto L4b0f48;
case 4919119u:goto L4b0f4f;
case 4919125u:goto L4b0f55;
case 4919128u:goto L4b0f58;
default:goto out_flags;}
L4b0f40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4919104u);r4=p;}
r6=r1;
{u32 t=4919152u,p=r4-4;ST(u32,4,p,4919112u,4919107u);r4=p;pc=t;goto out;}
L4b0f48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4919112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0f58;
L4b0f4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4919119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4919125u,4919120u);r4=p;pc=t;goto out;}
L4b0f55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b0f58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4919130u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4919131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4919136u:goto L4b0f60;
default:goto out_flags;}
L4b0f60:steps+=1;
{pc=4924144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4919152u:goto L4b0f70;
case 4919214u:goto L4b0fae;
case 4919227u:goto L4b0fbb;
case 4919236u:goto L4b0fc4;
case 4919242u:goto L4b0fca;
case 4919245u:goto L4b0fcd;
case 4919261u:goto L4b0fdd;
case 4919267u:goto L4b0fe3;
case 4919270u:goto L4b0fe6;
case 4919295u:goto L4b0fff;
default:goto out_flags;}
L4b0f70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4919152u);r4=p;}
{u32 x=7128188u,p=r4-4;ST(u32,4,p,x,4919154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4919159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4919165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4919166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4919167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4919168u);r4=p;}
r0=LD(u32,4,(7721152u),4919169u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4919176u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4919181u);
r6=r1;
ST(u32,4,(12u+r4),r6,4919189u);
ST(u32,4,(0u+r6),7356216u,4919193u);
r0=r6;
ST(u32,4,(24u+r4),3u,4919201u);
{u32 t=4921824u,p=r4-4;ST(u32,4,p,4919214u,4919209u);r4=p;pc=t;goto out;}
L4b0fae:steps+=3;
r0=(52u+r6);
ST(u8,1,(24u+r4),2u,4919217u);
{u32 t=4924144u,p=r4-4;ST(u32,4,p,4919227u,4919222u);r4=p;pc=t;goto out;}
L4b0fbb:steps+=4;
r0=LD(u32,4,(40u+r6),4919227u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0fcd;
L4b0fc4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4919236u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4919242u,4919237u);r4=p;pc=t;goto out;}
L4b0fca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b0fcd:steps+=6;
ST(u32,4,(40u+r6),r7,4919245u);
ST(u32,4,(44u+r6),r7,4919248u);
ST(u32,4,(48u+r6),r7,4919251u);
r0=LD(u32,4,(24u+r6),4919254u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b0fe6;
L4b0fdd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4919261u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4919267u,4919262u);r4=p;pc=t;goto out;}
L4b0fe3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b0fe6:steps+=6;
r0=(8u+r6);
ST(u32,4,(24u+r6),r7,4919273u);
ST(u32,4,(28u+r6),r7,4919276u);
ST(u32,4,(32u+r6),r7,4919279u);
ST(u32,4,(24u+r4),4294967295u,4919282u);
{u32 t=4835008u,p=r4-4;ST(u32,4,p,4919295u,4919290u);r4=p;pc=t;goto out;}
L4b0fff:steps+=7;
r1=LD(u32,4,(16u+r4),4919295u);
ST(u32,4,(0u+X->fs),r1,4919299u);
{u32 x=LD(u32,4,r4,4919306u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4919307u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4919308u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4919312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4919328u:goto L4b1020;
case 4919345u:goto L4b1031;
case 4919356u:goto L4b103c;
case 4919385u:goto L4b1059;
case 4919392u:goto L4b1060;
case 4919417u:goto L4b1079;
case 4919422u:goto L4b107e;
case 4919441u:goto L4b1091;
case 4919456u:goto L4b10a0;
case 4919464u:goto L4b10a8;
case 4919469u:goto L4b10ad;
case 4919476u:goto L4b10b4;
case 4919481u:goto L4b10b9;
case 4919486u:goto L4b10be;
case 4919496u:goto L4b10c8;
case 4919504u:goto L4b10d0;
case 4919530u:goto L4b10ea;
case 4919540u:goto L4b10f4;
case 4919551u:goto L4b10ff;
case 4919555u:goto L4b1103;
case 4919566u:goto L4b110e;
case 4919582u:goto L4b111e;
case 4919586u:goto L4b1122;
case 4919598u:goto L4b112e;
case 4919603u:goto L4b1133;
case 4919619u:goto L4b1143;
case 4919623u:goto L4b1147;
case 4919633u:goto L4b1151;
case 4919643u:goto L4b115b;
case 4919654u:goto L4b1166;
case 4919662u:goto L4b116e;
case 4919667u:goto L4b1173;
case 4919674u:goto L4b117a;
case 4919679u:goto L4b117f;
case 4919684u:goto L4b1184;
case 4919694u:goto L4b118e;
case 4919697u:goto L4b1191;
case 4919729u:goto L4b11b1;
case 4919739u:goto L4b11bb;
case 4919750u:goto L4b11c6;
case 4919768u:goto L4b11d8;
case 4919775u:goto L4b11df;
case 4919779u:goto L4b11e3;
case 4919784u:goto L4b11e8;
case 4919792u:goto L4b11f0;
case 4919796u:goto L4b11f4;
case 4919801u:goto L4b11f9;
case 4919806u:goto L4b11fe;
case 4919811u:goto L4b1203;
case 4919827u:goto L4b1213;
case 4919832u:goto L4b1218;
case 4919837u:goto L4b121d;
case 4919847u:goto L4b1227;
case 4919856u:goto L4b1230;
case 4919861u:goto L4b1235;
case 4919883u:goto L4b124b;
case 4919892u:goto L4b1254;
case 4919899u:goto L4b125b;
case 4919906u:goto L4b1262;
case 4919911u:goto L4b1267;
case 4919921u:goto L4b1271;
case 4919934u:goto L4b127e;
case 4919954u:goto L4b1292;
case 4919958u:goto L4b1296;
case 4919963u:goto L4b129b;
case 4919971u:goto L4b12a3;
case 4919980u:goto L4b12ac;
case 4919985u:goto L4b12b1;
case 4919998u:goto L4b12be;
case 4920003u:goto L4b12c3;
case 4920008u:goto L4b12c8;
case 4920024u:goto L4b12d8;
case 4920029u:goto L4b12dd;
case 4920034u:goto L4b12e2;
case 4920044u:goto L4b12ec;
case 4920053u:goto L4b12f5;
case 4920058u:goto L4b12fa;
case 4920074u:goto L4b130a;
case 4920079u:goto L4b130f;
case 4920093u:goto L4b131d;
case 4920098u:goto L4b1322;
case 4920103u:goto L4b1327;
case 4920113u:goto L4b1331;
case 4920118u:goto L4b1336;
case 4920125u:goto L4b133d;
case 4920130u:goto L4b1342;
case 4920135u:goto L4b1347;
case 4920139u:goto L4b134b;
case 4920155u:goto L4b135b;
case 4920164u:goto L4b1364;
case 4920177u:goto L4b1371;
default:goto out_flags;}
L4b1020:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4919331u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4919332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4919333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4919334u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(64u+r7),4919337u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r7),z,4919337u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4b1031:steps+=3;
r0=LD(u32,4,(24u+r7),4919345u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b10ff;
L4b103c:steps+=10;
r1=LD(u32,4,(28u+r7),4919356u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919366u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919366u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b10ff;
L4b1059:steps+=3;
r0=LD(u32,4,(24u+r7),4919385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1079;
L4b1060:steps+=10;
r1=LD(u32,4,(28u+r7),4919392u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919402u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919402u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b107e;
L4b1079:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919422u,4919417u);r4=p;pc=t;goto out;}
L4b107e:steps+=7;
r0=LD(u32,4,(24u+r7),4919422u);
r1=LD(u32,4,(4u+r0+(r5<<0)),4919425u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r1);
ST(u32,4,(4u+r0),r2,4919436u);
if(!((sf^of)|zf))goto L4b10f4;
L4b1091:steps+=7;
r1=LD(u32,4,(8u+r0),4919441u);
r2=LD(u32,4,(0u+r0),4919444u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4919446u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4919448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4919449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4919450u);r4=p;}
{u32 t=4921328u,p=r4-4;ST(u32,4,p,4919456u,4919451u);r4=p;pc=t;goto out;}
L4b10a0:steps+=3;
r6=LD(u32,4,(24u+r7),4919456u);
{u32 x=r6,y=(LD(u32,4,(28u+r7),4919459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b10ad;
L4b10a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919469u,4919464u);r4=p;pc=t;goto out;}
L4b10ad:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r7),4919471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b10b9;
L4b10b4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r7),4919476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b10be;
L4b10b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919486u,4919481u);r4=p;pc=t;goto out;}
L4b10be:steps+=4;
r2=LD(u32,4,(28u+r7),4919486u);
r0=(12u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b10ea;
L4b10c8:steps+=2;
r1=(4294967284u+r0);
goto L4b10d0;
L4b10d0:steps+=10;
r6=LD(u32,4,(0u+r0),4919504u);
ST(u32,4,(0u+r1),r6,4919506u);
r6=LD(u32,4,(4u+r0),4919508u);
ST(u32,4,(4u+r1),r6,4919511u);
r6=LD(u32,4,(8u+r0),4919514u);
ST(u32,4,(8u+r1),r6,4919517u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4919504u;goto out_flags;}goto L4b10d0;}
L4b10ea:steps+=3;
{u32 x=LD(u32,4,(28u+r7),4919530u),y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,4919530u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4b10f4:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4919345u;goto out_flags;}goto L4b1031;}
L4b10ff:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4b1103:steps+=3;
r1=LD(u32,4,(40u+r7),4919555u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b11c6;
L4b110e:steps+=5;
r0=LD(u32,4,(44u+r7),4919566u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b11c6;
L4b111e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b112e;
L4b1122:steps+=5;
r0=LD(u32,4,(44u+r7),4919586u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b1133;
L4b112e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919603u,4919598u);r4=p;pc=t;goto out;}
L4b1133:steps+=6;
r6=LD(u32,4,(40u+r7),4919603u);
r1=LD(u32,4,(12u+r6+(r5<<0)),4919606u);
r0=LD(u32,4,(0u+r1),4919610u);
r2=LD(u32,4,(36u+r0),4919612u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4919619u,4919617u);r4=p;pc=t;goto out;}
L4b1143:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b11bb;
L4b1147:steps+=3;
{u32 x=LD(u32,4,(8u+r6),4919623u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4919623u);}
{u32 x=LD(u32,4,(8u+r6),4919627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4b11bb;
L4b1151:steps+=4;
r1=LD(u32,4,(12u+r6),4919633u);
r0=LD(u32,4,(0u+r1),4919636u);
r2=LD(u32,4,(4u+r0),4919638u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4919643u,4919641u);r4=p;pc=t;goto out;}
L4b115b:steps+=4;
r0=LD(u32,4,(4u+r6),4919643u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4919646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4919648u);r4=p;}
{u32 t=4920192u,p=r4-4;ST(u32,4,p,4919654u,4919649u);r4=p;pc=t;goto out;}
L4b1166:steps+=3;
r6=LD(u32,4,(40u+r7),4919654u);
{u32 x=r6,y=(LD(u32,4,(44u+r7),4919657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b1173;
L4b116e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919667u,4919662u);r4=p;pc=t;goto out;}
L4b1173:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r7),4919669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b117f;
L4b117a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r7),4919674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b1184;
L4b117f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919684u,4919679u);r4=p;pc=t;goto out;}
L4b1184:steps+=4;
r2=LD(u32,4,(44u+r7),4919684u);
r0=(16u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b11b1;
L4b118e:steps+=1;
r1=(4294967280u+r0);
L4b1191:steps+=12;
r6=LD(u32,4,(0u+r0),4919697u);
ST(u32,4,(0u+r1),r6,4919699u);
r6=LD(u32,4,(4u+r0),4919701u);
ST(u32,4,(4u+r1),r6,4919704u);
r6=LD(u32,4,(8u+r0),4919707u);
ST(u32,4,(8u+r1),r6,4919710u);
r6=LD(u32,4,(12u+r0),4919713u);
ST(u32,4,(12u+r1),r6,4919716u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4919697u;goto out_flags;}goto L4b1191;}
L4b11b1:steps+=3;
{u32 x=LD(u32,4,(44u+r7),4919729u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r7),z,4919729u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4b11bb:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4919555u;goto out_flags;}goto L4b1103;}
L4b11c6:steps+=6;
r1=LD(u32,4,(56u+r7),4919750u);
r6=LD(u32,4,(0u+r1),4919753u);
r3=(52u+r7);
r7=r3;
ST(u32,4,(20u+r4),r6,4919760u);
ST(u32,4,(16u+r4),r7,4919764u);
L4b11d8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4919770u);
if(zf)goto L4b11e3;
L4b11df:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b11e8;
L4b11e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919784u,4919779u);r4=p;pc=t;goto out;}
L4b11e8:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1371;
L4b11f0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b11f9;
L4b11f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919801u,4919796u);r4=p;pc=t;goto out;}
L4b11f9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4919801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1203;
L4b11fe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919811u,4919806u);r4=p;pc=t;goto out;}
L4b1203:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919811u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919813u;if(X->exec(X->cpu,14,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919816u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919816u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b12be;
L4b1213:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4919827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b121d;
L4b1218:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919837u,4919832u);r4=p;pc=t;goto out;}
L4b121d:steps+=4;
r1=LD(u32,4,(16u+r6),4919837u);
r2=LD(u32,4,(0u+r1),4919840u);
r0=LD(u32,4,(44u+r2),4919842u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4919847u,4919845u);r4=p;pc=t;goto out;}
L4b1227:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919847u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919847u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4919851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1235;
L4b1230:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919861u,4919856u);r4=p;pc=t;goto out;}
L4b1235:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919861u;if(X->exec(X->cpu,3,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919864u;if(X->exec(X->cpu,8,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919868u;if(X->exec(X->cpu,20,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919872u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919874u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919876u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919876u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4b125b;
L4b124b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4919883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b134b;
L4b1254:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4919892u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919892u;}LOAD_REGS;LOAD_FLAGS;
goto L4b1342;
L4b125b:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4919899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4919902u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4919902u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4b1267;
L4b1262:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919911u,4919906u);r4=p;pc=t;goto out;}
L4b1267:steps+=4;
r1=LD(u32,4,(16u+r6),4919911u);
r2=LD(u32,4,(0u+r1),4919914u);
r0=LD(u32,4,(4u+r2),4919916u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4919921u,4919919u);r4=p;pc=t;goto out;}
L4b1271:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4919921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4919922u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4919927u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4919928u);r4=p;}
{u32 t=4922336u,p=r4-4;ST(u32,4,p,4919934u,4919929u);r4=p;pc=t;goto out;}
L4b127e:steps+=7;
r1=LD(u32,4,(0u+r0),4919934u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),4919938u);
r7=LD(u32,4,(4u+r3),4919941u);
ST(u32,4,(16u+r4),r1,4919944u);
ST(u32,4,(20u+r4),r6,4919948u);
if(zf)goto L4b1296;
L4b1292:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b129b;
L4b1296:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4919963u,4919958u);r4=p;pc=t;goto out;}
L4b129b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1371;
L4b12a3:steps+=2;
r6=(16u+r4);
{u32 t=4926640u,p=r4-4;ST(u32,4,p,4919980u,4919975u);r4=p;pc=t;goto out;}
L4b12ac:steps+=1;
{u32 t=4926768u,p=r4-4;ST(u32,4,p,4919985u,4919980u);r4=p;pc=t;goto out;}
L4b12b1:steps+=3;
r6=LD(u32,4,(20u+r4),4919985u);
r7=LD(u32,4,(16u+r4),4919989u);
{if(steps>=X->end){pc=4919768u;goto out_flags;}goto L4b11d8;}
L4b12be:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4919998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b12c8;
L4b12c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920008u,4920003u);r4=p;pc=t;goto out;}
L4b12c8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920008u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920010u;if(X->exec(X->cpu,14,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920013u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4b135b;
L4b12d8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4920024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b12e2;
L4b12dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920034u,4920029u);r4=p;pc=t;goto out;}
L4b12e2:steps+=4;
r1=LD(u32,4,(16u+r6),4920034u);
r2=LD(u32,4,(0u+r1),4920037u);
r0=LD(u32,4,(44u+r2),4920039u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4920044u,4920042u);r4=p;pc=t;goto out;}
L4b12ec:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920044u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920044u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4920048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b12fa;
L4b12f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920058u,4920053u);r4=p;pc=t;goto out;}
L4b12fa:steps+=5;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4920058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4920061u;if(X->exec(X->cpu,3,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920064u;if(X->exec(X->cpu,8,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920068u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920068u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4b130f;
L4b130a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920079u,4920074u);r4=p;pc=t;goto out;}
L4b130f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920079u;if(X->exec(X->cpu,3,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920079u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920082u;if(X->exec(X->cpu,14,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920086u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920086u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4b133d;
L4b131d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4920093u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1327;
L4b1322:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920103u,4920098u);r4=p;pc=t;goto out;}
L4b1327:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920103u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920105u;if(X->exec(X->cpu,5,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920105u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4920108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1336;
L4b1331:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920118u,4920113u);r4=p;pc=t;goto out;}
L4b1336:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920118u;if(X->exec(X->cpu,3,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920118u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920121u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920121u;}LOAD_REGS;LOAD_FLAGS;
L4b133d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4920125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1347;
L4b1342:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920135u,4920130u);r4=p;pc=t;goto out;}
L4b1347:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920135u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920135u;}LOAD_REGS;LOAD_FLAGS;
L4b134b:steps+=6;
r1=LD(u32,4,(16u+r6),4920139u);
r2=LD(u32,4,(0u+r1),4920142u);
r0=LD(u32,4,(20u+r2),4920144u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4920150u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920150u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4920155u,4920153u);r4=p;pc=t;goto out;}
L4b135b:steps+=2;
r6=(16u+r4);
{u32 t=4926768u,p=r4-4;ST(u32,4,p,4920164u,4920159u);r4=p;pc=t;goto out;}
L4b1364:steps+=3;
r6=LD(u32,4,(20u+r4),4920164u);
r7=LD(u32,4,(16u+r4),4920168u);
{if(steps>=X->end){pc=4919768u;goto out_flags;}goto L4b11d8;}
L4b1371:steps+=6;
{u32 x=LD(u32,4,r4,4920177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4920178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4920179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4920180u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4920184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4920192u:goto L4b1380;
case 4920218u:goto L4b139a;
case 4920233u:goto L4b13a9;
case 4920237u:goto L4b13ad;
case 4920242u:goto L4b13b2;
case 4920252u:goto L4b13bc;
case 4920256u:goto L4b13c0;
case 4920261u:goto L4b13c5;
case 4920270u:goto L4b13ce;
case 4920275u:goto L4b13d3;
case 4920290u:goto L4b13e2;
case 4920305u:goto L4b13f1;
case 4920316u:goto L4b13fc;
case 4920333u:goto L4b140d;
case 4920337u:goto L4b1411;
case 4920353u:goto L4b1421;
case 4920363u:goto L4b142b;
case 4920368u:goto L4b1430;
default:goto out_flags;}
L4b1380:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4920192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4920202u);r4=p;}
r6=(8u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4920218u,4920213u);r4=p;pc=t;goto out;}
L4b139a:steps+=5;
r3=LD(u32,4,(8u+r4),4920218u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4920224u);
ST(u32,4,(20u+r4),r0,4920227u);
if(zf)goto L4b13ad;
L4b13a9:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b13b2;
L4b13ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920242u,4920237u);r4=p;pc=t;goto out;}
L4b13b2:steps+=3;
r1=LD(u32,4,(12u+r4),4920242u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),4920246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b13e2;
L4b13bc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b13c5;
L4b13c0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920261u,4920256u);r4=p;pc=t;goto out;}
L4b13c5:steps+=3;
r2=LD(u32,4,(12u+r4),4920261u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4920265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b13d3;
L4b13ce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920275u,4920270u);r4=p;pc=t;goto out;}
L4b13d3:steps+=5;
r0=LD(u32,4,(64u+r7),4920275u);
r1=LD(u32,4,(12u+r4),4920278u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),4920282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),4920285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b1430;
L4b13e2:steps+=4;
r0=LD(u32,4,(8u+r5),4920290u);
{u32 x=LD(u32,4,(72u+r7+(r0<<2)),4920293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,4920298u);
if(zf)goto L4b13fc;
L4b13f1:steps+=3;
r0=LD(u32,4,(72u+r7+(r0<<2)),4920305u);
ST(u8,1,(8u+r4),0u,4920309u);
goto L4b140d;
L4b13fc:steps+=6;
r2=LD(u32,4,(4u+r7),4920316u);
r1=LD(u32,4,(1204u+r2),4920319u);
r2=LD(u32,4,(0u+r1),4920325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4920327u);r4=p;}
r0=LD(u32,4,(32u+r2),4920328u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4920333u,4920331u);r4=p;pc=t;goto out;}
L4b140d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1421;
L4b1411:steps+=7;
r1=LD(u32,4,(8u+r4),4920337u);
r2=LD(u32,4,(0u+r0),4920341u);
r2=LD(u32,4,(28u+r2),4920343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4920346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4920347u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4920353u,4920351u);r4=p;pc=t;goto out;}
L4b1421:steps+=3;
r3=(8u+r5);
r0=r6;
{u32 t=4834224u,p=r4-4;ST(u32,4,p,4920363u,4920358u);r4=p;pc=t;goto out;}
L4b142b:steps+=2;
r1=LD(u32,4,(64u+r7),4920363u);
ST(u32,4,(0u+r0),r1,4920366u);
L4b1430:steps+=5;
{u32 x=LD(u32,4,r4,4920368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4920369u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4920372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4920373u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4920384u:goto L4b1440;
case 4920410u:goto L4b145a;
case 4920425u:goto L4b1469;
case 4920429u:goto L4b146d;
case 4920434u:goto L4b1472;
case 4920444u:goto L4b147c;
case 4920448u:goto L4b1480;
case 4920453u:goto L4b1485;
case 4920462u:goto L4b148e;
case 4920467u:goto L4b1493;
case 4920482u:goto L4b14a2;
case 4920497u:goto L4b14b1;
case 4920508u:goto L4b14bc;
case 4920525u:goto L4b14cd;
case 4920527u:goto L4b14cf;
case 4920531u:goto L4b14d3;
case 4920544u:goto L4b14e0;
case 4920560u:goto L4b14f0;
case 4920570u:goto L4b14fa;
case 4920575u:goto L4b14ff;
default:goto out_flags;}
L4b1440:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4920384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4920394u);r4=p;}
r6=(8u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4920410u,4920405u);r4=p;pc=t;goto out;}
L4b145a:steps+=5;
r3=LD(u32,4,(8u+r4),4920410u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4920416u);
ST(u32,4,(20u+r4),r0,4920419u);
if(zf)goto L4b146d;
L4b1469:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1472;
L4b146d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920434u,4920429u);r4=p;pc=t;goto out;}
L4b1472:steps+=3;
r1=LD(u32,4,(12u+r4),4920434u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),4920438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b14a2;
L4b147c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1485;
L4b1480:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920453u,4920448u);r4=p;pc=t;goto out;}
L4b1485:steps+=3;
r2=LD(u32,4,(12u+r4),4920453u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4920457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1493;
L4b148e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920467u,4920462u);r4=p;pc=t;goto out;}
L4b1493:steps+=5;
r0=LD(u32,4,(64u+r7),4920467u);
r1=LD(u32,4,(12u+r4),4920470u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),4920474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),4920477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b14ff;
L4b14a2:steps+=4;
r0=LD(u32,4,(8u+r5),4920482u);
{u32 x=LD(u32,4,(72u+r7+(r0<<2)),4920485u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,4920490u);
if(zf)goto L4b14bc;
L4b14b1:steps+=3;
r3=LD(u32,4,(72u+r7+(r0<<2)),4920497u);
ST(u8,1,(8u+r4),0u,4920501u);
goto L4b14cf;
L4b14bc:steps+=6;
r2=LD(u32,4,(4u+r7),4920508u);
r1=LD(u32,4,(1204u+r2),4920511u);
r2=LD(u32,4,(0u+r1),4920517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4920519u);r4=p;}
r0=LD(u32,4,(32u+r2),4920520u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4920525u,4920523u);r4=p;pc=t;goto out;}
L4b14cd:steps+=1;
r3=r0;
L4b14cf:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b14f0;
L4b14d3:steps+=6;
r2=LD(u32,4,(0u+r3),4920531u);
r0=LD(u32,4,(12u+r5),4920533u);
r2=LD(u32,4,(24u+r2),4920536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4920539u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4920544u,4920542u);r4=p;pc=t;goto out;}
L4b14e0:steps+=7;
r1=LD(u32,4,(8u+r4),4920544u);
r0=LD(u32,4,(0u+r3),4920548u);
r2=LD(u32,4,(28u+r0),4920550u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4920553u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4920554u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4920560u,4920558u);r4=p;pc=t;goto out;}
L4b14f0:steps+=3;
r3=(8u+r5);
r0=r6;
{u32 t=4834224u,p=r4-4;ST(u32,4,p,4920570u,4920565u);r4=p;pc=t;goto out;}
L4b14fa:steps+=2;
r1=LD(u32,4,(64u+r7),4920570u);
ST(u32,4,(0u+r0),r1,4920573u);
L4b14ff:steps+=5;
{u32 x=LD(u32,4,r4,4920575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4920576u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4920579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4920580u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4920592u:goto L4b1510;
case 4920618u:goto L4b152a;
case 4920633u:goto L4b1539;
case 4920637u:goto L4b153d;
case 4920642u:goto L4b1542;
case 4920652u:goto L4b154c;
case 4920656u:goto L4b1550;
case 4920661u:goto L4b1555;
case 4920670u:goto L4b155e;
case 4920675u:goto L4b1563;
case 4920690u:goto L4b1572;
case 4920700u:goto L4b157c;
case 4920717u:goto L4b158d;
case 4920721u:goto L4b1591;
case 4920729u:goto L4b1599;
case 4920736u:goto L4b15a0;
case 4920746u:goto L4b15aa;
case 4920759u:goto L4b15b7;
case 4920769u:goto L4b15c1;
case 4920774u:goto L4b15c6;
default:goto out_flags;}
L4b1510:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4920592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4920602u);r4=p;}
r6=(8u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4920618u,4920613u);r4=p;pc=t;goto out;}
L4b152a:steps+=5;
r3=LD(u32,4,(8u+r4),4920618u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4920624u);
ST(u32,4,(20u+r4),r0,4920627u);
if(zf)goto L4b153d;
L4b1539:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1542;
L4b153d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920642u,4920637u);r4=p;pc=t;goto out;}
L4b1542:steps+=3;
r1=LD(u32,4,(12u+r4),4920642u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),4920646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1572;
L4b154c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1555;
L4b1550:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920661u,4920656u);r4=p;pc=t;goto out;}
L4b1555:steps+=3;
r2=LD(u32,4,(12u+r4),4920661u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4920665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1563;
L4b155e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920675u,4920670u);r4=p;pc=t;goto out;}
L4b1563:steps+=5;
r0=LD(u32,4,(64u+r7),4920675u);
r1=LD(u32,4,(12u+r4),4920678u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),4920682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),4920685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b15c6;
L4b1572:steps+=3;
r3=LD(u32,4,(8u+r5),4920690u);
{u32 x=LD(u32,4,(72u+r7+(r3<<2)),4920693u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1591;
L4b157c:steps+=6;
r2=LD(u32,4,(4u+r7),4920700u);
r1=LD(u32,4,(1204u+r2),4920703u);
r0=LD(u32,4,(0u+r1),4920709u);
r2=LD(u32,4,(32u+r0),4920711u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920714u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4920717u,4920715u);r4=p;pc=t;goto out;}
L4b158d:steps+=1;
ST(u32,4,(72u+r7+(r3<<2)),r0,4920717u);
L4b1591:steps+=3;
r3=LD(u32,4,(72u+r7+(r3<<2)),4920721u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b15b7;
L4b1599:steps+=3;
r0=LD(u32,4,(12u+r5),4920729u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b15aa;
L4b15a0:steps+=5;
r2=LD(u32,4,(0u+r3),4920736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4920738u);r4=p;}
r0=LD(u32,4,(24u+r2),4920739u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4920746u,4920744u);r4=p;pc=t;goto out;}
L4b15aa:steps+=6;
r2=LD(u32,4,(0u+r3),4920746u);
r0=LD(u32,4,(28u+r2),4920748u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4920751u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4920753u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4920759u,4920757u);r4=p;pc=t;goto out;}
L4b15b7:steps+=3;
r3=(8u+r5);
r0=r6;
{u32 t=4834224u,p=r4-4;ST(u32,4,p,4920769u,4920764u);r4=p;pc=t;goto out;}
L4b15c1:steps+=2;
r1=LD(u32,4,(64u+r7),4920769u);
ST(u32,4,(0u+r0),r1,4920772u);
L4b15c6:steps+=5;
{u32 x=LD(u32,4,r4,4920774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4920775u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4920778u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4920779u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b15d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4920784u:goto L4b15d0;
case 4920809u:goto L4b15e9;
case 4920825u:goto L4b15f9;
case 4920831u:goto L4b15ff;
case 4920841u:goto L4b1609;
case 4920855u:goto L4b1617;
case 4920859u:goto L4b161b;
case 4920868u:goto L4b1624;
case 4920902u:goto L4b1646;
default:goto out_flags;}
L4b15d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4920784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920793u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r7),4920796u);
{u32 x=LD(u32,4,(1204u+r0),4920799u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4920806u);r4=p;}
if(zf)goto L4b1646;
L4b15e9:steps+=6;
r1=r0;
r1=LD(u32,4,(1204u+r1),4920811u);
r2=LD(u32,4,(0u+r1),4920817u);
r0=LD(u32,4,(32u+r2),4920819u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920822u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4920825u,4920823u);r4=p;pc=t;goto out;}
L4b15f9:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1646;
L4b15ff:steps+=4;
{u32 x=LD(u32,4,(16u+r5),4920831u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4920835u);
r1=r6;
if(zf)goto L4b161b;
L4b1609:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4920841u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920841u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r2),4920844u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4920850u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4920850u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4920855u,4920853u);r4=p;pc=t;goto out;}
L4b1617:steps+=2;
r2=LD(u32,4,(0u+r6),4920855u);
r1=r6;
L4b161b:steps+=4;
r0=LD(u32,4,(28u+r2),4920859u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4920862u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4920864u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4920868u,4920866u);r4=p;pc=t;goto out;}
L4b1624:steps+=9;
r1=LD(u32,4,(8u+r5),4920868u);
r2=LD(u32,4,(12u+r5),4920871u);
ST(u32,4,(48u+r4),r3,4920874u);
ST(u32,4,(60u+r4),r6,4920878u);
r6=(36u+r7);
r3=(48u+r4);
ST(u32,4,(52u+r4),r1,4920889u);
ST(u32,4,(56u+r4),r2,4920893u);
{u32 t=4922064u,p=r4-4;ST(u32,4,p,4920902u,4920897u);r4=p;pc=t;goto out;}
L4b1646:steps+=5;
{u32 x=LD(u32,4,r4,4920902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4920903u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4920906u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4920907u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4920912u:goto L4b1650;
case 4920948u:goto L4b1674;
case 4920956u:goto L4b167c;
case 4920960u:goto L4b1680;
case 4920965u:goto L4b1685;
case 4920974u:goto L4b168e;
case 4920994u:goto L4b16a2;
case 4921000u:goto L4b16a8;
case 4921018u:goto L4b16ba;
case 4921031u:goto L4b16c7;
case 4921051u:goto L4b16db;
case 4921067u:goto L4b16eb;
default:goto out_flags;}
L4b1650:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4920912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4920921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4920922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4920923u);r4=p;}
r7=r0;
r0=LD(u32,4,(56u+r7),4920926u);
r6=(52u+r7);
ST(u32,4,(48u+r4),r0,4920932u);
r3=(8u+r5);
r0=(52u+r4);
{u32 t=4923040u,p=r4-4;ST(u32,4,p,4920948u,4920943u);r4=p;pc=t;goto out;}
L4b1674:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4920950u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1680;
L4b167c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1685;
L4b1680:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4920965u,4920960u);r4=p;pc=t;goto out;}
L4b1685:steps+=3;
r1=LD(u32,4,(48u+r4),4920965u);
{u32 x=LD(u32,4,(4u+r3),4920969u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b16eb;
L4b168e:steps+=7;
r2=LD(u32,4,(4u+r7),4920974u);
r1=LD(u32,4,(1204u+r2),4920977u);
r0=LD(u32,4,(0u+r1),4920983u);
r2=LD(u32,4,(8u+r5),4920985u);
r0=LD(u32,4,(32u+r0),4920988u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4920991u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4920994u,4920992u);r4=p;pc=t;goto out;}
L4b16a2:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b16eb;
L4b16a8:steps+=7;
r2=LD(u32,4,(0u+r7),4921000u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4921002u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921002u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r2),4921005u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921013u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921013u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921018u,4921016u);r4=p;pc=t;goto out;}
L4b16ba:steps+=6;
r2=LD(u32,4,(0u+r7),4921018u);
r0=LD(u32,4,(28u+r2),4921020u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4921023u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4921025u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921031u,4921029u);r4=p;pc=t;goto out;}
L4b16c7:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921031u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921033u;if(X->exec(X->cpu,20,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921033u;}LOAD_REGS;LOAD_FLAGS;
r3=(8u+r5);
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921042u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921042u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4922192u,p=r4-4;ST(u32,4,p,4921051u,4921046u);r4=p;pc=t;goto out;}
L4b16db:steps+=5;
r1=LD(u32,4,(56u+r4),4921051u);
r2=LD(u32,4,(60u+r4),4921055u);
ST(u32,4,(0u+r0),r7,4921059u);
ST(u32,4,(4u+r0),r1,4921061u);
ST(u32,4,(8u+r0),r2,4921064u);
L4b16eb:steps+=6;
{u32 x=LD(u32,4,r4,4921067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921073u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921088u:goto L4b1700;
case 4921117u:goto L4b171d;
case 4921132u:goto L4b172c;
case 4921136u:goto L4b1730;
case 4921141u:goto L4b1735;
case 4921151u:goto L4b173f;
case 4921155u:goto L4b1743;
case 4921160u:goto L4b1748;
case 4921165u:goto L4b174d;
case 4921170u:goto L4b1752;
case 4921180u:goto L4b175c;
case 4921193u:goto L4b1769;
default:goto out_flags;}
L4b1700:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4921088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4921097u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4921098u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921101u);r4=p;}
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4923040u,p=r4-4;ST(u32,4,p,4921117u,4921112u);r4=p;pc=t;goto out;}
L4b171d:steps+=5;
r7=LD(u32,4,(16u+r4),4921117u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4921123u);
ST(u32,4,(28u+r4),r0,4921126u);
if(zf)goto L4b1730;
L4b172c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1735;
L4b1730:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921141u,4921136u);r4=p;pc=t;goto out;}
L4b1735:steps+=3;
r3=LD(u32,4,(20u+r4),4921141u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),4921145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1769;
L4b173f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1748;
L4b1743:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921160u,4921155u);r4=p;pc=t;goto out;}
L4b1748:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4921160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1752;
L4b174d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921170u,4921165u);r4=p;pc=t;goto out;}
L4b1752:steps+=4;
r1=LD(u32,4,(16u+r3),4921170u);
r2=LD(u32,4,(0u+r1),4921173u);
r0=LD(u32,4,(4u+r2),4921175u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4921180u,4921178u);r4=p;pc=t;goto out;}
L4b175c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4921180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921181u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4921186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4921187u);r4=p;}
{u32 t=4922336u,p=r4-4;ST(u32,4,p,4921193u,4921188u);r4=p;pc=t;goto out;}
L4b1769:steps+=6;
{u32 x=LD(u32,4,r4,4921193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921195u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921199u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921216u:goto L4b1780;
case 4921245u:goto L4b179d;
case 4921256u:goto L4b17a8;
case 4921260u:goto L4b17ac;
case 4921265u:goto L4b17b1;
case 4921273u:goto L4b17b9;
case 4921277u:goto L4b17bd;
case 4921282u:goto L4b17c2;
case 4921287u:goto L4b17c7;
case 4921292u:goto L4b17cc;
case 4921305u:goto L4b17d9;
case 4921310u:goto L4b17de;
case 4921315u:goto L4b17e3;
default:goto out_flags;}
L4b1780:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4921216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4921225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4921226u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921229u);r4=p;}
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4923040u,p=r4-4;ST(u32,4,p,4921245u,4921240u);r4=p;pc=t;goto out;}
L4b179d:steps+=4;
r7=LD(u32,4,(16u+r4),4921245u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4921251u);
if(zf)goto L4b17ac;
L4b17a8:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b17b1;
L4b17ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921265u,4921260u);r4=p;pc=t;goto out;}
L4b17b1:steps+=3;
r6=LD(u32,4,(20u+r4),4921265u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b17e3;
L4b17b9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b17c2;
L4b17bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921282u,4921277u);r4=p;pc=t;goto out;}
L4b17c2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4921282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b17cc;
L4b17c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921292u,4921287u);r4=p;pc=t;goto out;}
L4b17cc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921292u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921295u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921297u;if(X->exec(X->cpu,5,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4921300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b17de;
L4b17d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921310u,4921305u);r4=p;pc=t;goto out;}
L4b17de:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921310u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921312u;if(X->exec(X->cpu,5,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921312u;}LOAD_REGS;LOAD_FLAGS;
L4b17e3:steps+=6;
{u32 x=LD(u32,4,r4,4921315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921317u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921320u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921321u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b17f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921328u:goto L4b17f0;
case 4921362u:goto L4b1812;
case 4921368u:goto L4b1818;
case 4921382u:goto L4b1826;
case 4921391u:goto L4b182f;
case 4921405u:goto L4b183d;
case 4921415u:goto L4b1847;
case 4921430u:goto L4b1856;
case 4921447u:goto L4b1867;
case 4921451u:goto L4b186b;
case 4921456u:goto L4b1870;
case 4921462u:goto L4b1876;
case 4921480u:goto L4b1888;
case 4921491u:goto L4b1893;
case 4921504u:goto L4b18a0;
case 4921514u:goto L4b18aa;
case 4921531u:goto L4b18bb;
case 4921540u:goto L4b18c4;
case 4921558u:goto L4b18d6;
case 4921572u:goto L4b18e4;
case 4921583u:goto L4b18ef;
case 4921596u:goto L4b18fc;
case 4921607u:goto L4b1907;
case 4921621u:goto L4b1915;
case 4921626u:goto L4b191a;
default:goto out_flags;}
L4b17f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4921328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4921334u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4921340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4921341u);r4=p;}
r6=LD(u32,4,(8u+r5),4921342u);
r1=LD(u32,4,(4u+r6),4921345u);
{u32 x=LD(u32,4,(1204u+r1),4921348u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921355u);r4=p;}
if(zf)goto L4b191a;
L4b1812:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4921362u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b182f;
L4b1818:steps+=6;
r2=LD(u32,4,(20u+r5),4921368u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4921371u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4921372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4921374u);r4=p;}
r7=r6;
{u32 t=4920384u,p=r4-4;ST(u32,4,p,4921382u,4921377u);r4=p;pc=t;goto out;}
L4b1826:steps+=6;
{u32 x=LD(u32,4,r4,4921382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921384u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921387u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921388u);r4+=20;goto out;}
L4b182f:steps+=5;
r1=LD(u32,4,(1204u+r1),4921391u);
r2=LD(u32,4,(0u+r1),4921397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4921399u);r4=p;}
r0=LD(u32,4,(32u+r2),4921400u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4921405u,4921403u);r4=p;pc=t;goto out;}
L4b183d:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b191a;
L4b1847:steps+=4;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(12u+r5);
r0=(56u+r4);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4921430u,4921425u);r4=p;pc=t;goto out;}
L4b1856:steps+=6;
r6=LD(u32,4,(8u+r5),4921430u);
r0=LD(u32,4,(56u+r4),4921433u);
r3=LD(u32,4,(12u+r6),4921437u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b186b;
L4b1867:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1870;
L4b186b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921456u,4921451u);r4=p;pc=t;goto out;}
L4b1870:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4921456u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b18bb;
L4b1876:steps+=7;
r2=LD(u32,4,(0u+r7),4921462u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4921464u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921464u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r2),4921467u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921475u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921475u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921480u,4921478u);r4=p;pc=t;goto out;}
L4b1888:steps+=5;
r2=LD(u32,4,(0u+r7),4921480u);
r0=LD(u32,4,(24u+r2),4921482u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4921485u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921491u,4921489u);r4=p;pc=t;goto out;}
L4b1893:steps+=6;
r2=LD(u32,4,(0u+r7),4921491u);
r0=LD(u32,4,(28u+r2),4921493u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4921496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4921498u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921504u,4921502u);r4=p;pc=t;goto out;}
L4b18a0:steps+=3;
r3=(12u+r5);
r0=r6;
{u32 t=4834224u,p=r4-4;ST(u32,4,p,4921514u,4921509u);r4=p;pc=t;goto out;}
L4b18aa:steps+=9;
r1=LD(u32,4,(8u+r5),4921514u);
r2=LD(u32,4,(64u+r1),4921517u);
ST(u32,4,(0u+r0),r2,4921520u);
{u32 x=LD(u32,4,r4,4921522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921524u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921528u);r4+=20;goto out;}
L4b18bb:steps+=2;
r6=(56u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,4921540u,4921535u);r4=p;pc=t;goto out;}
L4b18c4:steps+=7;
r6=LD(u32,4,(8u+r5),4921540u);
r1=LD(u32,4,(64u+r6),4921543u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4921546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r7),4921549u);
{u32 x=r1,y=(LD(u32,4,(20u+r5),4921551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(((sf^of)|zf))goto L4b1915;
L4b18d6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921558u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921558u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r2),4921561u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4921567u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921567u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921572u,4921570u);r4=p;pc=t;goto out;}
L4b18e4:steps+=5;
r2=LD(u32,4,(0u+r7),4921572u);
r0=LD(u32,4,(24u+r2),4921574u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4921577u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921583u,4921581u);r4=p;pc=t;goto out;}
L4b18ef:steps+=6;
r2=LD(u32,4,(0u+r7),4921583u);
r0=LD(u32,4,(28u+r2),4921585u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4921588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4921590u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4921596u,4921594u);r4=p;pc=t;goto out;}
L4b18fc:steps+=3;
r3=(12u+r5);
r0=(8u+r6);
{u32 t=4834224u,p=r4-4;ST(u32,4,p,4921607u,4921602u);r4=p;pc=t;goto out;}
L4b1907:steps+=8;
r1=LD(u32,4,(64u+r6),4921607u);
ST(u32,4,(0u+r0),r1,4921610u);
{u32 x=LD(u32,4,r4,4921612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921618u);r4+=20;goto out;}
L4b1915:steps+=2;
r0=LD(u32,4,(4u+r2),4921621u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4921626u,4921624u);r4=p;pc=t;goto out;}
L4b191a:steps+=6;
{u32 x=LD(u32,4,r4,4921626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921628u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4921631u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4921632u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921648u:goto L4b1930;
case 4921675u:goto L4b194b;
case 4921682u:goto L4b1952;
case 4921686u:goto L4b1956;
case 4921692u:goto L4b195c;
case 4921712u:goto L4b1970;
case 4921719u:goto L4b1977;
case 4921723u:goto L4b197b;
case 4921728u:goto L4b1980;
case 4921732u:goto L4b1984;
case 4921736u:goto L4b1988;
case 4921741u:goto L4b198d;
case 4921746u:goto L4b1992;
case 4921751u:goto L4b1997;
case 4921784u:goto L4b19b8;
case 4921793u:goto L4b19c1;
case 4921803u:goto L4b19cb;
default:goto out_flags;}
L4b1930:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4921648u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4921662u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4921663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4921664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921665u);r4=p;}
r2=(4294967295u+r2+(r2<<0));
{u32 x=LD(u32,4,(68u+r0),4921670u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0),z,4921670u);}
if(!sf)goto L4b1952;
L4b194b:steps+=1;
ST(u32,4,(68u+r0),0u,4921675u);
L4b1952:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b195c;
L4b1956:steps+=2;
{u32 x=LD(u32,4,(68u+r0),4921686u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b19cb;
L4b195c:steps+=7;
r5=(52u+r0);
r0=LD(u32,4,(4u+r5),4921695u);
r7=LD(u32,4,(0u+r0),4921698u);
r6=r5;
ST(u32,4,(28u+r4),r7,4921702u);
ST(u32,4,(24u+r4),r6,4921706u);
r7=r7;
L4b1970:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),4921714u);
if(zf)goto L4b197b;
L4b1977:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1980;
L4b197b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921728u,4921723u);r4=p;pc=t;goto out;}
L4b1980:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b19cb;
L4b1984:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b198d;
L4b1988:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921741u,4921736u);r4=p;pc=t;goto out;}
L4b198d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4921741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1997;
L4b1992:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4921751u,4921746u);r4=p;pc=t;goto out;}
L4b1997:steps+=11;
r1=LD(u32,4,(16u+r7),4921751u);
r2=LD(u32,4,(0u+r1),4921754u);
r2=LD(u32,4,(20u+r2),4921756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(36u+r4),4921761u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4921771u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4921775u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921779u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921779u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4921784u,4921782u);r4=p;pc=t;goto out;}
L4b19b8:steps+=2;
r6=(24u+r4);
{u32 t=4926768u,p=r4-4;ST(u32,4,p,4921793u,4921788u);r4=p;pc=t;goto out;}
L4b19c1:steps+=3;
r7=LD(u32,4,(28u+r4),4921793u);
r6=LD(u32,4,(24u+r4),4921797u);
{if(steps>=X->end){pc=4921712u;goto out_flags;}goto L4b1970;}
L4b19cb:steps+=6;
{u32 x=LD(u32,4,r4,4921803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4921805u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4921806u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4921810u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b19e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921824u:goto L4b19e0;
case 4921840u:goto L4b19f0;
case 4921846u:goto L4b19f6;
case 4921853u:goto L4b19fd;
case 4921867u:goto L4b1a0b;
default:goto out_flags;}
L4b19e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4921824u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921827u);r4=p;}
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=256u;
r4=(0u+r4);
L4b19f0:steps+=3;
r1=LD(u32,4,(0u+r6),4921840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b19fd;
L4b19f6:steps+=3;
r0=LD(u32,4,(0u+r1),4921846u);
r2=LD(u32,4,(4u+r0),4921848u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4921853u,4921851u);r4=p;pc=t;goto out;}
L4b19fd:steps+=4;
ST(u32,4,(0u+r6),0u,4921853u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4921840u;goto out_flags;}goto L4b19f0;}
L4b1a0b:steps+=3;
{u32 x=LD(u32,4,r4,4921867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4921868u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4921869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921872u:goto L4b1a10;
case 4921879u:goto L4b1a17;
case 4921880u:goto L4b1a18;
default:goto out_flags;}
L4b1a10:steps+=3;
r0=LD(u32,4,(4u+r1),4921872u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1a18;
L4b1a17:steps+=1;
{pc=LD(u32,4,r4,4921879u);r4+=4;goto out;}
L4b1a18:steps+=9;
r1=LD(u32,4,(8u+r1),4921880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4921901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4921904u:goto L4b1a30;
case 4921922u:goto L4b1a42;
case 4921926u:goto L4b1a46;
case 4921947u:goto L4b1a5b;
case 4921951u:goto L4b1a5f;
case 4921976u:goto L4b1a78;
case 4922009u:goto L4b1a99;
case 4922026u:goto L4b1aaa;
case 4922033u:goto L4b1ab1;
case 4922038u:goto L4b1ab6;
case 4922056u:goto L4b1ac8;
default:goto out_flags;}
L4b1a30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4921904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4921913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4921914u);r4=p;}
r7=LD(u32,4,(4u+r6),4921915u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1a46;
L4b1a42:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b1a5b;
L4b1a46:steps+=8;
r1=LD(u32,4,(8u+r6),4921926u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921936u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921936u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b1a5b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1aaa;
L4b1a5f:steps+=10;
r2=LD(u32,4,(12u+r6),4921951u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4921961u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4921961u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b1aaa;
L4b1a78:steps+=10;
r7=LD(u32,4,(8u+r6),4921976u);
r2=LD(u32,4,(8u+r5),4921979u);
ST(u8,1,(8u+r4),0u,4921982u);
r0=LD(u32,4,(8u+r4),4921987u);
r1=LD(u32,4,(8u+r4),4921991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4921995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4921996u);r4=p;}
r1=1u;
r0=r7;
{u32 t=4927376u,p=r4-4;ST(u32,4,p,4922009u,4922004u);r4=p;pc=t;goto out;}
L4b1a99:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4922015u);
{u32 x=LD(u32,4,r4,4922018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4922019u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4922022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4922023u);r4+=8;goto out;}
L4b1aaa:steps+=3;
r3=LD(u32,4,(8u+r6),4922026u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b1ab6;
L4b1ab1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4922038u,4922033u);r4=p;pc=t;goto out;}
L4b1ab6:steps+=8;
r2=LD(u32,4,(8u+r5),4922038u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4922041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4922042u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4922043u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4922048u);r4=p;}
r0=r6;
{u32 t=4923152u,p=r4-4;ST(u32,4,p,4922056u,4922051u);r4=p;pc=t;goto out;}
L4b1ac8:steps+=5;
{u32 x=LD(u32,4,r4,4922056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4922057u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4922060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4922061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4922064u:goto L4b1ad0;
case 4922075u:goto L4b1adb;
case 4922079u:goto L4b1adf;
case 4922087u:goto L4b1ae7;
case 4922091u:goto L4b1aeb;
case 4922103u:goto L4b1af7;
case 4922135u:goto L4b1b17;
case 4922149u:goto L4b1b25;
case 4922156u:goto L4b1b2c;
case 4922161u:goto L4b1b31;
case 4922176u:goto L4b1b40;
default:goto out_flags;}
L4b1ad0:steps+=5;
r1=LD(u32,4,(4u+r6),4922064u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4922072u);r4=p;}
if(!zf)goto L4b1adf;
L4b1adb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b1ae7;
L4b1adf:steps+=3;
r2=LD(u32,4,(8u+r6),4922079u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4b1ae7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1b25;
L4b1aeb:steps+=5;
r0=LD(u32,4,(12u+r6),4922091u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b1b25;
L4b1af7:steps+=10;
r7=LD(u32,4,(8u+r6),4922103u);
ST(u8,1,(8u+r4),0u,4922106u);
r0=LD(u32,4,(8u+r4),4922111u);
r1=LD(u32,4,(8u+r4),4922115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4922119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4922120u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4922135u,4922130u);r4=p;pc=t;goto out;}
L4b1b17:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4922141u);
{u32 x=LD(u32,4,r4,4922144u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4922148u);r4+=4;goto out;}
L4b1b25:steps+=3;
r7=LD(u32,4,(8u+r6),4922149u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b1b31;
L4b1b2c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4922161u,4922156u);r4=p;pc=t;goto out;}
L4b1b31:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4922161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4922162u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4922163u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4922168u);r4=p;}
r0=r6;
{u32 t=4923360u,p=r4-4;ST(u32,4,p,4922176u,4922171u);r4=p;pc=t;goto out;}
L4b1b40:steps+=3;
{u32 x=LD(u32,4,r4,4922176u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4922180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4922192u:goto L4b1b50;
case 4922209u:goto L4b1b61;
case 4922211u:goto L4b1b63;
case 4922216u:goto L4b1b68;
case 4922221u:goto L4b1b6d;
case 4922225u:goto L4b1b71;
case 4922231u:goto L4b1b77;
case 4922240u:goto L4b1b80;
case 4922247u:goto L4b1b87;
case 4922302u:goto L4b1bbe;
case 4922307u:goto L4b1bc3;
case 4922311u:goto L4b1bc7;
case 4922316u:goto L4b1bcc;
case 4922321u:goto L4b1bd1;
case 4922326u:goto L4b1bd6;
default:goto out_flags;}
L4b1b50:steps+=7;
r2=LD(u32,4,(4u+r0),4922192u);
r1=LD(u32,4,(4u+r2),4922195u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(29u+r1),4922201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4922205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4922206u);r4=p;}
if(!zf)goto L4b1b77;
L4b1b61:steps+=1;
r6=LD(u32,4,(0u+r3),4922209u);
L4b1b63:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4922211u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b1b6d;
L4b1b68:steps+=2;
r1=LD(u32,4,(8u+r1),4922216u);
goto L4b1b71;
L4b1b6d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4922223u);
L4b1b71:steps+=2;
{u32 x=LD(u8,1,(29u+r1),4922225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4922211u;goto out_flags;}goto L4b1b63;}
L4b1b77:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4922231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L4b1b87;
L4b1b80:steps+=3;
r1=LD(u32,4,(0u+r3),4922240u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4922242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b1bc3;
L4b1b87:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=4922247u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4922247u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3),4922249u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4922253u;if(X->exec(X->cpu,20,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4922253u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r1,4922257u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4922261u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4922261u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),4922265u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4922269u);r4=p;}
ST(u32,4,(28u+r4),r2,4922270u);
r2=LD(u32,4,(24u+r4),4922274u);
ST(u32,4,(36u+r4),r1,4922278u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4922282u);r4=p;}
r1=(32u+r4);
ST(u32,4,(44u+r4),r2,4922287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4922291u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4922296u);r4=p;}
{u32 t=4923504u,p=r4-4;ST(u32,4,p,4922302u,4922297u);r4=p;pc=t;goto out;}
L4b1bbe:steps+=2;
r6=LD(u32,4,(0u+r0),4922302u);
r7=LD(u32,4,(4u+r0),4922304u);
L4b1bc3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1bcc;
L4b1bc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4922316u,4922311u);r4=p;pc=t;goto out;}
L4b1bcc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4922316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1bd6;
L4b1bd1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4922326u,4922321u);r4=p;pc=t;goto out;}
L4b1bd6:steps+=5;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4922329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4922330u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4922334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4922336u:goto L4b1be0;
case 4922389u:goto L4b1c15;
case 4922424u:goto L4b1c38;
case 4922442u:goto L4b1c4a;
case 4922465u:goto L4b1c61;
case 4922480u:goto L4b1c70;
case 4922488u:goto L4b1c78;
case 4922493u:goto L4b1c7d;
case 4922502u:goto L4b1c86;
case 4922506u:goto L4b1c8a;
case 4922517u:goto L4b1c95;
case 4922526u:goto L4b1c9e;
case 4922529u:goto L4b1ca1;
case 4922537u:goto L4b1ca9;
case 4922542u:goto L4b1cae;
case 4922546u:goto L4b1cb2;
case 4922550u:goto L4b1cb6;
case 4922553u:goto L4b1cb9;
case 4922560u:goto L4b1cc0;
case 4922566u:goto L4b1cc6;
case 4922570u:goto L4b1cca;
case 4922580u:goto L4b1cd4;
case 4922590u:goto L4b1cde;
case 4922592u:goto L4b1ce0;
case 4922604u:goto L4b1cec;
case 4922610u:goto L4b1cf2;
case 4922617u:goto L4b1cf9;
case 4922624u:goto L4b1d00;
case 4922629u:goto L4b1d05;
case 4922641u:goto L4b1d11;
case 4922645u:goto L4b1d15;
case 4922654u:goto L4b1d1e;
case 4922657u:goto L4b1d21;
case 4922671u:goto L4b1d2f;
case 4922679u:goto L4b1d37;
case 4922684u:goto L4b1d3c;
case 4922691u:goto L4b1d43;
case 4922695u:goto L4b1d47;
case 4922698u:goto L4b1d4a;
case 4922716u:goto L4b1d5c;
case 4922731u:goto L4b1d6b;
case 4922743u:goto L4b1d77;
case 4922752u:goto L4b1d80;
case 4922758u:goto L4b1d86;
case 4922767u:goto L4b1d8f;
case 4922782u:goto L4b1d9e;
case 4922785u:goto L4b1da1;
case 4922791u:goto L4b1da7;
case 4922798u:goto L4b1dae;
case 4922806u:goto L4b1db6;
case 4922814u:goto L4b1dbe;
case 4922829u:goto L4b1dcd;
case 4922832u:goto L4b1dd0;
case 4922855u:goto L4b1de7;
case 4922857u:goto L4b1de9;
case 4922863u:goto L4b1def;
case 4922878u:goto L4b1dfe;
case 4922880u:goto L4b1e00;
case 4922886u:goto L4b1e06;
case 4922894u:goto L4b1e0e;
case 4922901u:goto L4b1e15;
case 4922905u:goto L4b1e19;
case 4922922u:goto L4b1e2a;
case 4922924u:goto L4b1e2c;
case 4922931u:goto L4b1e33;
case 4922947u:goto L4b1e43;
case 4922949u:goto L4b1e45;
case 4922971u:goto L4b1e5b;
case 4922974u:goto L4b1e5e;
case 4922984u:goto L4b1e68;
case 4922994u:goto L4b1e72;
case 4923000u:goto L4b1e78;
default:goto out_flags;}
L4b1be0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4922336u);r4=p;}
{u32 x=7098776u,p=r4-4;ST(u32,4,p,x,4922338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4922343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4922349u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4922353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4922355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4922356u);r4=p;}
r0=LD(u32,4,(7721152u),4922357u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4922364u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4922369u);
r5=LD(u32,4,(104u+r4),4922375u);
r0=LD(u32,4,(116u+r4),4922379u);
{u32 x=LD(u8,1,(29u+r0),4922383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1c61;
L4b1c15:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4922389u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4922393u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4922402u);
ST(u32,4,(48u+r4),r6,4922410u);
ST(u8,1,(32u+r4),0u,4922414u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4922424u,4922419u);r4=p;pc=t;goto out;}
L4b1c38:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4922428u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4922433u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4922442u,4922437u);r4=p;pc=t;goto out;}
L4b1c4a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4922442u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4922451u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4922452u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4922465u,4922460u);r4=p;pc=t;goto out;}
L4b1c61:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4922471u);
{u32 t=4926768u,p=r4-4;ST(u32,4,p,4922480u,4922475u);r4=p;pc=t;goto out;}
L4b1c70:steps+=3;
r0=LD(u32,4,(0u+r3),4922480u);
{u32 x=LD(u8,1,(29u+r0),4922482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1c7d;
L4b1c78:steps+=2;
r7=LD(u32,4,(8u+r3),4922488u);
goto L4b1c95;
L4b1c7d:steps+=3;
r2=LD(u32,4,(8u+r3),4922493u);
{u32 x=LD(u8,1,(29u+r2),4922496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1c8a;
L4b1c86:steps+=2;
r7=r0;
goto L4b1c95;
L4b1c8a:steps+=4;
r1=LD(u32,4,(116u+r4),4922506u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4922512u);
if(!zf)goto L4b1d05;
L4b1c95:steps+=3;
{u32 x=LD(u8,1,(29u+r7),4922517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4922521u);
if(!zf)goto L4b1ca1;
L4b1c9e:steps+=1;
ST(u32,4,(4u+r7),r6,4922526u);
L4b1ca1:steps+=3;
r0=LD(u32,4,(4u+r5),4922529u);
{u32 x=LD(u32,4,(4u+r0),4922532u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1cae;
L4b1ca9:steps+=2;
ST(u32,4,(4u+r0),r7,4922537u);
goto L4b1cb9;
L4b1cae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4922542u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1cb6;
L4b1cb2:steps+=2;
ST(u32,4,(0u+r6),r7,4922546u);
goto L4b1cb9;
L4b1cb6:steps+=1;
ST(u32,4,(8u+r6),r7,4922550u);
L4b1cb9:steps+=3;
r2=LD(u32,4,(4u+r5),4922553u);
{u32 x=LD(u32,4,(0u+r2),4922556u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1ce0;
L4b1cc0:steps+=2;
{u32 x=LD(u8,1,(29u+r7),4922560u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1cca;
L4b1cc6:steps+=2;
r1=r6;
goto L4b1cde;
L4b1cca:steps+=4;
r0=LD(u32,4,(0u+r7),4922570u);
{u32 x=LD(u8,1,(29u+r0),4922572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4b1cde;
L4b1cd4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4922582u);
{u32 x=LD(u8,1,(29u+r0),4922584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4922580u;goto out_flags;}goto L4b1cd4;}
L4b1cde:steps+=1;
ST(u32,4,(0u+r2),r1,4922590u);
L4b1ce0:steps+=4;
r3=LD(u32,4,(4u+r5),4922592u);
r0=LD(u32,4,(104u+r4),4922595u);
{u32 x=LD(u32,4,(8u+r3),4922599u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1d5c;
L4b1cec:steps+=2;
{u32 x=LD(u8,1,(29u+r7),4922604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1cf9;
L4b1cf2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4922612u);
goto L4b1d5c;
L4b1cf9:steps+=2;
r0=r7;
{u32 t=4924032u,p=r4-4;ST(u32,4,p,4922624u,4922619u);r4=p;pc=t;goto out;}
L4b1d00:steps+=2;
ST(u32,4,(8u+r3),r0,4922624u);
goto L4b1d5c;
L4b1d05:steps+=5;
ST(u32,4,(4u+r0),r1,4922629u);
r2=LD(u32,4,(0u+r3),4922632u);
ST(u32,4,(0u+r1),r2,4922634u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4922636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1d15;
L4b1d11:steps+=2;
r6=r1;
goto L4b1d2f;
L4b1d15:steps+=3;
{u32 x=LD(u8,1,(29u+r7),4922645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4922649u);
if(!zf)goto L4b1d21;
L4b1d1e:steps+=1;
ST(u32,4,(4u+r7),r6,4922654u);
L4b1d21:steps+=5;
ST(u32,4,(0u+r6),r7,4922657u);
r0=LD(u32,4,(8u+r3),4922659u);
ST(u32,4,(8u+r1),r0,4922662u);
r2=LD(u32,4,(8u+r3),4922665u);
ST(u32,4,(4u+r2),r1,4922668u);
L4b1d2f:steps+=3;
r0=LD(u32,4,(4u+r5),4922671u);
{u32 x=LD(u32,4,(4u+r0),4922674u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1d3c;
L4b1d37:steps+=2;
ST(u32,4,(4u+r0),r1,4922679u);
goto L4b1d4a;
L4b1d3c:steps+=3;
r0=LD(u32,4,(4u+r3),4922684u);
{u32 x=LD(u32,4,(0u+r0),4922687u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1d47;
L4b1d43:steps+=2;
ST(u32,4,(0u+r0),r1,4922691u);
goto L4b1d4a;
L4b1d47:steps+=1;
ST(u32,4,(8u+r0),r1,4922695u);
L4b1d4a:steps+=6;
r0=LD(u32,4,(4u+r3),4922698u);
ST(u32,4,(4u+r1),r0,4922701u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r3),4922704u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r1),4922707u)))<<0)&255u);
ST(u8,1,(28u+r1),((r2>>0)&255u),4922710u);
ST(u8,1,(28u+r3),((r0>>0)&255u),4922713u);
L4b1d5c:steps+=4;
r0=LD(u32,4,(104u+r4),4922716u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(28u+r0),4922722u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e5e;
L4b1d6b:steps+=3;
r1=LD(u32,4,(4u+r5),4922731u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4922734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1e5b;
L4b1d77:steps+=2;
{u32 x=LD(u8,1,(28u+r7),4922743u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e5b;
L4b1d80:steps+=3;
r1=LD(u32,4,(0u+r6),4922752u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1de9;
L4b1d86:steps+=3;
r1=LD(u32,4,(8u+r6),4922758u);
{u32 x=LD(u8,1,(28u+r1),4922761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1da1;
L4b1d8f:steps+=5;
ST(u8,1,(28u+r1),((r3>>0)&255u),4922767u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922770u);r4=p;}
r1=r6;
ST(u8,1,(28u+r6),0u,4922773u);
{u32 t=4923952u,p=r4-4;ST(u32,4,p,4922782u,4922777u);r4=p;pc=t;goto out;}
L4b1d9e:steps+=1;
r1=LD(u32,4,(8u+r6),4922782u);
L4b1da1:steps+=2;
{u32 x=LD(u8,1,(29u+r1),4922785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e19;
L4b1da7:steps+=3;
r2=LD(u32,4,(0u+r1),4922791u);
{u32 x=LD(u8,1,(28u+r2),4922793u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1db6;
L4b1dae:steps+=3;
r0=LD(u32,4,(8u+r1),4922798u);
{u32 x=LD(u8,1,(28u+r0),4922801u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1e15;
L4b1db6:steps+=3;
r2=LD(u32,4,(8u+r1),4922806u);
{u32 x=LD(u8,1,(28u+r2),4922809u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1dd0;
L4b1dbe:steps+=5;
r0=LD(u32,4,(0u+r1),4922814u);
ST(u8,1,(28u+r0),((r3>>0)&255u),4922816u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922819u);r4=p;}
ST(u8,1,(28u+r1),0u,4922820u);
{u32 t=4924064u,p=r4-4;ST(u32,4,p,4922829u,4922824u);r4=p;pc=t;goto out;}
L4b1dcd:steps+=1;
r1=LD(u32,4,(8u+r6),4922829u);
L4b1dd0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r6),4922832u)))<<0)&255u);
ST(u8,1,(28u+r1),((r2>>0)&255u),4922835u);
ST(u8,1,(28u+r6),((r3>>0)&255u),4922838u);
r0=LD(u32,4,(8u+r1),4922841u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922844u);r4=p;}
r1=r6;
ST(u8,1,(28u+r0),((r3>>0)&255u),4922847u);
{u32 t=4923952u,p=r4-4;ST(u32,4,p,4922855u,4922850u);r4=p;pc=t;goto out;}
L4b1de7:steps+=1;
goto L4b1e5b;
L4b1de9:steps+=2;
{u32 x=LD(u8,1,(28u+r1),4922857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e00;
L4b1def:steps+=5;
ST(u8,1,(28u+r1),((r3>>0)&255u),4922863u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922866u);r4=p;}
r1=r6;
ST(u8,1,(28u+r6),0u,4922869u);
{u32 t=4924064u,p=r4-4;ST(u32,4,p,4922878u,4922873u);r4=p;pc=t;goto out;}
L4b1dfe:steps+=1;
r1=LD(u32,4,(0u+r6),4922878u);
L4b1e00:steps+=2;
{u32 x=LD(u8,1,(29u+r1),4922880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e19;
L4b1e06:steps+=3;
r2=LD(u32,4,(8u+r1),4922886u);
{u32 x=LD(u8,1,(28u+r2),4922889u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e2c;
L4b1e0e:steps+=3;
r0=LD(u32,4,(0u+r1),4922894u);
{u32 x=LD(u8,1,(28u+r0),4922896u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e2c;
L4b1e15:steps+=1;
ST(u8,1,(28u+r1),0u,4922901u);
L4b1e19:steps+=5;
r1=LD(u32,4,(4u+r5),4922905u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4922910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4922913u);
if(!zf){if(steps>=X->end){pc=4922743u;goto out_flags;}goto L4b1d77;}
L4b1e2a:steps+=1;
goto L4b1e5b;
L4b1e2c:steps+=3;
r2=LD(u32,4,(0u+r1),4922924u);
{u32 x=LD(u8,1,(28u+r2),4922926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b1e45;
L4b1e33:steps+=5;
r0=LD(u32,4,(8u+r1),4922931u);
ST(u8,1,(28u+r0),((r3>>0)&255u),4922934u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922937u);r4=p;}
ST(u8,1,(28u+r1),0u,4922938u);
{u32 t=4923952u,p=r4-4;ST(u32,4,p,4922947u,4922942u);r4=p;pc=t;goto out;}
L4b1e43:steps+=1;
r1=LD(u32,4,(0u+r6),4922947u);
L4b1e45:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r6),4922949u)))<<0)&255u);
ST(u8,1,(28u+r1),((r2>>0)&255u),4922952u);
ST(u8,1,(28u+r6),((r3>>0)&255u),4922955u);
r0=LD(u32,4,(0u+r1),4922958u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4922960u);r4=p;}
r1=r6;
ST(u8,1,(28u+r0),((r3>>0)&255u),4922963u);
{u32 t=4924064u,p=r4-4;ST(u32,4,p,4922971u,4922966u);r4=p;pc=t;goto out;}
L4b1e5b:steps+=1;
ST(u8,1,(28u+r7),((r3>>0)&255u),4922971u);
L4b1e5e:steps+=3;
r1=LD(u32,4,(104u+r4),4922974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4922978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4922984u,4922979u);r4=p;pc=t;goto out;}
L4b1e68:steps+=4;
r0=LD(u32,4,(8u+r5),4922984u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b1e78;
L4b1e72:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4922997u);
L4b1e78:steps+=14;
r0=LD(u32,4,(108u+r4),4923000u);
r2=LD(u32,4,(112u+r4),4923004u);
r1=LD(u32,4,(116u+r4),4923008u);
ST(u32,4,(0u+r0),r2,4923012u);
ST(u32,4,(4u+r0),r1,4923014u);
r1=LD(u32,4,(88u+r4),4923017u);
ST(u32,4,(0u+X->fs),r1,4923021u);
{u32 x=LD(u32,4,r4,4923028u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4923029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923031u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923032u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923036u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4923040u:goto L4b1ea0;
case 4923056u:goto L4b1eb0;
case 4923058u:goto L4b1eb2;
case 4923063u:goto L4b1eb7;
case 4923068u:goto L4b1ebc;
case 4923072u:goto L4b1ec0;
case 4923078u:goto L4b1ec6;
case 4923093u:goto L4b1ed5;
case 4923100u:goto L4b1edc;
case 4923119u:goto L4b1eef;
default:goto out_flags;}
L4b1ea0:steps+=6;
r2=LD(u32,4,(4u+r6),4923040u);
r1=LD(u32,4,(4u+r2),4923043u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(29u+r1),4923049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4923053u);r4=p;}
if(!zf)goto L4b1ec6;
L4b1eb0:steps+=1;
r7=LD(u32,4,(0u+r3),4923056u);
L4b1eb2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4923058u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b1ebc;
L4b1eb7:steps+=2;
r1=LD(u32,4,(8u+r1),4923063u);
goto L4b1ec0;
L4b1ebc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4923070u);
L4b1ec0:steps+=2;
{u32 x=LD(u8,1,(29u+r1),4923072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4923058u;goto out_flags;}goto L4b1eb2;}
L4b1ec6:steps+=5;
r1=LD(u32,4,(4u+r6),4923078u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4923083u);
ST(u32,4,(8u+r4),r6,4923087u);
if(zf)goto L4b1eef;
L4b1ed5:steps+=3;
r7=LD(u32,4,(0u+r3),4923093u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4923095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4b1eef;
L4b1edc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4923104u);
r1=LD(u32,4,(4u+r1),4923106u);
ST(u32,4,(0u+r0),r2,4923109u);
ST(u32,4,(4u+r0),r1,4923111u);
{u32 x=LD(u32,4,r4,4923114u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923118u);r4+=4;goto out;}
L4b1eef:steps+=10;
ST(u32,4,(20u+r4),r1,4923119u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4923127u);
r2=LD(u32,4,(0u+r1),4923131u);
r1=LD(u32,4,(4u+r1),4923133u);
ST(u32,4,(0u+r0),r2,4923136u);
ST(u32,4,(4u+r0),r1,4923138u);
{u32 x=LD(u32,4,r4,4923141u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4923152u:goto L4b1f10;
case 4923170u:goto L4b1f22;
case 4923195u:goto L4b1f3b;
case 4923203u:goto L4b1f43;
case 4923207u:goto L4b1f47;
case 4923212u:goto L4b1f4c;
case 4923220u:goto L4b1f54;
case 4923224u:goto L4b1f58;
case 4923229u:goto L4b1f5d;
case 4923249u:goto L4b1f71;
case 4923263u:goto L4b1f7f;
case 4923271u:goto L4b1f87;
case 4923276u:goto L4b1f8c;
case 4923291u:goto L4b1f9b;
case 4923296u:goto L4b1fa0;
case 4923301u:goto L4b1fa5;
default:goto out_flags;}
L4b1f10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4923153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923154u);r4=p;}
r5=LD(u32,4,(28u+r4),4923155u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4923159u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4923162u);r4=p;}
r7=LD(u32,4,(4u+r6),4923163u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1f3b;
L4b1f22:steps+=10;
r3=LD(u32,4,(8u+r6),4923170u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4923182u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4923182u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4b1f43;
L4b1f3b:steps+=3;
r3=LD(u32,4,(32u+r4),4923195u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b1f71;
L4b1f43:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b1f4c;
L4b1f47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923212u,4923207u);r4=p;pc=t;goto out;}
L4b1f4c:steps+=3;
r3=LD(u32,4,(32u+r4),4923212u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1f58;
L4b1f54:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b1f5d;
L4b1f58:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923229u,4923224u);r4=p;pc=t;goto out;}
L4b1f5d:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4923238u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4923238u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b1f71:steps+=6;
r1=LD(u32,4,(28u+r4),4923249u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4923254u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923255u);r4=p;}
r1=r6;
{u32 t=4924208u,p=r4-4;ST(u32,4,p,4923263u,4923258u);r4=p;pc=t;goto out;}
L4b1f7f:steps+=3;
r3=LD(u32,4,(4u+r6),4923263u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4923266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b1f8c;
L4b1f87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923276u,4923271u);r4=p;pc=t;goto out;}
L4b1f8c:steps+=5;
r2=(0u+r7+(r7<<1));
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4923282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4923285u);
if(!(cf|zf))goto L4b1fa0;
L4b1f9b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4923291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b1fa5;
L4b1fa0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923301u,4923296u);r4=p;pc=t;goto out;}
L4b1fa5:steps+=9;
r0=LD(u32,4,(24u+r4),4923301u);
ST(u32,4,(4u+r0),r7,4923305u);
{u32 x=LD(u32,4,r4,4923308u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4923309u);
{u32 x=LD(u32,4,r4,4923311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923312u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923313u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4923314u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4923315u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4923328u:goto L4b1fc0;
case 4923350u:goto L4b1fd6;
default:goto out_flags;}
L4b1fc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923328u);r4=p;}
ST(u8,1,(0u+r4),0u,4923329u);
r0=LD(u32,4,(0u+r4),4923333u);
r1=LD(u32,4,(0u+r4),4923336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923340u);r4=p;}
r1=r6;
r0=r7;
{u32 t=4927376u,p=r4-4;ST(u32,4,p,4923350u,4923345u);r4=p;pc=t;goto out;}
L4b1fd6:steps+=4;
r2=(0u+r6+(r6<<1));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b1fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4923360u:goto L4b1fe0;
case 4923378u:goto L4b1ff2;
case 4923390u:goto L4b1ffe;
case 4923394u:goto L4b2002;
case 4923398u:goto L4b2006;
case 4923403u:goto L4b200b;
case 4923407u:goto L4b200f;
case 4923411u:goto L4b2013;
case 4923416u:goto L4b2018;
case 4923425u:goto L4b2021;
case 4923443u:goto L4b2033;
case 4923451u:goto L4b203b;
case 4923456u:goto L4b2040;
case 4923470u:goto L4b204e;
case 4923475u:goto L4b2053;
case 4923480u:goto L4b2058;
default:goto out_flags;}
L4b1fe0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4923361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923362u);r4=p;}
r5=LD(u32,4,(24u+r4),4923363u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4923367u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4923370u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4923375u);r4=p;}
if(zf)goto L4b1ffe;
L4b1ff2:steps+=5;
r0=LD(u32,4,(8u+r6),4923378u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4b2002;
L4b1ffe:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b2021;
L4b2002:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b200b;
L4b2006:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923403u,4923398u);r4=p;pc=t;goto out;}
L4b200b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2013;
L4b200f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2018;
L4b2013:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923416u,4923411u);r4=p;pc=t;goto out;}
L4b2018:steps+=3;
r7=LD(u32,4,(36u+r4),4923416u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4b2021:steps+=7;
r2=LD(u32,4,(36u+r4),4923425u);
r0=LD(u32,4,(28u+r4),4923429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4923433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923435u);r4=p;}
r1=r6;
{u32 t=4925008u,p=r4-4;ST(u32,4,p,4923443u,4923438u);r4=p;pc=t;goto out;}
L4b2033:steps+=3;
r3=LD(u32,4,(4u+r6),4923443u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4923446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b2040;
L4b203b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923456u,4923451u);r4=p;pc=t;goto out;}
L4b2040:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4923461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4923464u);
if(!(cf|zf))goto L4b2053;
L4b204e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4923470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b2058;
L4b2053:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923480u,4923475u);r4=p;pc=t;goto out;}
L4b2058:steps+=9;
r0=LD(u32,4,(24u+r4),4923480u);
ST(u32,4,(4u+r0),r7,4923484u);
{u32 x=LD(u32,4,r4,4923487u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4923488u);
{u32 x=LD(u32,4,r4,4923490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923491u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923492u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4923493u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4923494u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4923504u:goto L4b2070;
case 4923523u:goto L4b2083;
case 4923542u:goto L4b2096;
case 4923554u:goto L4b20a2;
case 4923571u:goto L4b20b3;
case 4923575u:goto L4b20b7;
case 4923580u:goto L4b20bc;
case 4923590u:goto L4b20c6;
case 4923605u:goto L4b20d5;
case 4923617u:goto L4b20e1;
case 4923629u:goto L4b20ed;
case 4923640u:goto L4b20f8;
case 4923644u:goto L4b20fc;
case 4923649u:goto L4b2101;
case 4923659u:goto L4b210b;
case 4923676u:goto L4b211c;
case 4923690u:goto L4b212a;
case 4923702u:goto L4b2136;
case 4923709u:goto L4b213d;
case 4923726u:goto L4b214e;
case 4923741u:goto L4b215d;
case 4923753u:goto L4b2169;
case 4923766u:goto L4b2176;
case 4923778u:goto L4b2182;
case 4923785u:goto L4b2189;
case 4923787u:goto L4b218b;
case 4923815u:goto L4b21a7;
case 4923828u:goto L4b21b4;
case 4923836u:goto L4b21bc;
case 4923847u:goto L4b21c7;
case 4923862u:goto L4b21d6;
case 4923867u:goto L4b21db;
case 4923876u:goto L4b21e4;
case 4923888u:goto L4b21f0;
case 4923902u:goto L4b21fe;
case 4923914u:goto L4b220a;
case 4923918u:goto L4b220e;
case 4923929u:goto L4b2219;
default:goto out_flags;}
L4b2070:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4923507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923508u);r4=p;}
r5=LD(u32,4,(40u+r4),4923509u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4923515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4923519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4923520u);r4=p;}
if(!zf)goto L4b20a2;
L4b2083:steps+=8;
r0=LD(u32,4,(52u+r4),4923523u);
r1=LD(u32,4,(4u+r3),4923527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923531u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4923532u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923534u);r4=p;}
r7=r3;
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4923542u,4923537u);r4=p;pc=t;goto out;}
L4b2096:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4923544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923547u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923551u);r4+=20;goto out;}
L4b20a2:steps+=6;
r2=LD(u32,4,(4u+r3),4923554u);
r7=LD(u32,4,(56u+r4),4923557u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4923563u);
ST(u32,4,(32u+r4),r0,4923565u);
if(zf)goto L4b20b7;
L4b20b3:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b20bc;
L4b20b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923580u,4923575u);r4=p;pc=t;goto out;}
L4b20bc:steps+=3;
r6=LD(u32,4,(60u+r4),4923580u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4923584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b20ed;
L4b20c6:steps+=4;
r0=LD(u32,4,(52u+r4),4923590u);
r1=LD(u32,4,(0u+r0),4923594u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4923596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b220e;
L4b20d5:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4923606u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4923607u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923609u);r4=p;}
r7=r3;
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4923617u,4923612u);r4=p;pc=t;goto out;}
L4b20e1:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4923619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923622u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923626u);r4+=20;goto out;}
L4b20ed:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4923631u);
ST(u32,4,(32u+r4),r2,4923634u);
if(zf)goto L4b20fc;
L4b20f8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2101;
L4b20fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4923649u,4923644u);r4=p;pc=t;goto out;}
L4b2101:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4923649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),4923653u);
if(!zf)goto L4b2136;
L4b210b:steps+=5;
r0=LD(u32,4,(4u+r3),4923659u);
r0=LD(u32,4,(8u+r0),4923662u);
r1=LD(u32,4,(12u+r0),4923665u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4923668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b220a;
L4b211c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923679u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4923680u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923682u);r4=p;}
r7=r3;
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4923690u,4923685u);r4=p;pc=t;goto out;}
L4b212a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4923692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923694u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923695u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923699u);r4+=20;goto out;}
L4b2136:steps+=3;
r0=LD(u32,4,(0u+r2),4923702u);
{u32 x=LD(u32,4,(12u+r6),4923704u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b2189;
L4b213d:steps+=4;
ST(u32,4,(24u+r4),r6,4923709u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4923717u);
{u32 t=4926640u,p=r4-4;ST(u32,4,p,4923726u,4923721u);r4=p;pc=t;goto out;}
L4b214e:steps+=5;
r2=LD(u32,4,(52u+r4),4923726u);
r0=LD(u32,4,(0u+r2),4923730u);
r1=LD(u32,4,(24u+r4),4923732u);
{u32 x=LD(u32,4,(12u+r1),4923736u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b2182;
L4b215d:steps+=5;
r0=LD(u32,4,(8u+r1),4923741u);
{u32 x=LD(u8,1,(29u+r0),4923744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4923748u);r4=p;}
r7=r3;
if(!zf)goto L4b21db;
L4b2169:steps+=5;
r1=LD(u32,4,(64u+r4),4923753u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923757u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4923758u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923760u);r4=p;}
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4923766u,4923761u);r4=p;pc=t;goto out;}
L4b2176:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4923768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923770u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923771u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923775u);r4+=20;goto out;}
L4b2182:steps+=2;
r6=LD(u32,4,(60u+r4),4923778u);
{u32 x=LD(u32,4,(12u+r6),4923782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4b2189:steps+=1;
if(!(sf^of))goto L4b220a;
L4b218b:steps+=7;
r2=LD(u32,4,(4u+r3),4923787u);
ST(u32,4,(24u+r4),r6,4923790u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4923798u);
ST(u32,4,(32u+r4),r2,4923802u);
ST(u32,4,(28u+r4),r3,4923806u);
{u32 t=4926768u,p=r4-4;ST(u32,4,p,4923815u,4923810u);r4=p;pc=t;goto out;}
L4b21a7:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4923828u,4923823u);r4=p;pc=t;goto out;}
L4b21b4:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4923830u);
if(!zf)goto L4b21c7;
L4b21bc:steps+=4;
r1=LD(u32,4,(52u+r4),4923836u);
r2=LD(u32,4,(0u+r1),4923840u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4923842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b220a;
L4b21c7:steps+=5;
r1=LD(u32,4,(60u+r4),4923847u);
r2=LD(u32,4,(8u+r1),4923851u);
{u32 x=LD(u8,1,(29u+r2),4923854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L4b21f0;
L4b21d6:steps+=2;
r0=LD(u32,4,(52u+r4),4923862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923866u);r4=p;}
L4b21db:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923867u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4923868u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923870u);r4=p;}
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4923876u,4923871u);r4=p;pc=t;goto out;}
L4b21e4:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4923878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923880u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923881u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923885u);r4+=20;goto out;}
L4b21f0:steps+=6;
r1=LD(u32,4,(52u+r4),4923888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4923892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923893u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4923894u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4923896u);r4=p;}
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4923902u,4923897u);r4=p;pc=t;goto out;}
L4b21fe:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4923904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4923905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4923906u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923907u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923911u);r4+=20;goto out;}
L4b220a:steps+=1;
r0=LD(u32,4,(52u+r4),4923914u);
L4b220e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4923918u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4923923u);r4=p;}
{u32 t=4925712u,p=r4-4;ST(u32,4,p,4923929u,4923924u);r4=p;pc=t;goto out;}
L4b2219:steps+=11;
r1=LD(u32,4,(0u+r0),4923929u);
{u32 x=LD(u32,4,r4,4923931u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4923932u);
r2=LD(u32,4,(4u+r0),4923935u);
{u32 x=LD(u32,4,r4,4923938u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4923939u);
r0=r5;
{u32 x=LD(u32,4,r4,4923944u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4923945u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4923949u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4923952u:goto L4b2230;
case 4923968u:goto L4b2240;
case 4923971u:goto L4b2243;
case 4923989u:goto L4b2255;
case 4924000u:goto L4b2260;
case 4924007u:goto L4b2267;
case 4924017u:goto L4b2271;
default:goto out_flags;}
L4b2230:steps+=6;
r0=LD(u32,4,(8u+r1),4923952u);
r2=LD(u32,4,(0u+r0),4923955u);
ST(u32,4,(8u+r1),r2,4923957u);
r2=LD(u32,4,(0u+r0),4923960u);
{u32 x=LD(u8,1,(29u+r2),4923962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2243;
L4b2240:steps+=1;
ST(u32,4,(4u+r2),r1,4923968u);
L4b2243:steps+=6;
r2=LD(u32,4,(4u+r1),4923971u);
ST(u32,4,(4u+r0),r2,4923974u);
r2=LD(u32,4,(4u+r4),4923977u);
r2=LD(u32,4,(4u+r2),4923981u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4923984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2260;
L4b2255:steps+=4;
ST(u32,4,(4u+r2),r0,4923989u);
ST(u32,4,(0u+r0),r1,4923992u);
ST(u32,4,(4u+r1),r0,4923994u);
{pc=LD(u32,4,r4,4923997u);r4+=8;goto out;}
L4b2260:steps+=3;
r2=LD(u32,4,(4u+r1),4924000u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4924003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2271;
L4b2267:steps+=4;
ST(u32,4,(0u+r2),r0,4924007u);
ST(u32,4,(0u+r0),r1,4924009u);
ST(u32,4,(4u+r1),r0,4924011u);
{pc=LD(u32,4,r4,4924014u);r4+=8;goto out;}
L4b2271:steps+=4;
ST(u32,4,(8u+r2),r0,4924017u);
ST(u32,4,(0u+r0),r1,4924020u);
ST(u32,4,(4u+r1),r0,4924022u);
{pc=LD(u32,4,r4,4924025u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4924032u:goto L4b2280;
case 4924041u:goto L4b2289;
case 4924048u:goto L4b2290;
case 4924059u:goto L4b229b;
default:goto out_flags;}
L4b2280:steps+=3;
r1=LD(u32,4,(8u+r0),4924032u);
{u32 x=LD(u8,1,(29u+r1),4924035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b229b;
L4b2289:steps+=1;
r4=(0u+r4);
L4b2290:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4924050u);
{u32 x=LD(u8,1,(29u+r1),4924053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4924048u;goto out_flags;}goto L4b2290;}
L4b229b:steps+=1;
{pc=LD(u32,4,r4,4924059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b22a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4924064u:goto L4b22a0;
case 4924080u:goto L4b22b0;
case 4924083u:goto L4b22b3;
case 4924101u:goto L4b22c5;
case 4924113u:goto L4b22d1;
case 4924121u:goto L4b22d9;
case 4924133u:goto L4b22e5;
default:goto out_flags;}
L4b22a0:steps+=6;
r0=LD(u32,4,(0u+r1),4924064u);
r2=LD(u32,4,(8u+r0),4924066u);
ST(u32,4,(0u+r1),r2,4924069u);
r2=LD(u32,4,(8u+r0),4924071u);
{u32 x=LD(u8,1,(29u+r2),4924074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b22b3;
L4b22b0:steps+=1;
ST(u32,4,(4u+r2),r1,4924080u);
L4b22b3:steps+=6;
r2=LD(u32,4,(4u+r1),4924083u);
ST(u32,4,(4u+r0),r2,4924086u);
r2=LD(u32,4,(4u+r4),4924089u);
r2=LD(u32,4,(4u+r2),4924093u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4924096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b22d1;
L4b22c5:steps+=4;
ST(u32,4,(4u+r2),r0,4924101u);
ST(u32,4,(8u+r0),r1,4924104u);
ST(u32,4,(4u+r1),r0,4924107u);
{pc=LD(u32,4,r4,4924110u);r4+=8;goto out;}
L4b22d1:steps+=3;
r2=LD(u32,4,(4u+r1),4924113u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4924116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b22e5;
L4b22d9:steps+=4;
ST(u32,4,(8u+r2),r0,4924121u);
ST(u32,4,(8u+r0),r1,4924124u);
ST(u32,4,(4u+r1),r0,4924127u);
{pc=LD(u32,4,r4,4924130u);r4+=8;goto out;}
L4b22e5:steps+=4;
ST(u32,4,(0u+r2),r0,4924133u);
ST(u32,4,(8u+r0),r1,4924135u);
ST(u32,4,(4u+r1),r0,4924138u);
{pc=LD(u32,4,r4,4924141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b22f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4924144u:goto L4b22f0;
case 4924175u:goto L4b230f;
case 4924184u:goto L4b2318;
default:goto out_flags;}
L4b22f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4924144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4924153u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4924156u);
r1=LD(u32,4,(0u+r0),4924159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4924162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4924164u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924169u);r4=p;}
{u32 t=4925936u,p=r4-4;ST(u32,4,p,4924175u,4924170u);r4=p;pc=t;goto out;}
L4b230f:steps+=3;
r1=LD(u32,4,(4u+r7),4924175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4924184u,4924179u);r4=p;pc=t;goto out;}
L4b2318:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4924189u);
ST(u32,4,(8u+r7),r0,4924192u);
{u32 x=LD(u32,4,r4,4924195u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4924198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4924199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4924208u:goto L4b2330;
case 4924280u:goto L4b2378;
case 4924284u:goto L4b237c;
case 4924305u:goto L4b2391;
case 4924309u:goto L4b2395;
case 4924313u:goto L4b2399;
case 4924334u:goto L4b23ae;
case 4924346u:goto L4b23ba;
case 4924351u:goto L4b23bf;
case 4924355u:goto L4b23c3;
case 4924359u:goto L4b23c7;
case 4924380u:goto L4b23dc;
case 4924391u:goto L4b23e7;
case 4924406u:goto L4b23f6;
case 4924410u:goto L4b23fa;
case 4924412u:goto L4b23fc;
case 4924416u:goto L4b2400;
case 4924420u:goto L4b2404;
case 4924441u:goto L4b2419;
case 4924448u:goto L4b2420;
case 4924455u:goto L4b2427;
case 4924460u:goto L4b242c;
case 4924464u:goto L4b2430;
case 4924471u:goto L4b2437;
case 4924476u:goto L4b243c;
case 4924483u:goto L4b2443;
case 4924519u:goto L4b2467;
case 4924551u:goto L4b2487;
case 4924582u:goto L4b24a6;
case 4924592u:goto L4b24b0;
case 4924596u:goto L4b24b4;
case 4924617u:goto L4b24c9;
case 4924621u:goto L4b24cd;
case 4924627u:goto L4b24d3;
case 4924630u:goto L4b24d6;
case 4924675u:goto L4b2503;
case 4924684u:goto L4b250c;
case 4924687u:goto L4b250f;
case 4924696u:goto L4b2518;
case 4924729u:goto L4b2539;
case 4924739u:goto L4b2543;
case 4924784u:goto L4b2570;
case 4924799u:goto L4b257f;
case 4924812u:goto L4b258c;
case 4924841u:goto L4b25a9;
case 4924849u:goto L4b25b1;
case 4924857u:goto L4b25b9;
default:goto out_flags;}
L4b2330:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4924208u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4924211u);r4=p;}
{u32 x=7098736u,p=r4-4;ST(u32,4,p,x,4924213u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4924218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924224u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4924228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4924229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4924230u);r4=p;}
r0=LD(u32,4,(7721152u),4924231u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924238u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4924242u);
ST(u32,4,(4294967280u+r5),r4,4924248u);
r0=LD(u32,4,(8u+r5),4924251u);
r3=r1;
r1=LD(u32,4,(0u+r0),4924256u);
r2=LD(u32,4,(4u+r0),4924258u);
r0=LD(u32,4,(8u+r0),4924261u);
ST(u32,4,(4294967264u+r5),r1,4924264u);
r1=LD(u32,4,(4u+r3),4924267u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r2,4924272u);
ST(u32,4,(4294967272u+r5),r0,4924275u);
if(!zf)goto L4b237c;
L4b2378:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b2391;
L4b237c:steps+=8;
r2=LD(u32,4,(12u+r3),4924284u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924294u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924294u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b2391:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2399;
L4b2395:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b23ae;
L4b2399:steps+=8;
r2=LD(u32,4,(8u+r3),4924313u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924323u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924323u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b23ae:steps+=4;
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b23bf;
L4b23ba:steps+=1;
{u32 t=4924880u,p=r4-4;ST(u32,4,p,4924351u,4924346u);r4=p;pc=t;goto out;}
L4b23bf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b23c7;
L4b23c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b23dc;
L4b23c7:steps+=8;
r2=LD(u32,4,(8u+r3),4924359u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924369u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924369u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b23dc:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b2518;
L4b23e7:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b23fa;
L4b23f6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b23fc;
L4b23fa:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b23fc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2404;
L4b2400:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b2419;
L4b2404:steps+=8;
r2=LD(u32,4,(8u+r3),4924420u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924430u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924430u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b2419:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b242c;
L4b2420:steps+=2;
r1=r3;
{u32 t=4921872u,p=r4-4;ST(u32,4,p,4924455u,4924450u);r4=p;pc=t;goto out;}
L4b2427:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b242c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b243c;
L4b2430:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4924464u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4924471u,4924466u);r4=p;pc=t;goto out;}
L4b2437:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b2443;
L4b243c:steps+=2;
r1=r7;
{u32 t=5249568u,p=r4-4;ST(u32,4,p,4924483u,4924478u);r4=p;pc=t;goto out;}
L4b2443:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4924483u);
r1=LD(u32,4,(4u+r3),4924490u);
ST(u32,4,(8u+r5),r0,4924493u);
r2=LD(u32,4,(8u+r5),4924496u);
ST(u8,1,(4294967276u+r5),0u,4924499u);
r0=LD(u32,4,(4294967276u+r5),4924503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924506u);r4=p;}
r0=LD(u32,4,(8u+r5),4924507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4924510u);r4=p;}
r2=LD(u32,4,(16u+r5),4924511u);
{u32 t=5251920u,p=r4-4;ST(u32,4,p,4924519u,4924514u);r4=p;pc=t;goto out;}
L4b2467:steps+=11;
r1=LD(u32,4,(8u+r5),4924519u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4924527u);
r0=LD(u32,4,(4294967276u+r5),4924531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924535u);r4=p;}
r2=(4294967264u+r5);
r1=1u;
r0=r6;
{u32 t=4927376u,p=r4-4;ST(u32,4,p,4924551u,4924546u);r4=p;pc=t;goto out;}
L4b2487:steps+=11;
r1=LD(u32,4,(8u+r5),4924551u);
r2=LD(u32,4,(8u+r3),4924554u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4924560u);
r0=LD(u32,4,(4294967276u+r5),4924564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924567u);r4=p;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924571u);r4=p;}
r1=LD(u32,4,(16u+r5),4924572u);
r0=r6;
{u32 t=5251920u,p=r4-4;ST(u32,4,p,4924582u,4924577u);r4=p;pc=t;goto out;}
L4b24a6:steps+=4;
r1=LD(u32,4,(4u+r3),4924582u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b24b4;
L4b24b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b24c9;
L4b24b4:steps+=8;
r2=LD(u32,4,(8u+r3),4924596u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924606u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924606u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b24c9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b24d6;
L4b24cd:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924621u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4924627u,4924622u);r4=p;pc=t;goto out;}
L4b24d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b24d6:steps+=17;
r0=LD(u32,4,(8u+r5),4924630u);
r2=(0u+r7+(r7<<1));
r1=(0u+r0+(r2<<2));
r2=(3u+r6+(r6<<1));
ST(u32,4,(12u+r3),r1,4924643u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,4924649u);
ST(u32,4,(4u+r3),r0,4924652u);
r1=LD(u32,4,(4294967284u+r5),4924655u);
ST(u32,4,(0u+X->fs),r1,4924658u);
{u32 x=LD(u32,4,r4,4924665u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4924666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4924667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4924668u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4924671u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4924672u);r4+=16;goto out;}
L4b2503:steps+=3;
r2=LD(u32,4,(8u+r5),4924675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4924678u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4924684u,4924679u);r4=p;pc=t;goto out;}
L4b250c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b250f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4924687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4924689u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4924696u,4924691u);r4=p;pc=t;goto out;}
L4b2518:steps+=13;
r7=LD(u32,4,(8u+r3),4924696u);
r6=LD(u32,4,(16u+r5),4924699u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924711u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924711u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L4b257f;
L4b2539:steps+=4;
r1=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4924733u);r4=p;}
{u32 t=4927088u,p=r4-4;ST(u32,4,p,4924739u,4924734u);r4=p;pc=t;goto out;}
L4b2543:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4924739u);
r7=LD(u32,4,(8u+r3),4924746u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4924758u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4924758u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967264u+r5);
{u32 t=4923328u,p=r4-4;ST(u32,4,p,4924784u,4924779u);r4=p;pc=t;goto out;}
L4b2570:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4924784u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4924784u);}
r3=LD(u32,4,(8u+r3),4924788u);
r0=LD(u32,4,(16u+r5),4924791u);
r2=(4294967284u+r3);
goto L4b25b1;
L4b257f:steps+=5;
r0=(4294967284u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4924802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924803u);r4=p;}
ST(u32,4,(16u+r5),r0,4924804u);
{u32 t=4927088u,p=r4-4;ST(u32,4,p,4924812u,4924807u);r4=p;pc=t;goto out;}
L4b258c:steps+=11;
ST(u8,1,(8u+r5),0u,4924812u);
r1=LD(u32,4,(8u+r5),4924816u);
r2=LD(u32,4,(8u+r5),4924819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924822u);r4=p;}
r1=LD(u32,4,(16u+r5),4924823u);
ST(u32,4,(8u+r3),r0,4924826u);
r0=LD(u32,4,(8u+r5),4924829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4924832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924833u);r4=p;}
r0=r7;
{u32 t=5251456u,p=r4-4;ST(u32,4,p,4924841u,4924836u);r4=p;pc=t;goto out;}
L4b25a9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(12u+r6);
r0=r6;
L4b25b1:steps+=2;
r1=(4294967264u+r5);
{u32 t=5249536u,p=r4-4;ST(u32,4,p,4924857u,4924852u);r4=p;pc=t;goto out;}
L4b25b9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4924857u);
ST(u32,4,(0u+X->fs),r1,4924860u);
{u32 x=LD(u32,4,r4,4924867u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4924868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4924869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4924870u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4924873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4924874u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b25d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4924880u:goto L4b25d0;
case 4924958u:goto L4b261e;
case 4924980u:goto L4b2634;
case 4925003u:goto L4b264b;
default:goto out_flags;}
L4b25d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4924880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4924886u);r4=p;}
{u32 x=7098696u,p=r4-4;ST(u32,4,p,x,4924888u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4924893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924899u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4924903u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924910u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4924915u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4924921u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4924923u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4924932u);
ST(u32,4,(36u+r4),0u,4924940u);
ST(u8,1,(20u+r4),0u,4924948u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4924958u,4924953u);r4=p;pc=t;goto out;}
L4b261e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4924962u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4924967u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4924980u,4924975u);r4=p;pc=t;goto out;}
L4b2634:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4924980u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4924989u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4924990u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4925003u,4924998u);r4=p;pc=t;goto out;}
L4b264b:steps+=1;
X->fpc=4925003u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4925008u:goto L4b2650;
case 4925086u:goto L4b269e;
case 4925090u:goto L4b26a2;
case 4925098u:goto L4b26aa;
case 4925102u:goto L4b26ae;
case 4925106u:goto L4b26b2;
case 4925114u:goto L4b26ba;
case 4925126u:goto L4b26c6;
case 4925131u:goto L4b26cb;
case 4925135u:goto L4b26cf;
case 4925139u:goto L4b26d3;
case 4925147u:goto L4b26db;
case 4925158u:goto L4b26e6;
case 4925173u:goto L4b26f5;
case 4925177u:goto L4b26f9;
case 4925179u:goto L4b26fb;
case 4925183u:goto L4b26ff;
case 4925187u:goto L4b2703;
case 4925195u:goto L4b270b;
case 4925202u:goto L4b2712;
case 4925206u:goto L4b2716;
case 4925210u:goto L4b271a;
case 4925218u:goto L4b2722;
case 4925221u:goto L4b2725;
case 4925225u:goto L4b2729;
case 4925232u:goto L4b2730;
case 4925237u:goto L4b2735;
case 4925244u:goto L4b273c;
case 4925280u:goto L4b2760;
case 4925312u:goto L4b2780;
case 4925343u:goto L4b279f;
case 4925353u:goto L4b27a9;
case 4925357u:goto L4b27ad;
case 4925365u:goto L4b27b5;
case 4925372u:goto L4b27bc;
case 4925378u:goto L4b27c2;
case 4925381u:goto L4b27c5;
case 4925423u:goto L4b27ef;
case 4925432u:goto L4b27f8;
case 4925435u:goto L4b27fb;
case 4925444u:goto L4b2804;
case 4925464u:goto L4b2818;
case 4925474u:goto L4b2822;
case 4925506u:goto L4b2842;
case 4925521u:goto L4b2851;
case 4925534u:goto L4b285e;
case 4925547u:goto L4b286b;
case 4925552u:goto L4b2870;
case 4925560u:goto L4b2878;
default:goto out_flags;}
L4b2650:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4925008u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4925011u);r4=p;}
{u32 x=7098656u,p=r4-4;ST(u32,4,p,x,4925013u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4925018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925024u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4925028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4925029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4925030u);r4=p;}
r0=LD(u32,4,(7721152u),4925031u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925038u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4925042u);
ST(u32,4,(4294967280u+r5),r4,4925048u);
r0=LD(u32,4,(8u+r5),4925051u);
r3=r1;
r1=LD(u32,4,(0u+r0),4925056u);
r2=LD(u32,4,(4u+r0),4925058u);
ST(u32,4,(4294967256u+r5),r1,4925061u);
r1=LD(u32,4,(8u+r0),4925064u);
ST(u32,4,(4294967260u+r5),r2,4925067u);
r2=LD(u32,4,(12u+r0),4925070u);
r0=LD(u32,4,(4u+r3),4925073u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,4925078u);
ST(u32,4,(4294967268u+r5),r2,4925081u);
if(!zf)goto L4b26a2;
L4b269e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b26aa;
L4b26a2:steps+=3;
r6=LD(u32,4,(12u+r3),4925090u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4b26aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b26b2;
L4b26ae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b26ba;
L4b26b2:steps+=3;
r1=LD(u32,4,(8u+r3),4925106u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b26ba:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b26cb;
L4b26c6:steps+=1;
{u32 t=4925584u,p=r4-4;ST(u32,4,p,4925131u,4925126u);r4=p;pc=t;goto out;}
L4b26cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b26d3;
L4b26cf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b26db;
L4b26d3:steps+=3;
r1=LD(u32,4,(8u+r3),4925139u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b26db:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b2804;
L4b26e6:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b26f9;
L4b26f5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b26fb;
L4b26f9:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b26fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2703;
L4b26ff:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b270b;
L4b2703:steps+=3;
r1=LD(u32,4,(8u+r3),4925187u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b270b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b2725;
L4b2712:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b271a;
L4b2716:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b2722;
L4b271a:steps+=3;
r6=LD(u32,4,(8u+r3),4925210u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4b2722:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b2725:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b2735;
L4b2729:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4925225u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4925232u,4925227u);r4=p;pc=t;goto out;}
L4b2730:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b273c;
L4b2735:steps+=2;
r1=r6;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,4925244u,4925239u);r4=p;pc=t;goto out;}
L4b273c:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4925244u);
r1=LD(u32,4,(4u+r3),4925251u);
ST(u32,4,(8u+r5),r0,4925254u);
r2=LD(u32,4,(8u+r5),4925257u);
ST(u8,1,(4294967272u+r5),0u,4925260u);
r0=LD(u32,4,(4294967272u+r5),4925264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925267u);r4=p;}
r0=LD(u32,4,(8u+r5),4925268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4925271u);r4=p;}
r2=LD(u32,4,(16u+r5),4925272u);
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4925280u,4925275u);r4=p;pc=t;goto out;}
L4b2760:steps+=11;
r1=LD(u32,4,(8u+r5),4925280u);
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4925288u);
r0=LD(u32,4,(4294967272u+r5),4925292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925295u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4925296u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r7;
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4925312u,4925307u);r4=p;pc=t;goto out;}
L4b2780:steps+=11;
r1=LD(u32,4,(8u+r5),4925312u);
r2=LD(u32,4,(8u+r3),4925315u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4925321u);
r0=LD(u32,4,(4294967272u+r5),4925325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925328u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4925332u);r4=p;}
r1=LD(u32,4,(16u+r5),4925333u);
r0=r7;
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4925343u,4925338u);r4=p;pc=t;goto out;}
L4b279f:steps+=4;
r1=LD(u32,4,(4u+r3),4925343u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b27ad;
L4b27a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b27b5;
L4b27ad:steps+=3;
r0=LD(u32,4,(8u+r3),4925357u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4b27b5:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r0);
if(zf)goto L4b27c5;
L4b27bc:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4925372u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4925378u,4925373u);r4=p;pc=t;goto out;}
L4b27c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b27c5:steps+=17;
r0=LD(u32,4,(8u+r5),4925381u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4925394u);
ST(u32,4,(8u+r3),r7,4925397u);
ST(u32,4,(4u+r3),r0,4925400u);
r1=LD(u32,4,(4294967284u+r5),4925403u);
ST(u32,4,(0u+X->fs),r1,4925406u);
{u32 x=LD(u32,4,r4,4925413u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4925414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4925415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4925416u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4925419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4925420u);r4+=16;goto out;}
L4b27ef:steps+=3;
r2=LD(u32,4,(8u+r5),4925423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4925426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4925432u,4925427u);r4=p;pc=t;goto out;}
L4b27f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b27fb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4925435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4925437u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4925444u,4925439u);r4=p;pc=t;goto out;}
L4b2804:steps+=8;
r7=LD(u32,4,(8u+r3),4925444u);
r6=LD(u32,4,(16u+r5),4925447u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L4b2851;
L4b2818:steps+=4;
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4925467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4925468u);r4=p;}
{u32 t=4927136u,p=r4-4;ST(u32,4,p,4925474u,4925469u);r4=p;pc=t;goto out;}
L4b2822:steps+=9;
ST(u32,4,(4294967292u+r5),2u,4925474u);
r7=LD(u32,4,(8u+r3),4925481u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=4214880u,p=r4-4;ST(u32,4,p,4925506u,4925501u);r4=p;pc=t;goto out;}
L4b2842:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4925506u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4925506u);}
r3=LD(u32,4,(8u+r3),4925510u);
r0=LD(u32,4,(16u+r5),4925513u);
r2=(4294967280u+r3);
goto L4b2870;
L4b2851:steps+=5;
r0=(4294967280u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4925524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925525u);r4=p;}
ST(u32,4,(8u+r5),r0,4925526u);
{u32 t=4927136u,p=r4-4;ST(u32,4,p,4925534u,4925529u);r4=p;pc=t;goto out;}
L4b285e:steps+=4;
r1=LD(u32,4,(8u+r5),4925534u);
r2=r7;
ST(u32,4,(8u+r3),r0,4925539u);
{u32 t=4927232u,p=r4-4;ST(u32,4,p,4925547u,4925542u);r4=p;pc=t;goto out;}
L4b286b:steps+=2;
r2=(16u+r6);
r0=r6;
L4b2870:steps+=2;
r1=(4294967256u+r5);
{u32 t=4927184u,p=r4-4;ST(u32,4,p,4925560u,4925555u);r4=p;pc=t;goto out;}
L4b2878:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4925560u);
ST(u32,4,(0u+X->fs),r1,4925563u);
{u32 x=LD(u32,4,r4,4925570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4925571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4925572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4925573u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4925576u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4925577u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4925584u:goto L4b2890;
case 4925662u:goto L4b28de;
case 4925684u:goto L4b28f4;
case 4925707u:goto L4b290b;
default:goto out_flags;}
L4b2890:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4925584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4925590u);r4=p;}
{u32 x=7098616u,p=r4-4;ST(u32,4,p,x,4925592u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4925597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925603u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4925607u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925614u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4925619u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4925625u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4925627u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4925636u);
ST(u32,4,(36u+r4),0u,4925644u);
ST(u8,1,(20u+r4),0u,4925652u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4925662u,4925657u);r4=p;pc=t;goto out;}
L4b28de:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925666u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4925671u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4925684u,4925679u);r4=p;pc=t;goto out;}
L4b28f4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4925684u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4925693u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4925694u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4925707u,4925702u);r4=p;pc=t;goto out;}
L4b290b:steps+=1;
X->fpc=4925707u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4925712u:goto L4b2910;
case 4925744u:goto L4b2930;
case 4925746u:goto L4b2932;
case 4925762u:goto L4b2942;
case 4925766u:goto L4b2946;
case 4925769u:goto L4b2949;
case 4925775u:goto L4b294f;
case 4925789u:goto L4b295d;
case 4925796u:goto L4b2964;
case 4925812u:goto L4b2974;
case 4925838u:goto L4b298e;
case 4925847u:goto L4b2997;
case 4925855u:goto L4b299f;
case 4925862u:goto L4b29a6;
case 4925881u:goto L4b29b9;
case 4925907u:goto L4b29d3;
default:goto out_flags;}
L4b2910:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4925715u);r4=p;}
r5=LD(u32,4,(24u+r4),4925716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4925720u);r4=p;}
r6=LD(u32,4,(32u+r4),4925721u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4925725u);r4=p;}
r7=LD(u32,4,(4u+r3),4925726u);
r0=LD(u32,4,(4u+r7),4925729u);
{u32 x=LD(u8,1,(29u+r0),4925732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4925738u);
if(!zf)goto L4b294f;
L4b2930:steps+=1;
r2=LD(u32,4,(0u+r6),4925744u);
L4b2932:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4925746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4925756u);
if(zf)goto L4b2946;
L4b2942:steps+=2;
r0=LD(u32,4,(0u+r0),4925762u);
goto L4b2949;
L4b2946:steps+=1;
r0=LD(u32,4,(8u+r0),4925766u);
L4b2949:steps+=2;
{u32 x=LD(u8,1,(29u+r0),4925769u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4925746u;goto out_flags;}goto L4b2932;}
L4b294f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4925779u);
ST(u32,4,(16u+r4),r3,4925783u);
if(zf)goto L4b299f;
L4b295d:steps+=3;
r0=LD(u32,4,(4u+r3),4925789u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4925792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b298e;
L4b2964:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4925796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4925797u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4925798u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4925804u);r4=p;}
r7=r3;
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4925812u,4925807u);r4=p;pc=t;goto out;}
L4b2974:steps+=11;
r2=LD(u32,4,(0u+r0),4925812u);
r0=LD(u32,4,(4u+r0),4925814u);
ST(u32,4,(4u+r5),r0,4925817u);
ST(u32,4,(0u+r5),r2,4925820u);
ST(u8,1,(8u+r5),1u,4925823u);
r0=r5;
{u32 x=LD(u32,4,r4,4925829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4925830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4925831u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4925835u);r4+=12;goto out;}
L4b298e:steps+=2;
r6=(16u+r4);
{u32 t=4926640u,p=r4-4;ST(u32,4,p,4925847u,4925842u);r4=p;pc=t;goto out;}
L4b2997:steps+=2;
r0=LD(u32,4,(20u+r4),4925847u);
r6=LD(u32,4,(36u+r4),4925851u);
L4b299f:steps+=3;
r1=LD(u32,4,(12u+r0),4925855u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4925858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b29d3;
L4b29a6:steps+=8;
r2=LD(u32,4,(32u+r4),4925862u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4925866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4925867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4925868u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4925873u);r4=p;}
r7=r3;
{u32 t=4926144u,p=r4-4;ST(u32,4,p,4925881u,4925876u);r4=p;pc=t;goto out;}
L4b29b9:steps+=11;
r1=LD(u32,4,(0u+r0),4925881u);
r2=LD(u32,4,(4u+r0),4925883u);
ST(u32,4,(0u+r5),r1,4925886u);
ST(u32,4,(4u+r5),r2,4925889u);
ST(u8,1,(8u+r5),1u,4925892u);
r0=r5;
{u32 x=LD(u32,4,r4,4925898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4925899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4925900u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4925904u);r4+=12;goto out;}
L4b29d3:steps+=10;
r1=LD(u32,4,(16u+r4),4925907u);
{u32 x=LD(u32,4,r4,4925911u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4925912u);
{u32 x=LD(u32,4,r4,4925915u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4925916u);
ST(u8,1,(8u+r5),0u,4925919u);
r0=r5;
{u32 x=LD(u32,4,r4,4925925u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4925929u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b29f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4925936u:goto L4b29f0;
case 4925955u:goto L4b2a03;
case 4925959u:goto L4b2a07;
case 4925964u:goto L4b2a0c;
case 4925972u:goto L4b2a14;
case 4925983u:goto L4b2a1f;
case 4925987u:goto L4b2a23;
case 4925992u:goto L4b2a28;
case 4925998u:goto L4b2a2e;
case 4926012u:goto L4b2a3c;
case 4926064u:goto L4b2a70;
case 4926068u:goto L4b2a74;
case 4926074u:goto L4b2a7a;
case 4926079u:goto L4b2a7f;
case 4926085u:goto L4b2a85;
case 4926094u:goto L4b2a8e;
case 4926107u:goto L4b2a9b;
case 4926117u:goto L4b2aa5;
default:goto out_flags;}
L4b29f0:steps+=9;
r0=LD(u32,4,(4u+r7),4925936u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4925942u);r4=p;}
r3=LD(u32,4,(24u+r4),4925943u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4925949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4925950u);r4=p;}
r6=LD(u32,4,(0u+r0),4925951u);
if(zf)goto L4b2a07;
L4b2a03:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2a0c;
L4b2a07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4925964u,4925959u);r4=p;pc=t;goto out;}
L4b2a0c:steps+=3;
r5=LD(u32,4,(36u+r4),4925964u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2a70;
L4b2a14:steps+=4;
r0=LD(u32,4,(40u+r4),4925972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4925978u);
if(zf)goto L4b2a23;
L4b2a1f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2a28;
L4b2a23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4925992u,4925987u);r4=p;pc=t;goto out;}
L4b2a28:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4925992u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2a70;
L4b2a2e:steps+=5;
r1=LD(u32,4,(4u+r7),4925998u);
r2=LD(u32,4,(4u+r1),4926001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4926004u);r4=p;}
r1=r7;
{u32 t=4927024u,p=r4-4;ST(u32,4,p,4926012u,4926007u);r4=p;pc=t;goto out;}
L4b2a3c:steps+=17;
r0=LD(u32,4,(4u+r7),4926012u);
ST(u32,4,(4u+r0),r0,4926015u);
r0=LD(u32,4,(4u+r7),4926018u);
ST(u32,4,(8u+r7),0u,4926021u);
ST(u32,4,(0u+r0),r0,4926028u);
r0=LD(u32,4,(4u+r7),4926030u);
ST(u32,4,(8u+r0),r0,4926033u);
r0=LD(u32,4,(4u+r7),4926036u);
r1=LD(u32,4,(0u+r0),4926039u);
r0=LD(u32,4,(28u+r4),4926041u);
ST(u32,4,(4u+r0),r1,4926045u);
ST(u32,4,(0u+r0),r7,4926048u);
{u32 x=LD(u32,4,r4,4926050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4926051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4926052u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4926056u);r4+=24;goto out;}
L4b2a70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2a7a;
L4b2a74:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4926068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2a7f;
L4b2a7a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4926079u,4926074u);r4=p;pc=t;goto out;}
L4b2a7f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4926079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2aa5;
L4b2a85:steps+=2;
r6=(32u+r4);
{u32 t=4926768u,p=r4-4;ST(u32,4,p,4926094u,4926089u);r4=p;pc=t;goto out;}
L4b2a8e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4926094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4926095u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4926100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4926101u);r4=p;}
{u32 t=4922336u,p=r4-4;ST(u32,4,p,4926107u,4926102u);r4=p;pc=t;goto out;}
L4b2a9b:steps+=3;
r5=LD(u32,4,(36u+r4),4926107u);
r3=LD(u32,4,(32u+r4),4926111u);
{if(steps>=X->end){pc=4926064u;goto out_flags;}goto L4b2a70;}
L4b2aa5:steps+=8;
r0=LD(u32,4,(28u+r4),4926117u);
{u32 x=LD(u32,4,r4,4926121u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4926122u);
{u32 x=LD(u32,4,r4,4926125u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4926126u);
{u32 x=LD(u32,4,r4,4926128u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4926132u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4926144u:goto L4b2ac0;
case 4926195u:goto L4b2af3;
case 4926230u:goto L4b2b16;
case 4926248u:goto L4b2b28;
case 4926271u:goto L4b2b3f;
case 4926286u:goto L4b2b4e;
case 4926307u:goto L4b2b63;
case 4926320u:goto L4b2b70;
case 4926327u:goto L4b2b77;
case 4926337u:goto L4b2b81;
case 4926341u:goto L4b2b85;
case 4926352u:goto L4b2b90;
case 4926355u:goto L4b2b93;
case 4926371u:goto L4b2ba3;
case 4926380u:goto L4b2bac;
case 4926389u:goto L4b2bb5;
case 4926414u:goto L4b2bce;
case 4926419u:goto L4b2bd3;
case 4926427u:goto L4b2bdb;
case 4926455u:goto L4b2bf7;
case 4926457u:goto L4b2bf9;
case 4926465u:goto L4b2c01;
case 4926487u:goto L4b2c17;
case 4926491u:goto L4b2c1b;
case 4926499u:goto L4b2c23;
case 4926537u:goto L4b2c49;
case 4926540u:goto L4b2c4c;
case 4926554u:goto L4b2c5a;
case 4926559u:goto L4b2c5f;
case 4926566u:goto L4b2c66;
case 4926570u:goto L4b2c6a;
case 4926573u:goto L4b2c6d;
case 4926578u:goto L4b2c72;
case 4926594u:goto L4b2c82;
case 4926598u:goto L4b2c86;
default:goto out_flags;}
L4b2ac0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4926144u);r4=p;}
{u32 x=7098568u,p=r4-4;ST(u32,4,p,x,4926146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4926151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4926157u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4926161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4926162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4926163u);r4=p;}
r0=LD(u32,4,(7721152u),4926164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4926171u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4926176u);
r5=LD(u32,4,(112u+r4),4926182u);
{u32 x=LD(u32,4,(8u+r7),4926186u),y=(268435454u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b2b3f;
L4b2af3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4926195u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4926199u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4926208u);
ST(u32,4,(48u+r4),r6,4926216u);
ST(u8,1,(32u+r4),0u,4926220u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4926230u,4926225u);r4=p;pc=t;goto out;}
L4b2b16:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4926234u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4926239u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4926248u,4926243u);r4=p;pc=t;goto out;}
L4b2b28:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4926248u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4926257u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4926258u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4926271u,4926266u);r4=p;pc=t;goto out;}
L4b2b3f:steps+=6;
r0=LD(u32,4,(4u+r7),4926271u);
r6=LD(u32,4,(116u+r4),4926274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4926278u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4926279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4926280u);r4=p;}
{u32 t=4926944u,p=r4-4;ST(u32,4,p,4926286u,4926281u);r4=p;pc=t;goto out;}
L4b2b4e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4926288u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4926296u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4926296u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4926301u);
if(!zf)goto L4b2b70;
L4b2b63:steps+=5;
ST(u32,4,(4u+r0),r6,4926307u);
r2=LD(u32,4,(4u+r7),4926310u);
ST(u32,4,(0u+r2),r6,4926313u);
r0=LD(u32,4,(4u+r7),4926315u);
goto L4b2b90;
L4b2b70:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4926320u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2b85;
L4b2b77:steps+=4;
ST(u32,4,(0u+r5),r6,4926327u);
r0=LD(u32,4,(4u+r7),4926330u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4926333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2b93;
L4b2b81:steps+=2;
ST(u32,4,(0u+r0),r6,4926337u);
goto L4b2b93;
L4b2b85:steps+=4;
ST(u32,4,(8u+r5),r6,4926341u);
r0=LD(u32,4,(4u+r7),4926344u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4926347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2b93;
L4b2b90:steps+=1;
ST(u32,4,(8u+r0),r6,4926352u);
L4b2b93:steps+=4;
r1=LD(u32,4,(4u+r6),4926355u);
{u32 x=LD(u8,1,(28u+r1),4926358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L4b2c86;
L4b2ba3:steps+=4;
r1=LD(u32,4,(0u+r0),4926371u);
r2=LD(u32,4,(4u+r1),4926373u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4926376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2bf9;
L4b2bac:steps+=3;
r2=LD(u32,4,(8u+r2),4926380u);
{u32 x=LD(u8,1,(28u+r2),4926383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2bce;
L4b2bb5:steps+=8;
ST(u8,1,(28u+r1),((r3>>0)&255u),4926389u);
ST(u8,1,(28u+r2),((r3>>0)&255u),4926392u);
r2=LD(u32,4,(0u+r0),4926395u);
r1=LD(u32,4,(4u+r2),4926397u);
ST(u8,1,(28u+r1),0u,4926400u);
r2=LD(u32,4,(0u+r0),4926404u);
r6=LD(u32,4,(4u+r2),4926406u);
goto L4b2c72;
L4b2bce:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4926414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2bdb;
L4b2bd3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4926419u);r4=p;}
r6=r1;
{u32 t=4923952u,p=r4-4;ST(u32,4,p,4926427u,4926422u);r4=p;pc=t;goto out;}
L4b2bdb:steps+=9;
r0=LD(u32,4,(4u+r6),4926427u);
ST(u8,1,(28u+r0),((r3>>0)&255u),4926430u);
r1=LD(u32,4,(4u+r6),4926433u);
r2=LD(u32,4,(4u+r1),4926436u);
ST(u8,1,(28u+r2),0u,4926439u);
r0=LD(u32,4,(4u+r6),4926443u);
r1=LD(u32,4,(4u+r0),4926446u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4926449u);r4=p;}
{u32 t=4924064u,p=r4-4;ST(u32,4,p,4926455u,4926450u);r4=p;pc=t;goto out;}
L4b2bf7:steps+=1;
goto L4b2c72;
L4b2bf9:steps+=3;
r2=LD(u32,4,(0u+r2),4926457u);
{u32 x=LD(u8,1,(28u+r2),4926459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2c17;
L4b2c01:steps+=8;
ST(u8,1,(28u+r1),((r3>>0)&255u),4926465u);
ST(u8,1,(28u+r2),((r3>>0)&255u),4926468u);
r2=LD(u32,4,(0u+r0),4926471u);
r1=LD(u32,4,(4u+r2),4926473u);
ST(u8,1,(28u+r1),0u,4926476u);
r2=LD(u32,4,(0u+r0),4926480u);
r6=LD(u32,4,(4u+r2),4926482u);
goto L4b2c72;
L4b2c17:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4926487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2c23;
L4b2c1b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4926491u);r4=p;}
r6=r1;
{u32 t=4924064u,p=r4-4;ST(u32,4,p,4926499u,4926494u);r4=p;pc=t;goto out;}
L4b2c23:steps+=13;
r0=LD(u32,4,(4u+r6),4926499u);
ST(u8,1,(28u+r0),((r3>>0)&255u),4926502u);
r1=LD(u32,4,(4u+r6),4926505u);
r2=LD(u32,4,(4u+r1),4926508u);
ST(u8,1,(28u+r2),0u,4926511u);
r0=LD(u32,4,(4u+r6),4926515u);
r0=LD(u32,4,(4u+r0),4926518u);
r1=LD(u32,4,(8u+r0),4926521u);
r2=LD(u32,4,(0u+r1),4926524u);
ST(u32,4,(8u+r0),r2,4926526u);
r2=LD(u32,4,(0u+r1),4926529u);
{u32 x=LD(u8,1,(29u+r2),4926531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2c4c;
L4b2c49:steps+=1;
ST(u32,4,(4u+r2),r0,4926537u);
L4b2c4c:steps+=5;
r2=LD(u32,4,(4u+r0),4926540u);
ST(u32,4,(4u+r1),r2,4926543u);
r2=LD(u32,4,(4u+r7),4926546u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4926549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2c5f;
L4b2c5a:steps+=2;
ST(u32,4,(4u+r2),r1,4926554u);
goto L4b2c6d;
L4b2c5f:steps+=3;
r2=LD(u32,4,(4u+r0),4926559u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4926562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2c6a;
L4b2c66:steps+=2;
ST(u32,4,(0u+r2),r1,4926566u);
goto L4b2c6d;
L4b2c6a:steps+=1;
ST(u32,4,(8u+r2),r1,4926570u);
L4b2c6d:steps+=2;
ST(u32,4,(0u+r1),r0,4926573u);
ST(u32,4,(4u+r0),r1,4926575u);
L4b2c72:steps+=4;
r1=LD(u32,4,(4u+r6),4926578u);
{u32 x=LD(u8,1,(28u+r1),4926581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4926371u;goto out_flags;}goto L4b2ba3;}
L4b2c82:steps+=1;
r6=LD(u32,4,(112u+r4),4926594u);
L4b2c86:steps+=14;
r2=LD(u32,4,(4u+r7),4926598u);
r0=LD(u32,4,(4u+r2),4926601u);
ST(u8,1,(28u+r0),((r3>>0)&255u),4926604u);
r0=LD(u32,4,(104u+r4),4926607u);
ST(u32,4,(4u+r0),r6,4926611u);
ST(u32,4,(0u+r0),r7,4926614u);
r1=LD(u32,4,(88u+r4),4926616u);
ST(u32,4,(0u+X->fs),r1,4926620u);
{u32 x=LD(u32,4,r4,4926627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4926628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4926629u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4926630u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4926634u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4926640u:goto L4b2cb0;
case 4926645u:goto L4b2cb5;
case 4926650u:goto L4b2cba;
case 4926659u:goto L4b2cc3;
case 4926671u:goto L4b2ccf;
case 4926676u:goto L4b2cd4;
case 4926684u:goto L4b2cdc;
case 4926693u:goto L4b2ce5;
case 4926704u:goto L4b2cf0;
case 4926708u:goto L4b2cf4;
case 4926717u:goto L4b2cfd;
case 4926720u:goto L4b2d00;
case 4926727u:goto L4b2d07;
case 4926741u:goto L4b2d15;
case 4926750u:goto L4b2d1e;
case 4926755u:goto L4b2d23;
case 4926758u:goto L4b2d26;
default:goto out_flags;}
L4b2cb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4926640u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2cba;
L4b2cb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4926650u,4926645u);r4=p;pc=t;goto out;}
L4b2cba:steps+=3;
r0=LD(u32,4,(4u+r6),4926650u);
{u32 x=LD(u8,1,(29u+r0),4926653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2cd4;
L4b2cc3:steps+=4;
r0=LD(u32,4,(8u+r0),4926659u);
ST(u32,4,(4u+r6),r0,4926662u);
{u32 x=LD(u8,1,(29u+r0),4926665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2d26;
L4b2ccf:steps+=1;
{pc=6897735u;goto out_flags;}
L4b2cd4:steps+=3;
r1=LD(u32,4,(0u+r0),4926676u);
{u32 x=LD(u8,1,(29u+r1),4926678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2cf4;
L4b2cdc:steps+=3;
r0=LD(u32,4,(8u+r1),4926684u);
{u32 x=LD(u8,1,(29u+r0),4926687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2cf0;
L4b2ce5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4926695u);
{u32 x=LD(u8,1,(29u+r0),4926698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4926693u;goto out_flags;}goto L4b2ce5;}
L4b2cf0:steps+=2;
ST(u32,4,(4u+r6),r1,4926704u);
{pc=LD(u32,4,r4,4926707u);r4+=4;goto out;}
L4b2cf4:steps+=3;
r0=LD(u32,4,(4u+r0),4926708u);
{u32 x=LD(u8,1,(29u+r0),4926711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d15;
L4b2cfd:steps+=1;
r1=(0u+r1);
L4b2d00:steps+=3;
r1=LD(u32,4,(4u+r6),4926720u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4926723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d15;
L4b2d07:steps+=5;
ST(u32,4,(4u+r6),r0,4926727u);
r2=r0;
r0=LD(u32,4,(4u+r2),4926732u);
{u32 x=LD(u8,1,(29u+r0),4926735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4926720u;goto out_flags;}goto L4b2d00;}
L4b2d15:steps+=3;
r1=LD(u32,4,(4u+r6),4926741u);
{u32 x=LD(u8,1,(29u+r1),4926744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2d23;
L4b2d1e:steps+=1;
{pc=6897735u;goto out_flags;}
L4b2d23:steps+=1;
ST(u32,4,(4u+r6),r0,4926755u);
L4b2d26:steps+=1;
{pc=LD(u32,4,r4,4926758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4926768u:goto L4b2d30;
case 4926773u:goto L4b2d35;
case 4926778u:goto L4b2d3a;
case 4926787u:goto L4b2d43;
case 4926792u:goto L4b2d48;
case 4926801u:goto L4b2d51;
case 4926809u:goto L4b2d59;
case 4926816u:goto L4b2d60;
case 4926826u:goto L4b2d6a;
case 4926830u:goto L4b2d6e;
case 4926839u:goto L4b2d77;
case 4926847u:goto L4b2d7f;
case 4926861u:goto L4b2d8d;
default:goto out_flags;}
L4b2d30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4926768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d3a;
L4b2d35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4926778u,4926773u);r4=p;pc=t;goto out;}
L4b2d3a:steps+=3;
r0=LD(u32,4,(4u+r6),4926778u);
{u32 x=LD(u8,1,(29u+r0),4926781u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2d48;
L4b2d43:steps+=1;
{pc=6897735u;goto out_flags;}
L4b2d48:steps+=3;
r1=LD(u32,4,(8u+r0),4926792u);
{u32 x=LD(u8,1,(29u+r1),4926795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d6e;
L4b2d51:steps+=3;
r0=LD(u32,4,(0u+r1),4926801u);
{u32 x=LD(u8,1,(29u+r0),4926803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d6a;
L4b2d59:steps+=1;
r4=(0u+r4);
L4b2d60:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4926818u);
{u32 x=LD(u8,1,(29u+r0),4926820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4926816u;goto out_flags;}goto L4b2d60;}
L4b2d6a:steps+=2;
ST(u32,4,(4u+r6),r1,4926826u);
{pc=LD(u32,4,r4,4926829u);r4+=4;goto out;}
L4b2d6e:steps+=3;
r0=LD(u32,4,(4u+r0),4926830u);
{u32 x=LD(u8,1,(29u+r0),4926833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d8d;
L4b2d77:steps+=3;
r1=LD(u32,4,(4u+r6),4926839u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4926842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b2d8d;
L4b2d7f:steps+=5;
ST(u32,4,(4u+r6),r0,4926847u);
r2=r0;
r0=LD(u32,4,(4u+r2),4926852u);
{u32 x=LD(u8,1,(29u+r0),4926855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4926839u;goto out_flags;}goto L4b2d77;}
L4b2d8d:steps+=2;
ST(u32,4,(4u+r6),r0,4926861u);
{pc=LD(u32,4,r4,4926864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4926880u:goto L4b2da0;
case 4926890u:goto L4b2daa;
case 4926894u:goto L4b2dae;
case 4926900u:goto L4b2db4;
case 4926907u:goto L4b2dbb;
case 4926913u:goto L4b2dc1;
case 4926920u:goto L4b2dc8;
case 4926926u:goto L4b2dce;
default:goto out_flags;}
L4b2da0:steps+=2;
r1=1u;
{u32 t=4927296u,p=r4-4;ST(u32,4,p,4926890u,4926885u);r4=p;pc=t;goto out;}
L4b2daa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2db4;
L4b2dae:steps+=1;
ST(u32,4,(0u+r0),0u,4926894u);
L4b2db4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2dc1;
L4b2dbb:steps+=1;
ST(u32,4,(0u+r1),0u,4926907u);
L4b2dc1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2dce;
L4b2dc8:steps+=1;
ST(u32,4,(0u+r1),0u,4926920u);
L4b2dce:steps+=3;
ST(u8,1,(28u+r0),1u,4926926u);
ST(u8,1,(29u+r0),0u,4926930u);
{pc=LD(u32,4,r4,4926934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4926944u:goto L4b2de0;
case 4926954u:goto L4b2dea;
case 4926960u:goto L4b2df0;
case 4927009u:goto L4b2e21;
default:goto out_flags;}
L4b2de0:steps+=2;
r1=1u;
{u32 t=4927296u,p=r4-4;ST(u32,4,p,4926954u,4926949u);r4=p;pc=t;goto out;}
L4b2dea:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2e21;
L4b2df0:steps+=16;
r2=LD(u32,4,(4u+r4),4926960u);
ST(u32,4,(0u+r0),r2,4926964u);
r2=LD(u32,4,(8u+r4),4926966u);
ST(u32,4,(4u+r0),r2,4926970u);
r2=LD(u32,4,(12u+r4),4926973u);
ST(u32,4,(8u+r0),r2,4926977u);
r2=LD(u32,4,(0u+r6),4926980u);
ST(u32,4,(12u+r0),r2,4926982u);
r2=LD(u32,4,(4u+r6),4926985u);
ST(u32,4,(16u+r0),r2,4926988u);
r2=LD(u32,4,(8u+r6),4926991u);
ST(u32,4,(20u+r0),r2,4926994u);
r2=LD(u32,4,(12u+r6),4926997u);
ST(u32,4,(24u+r0),r2,4927000u);
ST(u8,1,(28u+r0),((r1>>0)&255u),4927003u);
ST(u8,1,(29u+r0),((r1>>0)&255u),4927006u);
L4b2e21:steps+=1;
{pc=LD(u32,4,r4,4927009u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927024u:goto L4b2e30;
case 4927041u:goto L4b2e41;
case 4927052u:goto L4b2e4c;
case 4927060u:goto L4b2e54;
case 4927071u:goto L4b2e5f;
default:goto out_flags;}
L4b2e30:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4927024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4927026u);r4=p;}
r7=LD(u32,4,(16u+r4),4927027u);
{u32 x=LD(u8,1,(29u+r7),4927031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4b2e5f;
L4b2e41:steps+=4;
r0=LD(u32,4,(8u+r6),4927041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927044u);r4=p;}
r1=r3;
{u32 t=4927024u,p=r4-4;ST(u32,4,p,4927052u,4927047u);r4=p;pc=t;goto out;}
L4b2e4c:steps+=3;
r6=LD(u32,4,(0u+r6),4927052u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4927054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4927060u,4927055u);r4=p;pc=t;goto out;}
L4b2e54:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(29u+r6),4927063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4927041u;goto out_flags;}goto L4b2e41;}
L4b2e5f:steps+=4;
{u32 x=LD(u32,4,r4,4927071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4927072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4927073u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4927074u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927088u:goto L4b2e70;
case 4927115u:goto L4b2e8b;
default:goto out_flags;}
L4b2e70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927088u);r4=p;}
r1=LD(u32,4,(12u+r4),4927089u);
ST(u8,1,(0u+r4),0u,4927093u);
r0=LD(u32,4,(0u+r4),4927097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927100u);r4=p;}
r0=LD(u32,4,(16u+r4),4927101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927105u);r4=p;}
r1=LD(u32,4,(16u+r4),4927106u);
{u32 t=5251920u,p=r4-4;ST(u32,4,p,4927115u,4927110u);r4=p;pc=t;goto out;}
L4b2e8b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4927118u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927136u:goto L4b2ea0;
case 4927163u:goto L4b2ebb;
default:goto out_flags;}
L4b2ea0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927136u);r4=p;}
r1=LD(u32,4,(12u+r4),4927137u);
ST(u8,1,(0u+r4),0u,4927141u);
r0=LD(u32,4,(0u+r4),4927145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927148u);r4=p;}
r0=LD(u32,4,(16u+r4),4927149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927153u);r4=p;}
r1=LD(u32,4,(16u+r4),4927154u);
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4927163u,4927158u);r4=p;pc=t;goto out;}
L4b2ebb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4927166u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927184u:goto L4b2ed0;
case 4927188u:goto L4b2ed4;
case 4927189u:goto L4b2ed5;
case 4927218u:goto L4b2ef2;
case 4927219u:goto L4b2ef3;
default:goto out_flags;}
L4b2ed0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2ef3;
L4b2ed4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927188u);r4=p;}
L4b2ed5:steps+=11;
r6=LD(u32,4,(0u+r1),4927189u);
ST(u32,4,(0u+r0),r6,4927191u);
r6=LD(u32,4,(4u+r1),4927193u);
ST(u32,4,(4u+r0),r6,4927196u);
r6=LD(u32,4,(8u+r1),4927199u);
ST(u32,4,(8u+r0),r6,4927202u);
r6=LD(u32,4,(12u+r1),4927205u);
ST(u32,4,(12u+r0),r6,4927208u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4927189u;goto out_flags;}goto L4b2ed5;}
L4b2ef2:steps+=1;
{u32 x=LD(u32,4,r4,4927218u);r4+=4;r6=x;}
L4b2ef3:steps+=1;
{pc=LD(u32,4,r4,4927219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927232u:goto L4b2f00;
case 4927253u:goto L4b2f15;
case 4927255u:goto L4b2f17;
case 4927289u:goto L4b2f39;
default:goto out_flags;}
L4b2f00:steps+=10;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4927242u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2f39;
L4b2f15:steps+=1;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b2f17:steps+=11;
r7=LD(u32,4,(4294967280u+r1),4927255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4927263u);
r7=LD(u32,4,(4u+r1),4927266u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4927269u);
r7=LD(u32,4,(8u+r1),4927273u);
ST(u32,4,(8u+r2+(r1<<0)),r7,4927276u);
r7=LD(u32,4,(12u+r1),4927280u);
ST(u32,4,(12u+r2+(r1<<0)),r7,4927283u);
if(!zf){if(steps>=X->end){pc=4927255u;goto out_flags;}goto L4b2f17;}
L4b2f39:steps+=2;
{u32 x=LD(u32,4,r4,4927289u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4927290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927296u:goto L4b2f40;
case 4927311u:goto L4b2f4f;
case 4927332u:goto L4b2f64;
case 4927355u:goto L4b2f7b;
case 4927364u:goto L4b2f84;
default:goto out_flags;}
L4b2f40:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4927301u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4927301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b2f7b;
L4b2f4f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927314u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4927319u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4927332u,4927327u);r4=p;pc=t;goto out;}
L4b2f64:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4927332u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927341u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4927342u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4927355u,4927350u);r4=p;pc=t;goto out;}
L4b2f7b:steps+=3;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927358u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4927364u,4927359u);r4=p;pc=t;goto out;}
L4b2f84:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4927370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927376u:goto L4b2f90;
case 4927380u:goto L4b2f94;
case 4927381u:goto L4b2f95;
case 4927385u:goto L4b2f99;
case 4927401u:goto L4b2fa9;
case 4927411u:goto L4b2fb3;
case 4927412u:goto L4b2fb4;
default:goto out_flags;}
L4b2f90:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b2fb4;
L4b2f94:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927380u);r4=p;}
L4b2f95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b2fa9;
L4b2f99:steps+=6;
r6=LD(u32,4,(0u+r2),4927385u);
ST(u32,4,(0u+r0),r6,4927387u);
r6=LD(u32,4,(4u+r2),4927389u);
ST(u32,4,(4u+r0),r6,4927392u);
r6=LD(u32,4,(8u+r2),4927395u);
ST(u32,4,(8u+r0),r6,4927398u);
L4b2fa9:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4927381u;goto out_flags;}goto L4b2f95;}
L4b2fb3:steps+=1;
{u32 x=LD(u32,4,r4,4927411u);r4+=4;r6=x;}
L4b2fb4:steps+=1;
{pc=LD(u32,4,r4,4927412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b2fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927424u:goto L4b2fc0;
case 4927506u:goto L4b3012;
case 4927543u:goto L4b3037;
case 4927580u:goto L4b305c;
case 4927617u:goto L4b3081;
case 4927654u:goto L4b30a6;
case 4927712u:goto L4b30e0;
case 4927718u:goto L4b30e6;
case 4927728u:goto L4b30f0;
case 4927734u:goto L4b30f6;
case 4927744u:goto L4b3100;
case 4927750u:goto L4b3106;
case 4927760u:goto L4b3110;
case 4927766u:goto L4b3116;
default:goto out_flags;}
L4b2fc0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4927424u);r4=p;}
{u32 x=7116831u,p=r4-4;ST(u32,4,p,x,4927426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4927431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4927438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927439u);r4=p;}
r0=LD(u32,4,(7721152u),4927440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927447u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4927452u);
r6=LD(u32,4,(28u+r4),4927458u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r6),15u,4927464u);
ST(u32,4,(20u+r6),r3,4927471u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4927474u);
ST(u32,4,(20u+r4),r3,4927477u);
ST(u32,4,(32u+r6),r3,4927481u);
ST(u32,4,(36u+r6),r3,4927484u);
ST(u32,4,(40u+r6),r3,4927487u);
ST(u8,1,(20u+r4),1u,4927490u);
ST(u32,4,(44u+r6),r3,4927495u);
ST(u32,4,(48u+r6),r3,4927498u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4927506u,4927501u);r4=p;pc=t;goto out;}
L4b3012:steps+=11;
ST(u32,4,(56u+r6),r0,4927506u);
ST(u8,1,(45u+r0),1u,4927509u);
r0=LD(u32,4,(56u+r6),4927513u);
ST(u32,4,(4u+r0),r0,4927516u);
r0=LD(u32,4,(56u+r6),4927519u);
ST(u32,4,(0u+r0),r0,4927522u);
r0=LD(u32,4,(56u+r6),4927524u);
ST(u32,4,(8u+r0),r0,4927527u);
ST(u32,4,(60u+r6),r3,4927530u);
ST(u8,1,(20u+r4),2u,4927533u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4927543u,4927538u);r4=p;pc=t;goto out;}
L4b3037:steps+=11;
ST(u32,4,(68u+r6),r0,4927543u);
ST(u8,1,(45u+r0),1u,4927546u);
r0=LD(u32,4,(68u+r6),4927550u);
ST(u32,4,(4u+r0),r0,4927553u);
r0=LD(u32,4,(68u+r6),4927556u);
ST(u32,4,(0u+r0),r0,4927559u);
r0=LD(u32,4,(68u+r6),4927561u);
ST(u32,4,(8u+r0),r0,4927564u);
ST(u32,4,(72u+r6),r3,4927567u);
ST(u8,1,(20u+r4),3u,4927570u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4927580u,4927575u);r4=p;pc=t;goto out;}
L4b305c:steps+=11;
ST(u32,4,(80u+r6),r0,4927580u);
ST(u8,1,(45u+r0),1u,4927583u);
r0=LD(u32,4,(80u+r6),4927587u);
ST(u32,4,(4u+r0),r0,4927590u);
r0=LD(u32,4,(80u+r6),4927593u);
ST(u32,4,(0u+r0),r0,4927596u);
r0=LD(u32,4,(80u+r6),4927598u);
ST(u32,4,(8u+r0),r0,4927601u);
ST(u32,4,(84u+r6),r3,4927604u);
ST(u8,1,(20u+r4),4u,4927607u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4927617u,4927612u);r4=p;pc=t;goto out;}
L4b3081:steps+=11;
ST(u32,4,(92u+r6),r0,4927617u);
ST(u8,1,(45u+r0),1u,4927620u);
r0=LD(u32,4,(92u+r6),4927624u);
ST(u32,4,(4u+r0),r0,4927627u);
r0=LD(u32,4,(92u+r6),4927630u);
ST(u32,4,(0u+r0),r0,4927633u);
r0=LD(u32,4,(92u+r6),4927635u);
ST(u32,4,(8u+r0),r0,4927638u);
ST(u32,4,(96u+r6),r3,4927641u);
ST(u8,1,(20u+r4),5u,4927644u);
{u32 t=4946256u,p=r4-4;ST(u32,4,p,4927654u,4927649u);r4=p;pc=t;goto out;}
L4b30a6:steps+=19;
ST(u32,4,(104u+r6),r0,4927654u);
ST(u8,1,(49u+r0),1u,4927657u);
r0=LD(u32,4,(104u+r6),4927661u);
ST(u32,4,(4u+r0),r0,4927664u);
r0=LD(u32,4,(104u+r6),4927667u);
ST(u32,4,(0u+r0),r0,4927670u);
r0=LD(u32,4,(104u+r6),4927672u);
ST(u32,4,(8u+r0),r0,4927675u);
ST(u32,4,(108u+r6),r3,4927678u);
ST(u32,4,(48u+r6),r3,4927681u);
ST(u32,4,(44u+r6),r3,4927684u);
r0=r6;
r1=LD(u32,4,(12u+r4),4927689u);
ST(u32,4,(0u+X->fs),r1,4927693u);
{u32 x=LD(u32,4,r4,4927700u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4927701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4927702u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4927706u);r4+=8;goto out;}
L4b30e0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927712u);r4=p;}
{u32 t=4934160u,p=r4-4;ST(u32,4,p,4927718u,4927713u);r4=p;pc=t;goto out;}
L4b30e6:steps+=2;
{u32 x=LD(u32,4,r4,4927718u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4927719u);r4+=4;goto out;}
L4b30f0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927728u);r4=p;}
{u32 t=4934224u,p=r4-4;ST(u32,4,p,4927734u,4927729u);r4=p;pc=t;goto out;}
L4b30f6:steps+=2;
{u32 x=LD(u32,4,r4,4927734u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4927735u);r4+=4;goto out;}
L4b3100:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927744u);r4=p;}
{u32 t=4934288u,p=r4-4;ST(u32,4,p,4927750u,4927745u);r4=p;pc=t;goto out;}
L4b3106:steps+=2;
{u32 x=LD(u32,4,r4,4927750u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4927751u);r4+=4;goto out;}
L4b3110:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4927760u);r4=p;}
{u32 t=4934352u,p=r4-4;ST(u32,4,p,4927766u,4927761u);r4=p;pc=t;goto out;}
L4b3116:steps+=2;
{u32 x=LD(u32,4,r4,4927766u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4927767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927776u:goto L4b3120;
default:goto out_flags;}
L4b3120:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4927776u);r4=p;}
{u32 x=7128115u,p=r4-4;ST(u32,4,p,x,4927778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4927783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927789u);r4=p;}
r0=LD(u32,4,(7721152u),4927790u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927797u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4927802u);
r0=LD(u32,4,(20u+r4),4927808u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,4927814u);
ST(u32,4,(20u+r0),r1,4927821u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4927824u);
ST(u32,4,(32u+r0),r1,4927827u);
ST(u32,4,(36u+r0),r1,4927830u);
ST(u32,4,(40u+r0),r1,4927833u);
ST(u32,4,(48u+r0),r1,4927836u);
ST(u32,4,(52u+r0),r1,4927839u);
ST(u32,4,(56u+r0),r1,4927842u);
ST(u32,4,(64u+r0),r1,4927845u);
ST(u32,4,(60u+r0),r1,4927848u);
ST(u32,4,(72u+r0),r1,4927851u);
ST(u32,4,(68u+r0),r1,4927854u);
r1=LD(u32,4,(4u+r4),4927857u);
ST(u32,4,(0u+X->fs),r1,4927861u);
{u32 x=LD(u32,4,r4,4927868u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4927872u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4927888u:goto L4b3190;
case 4927944u:goto L4b31c8;
case 4927959u:goto L4b31d7;
case 4927963u:goto L4b31db;
case 4927968u:goto L4b31e0;
case 4927978u:goto L4b31ea;
case 4927988u:goto L4b31f4;
case 4927993u:goto L4b31f9;
case 4927996u:goto L4b31fc;
case 4928000u:goto L4b3200;
case 4928005u:goto L4b3205;
case 4928010u:goto L4b320a;
case 4928015u:goto L4b320f;
case 4928021u:goto L4b3215;
case 4928034u:goto L4b3222;
case 4928047u:goto L4b322f;
case 4928062u:goto L4b323e;
case 4928066u:goto L4b3242;
case 4928071u:goto L4b3247;
case 4928081u:goto L4b3251;
case 4928091u:goto L4b325b;
case 4928096u:goto L4b3260;
case 4928099u:goto L4b3263;
case 4928103u:goto L4b3267;
case 4928108u:goto L4b326c;
case 4928113u:goto L4b3271;
case 4928118u:goto L4b3276;
case 4928124u:goto L4b327c;
case 4928145u:goto L4b3291;
case 4928158u:goto L4b329e;
case 4928173u:goto L4b32ad;
case 4928177u:goto L4b32b1;
case 4928182u:goto L4b32b6;
case 4928192u:goto L4b32c0;
case 4928205u:goto L4b32cd;
case 4928233u:goto L4b32e9;
case 4928242u:goto L4b32f2;
case 4928247u:goto L4b32f7;
case 4928256u:goto L4b3300;
case 4928261u:goto L4b3305;
case 4928277u:goto L4b3315;
case 4928287u:goto L4b331f;
case 4928295u:goto L4b3327;
case 4928308u:goto L4b3334;
case 4928323u:goto L4b3343;
case 4928327u:goto L4b3347;
case 4928332u:goto L4b334c;
case 4928342u:goto L4b3356;
case 4928346u:goto L4b335a;
case 4928351u:goto L4b335f;
case 4928356u:goto L4b3364;
case 4928361u:goto L4b3369;
case 4928378u:goto L4b337a;
case 4928380u:goto L4b337c;
case 4928393u:goto L4b3389;
case 4928404u:goto L4b3394;
case 4928408u:goto L4b3398;
case 4928413u:goto L4b339d;
case 4928421u:goto L4b33a5;
case 4928425u:goto L4b33a9;
case 4928430u:goto L4b33ae;
case 4928435u:goto L4b33b3;
case 4928440u:goto L4b33b8;
case 4928454u:goto L4b33c6;
default:goto out_flags;}
L4b3190:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4927888u);r4=p;}
{u32 x=7075464u,p=r4-4;ST(u32,4,p,x,4927890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4927895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927901u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4927905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4927906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4927907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4927908u);r4=p;}
r0=LD(u32,4,(7721152u),4927909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927916u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4927921u);
r3=r1;
r6=r2;
r0=(20u+r4);
r7=(52u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4927938u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,4927944u,4927939u);r4=p;pc=t;goto out;}
L4b31c8:steps+=5;
r5=LD(u32,4,(20u+r4),4927944u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4927950u);
ST(u32,4,(32u+r4),r1,4927953u);
if(zf)goto L4b31db;
L4b31d7:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b31e0;
L4b31db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4927968u,4927963u);r4=p;pc=t;goto out;}
L4b31e0:steps+=3;
r7=LD(u32,4,(24u+r4),4927968u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),4927972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3222;
L4b31ea:steps+=3;
r0=LD(u32,4,(84u+r4),4927978u);
{u32 x=LD(u32,4,(24u+r0),4927982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b31f9;
L4b31f4:steps+=2;
r6=LD(u32,4,(4u+r0),4927988u);
goto L4b31fc;
L4b31f9:steps+=1;
r6=(4u+r0);
L4b31fc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3205;
L4b3200:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928005u,4928000u);r4=p;pc=t;goto out;}
L4b3205:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),4928005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b320f;
L4b320a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928015u,4928010u);r4=p;pc=t;goto out;}
L4b320f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928015u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4928021u,4928016u);r4=p;pc=t;goto out;}
L4b3215:steps+=4;
r2=LD(u32,4,(40u+r7),4928021u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r2),r0,4928027u);
goto L4b33c6;
L4b3222:steps+=4;
r0=(20u+r4);
r7=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928041u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,4928047u,4928042u);r4=p;pc=t;goto out;}
L4b322f:steps+=5;
r5=LD(u32,4,(20u+r4),4928047u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4928053u);
ST(u32,4,(32u+r4),r1,4928056u);
if(zf)goto L4b3242;
L4b323e:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3247;
L4b3242:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928071u,4928066u);r4=p;pc=t;goto out;}
L4b3247:steps+=3;
r7=LD(u32,4,(24u+r4),4928071u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),4928075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3291;
L4b3251:steps+=3;
r0=LD(u32,4,(84u+r4),4928081u);
{u32 x=LD(u32,4,(24u+r0),4928085u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3260;
L4b325b:steps+=2;
r6=LD(u32,4,(4u+r0),4928091u);
goto L4b3263;
L4b3260:steps+=1;
r6=(4u+r0);
L4b3263:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b326c;
L4b3267:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928108u,4928103u);r4=p;pc=t;goto out;}
L4b326c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),4928108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3276;
L4b3271:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928118u,4928113u);r4=p;pc=t;goto out;}
L4b3276:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928118u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4928124u,4928119u);r4=p;pc=t;goto out;}
L4b327c:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4928124u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4928124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4928128u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4928128u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r7),4928132u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4928135u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4928135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b33c6;
L4b3291:steps+=4;
r0=(20u+r4);
r7=(76u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928152u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,4928158u,4928153u);r4=p;pc=t;goto out;}
L4b329e:steps+=5;
r5=LD(u32,4,(20u+r4),4928158u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4928164u);
ST(u32,4,(32u+r4),r1,4928167u);
if(zf)goto L4b32b1;
L4b32ad:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b32b6;
L4b32b1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928182u,4928177u);r4=p;pc=t;goto out;}
L4b32b6:steps+=3;
r2=LD(u32,4,(32u+r4),4928182u);
{u32 x=LD(u32,4,(24u+r4),4928186u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3327;
L4b32c0:steps+=3;
r3=LD(u32,4,(84u+r4),4928192u);
r7=(36u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4928205u,4928200u);r4=p;pc=t;goto out;}
L4b32cd:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4928205u);r4=p;}
ST(u32,4,(80u+r4),0u,4928207u);
r1=LD(u32,4,(20u+r0),4928215u);
{u32 x=7355572u,p=r4-4;ST(u32,4,p,x,4928218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928223u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4928224u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4928233u,4928228u);r4=p;pc=t;goto out;}
L4b32e9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b32f7;
L4b32f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928247u,4928242u);r4=p;pc=t;goto out;}
L4b32f7:steps+=3;
r6=LD(u32,4,(24u+r4),4928247u);
{u32 x=r6,y=(LD(u32,4,(4u+r5),4928251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3305;
L4b3300:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928261u,4928256u);r4=p;pc=t;goto out;}
L4b3305:steps+=4;
r2=LD(u32,4,(40u+r6),4928261u);
ST(u8,1,(0u+r2),((r3>>0)&255u),4928264u);
{u32 x=LD(u32,4,(60u+r4),4928266u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b33c6;
L4b3315:steps+=3;
r0=LD(u32,4,(40u+r4),4928277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4928287u,4928282u);r4=p;pc=t;goto out;}
L4b331f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b33c6;
L4b3327:steps+=4;
r1=(20u+r4);
r7=(88u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928302u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,4928308u,4928303u);r4=p;pc=t;goto out;}
L4b3334:steps+=5;
r5=LD(u32,4,(20u+r4),4928308u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4928314u);
ST(u32,4,(32u+r4),r2,4928317u);
if(zf)goto L4b3347;
L4b3343:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b334c;
L4b3347:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928332u,4928327u);r4=p;pc=t;goto out;}
L4b334c:steps+=3;
r7=LD(u32,4,(24u+r4),4928332u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),4928336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b337c;
L4b3356:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b335f;
L4b335a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928351u,4928346u);r4=p;pc=t;goto out;}
L4b335f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),4928351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3369;
L4b3364:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928361u,4928356u);r4=p;pc=t;goto out;}
L4b3369:steps+=6;
r0=LD(u32,4,(84u+r4),4928361u);
r1=LD(u32,4,(40u+r7),4928365u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4928368u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4928370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928372u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4928378u,4928373u);r4=p;pc=t;goto out;}
L4b337a:steps+=1;
goto L4b33c6;
L4b337c:steps+=4;
r1=(20u+r4);
r7=(100u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928387u);r4=p;}
{u32 t=4933312u,p=r4-4;ST(u32,4,p,4928393u,4928388u);r4=p;pc=t;goto out;}
L4b3389:steps+=4;
r6=LD(u32,4,(20u+r4),4928393u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),4928399u);
if(zf)goto L4b3398;
L4b3394:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b339d;
L4b3398:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928413u,4928408u);r4=p;pc=t;goto out;}
L4b339d:steps+=3;
r7=LD(u32,4,(24u+r4),4928413u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b33c6;
L4b33a5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b33ae;
L4b33a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928430u,4928425u);r4=p;pc=t;goto out;}
L4b33ae:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4928430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b33b8;
L4b33b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928440u,4928435u);r4=p;pc=t;goto out;}
L4b33b8:steps+=6;
r2=LD(u32,4,(84u+r4),4928440u);
r1=LD(u32,4,(40u+r7),4928444u);
r0=LD(u32,4,(44u+r7),4928447u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4928450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4928451u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4928454u,4928452u);r4=p;pc=t;goto out;}
L4b33c6:steps+=9;
r1=LD(u32,4,(68u+r4),4928454u);
ST(u32,4,(0u+X->fs),r1,4928458u);
{u32 x=LD(u32,4,r4,4928465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4928466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4928467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4928468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4928469u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4928473u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b33e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4928480u:goto L4b33e0;
case 4928533u:goto L4b3415;
default:goto out_flags;}
L4b33e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4928480u);r4=p;}
{u32 x=7135485u,p=r4-4;ST(u32,4,p,x,4928482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4928487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928495u);r4=p;}
r0=LD(u32,4,(7721152u),4928496u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928503u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4928508u);
r6=LD(u32,4,(28u+r4),4928514u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928521u);r4=p;}
ST(u32,4,(0u+r6),7356224u,4928522u);
{u32 t=4927776u,p=r4-4;ST(u32,4,p,4928533u,4928528u);r4=p;pc=t;goto out;}
L4b3415:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r6),r0,4928535u);
ST(u32,4,(88u+r6),r0,4928538u);
ST(u32,4,(92u+r6),r0,4928541u);
ST(u8,1,(7787680u),((r0>>0)&255u),4928544u);
r0=r6;
r1=LD(u32,4,(12u+r4),4928551u);
ST(u32,4,(0u+X->fs),r1,4928555u);
{u32 x=LD(u32,4,r4,4928562u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4928563u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4928567u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4928576u:goto L4b3440;
case 4928584u:goto L4b3448;
case 4928591u:goto L4b344f;
case 4928597u:goto L4b3455;
case 4928600u:goto L4b3458;
default:goto out_flags;}
L4b3440:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928576u);r4=p;}
r6=r1;
{u32 t=4928768u,p=r4-4;ST(u32,4,p,4928584u,4928579u);r4=p;pc=t;goto out;}
L4b3448:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4928584u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3458;
L4b344f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928591u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4928597u,4928592u);r4=p;pc=t;goto out;}
L4b3455:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3458:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4928602u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4928603u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4928608u:goto L4b3460;
case 4928668u:goto L4b349c;
case 4928680u:goto L4b34a8;
case 4928689u:goto L4b34b1;
case 4928692u:goto L4b34b4;
case 4928713u:goto L4b34c9;
case 4928719u:goto L4b34cf;
case 4928728u:goto L4b34d8;
case 4928731u:goto L4b34db;
default:goto out_flags;}
L4b3460:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4928608u);r4=p;}
{u32 x=7128067u,p=r4-4;ST(u32,4,p,x,4928610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4928615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4928623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4928625u);r4=p;}
r0=LD(u32,4,(7721152u),4928626u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928633u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4928638u);
r7=LD(u32,4,(36u+r4),4928644u);
r6=(44u+r7);
ST(u32,4,(28u+r4),1u,4928651u);
r0=LD(u32,4,(4u+r6),4928659u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b34b4;
L4b349c:steps+=5;
r1=LD(u32,4,(8u+r6),4928668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928672u);r4=p;}
r1=r6;
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4928680u,4928675u);r4=p;pc=t;goto out;}
L4b34a8:steps+=3;
r0=LD(u32,4,(4u+r6),4928680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928683u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4928689u,4928684u);r4=p;pc=t;goto out;}
L4b34b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b34b4:steps+=6;
ST(u32,4,(4u+r6),r3,4928692u);
ST(u32,4,(8u+r6),r3,4928695u);
ST(u32,4,(12u+r6),r3,4928698u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4928701u);
r3=(28u+r7);
{u32 t=4934736u,p=r4-4;ST(u32,4,p,4928713u,4928708u);r4=p;pc=t;goto out;}
L4b34c9:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4928713u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b34db;
L4b34cf:steps+=3;
r2=LD(u32,4,(4u+r7),4928719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4928722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4928728u,4928723u);r4=p;pc=t;goto out;}
L4b34d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b34db:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r7),15u,4928733u);
ST(u32,4,(20u+r7),r0,4928740u);
ST(u8,1,(4u+r7),((r0>>0)&255u),4928743u);
r1=LD(u32,4,(20u+r4),4928746u);
ST(u32,4,(0u+X->fs),r1,4928750u);
{u32 x=LD(u32,4,r4,4928757u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4928758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4928759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4928760u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4928764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4928768u:goto L4b3500;
case 4928840u:goto L4b3548;
case 4928848u:goto L4b3550;
case 4928862u:goto L4b355e;
case 4928867u:goto L4b3563;
case 4928875u:goto L4b356b;
case 4928885u:goto L4b3575;
case 4928890u:goto L4b357a;
case 4928896u:goto L4b3580;
case 4928909u:goto L4b358d;
case 4928913u:goto L4b3591;
case 4928918u:goto L4b3596;
case 4928954u:goto L4b35ba;
case 4928974u:goto L4b35ce;
case 4928984u:goto L4b35d8;
case 4928991u:goto L4b35df;
case 4929004u:goto L4b35ec;
case 4929016u:goto L4b35f8;
case 4929019u:goto L4b35fb;
case 4929045u:goto L4b3615;
default:goto out_flags;}
L4b3500:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4928768u);r4=p;}
{u32 x=7135432u,p=r4-4;ST(u32,4,p,x,4928770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4928775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928781u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4928785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4928786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4928787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4928788u);r4=p;}
r0=LD(u32,4,(7721152u),4928789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928796u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4928801u);
r5=r1;
ST(u32,4,(28u+r4),r5,4928809u);
ST(u32,4,(0u+r5),7356224u,4928813u);
ST(u32,4,(40u+r4),1u,4928820u);
r1=LD(u32,4,(7894388u),4928828u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b3548:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b35d8;
L4b3550:steps+=5;
r0=LD(u32,4,(7894392u),4928848u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b35d8;
L4b355e:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r1<<0)),4928862u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b356b;
L4b3563:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4928840u;goto out_flags;}goto L4b3548;}
L4b356b:steps+=3;
{u32 x=r1,y=(LD(u32,4,(7894392u),4928875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if((cf|zf))goto L4b3580;
L4b3575:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928890u,4928885u);r4=p;pc=t;goto out;}
L4b357a:steps+=1;
r1=LD(u32,4,(7894388u),4928890u);
L4b3580:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(7894392u),4928901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b3591;
L4b358d:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b3596;
L4b3591:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4928918u,4928913u);r4=p;pc=t;goto out;}
L4b3596:steps+=12;
r2=LD(u32,4,(28u+r4),4928918u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4928922u);
r0=LD(u32,4,(24u+r4),4928926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928930u);r4=p;}
r0=LD(u32,4,(32u+r4),4928931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4928935u);r4=p;}
r2=LD(u32,4,(7894392u),4928936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4928942u);r4=p;}
r1=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4928946u);r4=p;}
r0=r6;
{u32 t=4949264u,p=r4-4;ST(u32,4,p,4928954u,4928949u);r4=p;pc=t;goto out;}
L4b35ba:steps+=6;
r2=LD(u32,4,(44u+r4),4928954u);
r1=LD(u32,4,(7894392u),4928958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4928964u);r4=p;}
r0=(4294967264u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928968u);r4=p;}
{u32 t=4949648u,p=r4-4;ST(u32,4,p,4928974u,4928969u);r4=p;pc=t;goto out;}
L4b35ce:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(7894392u),4928977u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894392u),z,4928977u);}
L4b35d8:steps+=3;
r0=LD(u32,4,(84u+r5),4928984u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b35fb;
L4b35df:steps+=4;
r1=LD(u32,4,(28u+r4),4928991u);
r7=LD(u32,4,(88u+r5),4928995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4928998u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4929004u,4928999u);r4=p;pc=t;goto out;}
L4b35ec:steps+=4;
r0=LD(u32,4,(84u+r5),4929004u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929010u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4929016u,4929011u);r4=p;pc=t;goto out;}
L4b35f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b35fb:steps+=7;
ST(u32,4,(84u+r5),r3,4929019u);
ST(u32,4,(88u+r5),r3,4929022u);
ST(u32,4,(92u+r5),r3,4929025u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929031u);r4=p;}
ST(u32,4,(44u+r4),4294967295u,4929032u);
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4929045u,4929040u);r4=p;pc=t;goto out;}
L4b3615:steps+=9;
r1=LD(u32,4,(32u+r4),4929045u);
ST(u32,4,(0u+X->fs),r1,4929049u);
{u32 x=LD(u32,4,r4,4929056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4929057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4929058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4929059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4929060u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4929064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4929072u:goto L4b3630;
case 4929081u:goto L4b3639;
case 4929086u:goto L4b363e;
case 4929089u:goto L4b3641;
case 4929104u:goto L4b3650;
case 4929108u:goto L4b3654;
case 4929111u:goto L4b3657;
case 4929120u:goto L4b3660;
case 4929127u:goto L4b3667;
case 4929155u:goto L4b3683;
case 4929162u:goto L4b368a;
case 4929190u:goto L4b36a6;
case 4929195u:goto L4b36ab;
case 4929209u:goto L4b36b9;
case 4929214u:goto L4b36be;
case 4929217u:goto L4b36c1;
case 4929230u:goto L4b36ce;
case 4929234u:goto L4b36d2;
case 4929242u:goto L4b36da;
case 4929247u:goto L4b36df;
default:goto out_flags;}
L4b3630:steps+=3;
{u32 x=LD(u32,4,(28u+r6),4929072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r6),4929076u);
if(cf)goto L4b363e;
L4b3639:steps+=2;
r0=LD(u32,4,(8u+r6),4929081u);
goto L4b3641;
L4b363e:steps+=1;
r0=(8u+r6);
L4b3641:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929090u);r4=p;}
r0=LD(u32,4,(20u+r3),4929091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929094u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4929095u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4929104u,4929099u);r4=p;pc=t;goto out;}
L4b3650:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3657;
L4b3654:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4929110u);r4+=4;goto out;}
L4b3657:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4929112u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(0u+r1);
L4b3660:steps+=3;
r0=LD(u32,4,(84u+r6),4929120u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b36df;
L4b3667:steps+=11;
r1=LD(u32,4,(88u+r6),4929127u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929137u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929137u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b36df;
L4b3683:steps+=3;
r0=LD(u32,4,(84u+r6),4929155u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b36a6;
L4b368a:steps+=11;
r1=LD(u32,4,(88u+r6),4929162u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929172u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b36ab;
L4b36a6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4929195u,4929190u);r4=p;pc=t;goto out;}
L4b36ab:steps+=5;
r1=LD(u32,4,(84u+r6),4929195u);
r2=LD(u32,4,(20u+r3),4929198u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r3),4929203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b36be;
L4b36b9:steps+=2;
r0=LD(u32,4,(4u+r3),4929209u);
goto L4b36c1;
L4b36be:steps+=1;
r0=(4u+r3);
L4b36c1:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4929217u);r4=p;}
r2=LD(u32,4,(20u+r1),4929218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4929222u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4929223u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4929230u,4929225u);r4=p;pc=t;goto out;}
L4b36ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b36da;
L4b36d2:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4929120u;goto out_flags;}goto L4b3660;}
L4b36da:steps+=4;
{u32 x=LD(u32,4,r4,4929242u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4929245u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4929246u);r4+=4;goto out;}
L4b36df:steps+=4;
{u32 x=LD(u32,4,r4,4929247u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4929250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4929251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b36f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4929264u:goto L4b36f0;
case 4929284u:goto L4b3704;
case 4929289u:goto L4b3709;
case 4929292u:goto L4b370c;
case 4929311u:goto L4b371f;
case 4929315u:goto L4b3723;
case 4929323u:goto L4b372b;
case 4929329u:goto L4b3731;
case 4929340u:goto L4b373c;
case 4929370u:goto L4b375a;
case 4929377u:goto L4b3761;
case 4929403u:goto L4b377b;
case 4929408u:goto L4b3780;
case 4929422u:goto L4b378e;
case 4929427u:goto L4b3793;
case 4929430u:goto L4b3796;
case 4929443u:goto L4b37a3;
case 4929447u:goto L4b37a7;
case 4929455u:goto L4b37af;
case 4929462u:goto L4b37b6;
case 4929488u:goto L4b37d0;
case 4929493u:goto L4b37d5;
case 4929509u:goto L4b37e5;
case 4929520u:goto L4b37f0;
case 4929527u:goto L4b37f7;
case 4929553u:goto L4b3811;
case 4929560u:goto L4b3818;
case 4929586u:goto L4b3832;
case 4929591u:goto L4b3837;
case 4929607u:goto L4b3847;
case 4929611u:goto L4b384b;
case 4929619u:goto L4b3853;
case 4929621u:goto L4b3855;
default:goto out_flags;}
L4b36f0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929265u);r4=p;}
r5=LD(u32,4,(12u+r4),4929266u);
{u32 x=LD(u32,4,(24u+r5),4929270u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r1,4929274u);
r1=LD(u32,4,(20u+r5),4929278u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4929281u);r4=p;}
if(cf)goto L4b3709;
L4b3704:steps+=2;
r0=LD(u32,4,(4u+r5),4929284u);
goto L4b370c;
L4b3709:steps+=1;
r0=(4u+r5);
L4b370c:steps+=8;
r6=LD(u32,4,(20u+r4),4929292u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929297u);r4=p;}
r0=LD(u32,4,(20u+r6),4929298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929301u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4929302u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4929311u,4929306u);r4=p;pc=t;goto out;}
L4b371f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b372b;
L4b3723:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,4929317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4929318u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4929319u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4929320u);r4+=12;goto out;}
L4b372b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4929323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4929324u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4b3731:steps+=3;
r0=LD(u32,4,(48u+r6),4929329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b37e5;
L4b373c:steps+=10;
r1=LD(u32,4,(52u+r6),4929340u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929350u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929350u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b37e5;
L4b375a:steps+=3;
r0=LD(u32,4,(48u+r6),4929370u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b377b;
L4b3761:steps+=10;
r1=LD(u32,4,(52u+r6),4929377u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929387u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929387u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3780;
L4b377b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4929408u,4929403u);r4=p;pc=t;goto out;}
L4b3780:steps+=5;
r1=LD(u32,4,(48u+r6),4929408u);
r2=LD(u32,4,(20u+r5),4929411u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r5),4929416u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3793;
L4b378e:steps+=2;
r0=LD(u32,4,(4u+r5),4929422u);
goto L4b3796;
L4b3793:steps+=1;
r0=(4u+r5);
L4b3796:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4929430u);r4=p;}
r2=LD(u32,4,(20u+r1),4929431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4929435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4929436u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4929443u,4929438u);r4=p;pc=t;goto out;}
L4b37a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b37af;
L4b37a7:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4929329u;goto out_flags;}goto L4b3731;}
L4b37af:steps+=3;
r0=LD(u32,4,(48u+r6),4929455u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b37d0;
L4b37b6:steps+=10;
r1=LD(u32,4,(52u+r6),4929462u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929472u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929472u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b37d5;
L4b37d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4929493u,4929488u);r4=p;pc=t;goto out;}
L4b37d5:steps+=9;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),4929498u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4929501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4929502u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4929503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4929504u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4929505u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4929506u);r4+=12;goto out;}
L4b37e5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L4b37f0:steps+=3;
r0=LD(u32,4,(48u+r6),4929520u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3853;
L4b37f7:steps+=10;
r1=LD(u32,4,(52u+r6),4929527u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929537u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929537u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b3853;
L4b3811:steps+=3;
r0=LD(u32,4,(48u+r6),4929553u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3832;
L4b3818:steps+=10;
r1=LD(u32,4,(52u+r6),4929560u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929570u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929570u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3837;
L4b3832:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4929591u,4929586u);r4=p;pc=t;goto out;}
L4b3837:steps+=6;
r0=LD(u32,4,(48u+r6),4929591u);
r1=LD(u32,4,(16u+r4),4929594u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929601u);r4=p;}
{u32 t=4929264u,p=r4-4;ST(u32,4,p,4929607u,4929602u);r4=p;pc=t;goto out;}
L4b3847:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3855;
L4b384b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4929520u;goto out_flags;}goto L4b37f0;}
L4b3853:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b3855:steps+=6;
{u32 x=LD(u32,4,r4,4929621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4929622u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4929623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4929624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4929625u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4929626u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4929632u:goto L4b3860;
case 4929648u:goto L4b3870;
case 4929659u:goto L4b387b;
case 4929691u:goto L4b389b;
case 4929698u:goto L4b38a2;
case 4929726u:goto L4b38be;
case 4929731u:goto L4b38c3;
case 4929745u:goto L4b38d1;
case 4929750u:goto L4b38d6;
case 4929753u:goto L4b38d9;
case 4929766u:goto L4b38e6;
case 4929770u:goto L4b38ea;
case 4929781u:goto L4b38f5;
case 4929788u:goto L4b38fc;
case 4929816u:goto L4b3918;
case 4929821u:goto L4b391d;
case 4929832u:goto L4b3928;
default:goto out_flags;}
L4b3860:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4929633u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4b3870;
L4b3870:steps+=3;
r0=LD(u32,4,(32u+r6),4929648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3928;
L4b387b:steps+=11;
r1=LD(u32,4,(36u+r6),4929659u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929669u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b3928;
L4b389b:steps+=3;
r0=LD(u32,4,(32u+r6),4929691u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b38be;
L4b38a2:steps+=11;
r1=LD(u32,4,(36u+r6),4929698u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929708u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929708u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b38c3;
L4b38be:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4929731u,4929726u);r4=p;pc=t;goto out;}
L4b38c3:steps+=5;
r1=LD(u32,4,(32u+r6),4929731u);
r2=LD(u32,4,(20u+r3),4929734u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r3),4929739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b38d6;
L4b38d1:steps+=2;
r0=LD(u32,4,(4u+r3),4929745u);
goto L4b38d9;
L4b38d6:steps+=1;
r0=(4u+r3);
L4b38d9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4929753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929754u);r4=p;}
r0=LD(u32,4,(20u+r1),4929755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929758u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4929759u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4929766u,4929761u);r4=p;pc=t;goto out;}
L4b38e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b38f5;
L4b38ea:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4929648u;goto out_flags;}goto L4b3870;}
L4b38f5:steps+=3;
r0=LD(u32,4,(32u+r6),4929781u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3918;
L4b38fc:steps+=11;
r1=LD(u32,4,(36u+r6),4929788u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4929798u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4929798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b391d;
L4b3918:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4929821u,4929816u);r4=p;pc=t;goto out;}
L4b391d:steps+=6;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r6),4929826u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4929829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4929830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4929831u);r4+=4;goto out;}
L4b3928:steps+=4;
{u32 x=LD(u32,4,r4,4929832u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4929835u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4929836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
