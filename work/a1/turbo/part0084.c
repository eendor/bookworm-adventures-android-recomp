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
u32 a1_f581840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773376u:goto L581840;
case 5773413u:goto L581865;
case 5773424u:goto L581870;
case 5773429u:goto L581875;
case 5773432u:goto L581878;
case 5773447u:goto L581887;
case 5773460u:goto L581894;
case 5773464u:goto L581898;
case 5773467u:goto L58189b;
case 5773473u:goto L5818a1;
case 5773477u:goto L5818a5;
case 5773491u:goto L5818b3;
case 5773498u:goto L5818ba;
case 5773515u:goto L5818cb;
case 5773542u:goto L5818e6;
case 5773551u:goto L5818ef;
case 5773555u:goto L5818f3;
case 5773567u:goto L5818ff;
case 5773572u:goto L581904;
case 5773575u:goto L581907;
case 5773588u:goto L581914;
case 5773592u:goto L581918;
case 5773614u:goto L58192e;
case 5773641u:goto L581949;
default:goto out_flags;}
L581840:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5773379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5773383u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5773384u);r4=p;}
r5=LD(u32,4,(28u+r4),5773385u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773390u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5773393u);
r6=LD(u32,4,(4u+r0),5773396u);
{u32 x=LD(u8,1,(45u+r6),5773399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5773407u);
if(!zf)goto L5818a5;
L581865:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5773413u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5773417u);
r3=r6;
if(cf)goto L581875;
L581870:steps+=2;
r0=LD(u32,4,(16u+r6),5773424u);
goto L581878;
L581875:steps+=1;
r0=(16u+r6);
L581878:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773433u);r4=p;}
r0=LD(u32,4,(20u+r7),5773434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773437u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5773438u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5773447u,5773442u);r4=p;pc=t;goto out;}
L581887:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5773454u);
if(zf)goto L581898;
L581894:steps+=2;
r6=LD(u32,4,(0u+r6),5773460u);
goto L58189b;
L581898:steps+=1;
r6=LD(u32,4,(8u+r6),5773464u);
L58189b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5773467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5773413u;goto out_flags;}goto L581865;}
L5818a1:steps+=1;
r2=LD(u32,4,(32u+r4),5773473u);
L5818a5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5773481u);
ST(u32,4,(16u+r4),r2,5773485u);
if(zf)goto L5818f3;
L5818b3:steps+=3;
r1=LD(u32,4,(4u+r2),5773491u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5773494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5818e6;
L5818ba:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773498u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5773499u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773505u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5773515u,5773510u);r4=p;pc=t;goto out;}
L5818cb:steps+=12;
r1=LD(u32,4,(0u+r0),5773515u);
r2=LD(u32,4,(4u+r0),5773517u);
ST(u32,4,(0u+r5),r1,5773520u);
ST(u32,4,(4u+r5),r2,5773523u);
ST(u8,1,(8u+r5),1u,5773526u);
r0=r5;
{u32 x=LD(u32,4,r4,5773532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5773533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5773534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5773535u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5773539u);r4+=12;goto out;}
L5818e6:steps+=2;
r6=(16u+r4);
{u32 t=5828032u,p=r4-4;ST(u32,4,p,5773551u,5773546u);r4=p;pc=t;goto out;}
L5818ef:steps+=1;
r6=LD(u32,4,(20u+r4),5773551u);
L5818f3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5773555u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5773559u);
r1=(12u+r6);
if(cf)goto L581904;
L5818ff:steps+=2;
r0=LD(u32,4,(4u+r7),5773567u);
goto L581907;
L581904:steps+=1;
r0=(4u+r7);
L581907:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5773575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773576u);r4=p;}
r0=LD(u32,4,(20u+r1),5773577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773580u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5773581u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5773588u,5773583u);r4=p;pc=t;goto out;}
L581914:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L581949;
L581918:steps+=8;
r1=LD(u32,4,(36u+r4),5773592u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773596u);r4=p;}
r7=LD(u32,4,(36u+r4),5773597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773601u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5773606u);r4=p;}
r1=r3;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5773614u,5773609u);r4=p;pc=t;goto out;}
L58192e:steps+=12;
r1=LD(u32,4,(0u+r0),5773614u);
r2=LD(u32,4,(4u+r0),5773616u);
ST(u32,4,(0u+r5),r1,5773619u);
ST(u32,4,(4u+r5),r2,5773622u);
ST(u8,1,(8u+r5),1u,5773625u);
r0=r5;
{u32 x=LD(u32,4,r4,5773631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5773632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5773633u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5773634u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5773638u);r4+=12;goto out;}
L581949:steps+=11;
r0=LD(u32,4,(16u+r4),5773641u);
{u32 x=LD(u32,4,r4,5773645u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5773646u);
ST(u32,4,(0u+r5),r0,5773649u);
{u32 x=LD(u32,4,r4,5773652u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5773653u);
r0=r5;
{u32 x=LD(u32,4,r4,5773659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5773660u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5773664u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5819a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773728u:goto L5819a0;
case 5773747u:goto L5819b3;
case 5773757u:goto L5819bd;
case 5773762u:goto L5819c2;
case 5773771u:goto L5819cb;
case 5773780u:goto L5819d4;
case 5773785u:goto L5819d9;
case 5773788u:goto L5819dc;
case 5773803u:goto L5819eb;
case 5773807u:goto L5819ef;
case 5773813u:goto L5819f5;
case 5773828u:goto L581a04;
default:goto out_flags;}
L5819a0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5773731u);r4=p;}
r5=LD(u32,4,(28u+r4),5773732u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773737u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5810128u,p=r4-4;ST(u32,4,p,5773747u,5773742u);r4=p;pc=t;goto out;}
L5819b3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5773751u);
if(!zf)goto L5819c2;
L5819bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5773762u,5773757u);r4=p;pc=t;goto out;}
L5819c2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5773762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5773765u);
if(zf)goto L5819f5;
L5819cb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5773771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5773775u);
if(cf)goto L5819d9;
L5819d4:steps+=2;
r6=LD(u32,4,(16u+r6),5773780u);
goto L5819dc;
L5819d9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5819dc:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773788u);r4=p;}
r0=LD(u32,4,(20u+r7),5773789u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773793u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5773794u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5773803u,5773798u);r4=p;pc=t;goto out;}
L5819eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5819f5;
L5819ef:steps+=2;
r0=(16u+r4);
goto L581a04;
L5819f5:steps+=4;
r1=LD(u32,4,(4u+r3),5773813u);
ST(u32,4,(28u+r4),r1,5773816u);
ST(u32,4,(24u+r4),r3,5773820u);
r0=(24u+r4);
L581a04:steps+=10;
r2=LD(u32,4,(0u+r0),5773828u);
r0=LD(u32,4,(4u+r0),5773830u);
{u32 x=LD(u32,4,r4,5773833u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5773834u);
{u32 x=LD(u32,4,r4,5773837u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5773838u);
r0=r5;
{u32 x=LD(u32,4,r4,5773843u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5773847u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773904u:goto L581a50;
case 5773955u:goto L581a83;
case 5773961u:goto L581a89;
case 5773966u:goto L581a8e;
case 5773973u:goto L581a95;
case 5773983u:goto L581a9f;
case 5773991u:goto L581aa7;
case 5773996u:goto L581aac;
case 5774026u:goto L581aca;
case 5774046u:goto L581ade;
case 5774060u:goto L581aec;
case 5774070u:goto L581af6;
case 5774086u:goto L581b06;
case 5774096u:goto L581b10;
case 5774099u:goto L581b13;
case 5774124u:goto L581b2c;
case 5774134u:goto L581b36;
case 5774143u:goto L581b3f;
case 5774145u:goto L581b41;
case 5774149u:goto L581b45;
case 5774154u:goto L581b4a;
case 5774159u:goto L581b4f;
case 5774164u:goto L581b54;
default:goto out_flags;}
L581a50:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5773904u);r4=p;}
{u32 x=7856016u,p=r4-4;ST(u32,4,p,x,5773906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5773911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773917u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5773921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5773922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773924u);r4=p;}
r0=LD(u32,4,(8474856u),5773925u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773932u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5773937u);
r3=r1;
r6=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5773947u);r4=p;}
r0=r6;
{u32 t=5811744u,p=r4-4;ST(u32,4,p,5773955u,5773950u);r4=p;pc=t;goto out;}
L581a83:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L581a8e;
L581a89:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5773966u,5773961u);r4=p;pc=t;goto out;}
L581a8e:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5773966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(zf)goto L581aa7;
L581a95:steps+=3;
r0=(12u+r7);
r1=r3;
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5773983u,5773978u);r4=p;pc=t;goto out;}
L581a9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581b3f;
L581aa7:steps+=1;
{u32 t=5812112u,p=r4-4;ST(u32,4,p,5773996u,5773991u);r4=p;pc=t;goto out;}
L581aac:steps+=10;
ST(u32,4,(32u+r4),r0,5773996u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5774002u);
ST(u32,4,(88u+r4),r0,5774006u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5774015u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5774020u);r4=p;}
{u32 t=5792224u,p=r4-4;ST(u32,4,p,5774026u,5774021u);r4=p;pc=t;goto out;}
L581aca:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5774026u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5774027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774028u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5774033u);r4=p;}
r0=r6;
ST(u8,1,(104u+r4),1u,5774036u);
{u32 t=5790656u,p=r4-4;ST(u32,4,p,5774046u,5774041u);r4=p;pc=t;goto out;}
L581ade:steps+=4;
r5=LD(u32,4,(0u+r0),5774046u);
r7=LD(u32,4,(4u+r0),5774048u);
r6=(68u+r4);
{u32 t=5827680u,p=r4-4;ST(u32,4,p,5774060u,5774055u);r4=p;pc=t;goto out;}
L581aec:steps+=3;
r0=LD(u32,4,(72u+r4),5774060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5774070u,5774065u);r4=p;pc=t;goto out;}
L581af6:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),5774075u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,5774080u);
if(cf)goto L581b13;
L581b06:steps+=3;
r1=LD(u32,4,(44u+r4),5774086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5774090u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5774096u,5774091u);r4=p;pc=t;goto out;}
L581b10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L581b13:steps+=5;
r6=(28u+r4);
ST(u32,4,(64u+r4),15u,5774103u);
ST(u32,4,(60u+r4),r3,5774111u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5774115u);
{u32 t=5827680u,p=r4-4;ST(u32,4,p,5774124u,5774119u);r4=p;pc=t;goto out;}
L581b2c:steps+=3;
r2=LD(u32,4,(32u+r4),5774124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5774128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5774134u,5774129u);r4=p;pc=t;goto out;}
L581b36:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r3,5774137u);
goto L581b41;
L581b3f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L581b41:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581b4a;
L581b45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774154u,5774149u);r4=p;pc=t;goto out;}
L581b4a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),5774154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581b54;
L581b4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774164u,5774159u);r4=p;pc=t;goto out;}
L581b54:steps+=10;
r0=(40u+r7);
r1=LD(u32,4,(80u+r4),5774167u);
ST(u32,4,(0u+X->fs),r1,5774171u);
{u32 x=LD(u32,4,r4,5774178u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5774179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5774180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5774181u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5774182u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5774186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774192u:goto L581b70;
default:goto out_flags;}
L581b70:steps+=1;
{pc=5791232u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774208u:goto L581b80;
case 5774225u:goto L581b91;
case 5774235u:goto L581b9b;
case 5774240u:goto L581ba0;
case 5774249u:goto L581ba9;
case 5774259u:goto L581bb3;
case 5774263u:goto L581bb7;
case 5774269u:goto L581bbd;
case 5774284u:goto L581bcc;
default:goto out_flags;}
L581b80:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5774211u);r4=p;}
r5=LD(u32,4,(24u+r4),5774212u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5774216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5774217u);r4=p;}
r0=r6;
{u32 t=5811744u,p=r4-4;ST(u32,4,p,5774225u,5774220u);r4=p;pc=t;goto out;}
L581b91:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(12u+r4),r7,5774229u);
if(!zf)goto L581ba0;
L581b9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774240u,5774235u);r4=p;pc=t;goto out;}
L581ba0:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5774240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r6,5774243u);
if(zf)goto L581bbd;
L581ba9:steps+=3;
r0=(12u+r7);
r1=r3;
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5774259u,5774254u);r4=p;pc=t;goto out;}
L581bb3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581bbd;
L581bb7:steps+=2;
r0=(8u+r4);
goto L581bcc;
L581bbd:steps+=4;
r0=LD(u32,4,(4u+r6),5774269u);
ST(u32,4,(20u+r4),r0,5774272u);
ST(u32,4,(16u+r4),r6,5774276u);
r0=(16u+r4);
L581bcc:steps+=9;
r1=LD(u32,4,(0u+r0),5774284u);
r2=LD(u32,4,(4u+r0),5774286u);
{u32 x=LD(u32,4,r4,5774289u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5774290u);
ST(u32,4,(4u+r5),r2,5774293u);
r0=r5;
{u32 x=LD(u32,4,r4,5774298u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5774302u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774320u:goto L581bf0;
default:goto out_flags;}
L581bf0:steps+=5;
r2=LD(u32,4,(4u+r1),5774320u);
r2=LD(u32,4,(0u+r2),5774323u);
ST(u32,4,(4u+r0),r2,5774325u);
ST(u32,4,(0u+r0),r1,5774328u);
{pc=LD(u32,4,r4,5774330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774336u:goto L581c00;
default:goto out_flags;}
L581c00:steps+=5;
r2=LD(u32,4,(4u+r1),5774336u);
r2=LD(u32,4,(0u+r2),5774339u);
ST(u32,4,(4u+r0),r2,5774341u);
ST(u32,4,(0u+r0),r1,5774344u);
{pc=LD(u32,4,r4,5774346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774352u:goto L581c10;
default:goto out_flags;}
L581c10:steps+=4;
r2=LD(u32,4,(4u+r1),5774352u);
ST(u32,4,(4u+r0),r2,5774355u);
ST(u32,4,(0u+r0),r1,5774358u);
{pc=LD(u32,4,r4,5774360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774368u:goto L581c20;
default:goto out_flags;}
L581c20:steps+=4;
r2=LD(u32,4,(4u+r1),5774368u);
ST(u32,4,(4u+r0),r2,5774371u);
ST(u32,4,(0u+r0),r1,5774374u);
{pc=LD(u32,4,r4,5774376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774432u:goto L581c60;
case 5774458u:goto L581c7a;
case 5774468u:goto L581c84;
case 5774473u:goto L581c89;
case 5774499u:goto L581ca3;
case 5774509u:goto L581cad;
case 5774514u:goto L581cb2;
case 5774538u:goto L581cca;
case 5774548u:goto L581cd4;
case 5774553u:goto L581cd9;
case 5774579u:goto L581cf3;
case 5774589u:goto L581cfd;
case 5774594u:goto L581d02;
case 5774618u:goto L581d1a;
case 5774623u:goto L581d1f;
default:goto out_flags;}
L581c60:steps+=3;
ST(u32,4,(0u+r0),0u,5774432u);
ST(u32,4,(4u+r0),0u,5774438u);
{pc=LD(u32,4,r4,5774445u);r4+=4;goto out;}
L581c7a:steps+=4;
r0=LD(u32,4,(0u+r6),5774458u);
r1=LD(u32,4,(4u+r6),5774460u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5774463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581c89;
L581c84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774473u,5774468u);r4=p;pc=t;goto out;}
L581c89:steps+=3;
r0=LD(u32,4,(4u+r6),5774473u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5774479u);r4+=4;goto out;}
L581ca3:steps+=4;
r2=LD(u32,4,(0u+r6),5774499u);
r0=LD(u32,4,(4u+r6),5774501u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5774504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581cb2;
L581cad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774514u,5774509u);r4=p;pc=t;goto out;}
L581cb2:steps+=5;
r1=LD(u32,4,(4u+r6),5774514u);
r2=LD(u32,4,(0u+r1),5774517u);
ST(u32,4,(4u+r6),r2,5774519u);
r0=r7;
{pc=LD(u32,4,r4,5774524u);r4+=4;goto out;}
L581cca:steps+=4;
r0=LD(u32,4,(0u+r6),5774538u);
r1=LD(u32,4,(4u+r6),5774540u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5774543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581cd9;
L581cd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774553u,5774548u);r4=p;pc=t;goto out;}
L581cd9:steps+=3;
r0=LD(u32,4,(4u+r6),5774553u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5774559u);r4+=4;goto out;}
L581cf3:steps+=4;
r2=LD(u32,4,(0u+r6),5774579u);
r0=LD(u32,4,(4u+r6),5774581u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5774584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581d02;
L581cfd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774594u,5774589u);r4=p;pc=t;goto out;}
L581d02:steps+=5;
r1=LD(u32,4,(4u+r6),5774594u);
r2=LD(u32,4,(0u+r1),5774597u);
ST(u32,4,(4u+r6),r2,5774599u);
r0=r7;
{pc=LD(u32,4,r4,5774604u);r4+=4;goto out;}
L581d1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774623u,5774618u);r4=p;pc=t;goto out;}
L581d1f:steps+=6;
r0=LD(u32,4,(4u+r7),5774623u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5774628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5774636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774640u:goto L581d30;
case 5774646u:goto L581d36;
case 5774650u:goto L581d3a;
case 5774655u:goto L581d3f;
default:goto out_flags;}
L581d30:steps+=3;
r0=LD(u32,4,(0u+r7),5774640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581d3a;
L581d36:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5774646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581d3f;
L581d3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774655u,5774650u);r4=p;pc=t;goto out;}
L581d3f:steps+=6;
r0=LD(u32,4,(4u+r7),5774655u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5774660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5774668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774672u:goto L581d50;
case 5774688u:goto L581d60;
case 5774695u:goto L581d67;
case 5774701u:goto L581d6d;
case 5774704u:goto L581d70;
default:goto out_flags;}
L581d50:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5774674u);
ST(u32,4,(8u+r0),r1,5774677u);
ST(u32,4,(12u+r0),r1,5774680u);
{pc=LD(u32,4,r4,5774683u);r4+=4;goto out;}
L581d60:steps+=3;
r0=LD(u32,4,(4u+r6),5774688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581d70;
L581d67:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774695u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5774701u,5774696u);r4=p;pc=t;goto out;}
L581d6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L581d70:steps+=4;
ST(u32,4,(4u+r6),0u,5774704u);
ST(u32,4,(8u+r6),0u,5774711u);
ST(u32,4,(12u+r6),0u,5774718u);
{pc=LD(u32,4,r4,5774725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774736u:goto L581d90;
case 5774752u:goto L581da0;
case 5774757u:goto L581da5;
case 5774765u:goto L581dad;
case 5774770u:goto L581db2;
case 5774784u:goto L581dc0;
default:goto out_flags;}
L581d90:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5774739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5774740u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5774743u);r4=p;}
r7=LD(u32,4,(8u+r3),5774744u);
{u32 x=LD(u32,4,(4u+r3),5774747u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L581da5;
L581da0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774757u,5774752u);r4=p;pc=t;goto out;}
L581da5:steps+=3;
r6=LD(u32,4,(4u+r3),5774757u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5774760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L581db2;
L581dad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774770u,5774765u);r4=p;pc=t;goto out;}
L581db2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5774770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5774771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5774772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5774773u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774778u);r4=p;}
{u32 t=5791632u,p=r4-4;ST(u32,4,p,5774784u,5774779u);r4=p;pc=t;goto out;}
L581dc0:steps+=5;
{u32 x=LD(u32,4,r4,5774784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5774785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5774786u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5774790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774848u:goto L581e00;
case 5774874u:goto L581e1a;
case 5774884u:goto L581e24;
case 5774889u:goto L581e29;
default:goto out_flags;}
L581e00:steps+=1;
{pc=5791920u;goto out_flags;}
L581e1a:steps+=4;
r0=LD(u32,4,(0u+r6),5774874u);
r1=LD(u32,4,(4u+r6),5774876u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5774879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581e29;
L581e24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774889u,5774884u);r4=p;pc=t;goto out;}
L581e29:steps+=3;
r0=LD(u32,4,(4u+r6),5774889u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5774895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5774912u:goto L581e40;
case 5774918u:goto L581e46;
case 5774922u:goto L581e4a;
case 5774927u:goto L581e4f;
case 5774954u:goto L581e6a;
case 5774959u:goto L581e6f;
default:goto out_flags;}
L581e40:steps+=3;
r0=LD(u32,4,(0u+r7),5774912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581e4a;
L581e46:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5774918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581e4f;
L581e4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774927u,5774922u);r4=p;pc=t;goto out;}
L581e4f:steps+=6;
r0=LD(u32,4,(4u+r7),5774927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5774932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5774940u);r4+=4;goto out;}
L581e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5774959u,5774954u);r4=p;pc=t;goto out;}
L581e6f:steps+=6;
r0=LD(u32,4,(4u+r7),5774959u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5774964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5774972u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775024u:goto L581eb0;
case 5775040u:goto L581ec0;
case 5775046u:goto L581ec6;
case 5775054u:goto L581ece;
case 5775066u:goto L581eda;
case 5775076u:goto L581ee4;
case 5775081u:goto L581ee9;
default:goto out_flags;}
L581eb0:steps+=2;
ST(u32,4,(0u+r0),r1,5775024u);
{pc=LD(u32,4,r4,5775026u);r4+=4;goto out;}
L581ec0:steps+=3;
r1=LD(u32,4,(0u+r0),5775040u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581ece;
L581ec6:steps+=4;
r2=LD(u32,4,(0u+r1),5775046u);
r0=LD(u32,4,(0u+r2),5775048u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5775050u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5775054u,5775052u);r4=p;pc=t;goto out;}
L581ece:steps+=1;
{pc=LD(u32,4,r4,5775054u);r4+=4;goto out;}
L581eda:steps+=4;
r0=LD(u32,4,(0u+r6),5775066u);
r1=LD(u32,4,(4u+r6),5775068u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5775071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581ee9;
L581ee4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775081u,5775076u);r4=p;pc=t;goto out;}
L581ee9:steps+=3;
r0=LD(u32,4,(4u+r6),5775081u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5775087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775136u:goto L581f20;
case 5775156u:goto L581f34;
case 5775158u:goto L581f36;
case 5775163u:goto L581f3b;
case 5775168u:goto L581f40;
case 5775172u:goto L581f44;
case 5775178u:goto L581f4a;
case 5775187u:goto L581f53;
case 5775194u:goto L581f5a;
case 5775229u:goto L581f7d;
case 5775234u:goto L581f82;
case 5775238u:goto L581f86;
case 5775243u:goto L581f8b;
case 5775248u:goto L581f90;
case 5775253u:goto L581f95;
default:goto out_flags;}
L581f20:steps+=9;
r2=LD(u32,4,(4u+r0),5775136u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5775142u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),5775145u);
{u32 x=LD(u8,1,(25u+r1),5775148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775153u);r4=p;}
if(!zf)goto L581f4a;
L581f34:steps+=1;
r6=LD(u32,4,(0u+r3),5775156u);
L581f36:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5775158u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L581f40;
L581f3b:steps+=2;
r1=LD(u32,4,(8u+r1),5775163u);
goto L581f44;
L581f40:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5775170u);
L581f44:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5775172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5775158u;goto out_flags;}goto L581f36;}
L581f4a:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),5775178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L581f5a;
L581f53:steps+=3;
r1=LD(u32,4,(0u+r3),5775187u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),5775189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L581f82;
L581f5a:steps+=13;
r3=LD(u32,4,(0u+r3),5775194u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5775198u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5775206u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775209u);r4=p;}
ST(u32,4,(32u+r4),r1,5775210u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775214u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775219u);r4=p;}
ST(u32,4,(36u+r4),r3,5775220u);
{u32 t=5792416u,p=r4-4;ST(u32,4,p,5775229u,5775224u);r4=p;pc=t;goto out;}
L581f7d:steps+=2;
r6=LD(u32,4,(0u+r0),5775229u);
r7=LD(u32,4,(4u+r0),5775231u);
L581f82:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581f8b;
L581f86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775243u,5775238u);r4=p;pc=t;goto out;}
L581f8b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5775243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581f95;
L581f90:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775253u,5775248u);r4=p;pc=t;goto out;}
L581f95:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,5775256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5775257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5775258u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5775262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775264u:goto L581fa0;
default:goto out_flags;}
L581fa0:steps+=1;
{pc=5792928u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775280u:goto L581fb0;
default:goto out_flags;}
L581fb0:steps+=5;
r2=LD(u32,4,(4u+r1),5775280u);
r2=LD(u32,4,(0u+r2),5775283u);
ST(u32,4,(4u+r0),r2,5775285u);
ST(u32,4,(0u+r0),r1,5775288u);
{pc=LD(u32,4,r4,5775290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775296u:goto L581fc0;
default:goto out_flags;}
L581fc0:steps+=4;
r2=LD(u32,4,(4u+r1),5775296u);
ST(u32,4,(4u+r0),r2,5775299u);
ST(u32,4,(0u+r0),r1,5775302u);
{pc=LD(u32,4,r4,5775304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775376u:goto L582010;
case 5775428u:goto L582044;
case 5775436u:goto L58204c;
case 5775441u:goto L582051;
case 5775446u:goto L582056;
case 5775455u:goto L58205f;
case 5775460u:goto L582064;
case 5775463u:goto L582067;
case 5775477u:goto L582075;
case 5775481u:goto L582079;
case 5775486u:goto L58207e;
case 5775541u:goto L5820b5;
case 5775561u:goto L5820c9;
case 5775581u:goto L5820dd;
case 5775598u:goto L5820ee;
case 5775600u:goto L5820f0;
case 5775604u:goto L5820f4;
case 5775609u:goto L5820f9;
case 5775614u:goto L5820fe;
case 5775619u:goto L582103;
default:goto out_flags;}
L582010:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5775376u);r4=p;}
{u32 x=7865442u,p=r4-4;ST(u32,4,p,x,5775378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5775383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775389u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5775393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5775394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775396u);r4=p;}
r0=LD(u32,4,(8474856u),5775397u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775404u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5775409u);
r7=r1;
r5=LD(u32,4,(108u+r4),5775417u);
r0=r5;
{u32 t=5815488u,p=r4-4;ST(u32,4,p,5775428u,5775423u);r4=p;pc=t;goto out;}
L582044:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L582051;
L58204c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775441u,5775436u);r4=p;pc=t;goto out;}
L582051:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5775441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582079;
L582056:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5775446u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5775450u);
if(cf)goto L582064;
L58205f:steps+=2;
r0=LD(u32,4,(16u+r6),5775455u);
goto L582067;
L582064:steps+=1;
r0=(16u+r6);
L582067:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775464u);r4=p;}
r0=LD(u32,4,(20u+r7),5775465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775468u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5775469u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5775477u,5775472u);r4=p;pc=t;goto out;}
L582075:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5820f0;
L582079:steps+=1;
{u32 t=5829440u,p=r4-4;ST(u32,4,p,5775486u,5775481u);r4=p;pc=t;goto out;}
L58207e:steps+=16;
ST(u32,4,(36u+r4),r0,5775486u);
ST(u8,1,(25u+r0),1u,5775490u);
r0=LD(u32,4,(36u+r4),5775494u);
ST(u32,4,(4u+r0),r0,5775498u);
r0=LD(u32,4,(36u+r4),5775501u);
ST(u32,4,(0u+r0),r0,5775505u);
r0=LD(u32,4,(36u+r4),5775507u);
ST(u32,4,(8u+r0),r0,5775511u);
ST(u32,4,(40u+r4),r3,5775514u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5775518u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775522u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775527u);r4=p;}
r1=(36u+r4);
ST(u32,4,(108u+r4),r3,5775532u);
{u32 t=5793904u,p=r4-4;ST(u32,4,p,5775541u,5775536u);r4=p;pc=t;goto out;}
L5820b5:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775541u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5775542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775543u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5775548u);r4=p;}
r3=r5;
ST(u8,1,(116u+r4),1u,5775551u);
{u32 t=5793088u,p=r4-4;ST(u32,4,p,5775561u,5775556u);r4=p;pc=t;goto out;}
L5820c9:steps+=6;
r5=LD(u32,4,(0u+r0),5775561u);
r6=LD(u32,4,(4u+r0),5775563u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775570u);r4=p;}
ST(u8,1,(104u+r4),0u,5775571u);
{u32 t=5777760u,p=r4-4;ST(u32,4,p,5775581u,5775576u);r4=p;pc=t;goto out;}
L5820dd:steps+=3;
r0=(32u+r4);
ST(u32,4,(100u+r4),4294967295u,5775585u);
{u32 t=5792928u,p=r4-4;ST(u32,4,p,5775598u,5775593u);r4=p;pc=t;goto out;}
L5820ee:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5820f0:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5820f9;
L5820f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775609u,5775604u);r4=p;pc=t;goto out;}
L5820f9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5775609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582103;
L5820fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775619u,5775614u);r4=p;pc=t;goto out;}
L582103:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(92u+r4),5775622u);
ST(u32,4,(0u+X->fs),r1,5775626u);
{u32 x=LD(u32,4,r4,5775633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5775634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5775635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5775636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5775637u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5775641u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775664u:goto L582130;
default:goto out_flags;}
L582130:steps+=5;
r2=LD(u32,4,(4u+r1),5775664u);
r2=LD(u32,4,(0u+r2),5775667u);
ST(u32,4,(4u+r0),r2,5775669u);
ST(u32,4,(0u+r0),r1,5775672u);
{pc=LD(u32,4,r4,5775674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775680u:goto L582140;
default:goto out_flags;}
L582140:steps+=4;
r2=LD(u32,4,(4u+r1),5775680u);
ST(u32,4,(4u+r0),r2,5775683u);
ST(u32,4,(0u+r0),r1,5775686u);
{pc=LD(u32,4,r4,5775688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775696u:goto L582150;
case 5775722u:goto L58216a;
case 5775732u:goto L582174;
case 5775737u:goto L582179;
case 5775770u:goto L58219a;
case 5775775u:goto L58219f;
case 5775802u:goto L5821ba;
case 5775812u:goto L5821c4;
case 5775817u:goto L5821c9;
case 5775882u:goto L58220a;
case 5775887u:goto L58220f;
default:goto out_flags;}
L582150:steps+=3;
ST(u32,4,(0u+r0),0u,5775696u);
ST(u32,4,(4u+r0),0u,5775702u);
{pc=LD(u32,4,r4,5775709u);r4+=4;goto out;}
L58216a:steps+=4;
r0=LD(u32,4,(0u+r6),5775722u);
r1=LD(u32,4,(4u+r6),5775724u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5775727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582179;
L582174:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775737u,5775732u);r4=p;pc=t;goto out;}
L582179:steps+=3;
r0=LD(u32,4,(4u+r6),5775737u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5775743u);r4+=4;goto out;}
L58219a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775775u,5775770u);r4=p;pc=t;goto out;}
L58219f:steps+=6;
r0=LD(u32,4,(4u+r7),5775775u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5775780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5775788u);r4+=4;goto out;}
L5821ba:steps+=4;
r0=LD(u32,4,(0u+r6),5775802u);
r1=LD(u32,4,(4u+r6),5775804u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5775807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5821c9;
L5821c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775817u,5775812u);r4=p;pc=t;goto out;}
L5821c9:steps+=3;
r0=LD(u32,4,(4u+r6),5775817u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5775823u);r4+=4;goto out;}
L58220a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775887u,5775882u);r4=p;pc=t;goto out;}
L58220f:steps+=6;
r0=LD(u32,4,(4u+r7),5775887u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5775892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5775900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5775904u:goto L582220;
case 5775915u:goto L58222b;
case 5775919u:goto L58222f;
case 5775927u:goto L582237;
case 5775931u:goto L58223b;
case 5775943u:goto L582247;
case 5775961u:goto L582259;
case 5775968u:goto L582260;
case 5775973u:goto L582265;
case 5775988u:goto L582274;
default:goto out_flags;}
L582220:steps+=5;
r1=LD(u32,4,(4u+r6),5775904u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775912u);r4=p;}
if(!zf)goto L58222f;
L58222b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L582237;
L58222f:steps+=3;
r2=LD(u32,4,(8u+r6),5775919u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L582237:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582259;
L58223b:steps+=5;
r0=LD(u32,4,(12u+r6),5775931u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582259;
L582247:steps+=8;
r0=LD(u32,4,(8u+r6),5775943u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5775946u;if(X->exec(X->cpu,4,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5775946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5775948u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5775948u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5775953u);
{u32 x=LD(u32,4,r4,5775956u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5775960u);r4+=4;goto out;}
L582259:steps+=3;
r7=LD(u32,4,(8u+r6),5775961u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582265;
L582260:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5775973u,5775968u);r4=p;pc=t;goto out;}
L582265:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775974u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5775975u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775980u);r4=p;}
r0=r6;
{u32 t=5794272u,p=r4-4;ST(u32,4,p,5775988u,5775983u);r4=p;pc=t;goto out;}
L582274:steps+=3;
{u32 x=LD(u32,4,r4,5775988u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5775992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5776000u:goto L582280;
case 5776016u:goto L582290;
case 5776021u:goto L582295;
case 5776029u:goto L58229d;
case 5776034u:goto L5822a2;
case 5776048u:goto L5822b0;
default:goto out_flags;}
L582280:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5776003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776004u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776007u);r4=p;}
r7=LD(u32,4,(8u+r3),5776008u);
{u32 x=LD(u32,4,(4u+r3),5776011u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582295;
L582290:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5776021u,5776016u);r4=p;pc=t;goto out;}
L582295:steps+=3;
r6=LD(u32,4,(4u+r3),5776021u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5776024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5822a2;
L58229d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5776034u,5776029u);r4=p;pc=t;goto out;}
L5822a2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5776035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776036u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5776037u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776042u);r4=p;}
{u32 t=5794416u,p=r4-4;ST(u32,4,p,5776048u,5776043u);r4=p;pc=t;goto out;}
L5822b0:steps+=5;
{u32 x=LD(u32,4,r4,5776048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5776049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5776050u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5776054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5822f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5776112u:goto L5822f0;
default:goto out_flags;}
L5822f0:steps+=1;
{pc=5795472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5776128u:goto L582300;
default:goto out_flags;}
L582300:steps+=4;
r2=LD(u32,4,(4u+r1),5776128u);
ST(u32,4,(4u+r0),r2,5776131u);
ST(u32,4,(0u+r0),r1,5776134u);
{pc=LD(u32,4,r4,5776136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5776144u:goto L582310;
case 5776176u:goto L582330;
case 5776178u:goto L582332;
case 5776194u:goto L582342;
case 5776198u:goto L582346;
case 5776201u:goto L582349;
case 5776207u:goto L58234f;
case 5776221u:goto L58235d;
case 5776228u:goto L582364;
case 5776244u:goto L582374;
case 5776270u:goto L58238e;
case 5776279u:goto L582397;
case 5776287u:goto L58239f;
case 5776294u:goto L5823a6;
case 5776313u:goto L5823b9;
case 5776339u:goto L5823d3;
default:goto out_flags;}
L582310:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776147u);r4=p;}
r5=LD(u32,4,(24u+r4),5776148u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776152u);r4=p;}
r6=LD(u32,4,(32u+r4),5776153u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776157u);r4=p;}
r7=LD(u32,4,(4u+r3),5776158u);
r0=LD(u32,4,(4u+r7),5776161u);
{u32 x=LD(u8,1,(21u+r0),5776164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5776170u);
if(!zf)goto L58234f;
L582330:steps+=1;
r2=LD(u32,4,(0u+r6),5776176u);
L582332:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5776178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5776188u);
if(zf)goto L582346;
L582342:steps+=2;
r0=LD(u32,4,(0u+r0),5776194u);
goto L582349;
L582346:steps+=1;
r0=LD(u32,4,(8u+r0),5776198u);
L582349:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5776201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5776178u;goto out_flags;}goto L582332;}
L58234f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5776211u);
ST(u32,4,(16u+r4),r3,5776215u);
if(zf)goto L58239f;
L58235d:steps+=3;
r0=LD(u32,4,(4u+r3),5776221u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5776224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58238e;
L582364:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776229u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5776230u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5776236u);r4=p;}
r7=r3;
{u32 t=5794752u,p=r4-4;ST(u32,4,p,5776244u,5776239u);r4=p;pc=t;goto out;}
L582374:steps+=11;
r2=LD(u32,4,(0u+r0),5776244u);
r0=LD(u32,4,(4u+r0),5776246u);
ST(u32,4,(4u+r5),r0,5776249u);
ST(u32,4,(0u+r5),r2,5776252u);
ST(u8,1,(8u+r5),1u,5776255u);
r0=r5;
{u32 x=LD(u32,4,r4,5776261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5776262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5776263u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5776267u);r4+=12;goto out;}
L58238e:steps+=2;
r6=(16u+r4);
{u32 t=5831248u,p=r4-4;ST(u32,4,p,5776279u,5776274u);r4=p;pc=t;goto out;}
L582397:steps+=2;
r0=LD(u32,4,(20u+r4),5776279u);
r6=LD(u32,4,(36u+r4),5776283u);
L58239f:steps+=3;
r1=LD(u32,4,(12u+r0),5776287u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5776290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5823d3;
L5823a6:steps+=8;
r2=LD(u32,4,(32u+r4),5776294u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5776300u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776305u);r4=p;}
r7=r3;
{u32 t=5794752u,p=r4-4;ST(u32,4,p,5776313u,5776308u);r4=p;pc=t;goto out;}
L5823b9:steps+=11;
r1=LD(u32,4,(0u+r0),5776313u);
r2=LD(u32,4,(4u+r0),5776315u);
ST(u32,4,(0u+r5),r1,5776318u);
ST(u32,4,(4u+r5),r2,5776321u);
ST(u8,1,(8u+r5),1u,5776324u);
r0=r5;
{u32 x=LD(u32,4,r4,5776330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5776331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5776332u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5776336u);r4+=12;goto out;}
L5823d3:steps+=10;
r1=LD(u32,4,(16u+r4),5776339u);
{u32 x=LD(u32,4,r4,5776343u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5776344u);
{u32 x=LD(u32,4,r4,5776347u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5776348u);
ST(u8,1,(8u+r5),0u,5776351u);
r0=r5;
{u32 x=LD(u32,4,r4,5776357u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5776361u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5823f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5776368u:goto L5823f0;
case 5776421u:goto L582425;
case 5776456u:goto L582448;
case 5776474u:goto L58245a;
case 5776497u:goto L582471;
case 5776512u:goto L582480;
case 5776520u:goto L582488;
case 5776525u:goto L58248d;
case 5776534u:goto L582496;
case 5776538u:goto L58249a;
case 5776549u:goto L5824a5;
case 5776558u:goto L5824ae;
case 5776561u:goto L5824b1;
case 5776569u:goto L5824b9;
case 5776574u:goto L5824be;
case 5776578u:goto L5824c2;
case 5776582u:goto L5824c6;
case 5776585u:goto L5824c9;
case 5776596u:goto L5824d4;
case 5776602u:goto L5824da;
case 5776606u:goto L5824de;
case 5776613u:goto L5824e5;
case 5776615u:goto L5824e7;
case 5776627u:goto L5824f3;
case 5776633u:goto L5824f9;
case 5776640u:goto L582500;
case 5776647u:goto L582507;
case 5776652u:goto L58250c;
case 5776664u:goto L582518;
case 5776668u:goto L58251c;
case 5776677u:goto L582525;
case 5776680u:goto L582528;
case 5776694u:goto L582536;
case 5776702u:goto L58253e;
case 5776707u:goto L582543;
case 5776714u:goto L58254a;
case 5776718u:goto L58254e;
case 5776721u:goto L582551;
case 5776739u:goto L582563;
case 5776754u:goto L582572;
case 5776766u:goto L58257e;
case 5776768u:goto L582580;
case 5776777u:goto L582589;
case 5776783u:goto L58258f;
case 5776792u:goto L582598;
case 5776807u:goto L5825a7;
case 5776810u:goto L5825aa;
case 5776816u:goto L5825b0;
case 5776823u:goto L5825b7;
case 5776831u:goto L5825bf;
case 5776839u:goto L5825c7;
case 5776854u:goto L5825d6;
case 5776857u:goto L5825d9;
case 5776880u:goto L5825f0;
case 5776882u:goto L5825f2;
case 5776888u:goto L5825f8;
case 5776903u:goto L582607;
case 5776905u:goto L582609;
case 5776911u:goto L58260f;
case 5776919u:goto L582617;
case 5776926u:goto L58261e;
case 5776930u:goto L582622;
case 5776947u:goto L582633;
case 5776949u:goto L582635;
case 5776956u:goto L58263c;
case 5776972u:goto L58264c;
case 5776974u:goto L58264e;
case 5776996u:goto L582664;
case 5776999u:goto L582667;
case 5777009u:goto L582671;
case 5777019u:goto L58267b;
case 5777025u:goto L582681;
default:goto out_flags;}
L5823f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5776368u);r4=p;}
{u32 x=7820824u,p=r4-4;ST(u32,4,p,x,5776370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5776375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5776385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776388u);r4=p;}
r0=LD(u32,4,(8474856u),5776389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776396u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5776401u);
r5=LD(u32,4,(104u+r4),5776407u);
r0=LD(u32,4,(116u+r4),5776411u);
{u32 x=LD(u8,1,(21u+r0),5776415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582471;
L582425:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5776421u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5776425u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5776434u);
ST(u32,4,(48u+r4),r6,5776442u);
ST(u8,1,(32u+r4),0u,5776446u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5776456u,5776451u);r4=p;pc=t;goto out;}
L582448:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776460u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5776465u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5776474u,5776469u);r4=p;pc=t;goto out;}
L58245a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5776474u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5776483u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5776484u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5776497u,5776492u);r4=p;pc=t;goto out;}
L582471:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5776503u);
{u32 t=5831376u,p=r4-4;ST(u32,4,p,5776512u,5776507u);r4=p;pc=t;goto out;}
L582480:steps+=3;
r0=LD(u32,4,(0u+r3),5776512u);
{u32 x=LD(u8,1,(21u+r0),5776514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58248d;
L582488:steps+=2;
r7=LD(u32,4,(8u+r3),5776520u);
goto L5824a5;
L58248d:steps+=3;
r2=LD(u32,4,(8u+r3),5776525u);
{u32 x=LD(u8,1,(21u+r2),5776528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58249a;
L582496:steps+=2;
r7=r0;
goto L5824a5;
L58249a:steps+=4;
r1=LD(u32,4,(116u+r4),5776538u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5776544u);
if(!zf)goto L58250c;
L5824a5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5776549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5776553u);
if(!zf)goto L5824b1;
L5824ae:steps+=1;
ST(u32,4,(4u+r7),r6,5776558u);
L5824b1:steps+=3;
r0=LD(u32,4,(4u+r5),5776561u);
{u32 x=LD(u32,4,(4u+r0),5776564u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5824be;
L5824b9:steps+=2;
ST(u32,4,(4u+r0),r7,5776569u);
goto L5824c9;
L5824be:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5776574u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5824c6;
L5824c2:steps+=2;
ST(u32,4,(0u+r6),r7,5776578u);
goto L5824c9;
L5824c6:steps+=1;
ST(u32,4,(8u+r6),r7,5776582u);
L5824c9:steps+=4;
r3=LD(u32,4,(4u+r5),5776585u);
r0=LD(u32,4,(0u+r3),5776588u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5776590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5824e7;
L5824d4:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5776596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5824de;
L5824da:steps+=2;
r0=r6;
goto L5824e5;
L5824de:steps+=2;
r0=r7;
{u32 t=5795328u,p=r4-4;ST(u32,4,p,5776613u,5776608u);r4=p;pc=t;goto out;}
L5824e5:steps+=1;
ST(u32,4,(0u+r3),r0,5776613u);
L5824e7:steps+=4;
r3=LD(u32,4,(4u+r5),5776615u);
r1=LD(u32,4,(104u+r4),5776618u);
{u32 x=LD(u32,4,(8u+r3),5776622u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582563;
L5824f3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5776627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582500;
L5824f9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5776635u);
goto L582563;
L582500:steps+=2;
r0=r7;
{u32 t=5795296u,p=r4-4;ST(u32,4,p,5776647u,5776642u);r4=p;pc=t;goto out;}
L582507:steps+=2;
ST(u32,4,(8u+r3),r0,5776647u);
goto L582563;
L58250c:steps+=5;
ST(u32,4,(4u+r0),r1,5776652u);
r2=LD(u32,4,(0u+r3),5776655u);
ST(u32,4,(0u+r1),r2,5776657u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5776659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58251c;
L582518:steps+=2;
r6=r1;
goto L582536;
L58251c:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5776668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5776672u);
if(!zf)goto L582528;
L582525:steps+=1;
ST(u32,4,(4u+r7),r6,5776677u);
L582528:steps+=5;
ST(u32,4,(0u+r6),r7,5776680u);
r0=LD(u32,4,(8u+r3),5776682u);
ST(u32,4,(8u+r1),r0,5776685u);
r2=LD(u32,4,(8u+r3),5776688u);
ST(u32,4,(4u+r2),r1,5776691u);
L582536:steps+=3;
r0=LD(u32,4,(4u+r5),5776694u);
{u32 x=LD(u32,4,(4u+r0),5776697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582543;
L58253e:steps+=2;
ST(u32,4,(4u+r0),r1,5776702u);
goto L582551;
L582543:steps+=3;
r0=LD(u32,4,(4u+r3),5776707u);
{u32 x=LD(u32,4,(0u+r0),5776710u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58254e;
L58254a:steps+=2;
ST(u32,4,(0u+r0),r1,5776714u);
goto L582551;
L58254e:steps+=1;
ST(u32,4,(8u+r0),r1,5776718u);
L582551:steps+=6;
r0=LD(u32,4,(4u+r3),5776721u);
ST(u32,4,(4u+r1),r0,5776724u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5776727u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5776730u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5776733u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5776736u);
L582563:steps+=4;
r0=LD(u32,4,(104u+r4),5776739u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5776745u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582667;
L582572:steps+=3;
r1=LD(u32,4,(4u+r5),5776754u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5776757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582664;
L58257e:steps+=1;
r7=r7;
L582580:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5776768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582664;
L582589:steps+=3;
r1=LD(u32,4,(0u+r6),5776777u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5825f2;
L58258f:steps+=3;
r1=LD(u32,4,(8u+r6),5776783u);
{u32 x=LD(u8,1,(20u+r1),5776786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5825aa;
L582598:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5776792u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776795u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5776798u);
{u32 t=5795216u,p=r4-4;ST(u32,4,p,5776807u,5776802u);r4=p;pc=t;goto out;}
L5825a7:steps+=1;
r1=LD(u32,4,(8u+r6),5776807u);
L5825aa:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5776810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582622;
L5825b0:steps+=3;
r2=LD(u32,4,(0u+r1),5776816u);
{u32 x=LD(u8,1,(20u+r2),5776818u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5825bf;
L5825b7:steps+=3;
r0=LD(u32,4,(8u+r1),5776823u);
{u32 x=LD(u8,1,(20u+r0),5776826u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58261e;
L5825bf:steps+=3;
r2=LD(u32,4,(8u+r1),5776831u);
{u32 x=LD(u8,1,(20u+r2),5776834u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5825d9;
L5825c7:steps+=5;
r0=LD(u32,4,(0u+r1),5776839u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5776841u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776844u);r4=p;}
ST(u8,1,(20u+r1),0u,5776845u);
{u32 t=5795392u,p=r4-4;ST(u32,4,p,5776854u,5776849u);r4=p;pc=t;goto out;}
L5825d6:steps+=1;
r1=LD(u32,4,(8u+r6),5776854u);
L5825d9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5776857u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5776860u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5776863u);
r0=LD(u32,4,(8u+r1),5776866u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776869u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5776872u);
{u32 t=5795216u,p=r4-4;ST(u32,4,p,5776880u,5776875u);r4=p;pc=t;goto out;}
L5825f0:steps+=1;
goto L582664;
L5825f2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5776882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582609;
L5825f8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5776888u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776891u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5776894u);
{u32 t=5795392u,p=r4-4;ST(u32,4,p,5776903u,5776898u);r4=p;pc=t;goto out;}
L582607:steps+=1;
r1=LD(u32,4,(0u+r6),5776903u);
L582609:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5776905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582622;
L58260f:steps+=3;
r2=LD(u32,4,(8u+r1),5776911u);
{u32 x=LD(u8,1,(20u+r2),5776914u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582635;
L582617:steps+=3;
r0=LD(u32,4,(0u+r1),5776919u);
{u32 x=LD(u8,1,(20u+r0),5776921u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582635;
L58261e:steps+=1;
ST(u8,1,(20u+r1),0u,5776926u);
L582622:steps+=5;
r1=LD(u32,4,(4u+r5),5776930u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5776935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5776938u);
if(!zf){if(steps>=X->end){pc=5776768u;goto out_flags;}goto L582580;}
L582633:steps+=1;
goto L582664;
L582635:steps+=3;
r2=LD(u32,4,(0u+r1),5776949u);
{u32 x=LD(u8,1,(20u+r2),5776951u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58264e;
L58263c:steps+=5;
r0=LD(u32,4,(8u+r1),5776956u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5776959u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776962u);r4=p;}
ST(u8,1,(20u+r1),0u,5776963u);
{u32 t=5795216u,p=r4-4;ST(u32,4,p,5776972u,5776967u);r4=p;pc=t;goto out;}
L58264c:steps+=1;
r1=LD(u32,4,(0u+r6),5776972u);
L58264e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5776974u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5776977u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5776980u);
r0=LD(u32,4,(0u+r1),5776983u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5776985u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5776988u);
{u32 t=5795392u,p=r4-4;ST(u32,4,p,5776996u,5776991u);r4=p;pc=t;goto out;}
L582664:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5776996u);
L582667:steps+=3;
r1=LD(u32,4,(104u+r4),5776999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5777009u,5777004u);r4=p;pc=t;goto out;}
L582671:steps+=4;
r0=LD(u32,4,(8u+r5),5777009u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582681;
L58267b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5777022u);
L582681:steps+=14;
r0=LD(u32,4,(108u+r4),5777025u);
r2=LD(u32,4,(112u+r4),5777029u);
r1=LD(u32,4,(116u+r4),5777033u);
ST(u32,4,(0u+r0),r2,5777037u);
ST(u32,4,(4u+r0),r1,5777039u);
r1=LD(u32,4,(88u+r4),5777042u);
ST(u32,4,(0u+X->fs),r1,5777046u);
{u32 x=LD(u32,4,r4,5777053u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5777054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5777055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5777056u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5777057u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5777061u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5826b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777072u:goto L5826b0;
case 5777088u:goto L5826c0;
case 5777090u:goto L5826c2;
case 5777095u:goto L5826c7;
case 5777100u:goto L5826cc;
case 5777104u:goto L5826d0;
case 5777110u:goto L5826d6;
case 5777125u:goto L5826e5;
case 5777132u:goto L5826ec;
case 5777151u:goto L5826ff;
default:goto out_flags;}
L5826b0:steps+=6;
r2=LD(u32,4,(4u+r6),5777072u);
r1=LD(u32,4,(4u+r2),5777075u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),5777081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5777085u);r4=p;}
if(!zf)goto L5826d6;
L5826c0:steps+=1;
r7=LD(u32,4,(0u+r3),5777088u);
L5826c2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5777090u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5826cc;
L5826c7:steps+=2;
r1=LD(u32,4,(8u+r1),5777095u);
goto L5826d0;
L5826cc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5777102u);
L5826d0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5777104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5777090u;goto out_flags;}goto L5826c2;}
L5826d6:steps+=5;
r1=LD(u32,4,(4u+r6),5777110u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5777115u);
ST(u32,4,(8u+r4),r6,5777119u);
if(zf)goto L5826ff;
L5826e5:steps+=3;
r7=LD(u32,4,(0u+r3),5777125u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5777127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5826ff;
L5826ec:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5777136u);
r1=LD(u32,4,(4u+r1),5777138u);
ST(u32,4,(0u+r0),r2,5777141u);
ST(u32,4,(4u+r0),r1,5777143u);
{u32 x=LD(u32,4,r4,5777146u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5777150u);r4+=4;goto out;}
L5826ff:steps+=10;
ST(u32,4,(20u+r4),r1,5777151u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5777159u);
r2=LD(u32,4,(0u+r1),5777163u);
r1=LD(u32,4,(4u+r1),5777165u);
ST(u32,4,(0u+r0),r2,5777168u);
ST(u32,4,(4u+r0),r1,5777170u);
{u32 x=LD(u32,4,r4,5777173u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5777177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777184u:goto L582720;
case 5777210u:goto L58273a;
case 5777220u:goto L582744;
case 5777225u:goto L582749;
case 5777242u:goto L58275a;
case 5777247u:goto L58275f;
default:goto out_flags;}
L582720:steps+=6;
r2=LD(u32,4,(0u+r1),5777184u);
r1=LD(u32,4,(4u+r4),5777186u);
ST(u32,4,(0u+r0),r2,5777190u);
r2=LD(u32,4,(0u+r1),5777192u);
ST(u32,4,(4u+r0),r2,5777194u);
{pc=LD(u32,4,r4,5777197u);r4+=8;goto out;}
L58273a:steps+=4;
r0=LD(u32,4,(0u+r6),5777210u);
r1=LD(u32,4,(4u+r6),5777212u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5777215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582749;
L582744:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5777225u,5777220u);r4=p;pc=t;goto out;}
L582749:steps+=3;
r0=LD(u32,4,(4u+r6),5777225u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5777231u);r4+=4;goto out;}
L58275a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5777247u,5777242u);r4=p;pc=t;goto out;}
L58275f:steps+=6;
r0=LD(u32,4,(4u+r7),5777247u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5777252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5777260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5827b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777328u:goto L5827b0;
default:goto out_flags;}
L5827b0:steps+=5;
r2=LD(u32,4,(4u+r1),5777328u);
r2=LD(u32,4,(0u+r2),5777331u);
ST(u32,4,(4u+r0),r2,5777333u);
ST(u32,4,(0u+r0),r1,5777336u);
{pc=LD(u32,4,r4,5777338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5827c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777344u:goto L5827c0;
case 5777418u:goto L58280a;
case 5777428u:goto L582814;
case 5777433u:goto L582819;
case 5777450u:goto L58282a;
case 5777460u:goto L582834;
case 5777465u:goto L582839;
case 5777498u:goto L58285a;
case 5777503u:goto L58285f;
case 5777520u:goto L582870;
case 5777526u:goto L582876;
case 5777535u:goto L58287f;
case 5777538u:goto L582882;
case 5777568u:goto L5828a0;
case 5777574u:goto L5828a6;
case 5777583u:goto L5828af;
case 5777586u:goto L5828b2;
case 5777664u:goto L582900;
case 5777673u:goto L582909;
case 5777682u:goto L582912;
case 5777699u:goto L582923;
case 5777708u:goto L58292c;
case 5777711u:goto L58292f;
case 5777744u:goto L582950;
case 5777753u:goto L582959;
default:goto out_flags;}
L5827c0:steps+=4;
r2=LD(u32,4,(4u+r1),5777344u);
ST(u32,4,(4u+r0),r2,5777347u);
ST(u32,4,(0u+r0),r1,5777350u);
{pc=LD(u32,4,r4,5777352u);r4+=4;goto out;}
L58280a:steps+=4;
r0=LD(u32,4,(0u+r6),5777418u);
r1=LD(u32,4,(4u+r6),5777420u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5777423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582819;
L582814:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5777433u,5777428u);r4=p;pc=t;goto out;}
L582819:steps+=3;
r0=LD(u32,4,(4u+r6),5777433u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5777439u);r4+=4;goto out;}
L58282a:steps+=4;
r0=LD(u32,4,(0u+r6),5777450u);
r1=LD(u32,4,(4u+r6),5777452u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5777455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582839;
L582834:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5777465u,5777460u);r4=p;pc=t;goto out;}
L582839:steps+=5;
r2=LD(u32,4,(4u+r6),5777465u);
r0=LD(u32,4,(0u+r2),5777468u);
ST(u32,4,(4u+r6),r0,5777470u);
r0=r6;
{pc=LD(u32,4,r4,5777475u);r4+=4;goto out;}
L58285a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5777503u,5777498u);r4=p;pc=t;goto out;}
L58285f:steps+=6;
r0=LD(u32,4,(4u+r7),5777503u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5777508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5777516u);r4+=4;goto out;}
L582870:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5777520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582882;
L582876:steps+=3;
r0=LD(u32,4,(12u+r6),5777526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777529u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5777535u,5777530u);r4=p;pc=t;goto out;}
L58287f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L582882:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,5777540u);
ST(u32,4,(28u+r6),r0,5777547u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5777550u);
{pc=LD(u32,4,r4,5777553u);r4+=4;goto out;}
L5828a0:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5777568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5828b2;
L5828a6:steps+=3;
r0=LD(u32,4,(12u+r6),5777574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777577u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5777583u,5777578u);r4=p;pc=t;goto out;}
L5828af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5828b2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,5777588u);
ST(u32,4,(28u+r6),r0,5777595u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5777598u);
{pc=LD(u32,4,r4,5777601u);r4+=4;goto out;}
L582900:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777664u);r4=p;}
r6=(28u+r7);
{u32 t=5827680u,p=r4-4;ST(u32,4,p,5777673u,5777668u);r4=p;pc=t;goto out;}
L582909:steps+=3;
r0=LD(u32,4,(4u+r6),5777673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5777682u,5777677u);r4=p;pc=t;goto out;}
L582912:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5777685u);
{u32 x=LD(u32,4,(24u+r7),5777692u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5777696u);r4+=4;r6=x;}
if(cf)goto L58292f;
L582923:steps+=3;
r1=LD(u32,4,(4u+r7),5777699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5777708u,5777703u);r4=p;pc=t;goto out;}
L58292c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58292f:steps+=4;
ST(u32,4,(24u+r7),15u,5777711u);
ST(u32,4,(20u+r7),0u,5777718u);
ST(u8,1,(4u+r7),0u,5777725u);
{pc=LD(u32,4,r4,5777729u);r4+=4;goto out;}
L582950:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777744u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5792928u,p=r4-4;ST(u32,4,p,5777753u,5777748u);r4=p;pc=t;goto out;}
L582959:steps+=2;
{u32 x=LD(u32,4,r4,5777753u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5777754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777760u:goto L582960;
case 5777814u:goto L582996;
case 5777820u:goto L58299c;
case 5777829u:goto L5829a5;
case 5777832u:goto L5829a8;
default:goto out_flags;}
L582960:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5777760u);r4=p;}
{u32 x=7855960u,p=r4-4;ST(u32,4,p,x,5777762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5777767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777775u);r4=p;}
r0=LD(u32,4,(8474856u),5777776u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777783u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5777788u);
r6=LD(u32,4,(28u+r4),5777794u);
r0=(32u+r6);
ST(u32,4,(20u+r4),0u,5777801u);
{u32 t=5792928u,p=r4-4;ST(u32,4,p,5777814u,5777809u);r4=p;pc=t;goto out;}
L582996:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5777814u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5829a8;
L58299c:steps+=3;
r0=LD(u32,4,(4u+r6),5777820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5777829u,5777824u);r4=p;pc=t;goto out;}
L5829a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5829a8:steps+=9;
ST(u32,4,(24u+r6),15u,5777832u);
ST(u32,4,(20u+r6),0u,5777839u);
ST(u8,1,(4u+r6),0u,5777846u);
r1=LD(u32,4,(12u+r4),5777850u);
ST(u32,4,(0u+X->fs),r1,5777854u);
{u32 x=LD(u32,4,r4,5777861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5777862u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5777866u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5829d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777872u:goto L5829d0;
case 5777892u:goto L5829e4;
case 5777897u:goto L5829e9;
case 5777899u:goto L5829eb;
case 5777907u:goto L5829f3;
case 5777912u:goto L5829f8;
case 5777917u:goto L5829fd;
case 5777919u:goto L5829ff;
case 5777928u:goto L582a08;
case 5777933u:goto L582a0d;
case 5777936u:goto L582a10;
case 5777949u:goto L582a1d;
case 5777957u:goto L582a25;
case 5777962u:goto L582a2a;
case 5777967u:goto L582a2f;
case 5777981u:goto L582a3d;
case 5777986u:goto L582a42;
case 5777994u:goto L582a4a;
case 5778006u:goto L582a56;
case 5778011u:goto L582a5b;
case 5778018u:goto L582a62;
case 5778030u:goto L582a6e;
case 5778032u:goto L582a70;
case 5778038u:goto L582a76;
case 5778046u:goto L582a7e;
case 5778055u:goto L582a87;
case 5778059u:goto L582a8b;
case 5778067u:goto L582a93;
case 5778070u:goto L582a96;
case 5778084u:goto L582aa4;
case 5778088u:goto L582aa8;
case 5778093u:goto L582aad;
case 5778098u:goto L582ab2;
case 5778100u:goto L582ab4;
case 5778132u:goto L582ad4;
case 5778143u:goto L582adf;
case 5778148u:goto L582ae4;
case 5778150u:goto L582ae6;
case 5778171u:goto L582afb;
case 5778183u:goto L582b07;
case 5778186u:goto L582b0a;
case 5778190u:goto L582b0e;
default:goto out_flags;}
L5829d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5777873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5777874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777875u);r4=p;}
r6=r1;
r1=LD(u32,4,(24u+r6),5777878u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5777884u);r4=p;}
r7=r0;
r5=(4u+r6);
if(cf)goto L5829e9;
L5829e4:steps+=2;
r2=LD(u32,4,(0u+r5),5777892u);
goto L5829eb;
L5829e9:steps+=1;
r2=r5;
L5829eb:steps+=3;
r0=LD(u32,4,(24u+r4),5777899u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582a25;
L5829f3:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5829fd;
L5829f8:steps+=2;
r2=LD(u32,4,(0u+r5),5777912u);
goto L5829ff;
L5829fd:steps+=1;
r2=r5;
L5829ff:steps+=4;
r3=LD(u32,4,(20u+r6),5777919u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582a25;
L582a08:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582a10;
L582a0d:steps+=1;
r5=LD(u32,4,(0u+r5),5777933u);
L582a10:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777938u);r4=p;}
r0=LD(u32,4,(32u+r4),5777939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777943u);r4=p;}
{u32 t=5796112u,p=r4-4;ST(u32,4,p,5777949u,5777944u);r4=p;pc=t;goto out;}
L582a1d:steps+=6;
{u32 x=LD(u32,4,r4,5777949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5777950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5777951u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5777952u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5777953u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5777954u);r4+=12;goto out;}
L582a25:steps+=2;
{u32 x=LD(u32,4,(20u+r6),5777957u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582a2f;
L582a2a:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5777967u,5777962u);r4=p;pc=t;goto out;}
L582a2f:steps+=5;
r3=LD(u32,4,(28u+r4),5777967u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),5777974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L582a42;
L582a3d:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5777986u,5777981u);r4=p;pc=t;goto out;}
L582a42:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582b0e;
L582a4a:steps+=4;
r3=LD(u32,4,(20u+r6),5777994u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5777997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582a5b;
L582a56:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5778011u,5778006u);r4=p;pc=t;goto out;}
L582a5b:steps+=3;
r0=LD(u32,4,(24u+r6),5778011u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582a87;
L582a62:steps+=5;
r1=LD(u32,4,(20u+r6),5778018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778022u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,5778030u,5778025u);r4=p;pc=t;goto out;}
L582a6e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L582a70:steps+=1;
if((cf|zf))goto L582b0e;
L582a76:steps+=3;
r0=LD(u32,4,(24u+r6),5778038u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582aa4;
L582a7e:steps+=3;
r2=LD(u32,4,(0u+r5),5778046u);
ST(u32,4,(16u+r4),r2,5778049u);
goto L582aa8;
L582a87:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5778032u;goto out_flags;}goto L582a70;}
L582a8b:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5778062u);
if(cf)goto L582a96;
L582a93:steps+=1;
r5=LD(u32,4,(0u+r5),5778067u);
L582a96:steps+=8;
{u32 x=LD(u32,4,r4,5778070u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5778073u);r4+=4;r6=x;}
ST(u8,1,(0u+r5),0u,5778074u);
{u32 x=LD(u32,4,r4,5778078u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5778079u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5778080u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5778081u);r4+=12;goto out;}
L582aa4:steps+=1;
ST(u32,4,(16u+r4),r5,5778084u);
L582aa8:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582ab2;
L582aad:steps+=2;
r1=LD(u32,4,(0u+r5),5778093u);
goto L582ab4;
L582ab2:steps+=1;
r1=r5;
L582ab4:steps+=14;
r2=LD(u32,4,(20u+r6),5778100u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778105u);r4=p;}
r2=LD(u32,4,(20u+r4),5778106u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778112u);r4=p;}
r2=LD(u32,4,(36u+r4),5778113u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778123u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778126u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5778132u,5778127u);r4=p;pc=t;goto out;}
L582ad4:steps+=4;
r0=LD(u32,4,(24u+r6),5778132u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582ae4;
L582adf:steps+=2;
r1=LD(u32,4,(0u+r5),5778143u);
goto L582ae6;
L582ae4:steps+=1;
r1=r5;
L582ae6:steps+=9;
r2=LD(u32,4,(28u+r4),5778150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778154u);r4=p;}
r2=LD(u32,4,(28u+r4),5778155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778159u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778162u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778165u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5778171u,5778166u);r4=p;pc=t;goto out;}
L582afb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5778174u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5778178u);
if(cf)goto L582b0a;
L582b07:steps+=1;
r5=LD(u32,4,(0u+r5),5778183u);
L582b0a:steps+=1;
ST(u8,1,(0u+r3+(r5<<0)),0u,5778186u);
L582b0e:steps+=7;
{u32 x=LD(u32,4,r4,5778190u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5778193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5778195u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5778196u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5778197u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778208u:goto L582b20;
case 5778219u:goto L582b2b;
case 5778236u:goto L582b3c;
case 5778250u:goto L582b4a;
default:goto out_flags;}
L582b20:steps+=4;
r2=LD(u32,4,(20u+r1),5778208u);
r0=LD(u32,4,(4u+r4),5778211u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L582b3c;
L582b2b:steps+=3;
ST(u32,4,(8u+r4),4294967295u,5778219u);
ST(u32,4,(4u+r4),r0,5778227u);
{pc=4201296u;goto out_flags;}
L582b3c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5778236u);r4=p;}
r6=LD(u32,4,(12u+r4),5778237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5778241u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778244u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5778250u,5778245u);r4=p;pc=t;goto out;}
L582b4a:steps+=2;
{u32 x=LD(u32,4,r4,5778250u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5778251u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778256u:goto L582b50;
case 5778271u:goto L582b5f;
case 5778282u:goto L582b6a;
case 5778286u:goto L582b6e;
case 5778288u:goto L582b70;
case 5778296u:goto L582b78;
case 5778300u:goto L582b7c;
case 5778302u:goto L582b7e;
case 5778306u:goto L582b82;
case 5778322u:goto L582b92;
case 5778329u:goto L582b99;
case 5778336u:goto L582ba0;
case 5778346u:goto L582baa;
case 5778352u:goto L582bb0;
case 5778354u:goto L582bb2;
case 5778422u:goto L582bf6;
case 5778433u:goto L582c01;
case 5778448u:goto L582c10;
default:goto out_flags;}
L582b50:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5778257u);r4=p;}
r5=LD(u32,4,(12u+r4),5778258u);
r2=LD(u32,4,(20u+r5),5778262u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5778267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5778268u);r4=p;}
if((cf|zf))goto L582ba0;
L582b5f:steps+=4;
r1=LD(u32,4,(24u+r5),5778271u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r5);
if(cf)goto L582b6e;
L582b6a:steps+=2;
r0=LD(u32,4,(0u+r3),5778282u);
goto L582b70;
L582b6e:steps+=1;
r0=r3;
L582b70:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r0<<0));
if(cf)goto L582b7c;
L582b78:steps+=2;
r6=LD(u32,4,(0u+r3),5778296u);
goto L582b7e;
L582b7c:steps+=1;
r6=r3;
L582b7e:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582ba0;
L582b82:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5778306u));
r1=LD(u32,4,(24u+r4),5778309u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5778313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778316u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5778322u,5778317u);r4=p;pc=t;goto out;}
L582b92:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582baa;
L582b99:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5778306u;goto out_flags;}goto L582b82;}
L582ba0:steps+=6;
{u32 x=LD(u32,4,r4,5778336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5778337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778338u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5778342u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5778343u);r4+=12;goto out;}
L582baa:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5778346u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582bb2;
L582bb0:steps+=1;
r3=LD(u32,4,(0u+r3),5778352u);
L582bb2:steps+=7;
{u32 x=LD(u32,4,r4,5778354u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5778357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778358u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5778361u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5778362u);r4+=12;goto out;}
L582bf6:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5778422u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5778422u;goto out_flags;}goto L582bf6;}
L582c01:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r4),5778435u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778441u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778442u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5778448u,5778443u);r4=p;pc=t;goto out;}
L582c10:steps+=2;
{u32 x=LD(u32,4,r4,5778448u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5778449u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778464u:goto L582c20;
case 5778482u:goto L582c32;
case 5778487u:goto L582c37;
case 5778495u:goto L582c3f;
case 5778509u:goto L582c4d;
case 5778514u:goto L582c52;
case 5778521u:goto L582c59;
case 5778533u:goto L582c65;
case 5778535u:goto L582c67;
case 5778537u:goto L582c69;
case 5778554u:goto L582c7a;
case 5778563u:goto L582c83;
case 5778580u:goto L582c94;
case 5778584u:goto L582c98;
case 5778592u:goto L582ca0;
case 5778606u:goto L582cae;
case 5778622u:goto L582cbe;
case 5778631u:goto L582cc7;
case 5778632u:goto L582cc8;
default:goto out_flags;}
L582c20:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778464u);r4=p;}
r3=LD(u32,4,(8u+r4),5778465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5778469u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r0,y=(LD(u32,4,(20u+r6),5778475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L582c37;
L582c32:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5778487u,5778482u);r4=p;pc=t;goto out;}
L582c37:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582cc8;
L582c3f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5778495u);r4=p;}
r7=LD(u32,4,(20u+r6),5778496u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582c52;
L582c4d:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5778514u,5778509u);r4=p;pc=t;goto out;}
L582c52:steps+=3;
r0=LD(u32,4,(24u+r6),5778514u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582c94;
L582c59:steps+=5;
r1=LD(u32,4,(20u+r6),5778521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5778525u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5778533u,5778528u);r4=p;pc=t;goto out;}
L582c65:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L582c67:steps+=1;
if((cf|zf))goto L582cc7;
L582c69:steps+=7;
r2=LD(u32,4,(20u+r4),5778537u);
r0=LD(u32,4,(20u+r6),5778541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778546u);r4=p;}
r1=r6;
{u32 t=5796736u,p=r4-4;ST(u32,4,p,5778554u,5778549u);r4=p;pc=t;goto out;}
L582c7a:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5778554u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5778558u);
if(cf)goto L582cbe;
L582c83:steps+=7;
r0=LD(u32,4,(4u+r6),5778563u);
ST(u16,2,(0u+r0+(r7<<1)),0u,5778566u);
{u32 x=LD(u32,4,r4,5778572u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5778575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778576u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5778577u);r4+=12;goto out;}
L582c94:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5778535u;goto out_flags;}goto L582c67;}
L582c98:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5778587u);
if(cf)goto L582cae;
L582ca0:steps+=7;
r0=LD(u32,4,(4u+r6),5778592u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5778595u);
{u32 x=LD(u32,4,r4,5778598u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5778601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778602u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5778603u);r4+=12;goto out;}
L582cae:steps+=7;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5778609u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),0u,5778610u);
r0=r6;
{u32 x=LD(u32,4,r4,5778617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778618u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5778619u);r4+=12;goto out;}
L582cbe:steps+=2;
r0=(4u+r6);
ST(u16,2,(0u+r0+(r7<<1)),0u,5778625u);
L582cc7:steps+=1;
{u32 x=LD(u32,4,r4,5778631u);r4+=4;r7=x;}
L582cc8:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5778634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778635u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5778636u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778640u:goto L582cd0;
case 5778658u:goto L582ce2;
case 5778665u:goto L582ce9;
case 5778679u:goto L582cf7;
case 5778691u:goto L582d03;
case 5778698u:goto L582d0a;
case 5778704u:goto L582d10;
case 5778712u:goto L582d18;
case 5778720u:goto L582d20;
case 5778725u:goto L582d25;
case 5778733u:goto L582d2d;
case 5778746u:goto L582d3a;
case 5778750u:goto L582d3e;
case 5778759u:goto L582d47;
case 5778767u:goto L582d4f;
case 5778778u:goto L582d5a;
case 5778789u:goto L582d65;
case 5778791u:goto L582d67;
case 5778805u:goto L582d75;
case 5778821u:goto L582d85;
case 5778937u:goto L582df9;
default:goto out_flags;}
L582cd0:steps+=9;
r0=LD(u32,4,(20u+r1),5778640u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5778649u);r4=p;}
r5=LD(u32,4,(24u+r4),5778650u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5778654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5778655u);r4=p;}
if(!cf)goto L582d2d;
L582ce2:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L582d2d;
L582ce9:steps+=5;
r3=r0;
r0=LD(u32,4,(24u+r1),5778667u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5778673u);
if(cf)goto L582d03;
L582cf7:steps+=4;
r0=LD(u32,4,(4u+r1),5778679u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5778685u);
goto L582d0a;
L582d03:steps+=2;
r0=(4u+r1);
ST(u32,4,(16u+r4),r0,5778694u);
L582d0a:steps+=2;
r7=(0u+r0+(r2<<1));
r1=(0u+r1);
L582d10:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
r0=r7;
if((cf|zf))goto L582d2d;
L582d18:steps+=2;
r2=LD(u16,2,(0u+r5),5778712u);
r4=(0u+r4);
L582d20:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5778720u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582d3a;
L582d25:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5778720u;goto out_flags;}goto L582d20;}
L582d2d:steps+=7;
{u32 x=LD(u32,4,r4,5778733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5778734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5778735u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5778739u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5778743u);r4+=8;goto out;}
L582d3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5778733u;goto out_flags;}goto L582d2d;}
L582d3e:steps+=3;
r6=1u;
r2=r5;
r1=r0;
L582d47:steps+=3;
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5778759u)))<<0)&65535u);
{u32 x=((r5>>0)&65535u),y=(LD(u16,2,(0u+r2),5778762u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582d75;
L582d4f:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5778759u;goto out_flags;}goto L582d47;}
L582d5a:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5778778u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5778783u);
if(cf)goto L582d67;
L582d65:steps+=1;
r1=LD(u32,4,(0u+r1),5778789u);
L582d67:steps+=8;
{u32 x=LD(u32,4,r4,5778791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5778792u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5778795u);r4+=4;r5=x;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5778798u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5778802u);r4+=8;goto out;}
L582d75:steps+=6;
r1=(r1&4294901760u)|((((u32)(((r5>>0)&65535u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(0u+r2),5778808u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf){if(steps>=X->end){pc=5778778u;goto out_flags;}goto L582d5a;}
L582d85:steps+=9;
r5=LD(u32,4,(32u+r4),5778821u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(2u+r0);
{if(steps>=X->end){pc=5778704u;goto out_flags;}goto L582d10;}
L582df9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5778939u);
{pc=LD(u32,4,r4,5778941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778960u:goto L582e10;
default:goto out_flags;}
L582e10:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5778963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778976u:goto L582e20;
default:goto out_flags;}
L582e20:steps+=4;
r2=LD(u32,4,(4u+r1),5778976u);
ST(u32,4,(4u+r0),r2,5778979u);
ST(u32,4,(0u+r0),r1,5778982u);
{pc=LD(u32,4,r4,5778984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5778992u:goto L582e30;
case 5779010u:goto L582e42;
case 5779021u:goto L582e4d;
default:goto out_flags;}
L582e30:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5778992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5778993u);r4=p;}
r7=LD(u32,4,(20u+r4),5778994u);
r0=LD(u32,4,(4u+r7),5778998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779002u);r4=p;}
r6=r1;
{u32 t=5797040u,p=r4-4;ST(u32,4,p,5779010u,5779005u);r4=p;pc=t;goto out;}
L582e42:steps+=3;
r1=LD(u32,4,(12u+r4),5779010u);
r6=r0;
{u32 t=5797104u,p=r4-4;ST(u32,4,p,5779021u,5779016u);r4=p;pc=t;goto out;}
L582e4d:steps+=6;
ST(u32,4,(4u+r7),r6,5779021u);
r1=LD(u32,4,(4u+r6),5779024u);
{u32 x=LD(u32,4,r4,5779027u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5779028u);
{u32 x=LD(u32,4,r4,5779030u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5779031u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779040u:goto L582e60;
case 5779050u:goto L582e6a;
case 5779054u:goto L582e6e;
case 5779056u:goto L582e70;
case 5779063u:goto L582e77;
case 5779065u:goto L582e79;
case 5779178u:goto L582eea;
default:goto out_flags;}
L582e60:steps+=2;
r1=1u;
{u32 t=5844848u,p=r4-4;ST(u32,4,p,5779050u,5779045u);r4=p;pc=t;goto out;}
L582e6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582e70;
L582e6e:steps+=1;
ST(u32,4,(0u+r0),r0,5779054u);
L582e70:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582e79;
L582e77:steps+=1;
ST(u32,4,(0u+r1),r0,5779063u);
L582e79:steps+=1;
{pc=LD(u32,4,r4,5779065u);r4+=4;goto out;}
L582eea:steps+=4;
r0=LD(u32,4,(12u+r0),5779178u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5779185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779200u:goto L582f00;
case 5779215u:goto L582f0f;
case 5779220u:goto L582f14;
default:goto out_flags;}
L582f00:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779200u);r4=p;}
r3=LD(u32,4,(8u+r7),5779201u);
{u32 x=LD(u32,4,(4u+r7),5779204u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5779207u);
if((cf|zf))goto L582f14;
L582f0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779220u,5779215u);r4=p;pc=t;goto out;}
L582f14:steps+=5;
ST(u32,4,(4u+r6),r3,5779220u);
ST(u32,4,(0u+r6),r7,5779223u);
r0=r6;
{u32 x=LD(u32,4,r4,5779227u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5779228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f582f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779232u:goto L582f20;
case 5779260u:goto L582f3c;
case 5779264u:goto L582f40;
case 5779271u:goto L582f47;
case 5779275u:goto L582f4b;
case 5779282u:goto L582f52;
case 5779287u:goto L582f57;
case 5779294u:goto L582f5e;
case 5779312u:goto L582f70;
case 5779322u:goto L582f7a;
case 5779345u:goto L582f91;
case 5779355u:goto L582f9b;
case 5779359u:goto L582f9f;
case 5779372u:goto L582fac;
case 5779376u:goto L582fb0;
case 5779381u:goto L582fb5;
case 5779389u:goto L582fbd;
case 5779394u:goto L582fc2;
case 5779406u:goto L582fce;
case 5779411u:goto L582fd3;
case 5779416u:goto L582fd8;
case 5779430u:goto L582fe6;
case 5779457u:goto L583001;
default:goto out_flags;}
L582f20:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779235u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5779236u);r4=p;}
r5=LD(u32,4,(20u+r4),5779237u);
r3=r0;
r1=LD(u32,4,(4u+r3),5779243u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779249u);r4=p;}
ST(u32,4,(28u+r4),0u,5779250u);
if(!zf)goto L582f40;
L582f3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L582f47;
L582f40:steps+=3;
r0=LD(u32,4,(8u+r3),5779264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L582f47:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582f9b;
L582f4b:steps+=3;
r6=LD(u32,4,(8u+r3),5779275u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582f57;
L582f52:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779287u,5779282u);r4=p;pc=t;goto out;}
L582f57:steps+=3;
r1=LD(u32,4,(4u+r3),5779287u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L582f7a;
L582f5e:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779294u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779297u);r4=p;}
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779302u);r4=p;}
r0=(40u+r4);
{u32 t=5797488u,p=r4-4;ST(u32,4,p,5779312u,5779307u);r4=p;pc=t;goto out;}
L582f70:steps+=6;
{u32 x=LD(u32,4,r4,5779312u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5779313u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5779314u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5779315u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5779319u);r4+=8;goto out;}
L582f7a:steps+=10;
r0=LD(u32,4,(8u+r3),5779322u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779327u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779330u);r4=p;}
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779335u);r4=p;}
r0=(40u+r4);
{u32 t=5797488u,p=r4-4;ST(u32,4,p,5779345u,5779340u);r4=p;pc=t;goto out;}
L582f91:steps+=6;
{u32 x=LD(u32,4,r4,5779345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5779346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5779347u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5779348u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5779352u);r4+=8;goto out;}
L582f9b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L582fe6;
L582f9f:steps+=6;
r7=LD(u32,4,(8u+r3),5779359u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582fe6;
L582fac:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582fb5;
L582fb0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779381u,5779376u);r4=p;pc=t;goto out;}
L582fb5:steps+=3;
r6=LD(u32,4,(4u+r3),5779381u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5779384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L582fc2;
L582fbd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779394u,5779389u);r4=p;pc=t;goto out;}
L582fc2:steps+=4;
ST(u32,4,(20u+r4),r6,5779394u);
r6=(0u+r6+(r5<<1));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5779401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L582fd3;
L582fce:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5779406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582fd8;
L582fd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779416u,5779411u);r4=p;pc=t;goto out;}
L582fd8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779419u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779424u);r4=p;}
{u32 t=5797392u,p=r4-4;ST(u32,4,p,5779430u,5779425u);r4=p;pc=t;goto out;}
L582fe6:steps+=6;
{u32 x=LD(u32,4,r4,5779430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5779431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5779432u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5779433u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5779437u);r4+=8;goto out;}
L583001:steps+=8;
r0=LD(u32,4,(8u+r0),5779457u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5779473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779488u:goto L583020;
case 5779506u:goto L583032;
case 5779517u:goto L58303d;
case 5779521u:goto L583041;
case 5779525u:goto L583045;
case 5779530u:goto L58304a;
case 5779534u:goto L58304e;
case 5779538u:goto L583052;
case 5779543u:goto L583057;
case 5779551u:goto L58305f;
case 5779572u:goto L583074;
case 5779580u:goto L58307c;
case 5779585u:goto L583081;
case 5779597u:goto L58308d;
case 5779602u:goto L583092;
case 5779607u:goto L583097;
case 5779645u:goto L5830bd;
case 5779653u:goto L5830c5;
case 5779712u:goto L583100;
default:goto out_flags;}
L583020:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5779488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5779490u);r4=p;}
r5=LD(u32,4,(24u+r4),5779491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779495u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779498u);r4=p;}
r7=LD(u32,4,(4u+r6),5779499u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58303d;
L583032:steps+=5;
r0=LD(u32,4,(8u+r6),5779506u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L583041;
L58303d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L58305f;
L583041:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58304a;
L583045:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779530u,5779525u);r4=p;pc=t;goto out;}
L58304a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583052;
L58304e:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583057;
L583052:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779543u,5779538u);r4=p;pc=t;goto out;}
L583057:steps+=3;
r3=LD(u32,4,(36u+r4),5779543u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L58305f:steps+=7;
r2=LD(u32,4,(36u+r4),5779551u);
r0=LD(u32,4,(28u+r4),5779555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5779559u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5779560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779561u);r4=p;}
r1=1u;
{u32 t=5797488u,p=r4-4;ST(u32,4,p,5779572u,5779567u);r4=p;pc=t;goto out;}
L583074:steps+=3;
r7=LD(u32,4,(4u+r6),5779572u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5779575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L583081;
L58307c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779585u,5779580u);r4=p;pc=t;goto out;}
L583081:steps+=4;
ST(u32,4,(36u+r4),r7,5779585u);
r7=(0u+r7+(r3<<1));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5779592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L583092;
L58308d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5779597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583097;
L583092:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779607u,5779602u);r4=p;pc=t;goto out;}
L583097:steps+=9;
r0=LD(u32,4,(24u+r4),5779607u);
ST(u32,4,(4u+r0),r7,5779611u);
{u32 x=LD(u32,4,r4,5779614u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5779615u);
{u32 x=LD(u32,4,r4,5779617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5779618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5779619u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5779620u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5779621u);r4+=20;goto out;}
L5830bd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5779645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779647u);r4=p;}
{u32 t=5344000u,p=r4-4;ST(u32,4,p,5779653u,5779648u);r4=p;pc=t;goto out;}
L5830c5:steps+=7;
ST(u32,4,(4u+r6),r0,5779653u);
ST(u32,4,(8u+r6),r0,5779656u);
r0=(0u+r0+(r7<<1));
ST(u32,4,(12u+r6),r0,5779662u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5779670u);r4+=4;goto out;}
L583100:steps+=4;
ST(u32,4,(4u+r6),0u,5779712u);
ST(u32,4,(8u+r6),0u,5779719u);
ST(u32,4,(12u+r6),0u,5779726u);
{pc=LD(u32,4,r4,5779733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779744u:goto L583120;
case 5779752u:goto L583128;
case 5779760u:goto L583130;
case 5779776u:goto L583140;
case 5779777u:goto L583141;
default:goto out_flags;}
L583120:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L583141;
L583128:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779752u);r4=p;}
r4=(0u+r4);
L583130:steps+=6;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5779760u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),5779763u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5779760u;goto out_flags;}goto L583130;}
L583140:steps+=1;
{u32 x=LD(u32,4,r4,5779776u);r4+=4;r3=x;}
L583141:steps+=2;
r0=(0u+r7+(r6<<1));
{pc=LD(u32,4,r4,5779780u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779808u:goto L583160;
case 5779822u:goto L58316e;
case 5779826u:goto L583172;
case 5779831u:goto L583177;
case 5779844u:goto L583184;
case 5779849u:goto L583189;
case 5779854u:goto L58318e;
case 5779858u:goto L583192;
case 5779864u:goto L583198;
case 5779869u:goto L58319d;
case 5779876u:goto L5831a4;
case 5779895u:goto L5831b7;
case 5779900u:goto L5831bc;
case 5779908u:goto L5831c4;
case 5779913u:goto L5831c9;
case 5779923u:goto L5831d3;
case 5779932u:goto L5831dc;
case 5779935u:goto L5831df;
case 5779938u:goto L5831e2;
case 5779962u:goto L5831fa;
default:goto out_flags;}
L583160:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779808u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5779811u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5779818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779819u);r4=p;}
if(!zf)goto L583172;
L58316e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L583177;
L583172:steps+=2;
r6=LD(u32,4,(8u+r3),5779826u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L583177:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5779833u);
ST(u32,4,(8u+r7),r1,5779836u);
ST(u32,4,(12u+r7),r1,5779839u);
if(zf)goto L5831e2;
L583184:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58318e;
L583189:steps+=1;
{pc=5798704u;goto out_flags;}
L58318e:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58319d;
L583192:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5779858u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5779864u,5779859u);r4=p;pc=t;goto out;}
L583198:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5831a4;
L58319d:steps+=2;
r1=r6;
{u32 t=5845184u,p=r4-4;ST(u32,4,p,5779876u,5779871u);r4=p;pc=t;goto out;}
L5831a4:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5779878u);
ST(u32,4,(8u+r7),r0,5779881u);
ST(u32,4,(12u+r7),r6,5779884u);
r6=LD(u32,4,(8u+r3),5779887u);
{u32 x=LD(u32,4,(4u+r3),5779890u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5831bc;
L5831b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779900u,5779895u);r4=p;pc=t;goto out;}
L5831bc:steps+=3;
r5=LD(u32,4,(4u+r3),5779900u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5779903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5831c9;
L5831c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779913u,5779908u);r4=p;pc=t;goto out;}
L5831c9:steps+=4;
r0=LD(u32,4,(4u+r7),5779913u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r6+(r0<<0));
if(zf)goto L5831df;
L5831d3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5779924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5779925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779926u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5779932u,5779927u);r4=p;pc=t;goto out;}
L5831dc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5831df:steps+=1;
ST(u32,4,(8u+r7),r3,5779935u);
L5831e2:steps+=5;
{u32 x=LD(u32,4,r4,5779938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5779939u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5779942u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5779943u);r4+=4;goto out;}
L5831fa:steps+=3;
r0=LD(u32,4,(12u+r0),5779962u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5779967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5779968u:goto L583200;
case 5779983u:goto L58320f;
case 5779988u:goto L583214;
default:goto out_flags;}
L583200:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779968u);r4=p;}
r3=LD(u32,4,(8u+r7),5779969u);
{u32 x=LD(u32,4,(4u+r7),5779972u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5779975u);
if((cf|zf))goto L583214;
L58320f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5779988u,5779983u);r4=p;pc=t;goto out;}
L583214:steps+=5;
ST(u32,4,(4u+r6),r3,5779988u);
ST(u32,4,(0u+r6),r7,5779991u);
r0=r6;
{u32 x=LD(u32,4,r4,5779995u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5779996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5780000u:goto L583220;
case 5780022u:goto L583236;
case 5780026u:goto L58323a;
case 5780031u:goto L58323f;
case 5780035u:goto L583243;
case 5780042u:goto L58324a;
case 5780047u:goto L58324f;
case 5780054u:goto L583256;
case 5780072u:goto L583268;
case 5780079u:goto L58326f;
case 5780100u:goto L583284;
case 5780107u:goto L58328b;
case 5780111u:goto L58328f;
case 5780123u:goto L58329b;
case 5780127u:goto L58329f;
case 5780132u:goto L5832a4;
case 5780140u:goto L5832ac;
case 5780145u:goto L5832b1;
case 5780156u:goto L5832bc;
case 5780161u:goto L5832c1;
case 5780166u:goto L5832c6;
case 5780180u:goto L5832d4;
case 5780181u:goto L5832d5;
default:goto out_flags;}
L583220:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780005u);r4=p;}
r3=r1;
r7=r0;
r0=LD(u32,4,(4u+r3),5780010u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),0u,5780015u);
if(!zf)goto L58323a;
L583236:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58323f;
L58323a:steps+=2;
r1=LD(u32,4,(8u+r3),5780026u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L58323f:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58328b;
L583243:steps+=3;
r6=LD(u32,4,(8u+r3),5780035u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58324f;
L58324a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780047u,5780042u);r4=p;pc=t;goto out;}
L58324f:steps+=3;
r1=LD(u32,4,(4u+r3),5780047u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58326f;
L583256:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780056u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780060u);r4=p;}
r0=(24u+r4);
r1=r3;
{u32 t=5798192u,p=r4-4;ST(u32,4,p,5780072u,5780067u);r4=p;pc=t;goto out;}
L583268:steps+=5;
{u32 x=LD(u32,4,r4,5780072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5780073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5780074u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5780078u);r4+=4;goto out;}
L58326f:steps+=9;
r0=LD(u32,4,(8u+r3),5780079u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780084u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780088u);r4=p;}
r0=(24u+r4);
r1=r3;
{u32 t=5798192u,p=r4-4;ST(u32,4,p,5780100u,5780095u);r4=p;pc=t;goto out;}
L583284:steps+=5;
{u32 x=LD(u32,4,r4,5780100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5780101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5780102u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5780106u);r4+=4;goto out;}
L58328b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5832d5;
L58328f:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780111u);r4=p;}
r5=LD(u32,4,(8u+r3),5780112u);
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5832d4;
L58329b:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5832a4;
L58329f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780132u,5780127u);r4=p;pc=t;goto out;}
L5832a4:steps+=3;
r6=LD(u32,4,(4u+r3),5780132u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5780135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5832b1;
L5832ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780145u,5780140u);r4=p;pc=t;goto out;}
L5832b1:steps+=4;
ST(u32,4,(24u+r4),r6,5780145u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),5780151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5832c1;
L5832bc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5780156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5832c6;
L5832c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780166u,5780161u);r4=p;pc=t;goto out;}
L5832c6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780166u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780169u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780174u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,5780180u,5780175u);r4=p;pc=t;goto out;}
L5832d4:steps+=1;
{u32 x=LD(u32,4,r4,5780180u);r4+=4;r5=x;}
L5832d5:steps+=5;
{u32 x=LD(u32,4,r4,5780181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5780182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5780183u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5780187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5832e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5780192u:goto L5832e0;
case 5780210u:goto L5832f2;
case 5780219u:goto L5832fb;
case 5780223u:goto L5832ff;
case 5780227u:goto L583303;
case 5780232u:goto L583308;
case 5780236u:goto L58330c;
case 5780240u:goto L583310;
case 5780245u:goto L583315;
case 5780251u:goto L58331b;
case 5780270u:goto L58332e;
case 5780278u:goto L583336;
case 5780283u:goto L58333b;
case 5780294u:goto L583346;
case 5780299u:goto L58334b;
case 5780304u:goto L583350;
default:goto out_flags;}
L5832e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5780192u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780194u);r4=p;}
r5=LD(u32,4,(24u+r4),5780195u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780199u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780202u);r4=p;}
r7=LD(u32,4,(4u+r6),5780203u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5832fb;
L5832f2:steps+=4;
r0=LD(u32,4,(8u+r6),5780210u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L5832ff;
L5832fb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L58331b;
L5832ff:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L583308;
L583303:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780232u,5780227u);r4=p;pc=t;goto out;}
L583308:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583310;
L58330c:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583315;
L583310:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780245u,5780240u);r4=p;pc=t;goto out;}
L583315:steps+=2;
r3=LD(u32,4,(36u+r4),5780245u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58331b:steps+=7;
r2=LD(u32,4,(36u+r4),5780251u);
r0=LD(u32,4,(28u+r4),5780255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5780259u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780260u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5780261u);r4=p;}
r1=r6;
{u32 t=5798192u,p=r4-4;ST(u32,4,p,5780270u,5780265u);r4=p;pc=t;goto out;}
L58332e:steps+=3;
r7=LD(u32,4,(4u+r6),5780270u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5780273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58333b;
L583336:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780283u,5780278u);r4=p;pc=t;goto out;}
L58333b:steps+=4;
ST(u32,4,(36u+r4),r7,5780283u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5780289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58334b;
L583346:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5780294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583350;
L58334b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780304u,5780299u);r4=p;pc=t;goto out;}
L583350:steps+=9;
r0=LD(u32,4,(24u+r4),5780304u);
ST(u32,4,(4u+r0),r7,5780308u);
{u32 x=LD(u32,4,r4,5780311u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5780312u);
{u32 x=LD(u32,4,r4,5780314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5780315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5780316u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5780317u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5780318u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5780336u:goto L583370;
case 5780351u:goto L58337f;
case 5780357u:goto L583385;
case 5780362u:goto L58338a;
case 5780374u:goto L583396;
case 5780386u:goto L5833a2;
case 5780395u:goto L5833ab;
case 5780398u:goto L5833ae;
case 5780405u:goto L5833b5;
default:goto out_flags;}
L583370:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780336u);r4=p;}
r5=LD(u32,4,(8u+r4),5780337u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780342u);r4=p;}
r7=LD(u32,4,(20u+r4),5780343u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583385;
L58337f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5780351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58338a;
L583385:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5780362u,5780357u);r4=p;pc=t;goto out;}
L58338a:steps+=4;
r6=LD(u32,4,(24u+r4),5780362u);
r1=LD(u32,4,(32u+r4),5780366u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5833b5;
L583396:steps+=5;
r0=LD(u32,4,(8u+r3),5780374u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
if(((sf^of)|zf))goto L5833ae;
L5833a2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780386u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5780387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780389u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5780395u,5780390u);r4=p;pc=t;goto out;}
L5833ab:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5833ae:steps+=2;
ST(u32,4,(8u+r3),r7,5780398u);
r7=LD(u32,4,(20u+r4),5780401u);
L5833b5:steps+=7;
ST(u32,4,(0u+r5),r7,5780405u);
{u32 x=LD(u32,4,r4,5780408u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5780409u);
{u32 x=LD(u32,4,r4,5780412u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5780415u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5780416u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5833d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5780432u:goto L5833d0;
case 5780437u:goto L5833d5;
case 5780442u:goto L5833da;
case 5780446u:goto L5833de;
case 5780453u:goto L5833e5;
case 5780470u:goto L5833f6;
case 5780477u:goto L5833fd;
case 5780528u:goto L583430;
default:goto out_flags;}
L5833d0:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5833da;
L5833d5:steps+=1;
{pc=5798704u;goto out_flags;}
L5833da:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5833f6;
L5833de:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5780446u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5780453u,5780448u);r4=p;pc=t;goto out;}
L5833e5:steps+=7;
ST(u32,4,(4u+r7),r0,5780453u);
ST(u32,4,(8u+r7),r0,5780456u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,5780464u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5780469u);r4+=4;goto out;}
L5833f6:steps+=2;
r1=r6;
{u32 t=5845184u,p=r4-4;ST(u32,4,p,5780477u,5780472u);r4=p;pc=t;goto out;}
L5833fd:steps+=6;
ST(u32,4,(4u+r7),r0,5780477u);
ST(u32,4,(8u+r7),r0,5780480u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,5780485u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5780490u);r4+=4;goto out;}
L583430:steps+=4;
ST(u32,4,(4u+r6),0u,5780528u);
ST(u32,4,(8u+r6),0u,5780535u);
ST(u32,4,(12u+r6),0u,5780542u);
{pc=LD(u32,4,r4,5780549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5780560u:goto L583450;
case 5780573u:goto L58345d;
case 5780576u:goto L583460;
case 5780590u:goto L58346e;
default:goto out_flags;}
L583450:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780562u);r4=p;}
r5=LD(u32,4,(8u+r4),5780563u);
r0=r6;
r1=r5;
if((cf|zf))goto L58346e;
L58345d:steps+=1;
r1=(0u+r1);
L583460:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5780576u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5780578u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5780576u;goto out_flags;}goto L583460;}
L58346e:steps+=3;
r0=(0u+r6+(r5<<0));
{u32 x=LD(u32,4,r4,5780593u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5780594u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5834b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5780656u:goto L5834b0;
case 5780705u:goto L5834e1;
case 5780740u:goto L583504;
case 5780758u:goto L583516;
case 5780781u:goto L58352d;
case 5780797u:goto L58353d;
case 5780814u:goto L58354e;
case 5780830u:goto L58355e;
case 5780837u:goto L583565;
case 5780846u:goto L58356e;
case 5780850u:goto L583572;
case 5780861u:goto L58357d;
case 5780864u:goto L583580;
case 5780882u:goto L583592;
case 5780891u:goto L58359b;
case 5780900u:goto L5835a4;
case 5780922u:goto L5835ba;
case 5780927u:goto L5835bf;
case 5780935u:goto L5835c7;
case 5780963u:goto L5835e3;
case 5780965u:goto L5835e5;
case 5780973u:goto L5835ed;
case 5780995u:goto L583603;
case 5780999u:goto L583607;
case 5781007u:goto L58360f;
case 5781035u:goto L58362b;
case 5781051u:goto L58363b;
default:goto out_flags;}
L5834b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5780656u);r4=p;}
{u32 x=7855912u,p=r4-4;ST(u32,4,p,x,5780658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5780663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780669u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5780674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780675u);r4=p;}
r0=LD(u32,4,(8474856u),5780676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780683u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5780688u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5780696u),y=(97612892u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58352d;
L5834e1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5780705u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5780709u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5780718u);
ST(u32,4,(48u+r4),r6,5780726u);
ST(u8,1,(32u+r4),0u,5780730u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5780740u,5780735u);r4=p;pc=t;goto out;}
L583504:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780744u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5780749u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5780758u,5780753u);r4=p;pc=t;goto out;}
L583516:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5780758u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5780767u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5780768u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5780781u,5780776u);r4=p;pc=t;goto out;}
L58352d:steps+=7;
r2=LD(u32,4,(116u+r4),5780781u);
r0=LD(u32,4,(4u+r7),5780785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5780788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780789u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5780790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780791u);r4=p;}
{u32 t=5798896u,p=r4-4;ST(u32,4,p,5780797u,5780792u);r4=p;pc=t;goto out;}
L58353d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5780799u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5780807u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5780807u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58355e;
L58354e:steps+=6;
ST(u32,4,(4u+r0),r5,5780814u);
r0=LD(u32,4,(4u+r7),5780817u);
ST(u32,4,(0u+r0),r5,5780820u);
r1=LD(u32,4,(4u+r7),5780822u);
ST(u32,4,(8u+r1),r5,5780825u);
goto L583580;
L58355e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5780830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583572;
L583565:steps+=4;
ST(u32,4,(0u+r6),r5,5780837u);
r0=LD(u32,4,(4u+r7),5780839u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5780842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583580;
L58356e:steps+=2;
ST(u32,4,(0u+r0),r5,5780846u);
goto L583580;
L583572:steps+=4;
ST(u32,4,(8u+r6),r5,5780850u);
r0=LD(u32,4,(4u+r7),5780853u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5780856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583580;
L58357d:steps+=1;
ST(u32,4,(8u+r0),r5,5780861u);
L583580:steps+=5;
r2=LD(u32,4,(4u+r5),5780864u);
{u32 x=LD(u8,1,(56u+r2),5780867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L58363b;
L583592:steps+=4;
r1=LD(u32,4,(0u+r0),5780882u);
r2=LD(u32,4,(4u+r1),5780884u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5780887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5835e5;
L58359b:steps+=3;
r2=LD(u32,4,(8u+r2),5780891u);
{u32 x=LD(u8,1,(56u+r2),5780894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5835ba;
L5835a4:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5780900u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5780903u);
r2=LD(u32,4,(0u+r0),5780906u);
r1=LD(u32,4,(4u+r2),5780908u);
ST(u8,1,(56u+r1),0u,5780911u);
r2=LD(u32,4,(0u+r0),5780915u);
r6=LD(u32,4,(4u+r2),5780917u);
goto L58362b;
L5835ba:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5780922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5835c7;
L5835bf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780927u);r4=p;}
r6=r1;
{u32 t=5616992u,p=r4-4;ST(u32,4,p,5780935u,5780930u);r4=p;pc=t;goto out;}
L5835c7:steps+=9;
r0=LD(u32,4,(4u+r6),5780935u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5780938u);
r1=LD(u32,4,(4u+r6),5780941u);
r2=LD(u32,4,(4u+r1),5780944u);
ST(u8,1,(56u+r2),0u,5780947u);
r0=LD(u32,4,(4u+r6),5780951u);
r1=LD(u32,4,(4u+r0),5780954u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780957u);r4=p;}
{u32 t=5617136u,p=r4-4;ST(u32,4,p,5780963u,5780958u);r4=p;pc=t;goto out;}
L5835e3:steps+=1;
goto L58362b;
L5835e5:steps+=3;
r2=LD(u32,4,(0u+r2),5780965u);
{u32 x=LD(u8,1,(56u+r2),5780967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583603;
L5835ed:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5780973u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5780976u);
r2=LD(u32,4,(0u+r0),5780979u);
r1=LD(u32,4,(4u+r2),5780981u);
ST(u8,1,(56u+r1),0u,5780984u);
r2=LD(u32,4,(0u+r0),5780988u);
r6=LD(u32,4,(4u+r2),5780990u);
goto L58362b;
L583603:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5780995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58360f;
L583607:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780999u);r4=p;}
r6=r1;
{u32 t=5617136u,p=r4-4;ST(u32,4,p,5781007u,5781002u);r4=p;pc=t;goto out;}
L58360f:steps+=9;
r0=LD(u32,4,(4u+r6),5781007u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5781010u);
r1=LD(u32,4,(4u+r6),5781013u);
r2=LD(u32,4,(4u+r1),5781016u);
ST(u8,1,(56u+r2),0u,5781019u);
r0=LD(u32,4,(4u+r6),5781023u);
r1=LD(u32,4,(4u+r0),5781026u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5781029u);r4=p;}
{u32 t=5616992u,p=r4-4;ST(u32,4,p,5781035u,5781030u);r4=p;pc=t;goto out;}
L58362b:steps+=4;
r1=LD(u32,4,(4u+r6),5781035u);
{u32 x=LD(u8,1,(56u+r1),5781038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5780882u;goto out_flags;}goto L583592;}
L58363b:steps+=14;
r2=LD(u32,4,(4u+r7),5781051u);
r0=LD(u32,4,(4u+r2),5781054u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5781057u);
r0=LD(u32,4,(108u+r4),5781060u);
ST(u32,4,(4u+r0),r5,5781064u);
ST(u32,4,(0u+r0),r7,5781067u);
r1=LD(u32,4,(92u+r4),5781069u);
ST(u32,4,(0u+X->fs),r1,5781073u);
{u32 x=LD(u32,4,r4,5781080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5781081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781082u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781083u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781087u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781104u:goto L583670;
default:goto out_flags;}
L583670:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5781107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5836b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781168u:goto L5836b0;
case 5781190u:goto L5836c6;
case 5781205u:goto L5836d5;
case 5781217u:goto L5836e1;
case 5781231u:goto L5836ef;
case 5781235u:goto L5836f3;
case 5781240u:goto L5836f8;
case 5781250u:goto L583702;
case 5781263u:goto L58370f;
case 5781269u:goto L583715;
case 5781281u:goto L583721;
case 5781294u:goto L58372e;
case 5781306u:goto L58373a;
case 5781317u:goto L583745;
case 5781321u:goto L583749;
case 5781326u:goto L58374e;
case 5781332u:goto L583754;
case 5781350u:goto L583766;
case 5781358u:goto L58376e;
case 5781375u:goto L58377f;
case 5781387u:goto L58378b;
case 5781405u:goto L58379d;
case 5781409u:goto L5837a1;
case 5781434u:goto L5837ba;
case 5781448u:goto L5837c8;
case 5781452u:goto L5837cc;
case 5781468u:goto L5837dc;
case 5781476u:goto L5837e4;
case 5781488u:goto L5837f0;
case 5781500u:goto L5837fc;
case 5781512u:goto L583808;
case 5781523u:goto L583813;
case 5781531u:goto L58381b;
case 5781567u:goto L58383f;
case 5781580u:goto L58384c;
case 5781588u:goto L583854;
case 5781600u:goto L583860;
case 5781604u:goto L583864;
case 5781617u:goto L583871;
case 5781632u:goto L583880;
case 5781644u:goto L58388c;
case 5781661u:goto L58389d;
case 5781673u:goto L5838a9;
case 5781677u:goto L5838ad;
case 5781688u:goto L5838b8;
default:goto out_flags;}
L5836b0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5781171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781172u);r4=p;}
r5=LD(u32,4,(40u+r4),5781173u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5781179u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5781183u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5781186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5781187u);r4=p;}
if(!zf)goto L5836e1;
L5836c6:steps+=6;
r0=LD(u32,4,(52u+r4),5781190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5781194u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5781195u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781197u);r4=p;}
r7=r3;
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781205u,5781200u);r4=p;pc=t;goto out;}
L5836d5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781209u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781210u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781214u);r4+=20;goto out;}
L5836e1:steps+=5;
r7=LD(u32,4,(56u+r4),5781217u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5781223u);
ST(u32,4,(32u+r4),r2,5781225u);
if(zf)goto L5836f3;
L5836ef:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5836f8;
L5836f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5781240u,5781235u);r4=p;pc=t;goto out;}
L5836f8:steps+=3;
r6=LD(u32,4,(60u+r4),5781240u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5781244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58373a;
L583702:steps+=5;
r0=LD(u32,4,(52u+r4),5781250u);
r1=LD(u32,4,(0u+r0),5781254u);
r2=LD(u32,4,(12u+r6),5781256u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L583721;
L58370f:steps+=1;
if(cf)goto L5838ad;
L583715:steps+=3;
r1=LD(u32,4,(4u+r0),5781269u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),5781272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5838ad;
L583721:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5781281u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5781282u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781284u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781294u,5781289u);r4=p;pc=t;goto out;}
L58372e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781299u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781303u);r4+=20;goto out;}
L58373a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5781308u);
ST(u32,4,(32u+r4),r2,5781311u);
if(zf)goto L583749;
L583745:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58374e;
L583749:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5781326u,5781321u);r4=p;pc=t;goto out;}
L58374e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5781326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58378b;
L583754:steps+=5;
r0=LD(u32,4,(4u+r3),5781332u);
r7=LD(u32,4,(8u+r0),5781335u);
r2=LD(u32,4,(52u+r4),5781338u);
r6=(12u+r7);
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5781350u,5781345u);r4=p;pc=t;goto out;}
L583766:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5838a9;
L58376e:steps+=7;
r1=LD(u32,4,(52u+r4),5781358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5781362u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5781363u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781367u);r4=p;}
r7=r3;
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781375u,5781370u);r4=p;pc=t;goto out;}
L58377f:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781379u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781380u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781384u);r4+=20;goto out;}
L58378b:steps+=5;
r7=LD(u32,4,(52u+r4),5781387u);
r2=(12u+r6);
r6=r7;
ST(u32,4,(48u+r4),r2,5781396u);
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5781405u,5781400u);r4=p;pc=t;goto out;}
L58379d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583808;
L5837a1:steps+=6;
r2=LD(u32,4,(56u+r4),5781409u);
r0=LD(u32,4,(60u+r4),5781413u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r2,5781421u);
ST(u32,4,(24u+r4),r0,5781425u);
{u32 t=5801408u,p=r4-4;ST(u32,4,p,5781434u,5781429u);r4=p;pc=t;goto out;}
L5837ba:steps+=4;
r6=LD(u32,4,(24u+r4),5781434u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r7;
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5781448u,5781443u);r4=p;pc=t;goto out;}
L5837c8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583808;
L5837cc:steps+=6;
r1=LD(u32,4,(24u+r4),5781452u);
r2=LD(u32,4,(8u+r1),5781456u);
{u32 x=LD(u8,1,(49u+r2),5781459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5781463u);r4=p;}
r7=r3;
if(zf)goto L5837f0;
L5837dc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5781468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781470u);r4=p;}
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781476u,5781471u);r4=p;pc=t;goto out;}
L5837e4:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781481u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781485u);r4+=20;goto out;}
L5837f0:steps+=4;
r1=LD(u32,4,(64u+r4),5781488u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5781492u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781494u);r4=p;}
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781500u,5781495u);r4=p;pc=t;goto out;}
L5837fc:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781504u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781505u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781509u);r4+=20;goto out;}
L583808:steps+=3;
r6=LD(u32,4,(48u+r4),5781512u);
r2=r7;
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5781523u,5781518u);r4=p;pc=t;goto out;}
L583813:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5838a9;
L58381b:steps+=9;
r0=LD(u32,4,(56u+r4),5781531u);
r1=LD(u32,4,(60u+r4),5781535u);
r2=LD(u32,4,(4u+r3),5781539u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5781546u);
ST(u32,4,(24u+r4),r1,5781550u);
ST(u32,4,(32u+r4),r2,5781554u);
ST(u32,4,(28u+r4),r3,5781558u);
{u32 t=5833648u,p=r4-4;ST(u32,4,p,5781567u,5781562u);r4=p;pc=t;goto out;}
L58383f:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5782752u,p=r4-4;ST(u32,4,p,5781580u,5781575u);r4=p;pc=t;goto out;}
L58384c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),5781582u);
if(!zf)goto L583864;
L583854:steps+=3;
r6=LD(u32,4,(52u+r4),5781588u);
r2=(12u+r7);
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5781600u,5781595u);r4=p;pc=t;goto out;}
L583860:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5838a9;
L583864:steps+=4;
r1=LD(u32,4,(60u+r4),5781604u);
r0=LD(u32,4,(8u+r1),5781608u);
{u32 x=LD(u8,1,(49u+r0),5781611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58388c;
L583871:steps+=6;
r2=LD(u32,4,(52u+r4),5781617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5781621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5781622u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781624u);r4=p;}
r7=r3;
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781632u,5781627u);r4=p;pc=t;goto out;}
L583880:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781637u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781641u);r4+=20;goto out;}
L58388c:steps+=7;
r0=LD(u32,4,(52u+r4),5781644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5781648u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5781649u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781653u);r4=p;}
r7=r3;
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5781661u,5781656u);r4=p;pc=t;goto out;}
L58389d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5781663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5781664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5781665u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781666u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781670u);r4+=20;goto out;}
L5838a9:steps+=1;
r0=LD(u32,4,(52u+r4),5781673u);
L5838ad:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5781677u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5781682u);r4=p;}
{u32 t=5799152u,p=r4-4;ST(u32,4,p,5781688u,5781683u);r4=p;pc=t;goto out;}
L5838b8:steps+=11;
r2=LD(u32,4,(0u+r0),5781688u);
ST(u32,4,(0u+r5),r2,5781690u);
r0=LD(u32,4,(4u+r0),5781693u);
{u32 x=LD(u32,4,r4,5781696u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5781697u);
{u32 x=LD(u32,4,r4,5781700u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5781703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5781704u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5781708u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5838d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781712u:goto L5838d0;
case 5781724u:goto L5838dc;
case 5781728u:goto L5838e0;
case 5781735u:goto L5838e7;
case 5781737u:goto L5838e9;
case 5781745u:goto L5838f1;
case 5781750u:goto L5838f6;
case 5781754u:goto L5838fa;
case 5781760u:goto L583900;
case 5781761u:goto L583901;
default:goto out_flags;}
L5838d0:steps+=4;
r0=LD(u32,4,(4u+r0),5781712u);
r1=LD(u32,4,(4u+r0),5781715u);
{u32 x=LD(u8,1,(49u+r1),5781718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583901;
L5838dc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5781724u);r4=p;}
r6=LD(u32,4,(0u+r7),5781725u);

L5838e0:steps+=3;
r2=LD(u32,4,(12u+r1),5781728u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5838f1;
L5838e7:steps+=1;
if(cf)goto L5838f6;
L5838e9:steps+=3;
r2=LD(u32,4,(16u+r1),5781737u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5781740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5838f6;
L5838f1:steps+=2;
r1=LD(u32,4,(8u+r1),5781745u);
goto L5838fa;
L5838f6:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5781752u);
L5838fa:steps+=2;
{u32 x=LD(u8,1,(49u+r1),5781754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5781728u;goto out_flags;}goto L5838e0;}
L583900:steps+=1;
{u32 x=LD(u32,4,r4,5781760u);r4+=4;r6=x;}
L583901:steps+=1;
{pc=LD(u32,4,r4,5781761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781776u:goto L583910;
default:goto out_flags;}
L583910:steps+=2;
r0=LD(u32,4,(4u+r0),5781776u);
{pc=LD(u32,4,r4,5781779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781872u:goto L583970;
case 5781880u:goto L583978;
case 5781882u:goto L58397a;
case 5781890u:goto L583982;
case 5781893u:goto L583985;
default:goto out_flags;}
L583970:steps+=4;
r0=LD(u32,4,(0u+r6),5781872u);
r1=LD(u32,4,(0u+r2),5781874u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L583985;
L583978:steps+=1;
if(cf)goto L583982;
L58397a:steps+=3;
r0=LD(u32,4,(4u+r6),5781882u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5781885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L583985;
L583982:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5781892u);r4+=4;goto out;}
L583985:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5781898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781904u:goto L583990;
default:goto out_flags;}
L583990:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5781907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5839d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5781968u:goto L5839d0;
case 5781990u:goto L5839e6;
case 5782005u:goto L5839f5;
case 5782017u:goto L583a01;
case 5782031u:goto L583a0f;
case 5782035u:goto L583a13;
case 5782040u:goto L583a18;
case 5782050u:goto L583a22;
case 5782063u:goto L583a2f;
case 5782069u:goto L583a35;
case 5782081u:goto L583a41;
case 5782094u:goto L583a4e;
case 5782106u:goto L583a5a;
case 5782117u:goto L583a65;
case 5782121u:goto L583a69;
case 5782126u:goto L583a6e;
case 5782132u:goto L583a74;
case 5782150u:goto L583a86;
case 5782158u:goto L583a8e;
case 5782175u:goto L583a9f;
case 5782187u:goto L583aab;
case 5782205u:goto L583abd;
case 5782209u:goto L583ac1;
case 5782234u:goto L583ada;
case 5782248u:goto L583ae8;
case 5782252u:goto L583aec;
case 5782268u:goto L583afc;
case 5782276u:goto L583b04;
case 5782288u:goto L583b10;
case 5782300u:goto L583b1c;
case 5782312u:goto L583b28;
case 5782323u:goto L583b33;
case 5782331u:goto L583b3b;
case 5782367u:goto L583b5f;
case 5782380u:goto L583b6c;
case 5782388u:goto L583b74;
case 5782400u:goto L583b80;
case 5782404u:goto L583b84;
case 5782417u:goto L583b91;
case 5782432u:goto L583ba0;
case 5782444u:goto L583bac;
case 5782461u:goto L583bbd;
case 5782473u:goto L583bc9;
case 5782477u:goto L583bcd;
case 5782488u:goto L583bd8;
default:goto out_flags;}
L5839d0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5781971u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781972u);r4=p;}
r5=LD(u32,4,(40u+r4),5781973u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5781979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5781983u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5781986u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5781987u);r4=p;}
if(!zf)goto L583a01;
L5839e6:steps+=6;
r0=LD(u32,4,(52u+r4),5781990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5781994u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5781995u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5781997u);r4=p;}
r7=r3;
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782005u,5782000u);r4=p;pc=t;goto out;}
L5839f5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782009u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782010u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782014u);r4+=20;goto out;}
L583a01:steps+=5;
r7=LD(u32,4,(56u+r4),5782017u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5782023u);
ST(u32,4,(32u+r4),r2,5782025u);
if(zf)goto L583a13;
L583a0f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583a18;
L583a13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5782040u,5782035u);r4=p;pc=t;goto out;}
L583a18:steps+=3;
r6=LD(u32,4,(60u+r4),5782040u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5782044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583a5a;
L583a22:steps+=5;
r0=LD(u32,4,(52u+r4),5782050u);
r1=LD(u32,4,(0u+r0),5782054u);
r2=LD(u32,4,(12u+r6),5782056u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L583a41;
L583a2f:steps+=1;
if(cf)goto L583bcd;
L583a35:steps+=3;
r1=LD(u32,4,(4u+r0),5782069u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),5782072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583bcd;
L583a41:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782081u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5782082u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5782084u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782094u,5782089u);r4=p;pc=t;goto out;}
L583a4e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782099u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782103u);r4+=20;goto out;}
L583a5a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5782108u);
ST(u32,4,(32u+r4),r2,5782111u);
if(zf)goto L583a69;
L583a65:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583a6e;
L583a69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5782126u,5782121u);r4=p;pc=t;goto out;}
L583a6e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5782126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583aab;
L583a74:steps+=5;
r0=LD(u32,4,(4u+r3),5782132u);
r7=LD(u32,4,(8u+r0),5782135u);
r2=LD(u32,4,(52u+r4),5782138u);
r6=(12u+r7);
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5782150u,5782145u);r4=p;pc=t;goto out;}
L583a86:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583bc9;
L583a8e:steps+=7;
r1=LD(u32,4,(52u+r4),5782158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782162u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5782163u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5782167u);r4=p;}
r7=r3;
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782175u,5782170u);r4=p;pc=t;goto out;}
L583a9f:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782180u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782184u);r4+=20;goto out;}
L583aab:steps+=5;
r7=LD(u32,4,(52u+r4),5782187u);
r2=(12u+r6);
r6=r7;
ST(u32,4,(48u+r4),r2,5782196u);
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5782205u,5782200u);r4=p;pc=t;goto out;}
L583abd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583b28;
L583ac1:steps+=6;
r2=LD(u32,4,(56u+r4),5782209u);
r0=LD(u32,4,(60u+r4),5782213u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r2,5782221u);
ST(u32,4,(24u+r4),r0,5782225u);
{u32 t=5801632u,p=r4-4;ST(u32,4,p,5782234u,5782229u);r4=p;pc=t;goto out;}
L583ada:steps+=4;
r6=LD(u32,4,(24u+r4),5782234u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r7;
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5782248u,5782243u);r4=p;pc=t;goto out;}
L583ae8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583b28;
L583aec:steps+=6;
r1=LD(u32,4,(24u+r4),5782252u);
r2=LD(u32,4,(8u+r1),5782256u);
{u32 x=LD(u8,1,(53u+r2),5782259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782263u);r4=p;}
r7=r3;
if(zf)goto L583b10;
L583afc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5782268u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5782270u);r4=p;}
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782276u,5782271u);r4=p;pc=t;goto out;}
L583b04:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782280u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782281u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782285u);r4+=20;goto out;}
L583b10:steps+=4;
r1=LD(u32,4,(64u+r4),5782288u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5782292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5782294u);r4=p;}
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782300u,5782295u);r4=p;pc=t;goto out;}
L583b1c:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782305u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782309u);r4+=20;goto out;}
L583b28:steps+=3;
r6=LD(u32,4,(48u+r4),5782312u);
r2=r7;
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5782323u,5782318u);r4=p;pc=t;goto out;}
L583b33:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583bc9;
L583b3b:steps+=9;
r0=LD(u32,4,(56u+r4),5782331u);
r1=LD(u32,4,(60u+r4),5782335u);
r2=LD(u32,4,(4u+r3),5782339u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5782346u);
ST(u32,4,(24u+r4),r1,5782350u);
ST(u32,4,(32u+r4),r2,5782354u);
ST(u32,4,(28u+r4),r3,5782358u);
{u32 t=5833760u,p=r4-4;ST(u32,4,p,5782367u,5782362u);r4=p;pc=t;goto out;}
L583b5f:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5782928u,p=r4-4;ST(u32,4,p,5782380u,5782375u);r4=p;pc=t;goto out;}
L583b6c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),5782382u);
if(!zf)goto L583b84;
L583b74:steps+=3;
r6=LD(u32,4,(52u+r4),5782388u);
r2=(12u+r7);
{u32 t=5781872u,p=r4-4;ST(u32,4,p,5782400u,5782395u);r4=p;pc=t;goto out;}
L583b80:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583bc9;
L583b84:steps+=4;
r1=LD(u32,4,(60u+r4),5782404u);
r0=LD(u32,4,(8u+r1),5782408u);
{u32 x=LD(u8,1,(53u+r0),5782411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583bac;
L583b91:steps+=6;
r2=LD(u32,4,(52u+r4),5782417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782421u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5782422u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5782424u);r4=p;}
r7=r3;
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782432u,5782427u);r4=p;pc=t;goto out;}
L583ba0:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782436u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782437u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782441u);r4+=20;goto out;}
L583bac:steps+=7;
r0=LD(u32,4,(52u+r4),5782444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782448u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5782449u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5782453u);r4=p;}
r7=r3;
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5782461u,5782456u);r4=p;pc=t;goto out;}
L583bbd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5782463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5782464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5782465u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782466u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782470u);r4+=20;goto out;}
L583bc9:steps+=1;
r0=LD(u32,4,(52u+r4),5782473u);
L583bcd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782477u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782482u);r4=p;}
{u32 t=5800272u,p=r4-4;ST(u32,4,p,5782488u,5782483u);r4=p;pc=t;goto out;}
L583bd8:steps+=11;
r2=LD(u32,4,(0u+r0),5782488u);
ST(u32,4,(0u+r5),r2,5782490u);
r0=LD(u32,4,(4u+r0),5782493u);
{u32 x=LD(u32,4,r4,5782496u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5782497u);
{u32 x=LD(u32,4,r4,5782500u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5782503u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5782504u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5782508u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5782512u:goto L583bf0;
case 5782524u:goto L583bfc;
case 5782528u:goto L583c00;
case 5782535u:goto L583c07;
case 5782537u:goto L583c09;
case 5782545u:goto L583c11;
case 5782550u:goto L583c16;
case 5782554u:goto L583c1a;
case 5782560u:goto L583c20;
case 5782561u:goto L583c21;
default:goto out_flags;}
L583bf0:steps+=4;
r0=LD(u32,4,(4u+r0),5782512u);
r1=LD(u32,4,(4u+r0),5782515u);
{u32 x=LD(u8,1,(53u+r1),5782518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583c21;
L583bfc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5782524u);r4=p;}
r6=LD(u32,4,(0u+r7),5782525u);

L583c00:steps+=3;
r2=LD(u32,4,(12u+r1),5782528u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L583c11;
L583c07:steps+=1;
if(cf)goto L583c16;
L583c09:steps+=3;
r2=LD(u32,4,(16u+r1),5782537u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5782540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583c16;
L583c11:steps+=2;
r1=LD(u32,4,(8u+r1),5782545u);
goto L583c1a;
L583c16:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5782552u);
L583c1a:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5782554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5782528u;goto out_flags;}goto L583c00;}
L583c20:steps+=1;
{u32 x=LD(u32,4,r4,5782560u);r4+=4;r6=x;}
L583c21:steps+=1;
{pc=LD(u32,4,r4,5782561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5782576u:goto L583c30;
case 5782690u:goto L583ca2;
case 5782714u:goto L583cba;
case 5782724u:goto L583cc4;
case 5782729u:goto L583cc9;
default:goto out_flags;}
L583c30:steps+=2;
r0=LD(u32,4,(4u+r0),5782576u);
{pc=LD(u32,4,r4,5782579u);r4+=4;goto out;}
L583ca2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5782692u);
{pc=LD(u32,4,r4,5782694u);r4+=4;goto out;}
L583cba:steps+=4;
r0=LD(u32,4,(0u+r6),5782714u);
r1=LD(u32,4,(4u+r6),5782716u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5782719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583cc9;
L583cc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5782729u,5782724u);r4=p;pc=t;goto out;}
L583cc9:steps+=3;
r0=LD(u32,4,(4u+r6),5782729u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5782735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5782752u:goto L583ce0;
case 5782758u:goto L583ce6;
case 5782762u:goto L583cea;
case 5782767u:goto L583cef;
default:goto out_flags;}
L583ce0:steps+=3;
r0=LD(u32,4,(0u+r7),5782752u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583cea;
L583ce6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5782758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583cef;
L583cea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5782767u,5782762u);r4=p;pc=t;goto out;}
L583cef:steps+=6;
r0=LD(u32,4,(4u+r7),5782767u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5782772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5782780u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5782784u:goto L583d00;
case 5782866u:goto L583d52;
case 5782890u:goto L583d6a;
case 5782900u:goto L583d74;
case 5782905u:goto L583d79;
default:goto out_flags;}
L583d00:steps+=2;
r0=LD(u32,4,(4u+r0),5782784u);
{pc=LD(u32,4,r4,5782787u);r4+=4;goto out;}
L583d52:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5782868u);
{pc=LD(u32,4,r4,5782870u);r4+=4;goto out;}
L583d6a:steps+=4;
r0=LD(u32,4,(0u+r6),5782890u);
r1=LD(u32,4,(4u+r6),5782892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5782895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583d79;
L583d74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5782905u,5782900u);r4=p;pc=t;goto out;}
L583d79:steps+=3;
r0=LD(u32,4,(4u+r6),5782905u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5782911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5782928u:goto L583d90;
case 5782934u:goto L583d96;
case 5782938u:goto L583d9a;
case 5782943u:goto L583d9f;
default:goto out_flags;}
L583d90:steps+=3;
r0=LD(u32,4,(0u+r7),5782928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583d9a;
L583d96:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5782934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583d9f;
L583d9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5782943u,5782938u);r4=p;pc=t;goto out;}
L583d9f:steps+=6;
r0=LD(u32,4,(4u+r7),5782943u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5782948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5782956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5782960u:goto L583db0;
default:goto out_flags;}
L583db0:steps+=2;
r0=LD(u32,4,(4u+r0),5782960u);
{pc=LD(u32,4,r4,5782963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783040u:goto L583e00;
default:goto out_flags;}
L583e00:steps+=8;
r2=LD(u32,4,(0u+r1),5783040u);
ST(u32,4,(0u+r0),r2,5783042u);
r1=LD(u32,4,(4u+r1),5783044u);
r2=LD(u32,4,(4u+r4),5783047u);
ST(u32,4,(4u+r0),r1,5783051u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5783054u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5783056u);
{pc=LD(u32,4,r4,5783059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783088u:goto L583e30;
default:goto out_flags;}
L583e30:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5783091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783104u:goto L583e40;
default:goto out_flags;}
L583e40:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5783107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783136u:goto L583e60;
case 5783200u:goto L583ea0;
case 5783202u:goto L583ea2;
default:goto out_flags;}
L583e60:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5783139u);r4+=4;goto out;}
L583ea0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5783200u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5783200u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=5783201u;X->fault=2;goto fault;
L583ea2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5783202u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{pc=LD(u32,4,r4,5783204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783248u:goto L583ed0;
case 5783265u:goto L583ee1;
case 5783276u:goto L583eec;
case 5783284u:goto L583ef4;
case 5783295u:goto L583eff;
default:goto out_flags;}
L583ed0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5783248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5783249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5783250u);r4=p;}
r7=LD(u32,4,(16u+r4),5783251u);
{u32 x=LD(u8,1,(65u+r7),5783255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L583eff;
L583ee1:steps+=4;
r0=LD(u32,4,(8u+r6),5783265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783268u);r4=p;}
r1=r3;
{u32 t=5783248u,p=r4-4;ST(u32,4,p,5783276u,5783271u);r4=p;pc=t;goto out;}
L583eec:steps+=3;
r6=LD(u32,4,(0u+r6),5783276u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5783278u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5783284u,5783279u);r4=p;pc=t;goto out;}
L583ef4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),5783287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5783265u;goto out_flags;}goto L583ee1;}
L583eff:steps+=4;
{u32 x=LD(u32,4,r4,5783295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5783296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5783297u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5783298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f583f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783312u:goto L583f10;
case 5783369u:goto L583f49;
case 5783403u:goto L583f6b;
case 5783421u:goto L583f7d;
case 5783444u:goto L583f94;
case 5783462u:goto L583fa6;
case 5783482u:goto L583fba;
case 5783503u:goto L583fcf;
case 5783509u:goto L583fd5;
case 5783520u:goto L583fe0;
case 5783524u:goto L583fe4;
case 5783537u:goto L583ff1;
case 5783540u:goto L583ff4;
case 5783557u:goto L584005;
case 5783566u:goto L58400e;
case 5783574u:goto L584016;
case 5783579u:goto L58401b;
case 5783586u:goto L584022;
case 5783613u:goto L58403d;
case 5783615u:goto L58403f;
case 5783622u:goto L584046;
case 5783645u:goto L58405d;
case 5783649u:goto L584061;
case 5783656u:goto L584068;
case 5783693u:goto L58408d;
case 5783696u:goto L584090;
case 5783713u:goto L5840a1;
case 5783718u:goto L5840a6;
case 5783725u:goto L5840ad;
case 5783729u:goto L5840b1;
case 5783732u:goto L5840b4;
case 5783737u:goto L5840b9;
case 5783752u:goto L5840c8;
default:goto out_flags;}
L583f10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5783312u);r4=p;}
{u32 x=7820776u,p=r4-4;ST(u32,4,p,x,5783314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5783319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783325u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5783329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5783330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5783331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5783332u);r4=p;}
r0=LD(u32,4,(8474856u),5783333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783340u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5783345u);
r6=r1;
r5=LD(u32,4,(108u+r4),5783353u);
{u32 x=LD(u32,4,(8761092u),5783357u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L583f94;
L583f49:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5783369u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5783373u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5783382u);
ST(u32,4,(48u+r4),r3,5783390u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5783394u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5783403u,5783398u);r4=p;pc=t;goto out;}
L583f6b:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783407u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r3,5783412u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5783421u,5783416u);r4=p;pc=t;goto out;}
L583f7d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5783421u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5783430u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5783431u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5783444u,5783439u);r4=p;pc=t;goto out;}
L583f94:steps+=7;
r2=LD(u32,4,(116u+r4),5783444u);
r0=LD(u32,4,(8761088u),5783448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5783453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5783455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783456u);r4=p;}
{u32 t=5802304u,p=r4-4;ST(u32,4,p,5783462u,5783457u);r4=p;pc=t;goto out;}
L583fa6:steps+=6;
{u32 x=LD(u32,4,(8761092u),5783462u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8761092u),z,5783462u);}
r7=r0;
r0=LD(u32,4,(8761088u),5783471u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583fcf;
L583fba:steps+=6;
ST(u32,4,(4u+r0),r7,5783482u);
r0=LD(u32,4,(8761088u),5783485u);
ST(u32,4,(0u+r0),r7,5783490u);
r1=LD(u32,4,(8761088u),5783492u);
ST(u32,4,(8u+r1),r7,5783498u);
goto L583ff4;
L583fcf:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5783503u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L583fe4;
L583fd5:steps+=4;
ST(u32,4,(0u+r6),r7,5783509u);
r0=LD(u32,4,(8761088u),5783511u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5783516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583ff4;
L583fe0:steps+=2;
ST(u32,4,(0u+r0),r7,5783520u);
goto L583ff4;
L583fe4:steps+=4;
ST(u32,4,(8u+r6),r7,5783524u);
r0=LD(u32,4,(8761088u),5783527u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5783532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L583ff4;
L583ff1:steps+=1;
ST(u32,4,(8u+r0),r7,5783537u);
L583ff4:steps+=5;
r2=LD(u32,4,(4u+r7),5783540u);
{u32 x=LD(u8,1,(64u+r2),5783543u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
r6=r7;
if(!zf)goto L5840c8;
L584005:steps+=4;
r1=LD(u32,4,(0u+r0),5783557u);
r2=LD(u32,4,(4u+r1),5783559u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5783562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58403f;
L58400e:steps+=3;
r2=LD(u32,4,(8u+r2),5783566u);
{u32 x=LD(u8,1,(64u+r2),5783569u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584046;
L584016:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5783574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584022;
L58401b:steps+=2;
r6=r1;
{u32 t=5802144u,p=r4-4;ST(u32,4,p,5783586u,5783581u);r4=p;pc=t;goto out;}
L584022:steps+=8;
r0=LD(u32,4,(4u+r6),5783586u);
ST(u8,1,(64u+r0),1u,5783589u);
r1=LD(u32,4,(4u+r6),5783593u);
r2=LD(u32,4,(4u+r1),5783596u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5783599u);
r0=LD(u32,4,(4u+r6),5783602u);
r1=LD(u32,4,(4u+r0),5783605u);
{u32 t=5802224u,p=r4-4;ST(u32,4,p,5783613u,5783608u);r4=p;pc=t;goto out;}
L58403d:steps+=1;
goto L5840b9;
L58403f:steps+=3;
r2=LD(u32,4,(0u+r2),5783615u);
{u32 x=LD(u8,1,(64u+r2),5783617u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58405d;
L584046:steps+=8;
ST(u8,1,(64u+r1),1u,5783622u);
ST(u8,1,(64u+r2),1u,5783626u);
r2=LD(u32,4,(0u+r0),5783630u);
r1=LD(u32,4,(4u+r2),5783632u);
ST(u8,1,(64u+r1),((r3>>0)&255u),5783635u);
r2=LD(u32,4,(0u+r0),5783638u);
r6=LD(u32,4,(4u+r2),5783640u);
goto L5840b9;
L58405d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5783645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584068;
L584061:steps+=2;
r6=r1;
{u32 t=5802224u,p=r4-4;ST(u32,4,p,5783656u,5783651u);r4=p;pc=t;goto out;}
L584068:steps+=13;
r0=LD(u32,4,(4u+r6),5783656u);
ST(u8,1,(64u+r0),1u,5783659u);
r1=LD(u32,4,(4u+r6),5783663u);
r2=LD(u32,4,(4u+r1),5783666u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5783669u);
r0=LD(u32,4,(4u+r6),5783672u);
r0=LD(u32,4,(4u+r0),5783675u);
r1=LD(u32,4,(8u+r0),5783678u);
r2=LD(u32,4,(0u+r1),5783681u);
ST(u32,4,(8u+r0),r2,5783683u);
r2=LD(u32,4,(0u+r1),5783686u);
{u32 x=LD(u8,1,(65u+r2),5783688u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584090;
L58408d:steps+=1;
ST(u32,4,(4u+r2),r0,5783693u);
L584090:steps+=5;
r2=LD(u32,4,(4u+r0),5783696u);
ST(u32,4,(4u+r1),r2,5783699u);
r2=LD(u32,4,(8761088u),5783702u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5783708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5840a6;
L5840a1:steps+=2;
ST(u32,4,(4u+r2),r1,5783713u);
goto L5840b4;
L5840a6:steps+=3;
r2=LD(u32,4,(4u+r0),5783718u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5783721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5840b1;
L5840ad:steps+=2;
ST(u32,4,(0u+r2),r1,5783725u);
goto L5840b4;
L5840b1:steps+=1;
ST(u32,4,(8u+r2),r1,5783729u);
L5840b4:steps+=2;
ST(u32,4,(0u+r1),r0,5783732u);
ST(u32,4,(4u+r0),r1,5783734u);
L5840b9:steps+=4;
r1=LD(u32,4,(4u+r6),5783737u);
{u32 x=LD(u8,1,(64u+r1),5783740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5783557u;goto out_flags;}goto L584005;}
L5840c8:steps+=15;
r2=LD(u32,4,(8761088u),5783752u);
r0=LD(u32,4,(4u+r2),5783758u);
ST(u8,1,(64u+r0),1u,5783761u);
ST(u32,4,(4u+r5),r7,5783765u);
ST(u32,4,(0u+r5),8761084u,5783768u);
r0=r5;
r1=LD(u32,4,(92u+r4),5783777u);
ST(u32,4,(0u+X->fs),r1,5783781u);
{u32 x=LD(u32,4,r4,5783788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5783789u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5783790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5783791u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5783792u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5783796u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783808u:goto L584100;
default:goto out_flags;}
L584100:steps+=2;
r0=LD(u32,4,(8761088u),5783808u);
{pc=LD(u32,4,r4,5783813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783824u:goto L584110;
default:goto out_flags;}
L584110:steps+=3;
r0=LD(u32,4,(8761088u),5783824u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5783832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783840u:goto L584120;
default:goto out_flags;}
L584120:steps+=3;
r0=LD(u32,4,(8761088u),5783840u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5783848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5783856u:goto L584130;
case 5783894u:goto L584156;
case 5783906u:goto L584162;
case 5784010u:goto L5841ca;
case 5784075u:goto L58420b;
default:goto out_flags;}
L584130:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5783856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8761088u),5783862u);
r2=LD(u32,4,(0u+r0),5783867u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5783872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783873u);r4=p;}
r1=8761084u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5783879u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5783880u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5783883u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5783888u);r4=p;}
{u32 t=5801840u,p=r4-4;ST(u32,4,p,5783894u,5783889u);r4=p;pc=t;goto out;}
L584156:steps+=3;
r1=LD(u32,4,(8761088u),5783894u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5783900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5783906u,5783901u);r4=p;pc=t;goto out;}
L584162:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8761088u),r0,5783911u);
ST(u32,4,(8761092u),r0,5783916u);
{u32 x=LD(u32,4,r4,5783921u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5783924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5783925u);r4+=4;goto out;}
L5841ca:steps+=9;
r1=LD(u32,4,(8761080u),5784010u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784023u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5784035u);r4+=4;goto out;}
L58420b:steps+=5;
ST(u32,4,(4u+r6),r7,5784075u);
ST(u32,4,(0u+r6),8761068u,5784078u);
r0=r6;
{u32 x=LD(u32,4,r4,5784086u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5784087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784096u:goto L584220;
case 5784118u:goto L584236;
case 5784147u:goto L584253;
case 5784151u:goto L584257;
case 5784155u:goto L58425b;
case 5784160u:goto L584260;
case 5784164u:goto L584264;
case 5784172u:goto L58426c;
case 5784177u:goto L584271;
case 5784198u:goto L584286;
case 5784210u:goto L584292;
case 5784226u:goto L5842a2;
case 5784231u:goto L5842a7;
case 5784237u:goto L5842ad;
case 5784262u:goto L5842c6;
case 5784266u:goto L5842ca;
case 5784271u:goto L5842cf;
case 5784301u:goto L5842ed;
case 5784305u:goto L5842f1;
case 5784312u:goto L5842f8;
case 5784317u:goto L5842fd;
case 5784324u:goto L584304;
case 5784370u:goto L584332;
default:goto out_flags;}
L584220:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784096u);r4=p;}
r3=LD(u32,4,(16u+r4),5784097u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5784101u);r4=p;}
r5=LD(u32,4,(16u+r4),5784102u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5784106u);r4=p;}
r6=LD(u32,4,(8761072u),5784107u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784115u);r4=p;}
if(zf)goto L584253;
L584236:steps+=10;
r7=LD(u32,4,(8761076u),5784118u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784133u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784133u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L584257;
L584253:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L584286;
L584257:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L584260;
L58425b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784160u,5784155u);r4=p;pc=t;goto out;}
L584260:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58426c;
L584264:steps+=2;
{u32 x=r5,y=(8761068u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584271;
L58426c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784177u,5784172u);r4=p;pc=t;goto out;}
L584271:steps+=8;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784186u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784186u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L584286:steps+=5;
r1=LD(u32,4,(32u+r4),5784198u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784203u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5784204u);r4=p;}
{u32 t=5802528u,p=r4-4;ST(u32,4,p,5784210u,5784205u);r4=p;pc=t;goto out;}
L584292:steps+=4;
r1=LD(u32,4,(8761072u),5784210u);
{u32 x=r1,y=(LD(u32,4,(8761076u),5784216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if((cf|zf))goto L5842ad;
L5842a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784231u,5784226u);r4=p;pc=t;goto out;}
L5842a7:steps+=1;
r1=LD(u32,4,(8761072u),5784231u);
L5842ad:steps+=7;
r2=(0u+r6+(r6<<1));
r6=(0u+r7+(r2<<3));
{u32 x=r6,y=(LD(u32,4,(8761076u),5784243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=8761068u;
r3=r0;
ST(u32,4,(28u+r4),r7,5784256u);
if(!(cf|zf))goto L5842ca;
L5842c6:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5842cf;
L5842ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784271u,5784266u);r4=p;pc=t;goto out;}
L5842cf:steps+=8;
r0=LD(u32,4,(20u+r4),5784271u);
{u32 x=LD(u32,4,r4,5784275u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,5784276u);
{u32 x=LD(u32,4,r4,5784279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5784280u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5784281u);
{u32 x=LD(u32,4,r4,5784283u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5784284u);r4+=20;goto out;}
L5842ed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5842fd;
L5842f1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5784305u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5784312u,5784307u);r4=p;pc=t;goto out;}
L5842f8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L584304;
L5842fd:steps+=2;
r1=r6;
{u32 t=5845440u,p=r4-4;ST(u32,4,p,5784324u,5784319u);r4=p;pc=t;goto out;}
L584304:steps+=7;
r1=(0u+r6+(r6<<1));
r2=(0u+r0+(r1<<3));
ST(u32,4,(8761072u),r0,5784330u);
ST(u32,4,(8761076u),r0,5784335u);
ST(u32,4,(8761080u),r2,5784340u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5784348u);r4+=4;goto out;}
L584332:steps+=4;
ST(u32,4,(8761072u),0u,5784370u);
ST(u32,4,(8761076u),0u,5784380u);
ST(u32,4,(8761080u),0u,5784390u);
{pc=LD(u32,4,r4,5784400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784416u:goto L584360;
case 5784438u:goto L584376;
default:goto out_flags;}
L584360:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784416u);r4=p;}
ST(u8,1,(0u+r4),0u,5784417u);
r0=LD(u32,4,(0u+r4),5784421u);
r1=LD(u32,4,(0u+r4),5784424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784428u);r4=p;}
r1=r6;
r0=r7;
{u32 t=5853504u,p=r4-4;ST(u32,4,p,5784438u,5784433u);r4=p;pc=t;goto out;}
L584376:steps+=4;
r2=(0u+r6+(r6<<1));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5784447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784448u:goto L584380;
default:goto out_flags;}
L584380:steps+=2;
r0=8761068u;
{pc=LD(u32,4,r4,5784453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5843a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784480u:goto L5843a0;
case 5784522u:goto L5843ca;
case 5784532u:goto L5843d4;
case 5784537u:goto L5843d9;
case 5784570u:goto L5843fa;
case 5784575u:goto L5843ff;
default:goto out_flags;}
L5843a0:steps+=3;
ST(u32,4,(4u+r0),r1,5784480u);
ST(u32,4,(0u+r0),8761084u,5784483u);
{pc=LD(u32,4,r4,5784489u);r4+=4;goto out;}
L5843ca:steps+=4;
r0=LD(u32,4,(0u+r6),5784522u);
r1=LD(u32,4,(4u+r6),5784524u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5784527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5843d9;
L5843d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784537u,5784532u);r4=p;pc=t;goto out;}
L5843d9:steps+=3;
r0=LD(u32,4,(4u+r6),5784537u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5784543u);r4+=4;goto out;}
L5843fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784575u,5784570u);r4=p;pc=t;goto out;}
L5843ff:steps+=6;
r0=LD(u32,4,(4u+r7),5784575u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5784580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5784588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784592u:goto L584410;
default:goto out_flags;}
L584410:steps+=2;
r0=LD(u32,4,(4u+r0),5784592u);
{pc=LD(u32,4,r4,5784595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784608u:goto L584420;
default:goto out_flags;}
L584420:steps+=8;
r2=LD(u32,4,(0u+r1),5784608u);
ST(u32,4,(0u+r0),r2,5784610u);
r1=LD(u32,4,(4u+r1),5784612u);
r2=LD(u32,4,(4u+r4),5784615u);
ST(u32,4,(4u+r0),r1,5784619u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5784622u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5784624u);
{pc=LD(u32,4,r4,5784627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784640u:goto L584440;
default:goto out_flags;}
L584440:steps+=5;
r2=LD(u32,4,(4u+r1),5784640u);
r2=LD(u32,4,(0u+r2),5784643u);
ST(u32,4,(4u+r0),r2,5784645u);
ST(u32,4,(0u+r0),r1,5784648u);
{pc=LD(u32,4,r4,5784650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784656u:goto L584450;
case 5784712u:goto L584488;
case 5784716u:goto L58448c;
case 5784738u:goto L5844a2;
case 5784742u:goto L5844a6;
case 5784746u:goto L5844aa;
case 5784768u:goto L5844c0;
case 5784775u:goto L5844c7;
case 5784780u:goto L5844cc;
case 5784797u:goto L5844dd;
case 5784799u:goto L5844df;
case 5784803u:goto L5844e3;
case 5784831u:goto L5844ff;
case 5784835u:goto L584503;
case 5784840u:goto L584508;
case 5784848u:goto L584510;
case 5784853u:goto L584515;
case 5784869u:goto L584525;
case 5784874u:goto L58452a;
case 5784879u:goto L58452f;
case 5784894u:goto L58453e;
case 5784900u:goto L584544;
case 5784911u:goto L58454f;
default:goto out_flags;}
L584450:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5784656u);r4=p;}
{u32 x=7820728u,p=r4-4;ST(u32,4,p,x,5784658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5784663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784669u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5784674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5784675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784676u);r4=p;}
r0=LD(u32,4,(8474856u),5784677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784684u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5784689u);
r3=r1;
r6=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(36u+r4),r7,5784701u);
r1=LD(u32,4,(4u+r6),5784705u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58448c;
L584488:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5844a2;
L58448c:steps+=8;
r2=LD(u32,4,(8u+r6),5784716u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784726u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784726u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5844a2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5844df;
L5844a6:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5844c0;
L5844aa:steps+=8;
r2=LD(u32,4,(8u+r6),5784746u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784756u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784756u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5844c0:steps+=3;
r5=LD(u32,4,(8u+r6),5784768u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5844cc;
L5844c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784780u,5784775u);r4=p;pc=t;goto out;}
L5844cc:steps+=8;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784784u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784787u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5784788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5784789u);r4=p;}
r1=r6;
{u32 t=5803696u,p=r4-4;ST(u32,4,p,5784797u,5784792u);r4=p;pc=t;goto out;}
L5844dd:steps+=1;
goto L58453e;
L5844df:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58453e;
L5844e3:steps+=11;
r7=LD(u32,4,(8u+r6),5784803u);
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784815u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784815u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58453e;
L5844ff:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L584508;
L584503:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784840u,5784835u);r4=p;pc=t;goto out;}
L584508:steps+=3;
r5=LD(u32,4,(4u+r6),5784840u);
{u32 x=r5,y=(LD(u32,4,(8u+r6),5784843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L584515;
L584510:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784853u,5784848u);r4=p;pc=t;goto out;}
L584515:steps+=5;
r1=(0u+r3+(r3<<2));
r3=(0u+r5+(r1<<3));
{u32 x=r3,y=(LD(u32,4,(8u+r6),5784860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,5784863u);
if(!(cf|zf))goto L58452a;
L584525:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5784869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58452f;
L58452a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5784879u,5784874u);r4=p;pc=t;goto out;}
L58452f:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784879u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5784880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5784882u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5784887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5784888u);r4=p;}
{u32 t=5803584u,p=r4-4;ST(u32,4,p,5784894u,5784889u);r4=p;pc=t;goto out;}
L58453e:steps+=3;
r1=(44u+r4);
ST(u32,4,(36u+r4),4294967295u,5784898u);
{u32 t=5665600u,p=r4-4;ST(u32,4,p,5784911u,5784906u);r4=p;pc=t;goto out;}
L584544:steps+=1;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=5784902u;goto out_flags;}
L58454f:steps+=9;
r1=LD(u32,4,(28u+r4),5784911u);
ST(u32,4,(0u+X->fs),r1,5784915u);
{u32 x=LD(u32,4,r4,5784922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5784923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5784924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5784925u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5784926u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5784930u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784944u:goto L584570;
case 5784951u:goto L584577;
case 5784952u:goto L584578;
default:goto out_flags;}
L584570:steps+=3;
r0=LD(u32,4,(4u+r1),5784944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584578;
L584577:steps+=1;
{pc=LD(u32,4,r4,5784951u);r4+=4;goto out;}
L584578:steps+=9;
r1=LD(u32,4,(8u+r1),5784952u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5784962u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5784962u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5784974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5845a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5784992u:goto L5845a0;
default:goto out_flags;}
L5845a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5784995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5845b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785008u:goto L5845b0;
default:goto out_flags;}
L5845b0:steps+=5;
r2=LD(u32,4,(4u+r1),5785008u);
r2=LD(u32,4,(0u+r2),5785011u);
ST(u32,4,(4u+r0),r2,5785013u);
ST(u32,4,(0u+r0),r1,5785016u);
{pc=LD(u32,4,r4,5785018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5845c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785024u:goto L5845c0;
default:goto out_flags;}
L5845c0:steps+=4;
r2=LD(u32,4,(4u+r1),5785024u);
ST(u32,4,(4u+r0),r2,5785027u);
ST(u32,4,(0u+r0),r1,5785030u);
{pc=LD(u32,4,r4,5785032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5845d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785040u:goto L5845d0;
case 5785057u:goto L5845e1;
case 5785068u:goto L5845ec;
default:goto out_flags;}
L5845d0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5785040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5785041u);r4=p;}
r7=LD(u32,4,(20u+r4),5785042u);
r1=LD(u32,4,(4u+r7),5785046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5785049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5785050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5785051u);r4=p;}
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5785057u,5785052u);r4=p;pc=t;goto out;}
L5845e1:steps+=3;
r1=LD(u32,4,(12u+r4),5785057u);
r6=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5785068u,5785063u);r4=p;pc=t;goto out;}
L5845ec:steps+=6;
ST(u32,4,(4u+r7),r6,5785068u);
r2=LD(u32,4,(4u+r6),5785071u);
{u32 x=LD(u32,4,r4,5785074u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5785075u);
{u32 x=LD(u32,4,r4,5785077u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5785078u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785088u:goto L584600;
case 5785098u:goto L58460a;
case 5785102u:goto L58460e;
case 5785104u:goto L584610;
case 5785111u:goto L584617;
case 5785113u:goto L584619;
default:goto out_flags;}
L584600:steps+=2;
r1=1u;
{u32 t=5845744u,p=r4-4;ST(u32,4,p,5785098u,5785093u);r4=p;pc=t;goto out;}
L58460a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584610;
L58460e:steps+=1;
ST(u32,4,(0u+r0),r0,5785102u);
L584610:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584619;
L584617:steps+=1;
ST(u32,4,(0u+r1),r0,5785111u);
L584619:steps+=1;
{pc=LD(u32,4,r4,5785113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785200u:goto L584670;
case 5785234u:goto L584692;
default:goto out_flags;}
L584670:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=5668752u;goto out_flags;}
L584692:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5785236u);
{pc=LD(u32,4,r4,5785238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5846a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785248u:goto L5846a0;
case 5785274u:goto L5846ba;
case 5785284u:goto L5846c4;
case 5785289u:goto L5846c9;
default:goto out_flags;}
L5846a0:steps+=3;
ST(u32,4,(0u+r0),0u,5785248u);
ST(u32,4,(4u+r0),0u,5785254u);
{pc=LD(u32,4,r4,5785261u);r4+=4;goto out;}
L5846ba:steps+=4;
r0=LD(u32,4,(0u+r6),5785274u);
r1=LD(u32,4,(4u+r6),5785276u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5785279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5846c9;
L5846c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785289u,5785284u);r4=p;pc=t;goto out;}
L5846c9:steps+=3;
r0=LD(u32,4,(4u+r6),5785289u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5785295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5846d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785296u:goto L5846d0;
case 5785301u:goto L5846d5;
case 5785306u:goto L5846da;
case 5785316u:goto L5846e4;
case 5785321u:goto L5846e9;
case 5785354u:goto L58470a;
case 5785359u:goto L58470f;
default:goto out_flags;}
L5846d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5785296u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5846da;
L5846d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785306u,5785301u);r4=p;pc=t;goto out;}
L5846da:steps+=4;
r0=LD(u32,4,(0u+r6),5785306u);
r1=LD(u32,4,(4u+r6),5785308u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5785311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5846e9;
L5846e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785321u,5785316u);r4=p;pc=t;goto out;}
L5846e9:steps+=5;
r2=LD(u32,4,(4u+r6),5785321u);
r0=LD(u32,4,(0u+r2),5785324u);
ST(u32,4,(4u+r6),r0,5785326u);
r0=r6;
{pc=LD(u32,4,r4,5785331u);r4+=4;goto out;}
L58470a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785359u,5785354u);r4=p;pc=t;goto out;}
L58470f:steps+=6;
r0=LD(u32,4,(4u+r7),5785359u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5785364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5785372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785376u:goto L584720;
default:goto out_flags;}
L584720:steps+=2;
r0=LD(u32,4,(4u+r0),5785376u);
{pc=LD(u32,4,r4,5785379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785392u:goto L584730;
default:goto out_flags;}
L584730:steps+=2;
{u32 x=r0,y=(41u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5785395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785408u:goto L584740;
default:goto out_flags;}
L584740:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5785411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785440u:goto L584760;
default:goto out_flags;}
L584760:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5785443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5847a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785504u:goto L5847a0;
default:goto out_flags;}
L5847a0:steps+=5;
r2=LD(u32,4,(4u+r1),5785504u);
r2=LD(u32,4,(0u+r2),5785507u);
ST(u32,4,(4u+r0),r2,5785509u);
ST(u32,4,(0u+r0),r1,5785512u);
{pc=LD(u32,4,r4,5785514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5847b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785520u:goto L5847b0;
case 5785539u:goto L5847c3;
case 5785543u:goto L5847c7;
case 5785548u:goto L5847cc;
case 5785556u:goto L5847d4;
case 5785567u:goto L5847df;
case 5785571u:goto L5847e3;
case 5785576u:goto L5847e8;
case 5785582u:goto L5847ee;
case 5785596u:goto L5847fc;
case 5785648u:goto L584830;
case 5785652u:goto L584834;
case 5785658u:goto L58483a;
case 5785663u:goto L58483f;
case 5785669u:goto L584845;
case 5785678u:goto L58484e;
case 5785691u:goto L58485b;
case 5785701u:goto L584865;
case 5785754u:goto L58489a;
default:goto out_flags;}
L5847b0:steps+=9;
r0=LD(u32,4,(4u+r7),5785520u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785526u);r4=p;}
r3=LD(u32,4,(24u+r4),5785527u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5785533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5785534u);r4=p;}
r6=LD(u32,4,(0u+r0),5785535u);
if(zf)goto L5847c7;
L5847c3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5847cc;
L5847c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785548u,5785543u);r4=p;pc=t;goto out;}
L5847cc:steps+=3;
r5=LD(u32,4,(36u+r4),5785548u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584830;
L5847d4:steps+=4;
r0=LD(u32,4,(40u+r4),5785556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5785562u);
if(zf)goto L5847e3;
L5847df:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5847e8;
L5847e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785576u,5785571u);r4=p;pc=t;goto out;}
L5847e8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5785576u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584830;
L5847ee:steps+=5;
r1=LD(u32,4,(4u+r7),5785582u);
r2=LD(u32,4,(4u+r1),5785585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5785588u);r4=p;}
r1=r7;
{u32 t=5823168u,p=r4-4;ST(u32,4,p,5785596u,5785591u);r4=p;pc=t;goto out;}
L5847fc:steps+=17;
r0=LD(u32,4,(4u+r7),5785596u);
ST(u32,4,(4u+r0),r0,5785599u);
r0=LD(u32,4,(4u+r7),5785602u);
ST(u32,4,(8u+r7),0u,5785605u);
ST(u32,4,(0u+r0),r0,5785612u);
r0=LD(u32,4,(4u+r7),5785614u);
ST(u32,4,(8u+r0),r0,5785617u);
r0=LD(u32,4,(4u+r7),5785620u);
r1=LD(u32,4,(0u+r0),5785623u);
r0=LD(u32,4,(28u+r4),5785625u);
ST(u32,4,(4u+r0),r1,5785629u);
ST(u32,4,(0u+r0),r7,5785632u);
{u32 x=LD(u32,4,r4,5785634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5785635u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5785636u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5785640u);r4+=24;goto out;}
L584830:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58483a;
L584834:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5785652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58483f;
L58483a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785663u,5785658u);r4=p;pc=t;goto out;}
L58483f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5785663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584865;
L584845:steps+=2;
r6=(32u+r4);
{u32 t=5837424u,p=r4-4;ST(u32,4,p,5785678u,5785673u);r4=p;pc=t;goto out;}
L58484e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5785678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785679u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5785684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5785685u);r4=p;}
{u32 t=5805072u,p=r4-4;ST(u32,4,p,5785691u,5785686u);r4=p;pc=t;goto out;}
L58485b:steps+=3;
r5=LD(u32,4,(36u+r4),5785691u);
r3=LD(u32,4,(32u+r4),5785695u);
{if(steps>=X->end){pc=5785648u;goto out_flags;}goto L584830;}
L584865:steps+=8;
r0=LD(u32,4,(28u+r4),5785701u);
{u32 x=LD(u32,4,r4,5785705u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5785706u);
{u32 x=LD(u32,4,r4,5785709u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5785710u);
{u32 x=LD(u32,4,r4,5785712u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5785716u);r4+=24;goto out;}
L58489a:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5785756u);
{pc=LD(u32,4,r4,5785758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5848a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785760u:goto L5848a0;
case 5785772u:goto L5848ac;
case 5785778u:goto L5848b2;
case 5785783u:goto L5848b7;
case 5785791u:goto L5848bf;
case 5785797u:goto L5848c5;
case 5785802u:goto L5848ca;
default:goto out_flags;}
L5848a0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785760u);r4=p;}
r3=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5785763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785764u);r4=p;}
r0=r6;
{u32 t=5823328u,p=r4-4;ST(u32,4,p,5785772u,5785767u);r4=p;pc=t;goto out;}
L5848ac:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L5848b7;
L5848b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785783u,5785778u);r4=p;pc=t;goto out;}
L5848b7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785783u);r4=p;}
r0=r6;
{u32 t=5805952u,p=r4-4;ST(u32,4,p,5785791u,5785786u);r4=p;pc=t;goto out;}
L5848bf:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L5848ca;
L5848c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5785802u,5785797u);r4=p;pc=t;goto out;}
L5848ca:steps+=8;
ST(u32,4,(12u+r7),r5,5785802u);
{u32 x=LD(u32,4,r4,5785805u);r4+=4;r5=x;}
ST(u32,4,(4u+r7),r3,5785806u);
ST(u32,4,(0u+r7),r6,5785809u);
ST(u32,4,(8u+r7),r6,5785811u);
r0=r7;
{u32 x=LD(u32,4,r4,5785816u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5785817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5848e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785824u:goto L5848e0;
case 5785873u:goto L584911;
case 5785908u:goto L584934;
case 5785926u:goto L584946;
case 5785949u:goto L58495d;
case 5785965u:goto L58496d;
case 5785982u:goto L58497e;
case 5785998u:goto L58498e;
case 5786005u:goto L584995;
case 5786014u:goto L58499e;
case 5786018u:goto L5849a2;
case 5786029u:goto L5849ad;
case 5786032u:goto L5849b0;
case 5786050u:goto L5849c2;
case 5786059u:goto L5849cb;
case 5786068u:goto L5849d4;
case 5786090u:goto L5849ea;
case 5786095u:goto L5849ef;
case 5786103u:goto L5849f7;
case 5786131u:goto L584a13;
case 5786133u:goto L584a15;
case 5786141u:goto L584a1d;
case 5786163u:goto L584a33;
case 5786167u:goto L584a37;
case 5786175u:goto L584a3f;
case 5786203u:goto L584a5b;
case 5786219u:goto L584a6b;
default:goto out_flags;}
L5848e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5785824u);r4=p;}
{u32 x=7820680u,p=r4-4;ST(u32,4,p,x,5785826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5785831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5785837u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5785842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5785843u);r4=p;}
r0=LD(u32,4,(8474856u),5785844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5785851u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5785856u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5785864u),y=(153391688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58495d;
L584911:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5785873u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5785877u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5785886u);
ST(u32,4,(48u+r4),r6,5785894u);
ST(u8,1,(32u+r4),0u,5785898u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5785908u,5785903u);r4=p;pc=t;goto out;}
L584934:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5785912u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5785917u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5785926u,5785921u);r4=p;pc=t;goto out;}
L584946:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5785926u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5785935u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5785936u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5785949u,5785944u);r4=p;pc=t;goto out;}
L58495d:steps+=7;
r2=LD(u32,4,(116u+r4),5785949u);
r0=LD(u32,4,(4u+r7),5785953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5785956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5785957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5785958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5785959u);r4=p;}
{u32 t=5806256u,p=r4-4;ST(u32,4,p,5785965u,5785960u);r4=p;pc=t;goto out;}
L58496d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5785967u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5785975u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5785975u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58498e;
L58497e:steps+=6;
ST(u32,4,(4u+r0),r5,5785982u);
r0=LD(u32,4,(4u+r7),5785985u);
ST(u32,4,(0u+r0),r5,5785988u);
r1=LD(u32,4,(4u+r7),5785990u);
ST(u32,4,(8u+r1),r5,5785993u);
goto L5849b0;
L58498e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5785998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5849a2;
L584995:steps+=4;
ST(u32,4,(0u+r6),r5,5786005u);
r0=LD(u32,4,(4u+r7),5786007u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5786010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5849b0;
L58499e:steps+=2;
ST(u32,4,(0u+r0),r5,5786014u);
goto L5849b0;
L5849a2:steps+=4;
ST(u32,4,(8u+r6),r5,5786018u);
r0=LD(u32,4,(4u+r7),5786021u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5786024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5849b0;
L5849ad:steps+=1;
ST(u32,4,(8u+r0),r5,5786029u);
L5849b0:steps+=5;
r2=LD(u32,4,(4u+r5),5786032u);
{u32 x=LD(u8,1,(40u+r2),5786035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L584a6b;
L5849c2:steps+=4;
r1=LD(u32,4,(0u+r0),5786050u);
r2=LD(u32,4,(4u+r1),5786052u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5786055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584a15;
L5849cb:steps+=3;
r2=LD(u32,4,(8u+r2),5786059u);
{u32 x=LD(u8,1,(40u+r2),5786062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5849ea;
L5849d4:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),5786068u);
ST(u8,1,(40u+r2),((r3>>0)&255u),5786071u);
r2=LD(u32,4,(0u+r0),5786074u);
r1=LD(u32,4,(4u+r2),5786076u);
ST(u8,1,(40u+r1),0u,5786079u);
r2=LD(u32,4,(0u+r0),5786083u);
r6=LD(u32,4,(4u+r2),5786085u);
goto L584a5b;
L5849ea:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5786090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5849f7;
L5849ef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786095u);r4=p;}
r6=r1;
{u32 t=5806080u,p=r4-4;ST(u32,4,p,5786103u,5786098u);r4=p;pc=t;goto out;}
L5849f7:steps+=9;
r0=LD(u32,4,(4u+r6),5786103u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5786106u);
r1=LD(u32,4,(4u+r6),5786109u);
r2=LD(u32,4,(4u+r1),5786112u);
ST(u8,1,(40u+r2),0u,5786115u);
r0=LD(u32,4,(4u+r6),5786119u);
r1=LD(u32,4,(4u+r0),5786122u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786125u);r4=p;}
{u32 t=5806176u,p=r4-4;ST(u32,4,p,5786131u,5786126u);r4=p;pc=t;goto out;}
L584a13:steps+=1;
goto L584a5b;
L584a15:steps+=3;
r2=LD(u32,4,(0u+r2),5786133u);
{u32 x=LD(u8,1,(40u+r2),5786135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584a33;
L584a1d:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),5786141u);
ST(u8,1,(40u+r2),((r3>>0)&255u),5786144u);
r2=LD(u32,4,(0u+r0),5786147u);
r1=LD(u32,4,(4u+r2),5786149u);
ST(u8,1,(40u+r1),0u,5786152u);
r2=LD(u32,4,(0u+r0),5786156u);
r6=LD(u32,4,(4u+r2),5786158u);
goto L584a5b;
L584a33:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5786163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584a3f;
L584a37:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786167u);r4=p;}
r6=r1;
{u32 t=5806176u,p=r4-4;ST(u32,4,p,5786175u,5786170u);r4=p;pc=t;goto out;}
L584a3f:steps+=9;
r0=LD(u32,4,(4u+r6),5786175u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5786178u);
r1=LD(u32,4,(4u+r6),5786181u);
r2=LD(u32,4,(4u+r1),5786184u);
ST(u8,1,(40u+r2),0u,5786187u);
r0=LD(u32,4,(4u+r6),5786191u);
r1=LD(u32,4,(4u+r0),5786194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786197u);r4=p;}
{u32 t=5806080u,p=r4-4;ST(u32,4,p,5786203u,5786198u);r4=p;pc=t;goto out;}
L584a5b:steps+=4;
r1=LD(u32,4,(4u+r6),5786203u);
{u32 x=LD(u8,1,(40u+r1),5786206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5786050u;goto out_flags;}goto L5849c2;}
L584a6b:steps+=14;
r2=LD(u32,4,(4u+r7),5786219u);
r0=LD(u32,4,(4u+r2),5786222u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5786225u);
r0=LD(u32,4,(108u+r4),5786228u);
ST(u32,4,(4u+r0),r5,5786232u);
ST(u32,4,(0u+r0),r7,5786235u);
r1=LD(u32,4,(92u+r4),5786237u);
ST(u32,4,(0u+X->fs),r1,5786241u);
{u32 x=LD(u32,4,r4,5786248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5786249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5786250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5786251u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5786255u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786272u:goto L584aa0;
default:goto out_flags;}
L584aa0:steps+=3;
r0=LD(u32,4,(4u+r0),5786272u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5786278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786288u:goto L584ab0;
case 5786319u:goto L584acf;
case 5786328u:goto L584ad8;
default:goto out_flags;}
L584ab0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5786288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786297u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5786300u);
r1=LD(u32,4,(0u+r0),5786303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786305u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786306u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786308u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786313u);r4=p;}
{u32 t=5785520u,p=r4-4;ST(u32,4,p,5786319u,5786314u);r4=p;pc=t;goto out;}
L584acf:steps+=3;
r1=LD(u32,4,(4u+r7),5786319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786322u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5786328u,5786323u);r4=p;pc=t;goto out;}
L584ad8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5786333u);
ST(u32,4,(8u+r7),r0,5786336u);
{u32 x=LD(u32,4,r4,5786339u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5786342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5786343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786368u:goto L584b00;
case 5786418u:goto L584b32;
default:goto out_flags;}
L584b00:steps+=8;
r2=LD(u32,4,(0u+r1),5786368u);
ST(u32,4,(0u+r0),r2,5786370u);
r1=LD(u32,4,(4u+r1),5786372u);
r2=LD(u32,4,(4u+r4),5786375u);
ST(u32,4,(4u+r0),r1,5786379u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5786382u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5786384u);
{pc=LD(u32,4,r4,5786387u);r4+=8;goto out;}
L584b32:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5786420u);
{pc=LD(u32,4,r4,5786422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786448u:goto L584b50;
case 5786474u:goto L584b6a;
default:goto out_flags;}
L584b50:steps+=2;
r0=LD(u32,4,(4u+r0),5786448u);
{pc=LD(u32,4,r4,5786451u);r4+=4;goto out;}
L584b6a:steps+=4;
r0=LD(u32,4,(12u+r0),5786474u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5786482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786496u:goto L584b80;
case 5786514u:goto L584b92;
case 5786526u:goto L584b9e;
case 5786530u:goto L584ba2;
case 5786534u:goto L584ba6;
case 5786539u:goto L584bab;
case 5786543u:goto L584baf;
case 5786547u:goto L584bb3;
case 5786552u:goto L584bb8;
case 5786561u:goto L584bc1;
case 5786577u:goto L584bd1;
case 5786585u:goto L584bd9;
case 5786590u:goto L584bde;
case 5786602u:goto L584bea;
case 5786607u:goto L584bef;
case 5786612u:goto L584bf4;
case 5786653u:goto L584c1d;
case 5786657u:goto L584c21;
case 5786664u:goto L584c28;
case 5786682u:goto L584c3a;
case 5786689u:goto L584c41;
case 5786720u:goto L584c60;
default:goto out_flags;}
L584b80:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5786498u);r4=p;}
r5=LD(u32,4,(20u+r4),5786499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5786503u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786506u);r4=p;}
r7=LD(u32,4,(4u+r6),5786507u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584b9e;
L584b92:steps+=5;
r0=LD(u32,4,(8u+r6),5786514u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L584ba2;
L584b9e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L584bc1;
L584ba2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L584bab;
L584ba6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786539u,5786534u);r4=p;pc=t;goto out;}
L584bab:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584bb3;
L584baf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584bb8;
L584bb3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786552u,5786547u);r4=p;pc=t;goto out;}
L584bb8:steps+=3;
r3=LD(u32,4,(32u+r4),5786552u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L584bc1:steps+=6;
r2=LD(u32,4,(32u+r4),5786561u);
r0=LD(u32,4,(36u+r4),5786565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5786570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5786571u);r4=p;}
{u32 t=5806592u,p=r4-4;ST(u32,4,p,5786577u,5786572u);r4=p;pc=t;goto out;}
L584bd1:steps+=3;
r7=LD(u32,4,(4u+r6),5786577u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5786580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L584bde;
L584bd9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786590u,5786585u);r4=p;pc=t;goto out;}
L584bde:steps+=4;
ST(u32,4,(32u+r4),r7,5786590u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5786597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L584bef;
L584bea:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5786602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L584bf4;
L584bef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786612u,5786607u);r4=p;pc=t;goto out;}
L584bf4:steps+=9;
r0=LD(u32,4,(24u+r4),5786612u);
ST(u32,4,(4u+r0),r7,5786616u);
{u32 x=LD(u32,4,r4,5786619u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5786620u);
{u32 x=LD(u32,4,r4,5786622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5786623u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5786624u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5786625u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5786626u);r4+=20;goto out;}
L584c1d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L584c3a;
L584c21:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5786657u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5786664u,5786659u);r4=p;pc=t;goto out;}
L584c28:steps+=7;
ST(u32,4,(4u+r7),r0,5786664u);
ST(u32,4,(8u+r7),r0,5786667u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5786673u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5786681u);r4+=4;goto out;}
L584c3a:steps+=2;
r1=r6;
{u32 t=5846000u,p=r4-4;ST(u32,4,p,5786689u,5786684u);r4=p;pc=t;goto out;}
L584c41:steps+=6;
ST(u32,4,(4u+r7),r0,5786689u);
ST(u32,4,(8u+r7),r0,5786692u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5786698u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5786703u);r4+=4;goto out;}
L584c60:steps+=4;
ST(u32,4,(4u+r6),0u,5786720u);
ST(u32,4,(8u+r6),0u,5786727u);
ST(u32,4,(12u+r6),0u,5786734u);
{pc=LD(u32,4,r4,5786741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786752u:goto L584c80;
case 5786760u:goto L584c88;
case 5786768u:goto L584c90;
case 5786782u:goto L584c9e;
case 5786783u:goto L584c9f;
case 5786852u:goto L584ce4;
case 5786857u:goto L584ce9;
default:goto out_flags;}
L584c80:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L584c9f;
L584c88:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786760u);r4=p;}
r4=(0u+r4);
L584c90:steps+=6;
r3=LD(u32,4,(0u+r2),5786768u);
ST(u32,4,(0u+r1),r3,5786770u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5786768u;goto out_flags;}goto L584c90;}
L584c9e:steps+=1;
{u32 x=LD(u32,4,r4,5786782u);r4+=4;r3=x;}
L584c9f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,5786786u);r4+=4;goto out;}
L584ce4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786857u,5786852u);r4=p;pc=t;goto out;}
L584ce9:steps+=4;
ST(u32,4,(0u+r7),r6,5786857u);
ST(u32,4,(4u+r7),r3,5786859u);
r0=r7;
{pc=LD(u32,4,r4,5786864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786880u:goto L584d00;
case 5786906u:goto L584d1a;
case 5786916u:goto L584d24;
case 5786921u:goto L584d29;
case 5786925u:goto L584d2d;
case 5786938u:goto L584d3a;
case 5786948u:goto L584d44;
case 5786953u:goto L584d49;
case 5786970u:goto L584d5a;
case 5786975u:goto L584d5f;
default:goto out_flags;}
L584d00:steps+=3;
ST(u32,4,(0u+r0),0u,5786880u);
ST(u32,4,(4u+r0),0u,5786886u);
{pc=LD(u32,4,r4,5786893u);r4+=4;goto out;}
L584d1a:steps+=4;
r0=LD(u32,4,(0u+r6),5786906u);
r1=LD(u32,4,(4u+r6),5786908u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5786911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L584d2d;
L584d24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786921u,5786916u);r4=p;pc=t;goto out;}
L584d29:steps+=2;
r0=LD(u32,4,(4u+r6),5786921u);
{pc=LD(u32,4,r4,5786924u);r4+=4;goto out;}
L584d2d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5786927u);r4+=4;goto out;}
L584d3a:steps+=4;
r0=LD(u32,4,(0u+r6),5786938u);
r1=LD(u32,4,(4u+r6),5786940u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5786943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L584d49;
L584d44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786953u,5786948u);r4=p;pc=t;goto out;}
L584d49:steps+=3;
{u32 x=LD(u32,4,(4u+r6),5786953u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5786953u);}
r0=r6;
{pc=LD(u32,4,r4,5786959u);r4+=4;goto out;}
L584d5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5786975u,5786970u);r4=p;pc=t;goto out;}
L584d5f:steps+=6;
r0=LD(u32,4,(4u+r7),5786975u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5786980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5786988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5786992u:goto L584d70;
default:goto out_flags;}
L584d70:steps+=2;
{u32 x=r0,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5786997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787008u:goto L584d80;
default:goto out_flags;}
L584d80:steps+=2;
{u32 x=r0,y=(289u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5787013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787024u:goto L584d90;
default:goto out_flags;}
L584d90:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5787027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787056u:goto L584db0;
default:goto out_flags;}
L584db0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5787059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787072u:goto L584dc0;
default:goto out_flags;}
L584dc0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5787075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787152u:goto L584e10;
case 5787173u:goto L584e25;
case 5787188u:goto L584e34;
case 5787199u:goto L584e3f;
case 5787213u:goto L584e4d;
case 5787217u:goto L584e51;
case 5787222u:goto L584e56;
case 5787233u:goto L584e61;
case 5787248u:goto L584e70;
case 5787261u:goto L584e7d;
case 5787273u:goto L584e89;
case 5787284u:goto L584e94;
case 5787288u:goto L584e98;
case 5787293u:goto L584e9d;
case 5787299u:goto L584ea3;
case 5787320u:goto L584eb8;
case 5787333u:goto L584ec5;
case 5787345u:goto L584ed1;
case 5787356u:goto L584edc;
case 5787373u:goto L584eed;
case 5787388u:goto L584efc;
case 5787403u:goto L584f0b;
case 5787415u:goto L584f17;
case 5787427u:goto L584f23;
case 5787434u:goto L584f2a;
case 5787440u:goto L584f30;
case 5787458u:goto L584f42;
case 5787468u:goto L584f4c;
case 5787481u:goto L584f59;
case 5787489u:goto L584f61;
case 5787500u:goto L584f6c;
case 5787518u:goto L584f7e;
case 5787523u:goto L584f83;
case 5787531u:goto L584f8b;
case 5787543u:goto L584f97;
case 5787558u:goto L584fa6;
case 5787570u:goto L584fb2;
case 5787574u:goto L584fb6;
case 5787585u:goto L584fc1;
default:goto out_flags;}
L584e10:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787155u);r4=p;}
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5787158u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5787162u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787165u);r4=p;}
r5=LD(u32,4,(32u+r4),5787166u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5787170u);r4=p;}
if(!zf)goto L584e3f;
L584e25:steps+=6;
r0=LD(u32,4,(48u+r4),5787173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787177u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5787178u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787180u);r4=p;}
r7=r3;
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5787188u,5787183u);r4=p;pc=t;goto out;}
L584e34:steps+=6;
{u32 x=LD(u32,4,r4,5787188u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5787191u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787192u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787196u);r4+=20;goto out;}
L584e3f:steps+=5;
r7=LD(u32,4,(40u+r4),5787199u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5787205u);
ST(u32,4,(24u+r4),r2,5787207u);
if(zf)goto L584e51;
L584e4d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584e56;
L584e51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5787222u,5787217u);r4=p;pc=t;goto out;}
L584e56:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5787222u);r4=p;}
r6=LD(u32,4,(48u+r4),5787223u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5787227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584e89;
L584e61:steps+=4;
r0=LD(u32,4,(52u+r4),5787233u);
r1=LD(u32,4,(0u+r0),5787237u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),5787239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L584fb6;
L584e70:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787248u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5787249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787251u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5787261u,5787256u);r4=p;pc=t;goto out;}
L584e7d:steps+=7;
{u32 x=LD(u32,4,r4,5787261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5787262u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5787265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787266u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787270u);r4+=20;goto out;}
L584e89:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5787275u);
ST(u32,4,(28u+r4),r2,5787278u);
if(zf)goto L584e98;
L584e94:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L584e9d;
L584e98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5787293u,5787288u);r4=p;pc=t;goto out;}
L584e9d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5787293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L584ed1;
L584ea3:steps+=6;
r0=LD(u32,4,(4u+r3),5787299u);
r1=LD(u32,4,(8u+r0),5787302u);
r2=LD(u32,4,(12u+r1),5787305u);
r0=LD(u32,4,(52u+r4),5787308u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),5787312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L584fb2;
L584eb8:steps+=6;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5787323u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787325u);r4=p;}
r7=r3;
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5787333u,5787328u);r4=p;pc=t;goto out;}
L584ec5:steps+=7;
{u32 x=LD(u32,4,r4,5787333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5787334u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5787337u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787338u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787342u);r4+=20;goto out;}
L584ed1:steps+=4;
r0=LD(u32,4,(52u+r4),5787345u);
r0=LD(u32,4,(0u+r0),5787349u);
{u32 x=LD(u32,4,(12u+r6),5787351u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L584f2a;
L584edc:steps+=4;
ST(u32,4,(20u+r4),r6,5787356u);
r6=(16u+r4);
ST(u32,4,(16u+r4),r7,5787364u);
{u32 t=5834208u,p=r4-4;ST(u32,4,p,5787373u,5787368u);r4=p;pc=t;goto out;}
L584eed:steps+=5;
r2=LD(u32,4,(52u+r4),5787373u);
r0=LD(u32,4,(0u+r2),5787377u);
r1=LD(u32,4,(20u+r4),5787379u);
{u32 x=LD(u32,4,(12u+r1),5787383u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L584f23;
L584efc:steps+=5;
r0=LD(u32,4,(8u+r1),5787388u);
{u32 x=LD(u8,1,(289u+r0),5787391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787398u);r4=p;}
r7=r3;
if(!zf)goto L584f83;
L584f0b:steps+=4;
r1=LD(u32,4,(52u+r4),5787403u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5787407u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787409u);r4=p;}
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5787415u,5787410u);r4=p;pc=t;goto out;}
L584f17:steps+=7;
{u32 x=LD(u32,4,r4,5787415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5787416u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5787419u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787420u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787424u);r4+=20;goto out;}
L584f23:steps+=2;
r6=LD(u32,4,(48u+r4),5787427u);
{u32 x=LD(u32,4,(12u+r6),5787431u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L584f2a:steps+=1;
if(!cf)goto L584fb2;
L584f30:steps+=7;
r1=LD(u32,4,(4u+r3),5787440u);
ST(u32,4,(20u+r4),r6,5787443u);
r6=(16u+r4);
ST(u32,4,(16u+r4),r7,5787451u);
ST(u32,4,(28u+r4),r1,5787455u);
ST(u32,4,(24u+r4),r3,5787459u);
{u32 t=5824096u,p=r4-4;ST(u32,4,p,5787468u,5787463u);r4=p;pc=t;goto out;}
L584f42:steps+=4;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5787460u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=5824096u,p=r4-4;ST(u32,4,p,5787468u,5787463u);r4=p;pc=t;goto out;}
L584f4c:steps+=3;
r6=(24u+r4);
r7=(16u+r4);
{u32 t=5788192u,p=r4-4;ST(u32,4,p,5787481u,5787476u);r4=p;pc=t;goto out;}
L584f59:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5787483u);
if(!zf)goto L584f6c;
L584f61:steps+=4;
r2=LD(u32,4,(52u+r4),5787489u);
r1=LD(u32,4,(0u+r2),5787493u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),5787495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L584fb2;
L584f6c:steps+=5;
r1=LD(u32,4,(48u+r4),5787500u);
r2=LD(u32,4,(8u+r1),5787504u);
{u32 x=LD(u8,1,(289u+r2),5787507u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L584f97;
L584f7e:steps+=2;
r0=LD(u32,4,(52u+r4),5787518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787522u);r4=p;}
L584f83:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5787523u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787525u);r4=p;}
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5787531u,5787526u);r4=p;pc=t;goto out;}
L584f8b:steps+=7;
{u32 x=LD(u32,4,r4,5787531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5787532u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5787535u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787536u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787540u);r4+=20;goto out;}
L584f97:steps+=6;
r1=LD(u32,4,(52u+r4),5787543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787547u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5787548u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787550u);r4=p;}
r1=r0;
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5787558u,5787553u);r4=p;pc=t;goto out;}
L584fa6:steps+=7;
{u32 x=LD(u32,4,r4,5787558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5787559u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5787562u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787563u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787567u);r4+=20;goto out;}
L584fb2:steps+=1;
r0=LD(u32,4,(52u+r4),5787570u);
L584fb6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787574u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787579u);r4=p;}
{u32 t=5807488u,p=r4-4;ST(u32,4,p,5787585u,5787580u);r4=p;pc=t;goto out;}
L584fc1:steps+=11;
r1=LD(u32,4,(0u+r0),5787585u);
{u32 x=LD(u32,4,r4,5787587u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5787588u);
r2=LD(u32,4,(4u+r0),5787591u);
{u32 x=LD(u32,4,r4,5787594u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,5787595u);
r0=r5;
{u32 x=LD(u32,4,r4,5787600u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5787601u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5787605u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f584fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787616u:goto L584fe0;
case 5787631u:goto L584fef;
case 5787638u:goto L584ff6;
case 5787643u:goto L584ffb;
case 5787648u:goto L585000;
case 5787652u:goto L585004;
case 5787661u:goto L58500d;
case 5787662u:goto L58500e;
default:goto out_flags;}
L584fe0:steps+=4;
r2=LD(u32,4,(4u+r6),5787616u);
r1=LD(u32,4,(4u+r2),5787619u);
{u32 x=LD(u8,1,(289u+r1),5787622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58500e;
L584fef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5787631u);r4=p;}
r7=LD(u32,4,(8u+r4),5787632u);
r7=LD(u32,4,(0u+r7),5787636u);
L584ff6:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5787638u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L585000;
L584ffb:steps+=2;
r1=LD(u32,4,(8u+r1),5787643u);
goto L585004;
L585000:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5787650u);
L585004:steps+=2;
{u32 x=LD(u8,1,(289u+r1),5787652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5787638u;goto out_flags;}goto L584ff6;}
L58500d:steps+=1;
{u32 x=LD(u32,4,r4,5787661u);r4+=4;r7=x;}
L58500e:steps+=3;
ST(u32,4,(4u+r0),r2,5787662u);
ST(u32,4,(0u+r0),r6,5787665u);
{pc=LD(u32,4,r4,5787667u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787680u:goto L585020;
default:goto out_flags;}
L585020:steps+=2;
r0=LD(u32,4,(4u+r0),5787680u);
{pc=LD(u32,4,r4,5787683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787696u:goto L585030;
case 5787715u:goto L585043;
case 5787718u:goto L585046;
case 5787736u:goto L585058;
case 5787747u:goto L585063;
case 5787754u:goto L58506a;
case 5787764u:goto L585074;
default:goto out_flags;}
L585030:steps+=6;
r0=LD(u32,4,(8u+r1),5787696u);
r2=LD(u32,4,(0u+r0),5787699u);
ST(u32,4,(8u+r1),r2,5787701u);
r2=LD(u32,4,(0u+r0),5787704u);
{u32 x=LD(u8,1,(289u+r2),5787706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585046;
L585043:steps+=1;
ST(u32,4,(4u+r2),r1,5787715u);
L585046:steps+=6;
r2=LD(u32,4,(4u+r1),5787718u);
ST(u32,4,(4u+r0),r2,5787721u);
r2=LD(u32,4,(4u+r4),5787724u);
r2=LD(u32,4,(4u+r2),5787728u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5787731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585063;
L585058:steps+=4;
ST(u32,4,(4u+r2),r0,5787736u);
ST(u32,4,(0u+r0),r1,5787739u);
ST(u32,4,(4u+r1),r0,5787741u);
{pc=LD(u32,4,r4,5787744u);r4+=8;goto out;}
L585063:steps+=3;
r2=LD(u32,4,(4u+r1),5787747u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5787750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585074;
L58506a:steps+=4;
ST(u32,4,(0u+r2),r0,5787754u);
ST(u32,4,(0u+r0),r1,5787756u);
ST(u32,4,(4u+r1),r0,5787758u);
{pc=LD(u32,4,r4,5787761u);r4+=8;goto out;}
L585074:steps+=4;
ST(u32,4,(8u+r2),r0,5787764u);
ST(u32,4,(0u+r0),r1,5787767u);
ST(u32,4,(4u+r1),r0,5787769u);
{pc=LD(u32,4,r4,5787772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787776u:goto L585080;
case 5787788u:goto L58508c;
case 5787792u:goto L585090;
case 5787806u:goto L58509e;
default:goto out_flags;}
L585080:steps+=3;
r1=LD(u32,4,(8u+r0),5787776u);
{u32 x=LD(u8,1,(289u+r1),5787779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58509e;
L58508c:steps+=1;
r4=(0u+r4);
L585090:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5787794u);
{u32 x=LD(u8,1,(289u+r1),5787797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5787792u;goto out_flags;}goto L585090;}
L58509e:steps+=1;
{pc=LD(u32,4,r4,5787806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5850a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787808u:goto L5850a0;
case 5787819u:goto L5850ab;
case 5787824u:goto L5850b0;
case 5787837u:goto L5850bd;
default:goto out_flags;}
L5850a0:steps+=3;
r1=LD(u32,4,(0u+r0),5787808u);
{u32 x=LD(u8,1,(289u+r1),5787810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5850bd;
L5850ab:steps+=1;
goto L5850b0;
L5850b0:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5787826u);
{u32 x=LD(u8,1,(289u+r1),5787828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5787824u;goto out_flags;}goto L5850b0;}
L5850bd:steps+=1;
{pc=LD(u32,4,r4,5787837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5850c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787840u:goto L5850c0;
default:goto out_flags;}
L5850c0:steps+=3;
r0=LD(u32,4,(4u+r0),5787840u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5787846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5850d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787856u:goto L5850d0;
default:goto out_flags;}
L5850d0:steps+=3;
r0=LD(u32,4,(4u+r0),5787856u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5787862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5850e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787872u:goto L5850e0;
case 5787891u:goto L5850f3;
case 5787894u:goto L5850f6;
case 5787912u:goto L585108;
case 5787924u:goto L585114;
case 5787932u:goto L58511c;
case 5787944u:goto L585128;
default:goto out_flags;}
L5850e0:steps+=6;
r0=LD(u32,4,(0u+r1),5787872u);
r2=LD(u32,4,(8u+r0),5787874u);
ST(u32,4,(0u+r1),r2,5787877u);
r2=LD(u32,4,(8u+r0),5787879u);
{u32 x=LD(u8,1,(289u+r2),5787882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5850f6;
L5850f3:steps+=1;
ST(u32,4,(4u+r2),r1,5787891u);
L5850f6:steps+=6;
r2=LD(u32,4,(4u+r1),5787894u);
ST(u32,4,(4u+r0),r2,5787897u);
r2=LD(u32,4,(4u+r4),5787900u);
r2=LD(u32,4,(4u+r2),5787904u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5787907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585114;
L585108:steps+=4;
ST(u32,4,(4u+r2),r0,5787912u);
ST(u32,4,(8u+r0),r1,5787915u);
ST(u32,4,(4u+r1),r0,5787918u);
{pc=LD(u32,4,r4,5787921u);r4+=8;goto out;}
L585114:steps+=3;
r2=LD(u32,4,(4u+r1),5787924u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5787927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585128;
L58511c:steps+=4;
ST(u32,4,(8u+r2),r0,5787932u);
ST(u32,4,(8u+r0),r1,5787935u);
ST(u32,4,(4u+r1),r0,5787938u);
{pc=LD(u32,4,r4,5787941u);r4+=8;goto out;}
L585128:steps+=4;
ST(u32,4,(0u+r2),r0,5787944u);
ST(u32,4,(8u+r0),r1,5787946u);
ST(u32,4,(4u+r1),r0,5787949u);
{pc=LD(u32,4,r4,5787952u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5787968u:goto L585140;
case 5788006u:goto L585166;
case 5788018u:goto L585172;
case 5788114u:goto L5851d2;
case 5788138u:goto L5851ea;
case 5788148u:goto L5851f4;
case 5788153u:goto L5851f9;
default:goto out_flags;}
L585140:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5787968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8761112u),5787974u);
r2=LD(u32,4,(0u+r0),5787979u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5787984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787985u);r4=p;}
r1=8761108u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787991u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787992u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5787995u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788000u);r4=p;}
{u32 t=5807728u,p=r4-4;ST(u32,4,p,5788006u,5788001u);r4=p;pc=t;goto out;}
L585166:steps+=3;
r1=LD(u32,4,(8761112u),5788006u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5788018u,5788013u);r4=p;pc=t;goto out;}
L585172:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8761112u),r0,5788023u);
ST(u32,4,(8761116u),r0,5788028u);
{u32 x=LD(u32,4,r4,5788033u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5788036u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5788037u);r4+=4;goto out;}
L5851d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5788116u);
{pc=LD(u32,4,r4,5788118u);r4+=4;goto out;}
L5851ea:steps+=4;
r0=LD(u32,4,(0u+r6),5788138u);
r1=LD(u32,4,(4u+r6),5788140u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5788143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5851f9;
L5851f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5788153u,5788148u);r4=p;pc=t;goto out;}
L5851f9:steps+=3;
r0=LD(u32,4,(4u+r6),5788153u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5788159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788176u:goto L585210;
default:goto out_flags;}
L585210:steps+=3;
ST(u32,4,(0u+r0),0u,5788176u);
ST(u32,4,(4u+r0),0u,5788182u);
{pc=LD(u32,4,r4,5788189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788192u:goto L585220;
case 5788198u:goto L585226;
case 5788202u:goto L58522a;
case 5788207u:goto L58522f;
default:goto out_flags;}
L585220:steps+=3;
r0=LD(u32,4,(0u+r7),5788192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58522a;
L585226:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5788198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58522f;
L58522a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5788207u,5788202u);r4=p;pc=t;goto out;}
L58522f:steps+=6;
r0=LD(u32,4,(4u+r7),5788207u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5788212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5788220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788224u:goto L585240;
default:goto out_flags;}
L585240:steps+=2;
r0=LD(u32,4,(4u+r0),5788224u);
{pc=LD(u32,4,r4,5788227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788240u:goto L585250;
case 5788292u:goto L585284;
case 5788297u:goto L585289;
default:goto out_flags;}
L585250:steps+=11;
r2=LD(u32,4,(0u+r1),5788240u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5788242u);r4=p;}
r6=LD(u32,4,(8u+r4),5788243u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788247u);r4=p;}
r7=(4u+r0);
r1=68u;
ST(u32,4,(0u+r0),r2,5788256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5788258u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5788258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5788260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5788261u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5788262u);r4+=8;goto out;}
L585284:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5788297u,5788292u);r4=p;pc=t;goto out;}
L585289:steps+=4;
ST(u32,4,(0u+r7),r6,5788297u);
ST(u32,4,(4u+r7),r3,5788299u);
r0=r7;
{pc=LD(u32,4,r4,5788304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5852a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788320u:goto L5852a0;
default:goto out_flags;}
L5852a0:steps+=2;
{u32 x=r0,y=(73u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5788323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5852b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788336u:goto L5852b0;
default:goto out_flags;}
L5852b0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5788339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5852d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788368u:goto L5852d0;
case 5788457u:goto L585329;
default:goto out_flags;}
L5852d0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5788371u);r4+=4;goto out;}
L585329:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5788459u);
{pc=LD(u32,4,r4,5788461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788464u:goto L585330;
case 5788513u:goto L585361;
case 5788548u:goto L585384;
case 5788566u:goto L585396;
case 5788589u:goto L5853ad;
case 5788605u:goto L5853bd;
case 5788622u:goto L5853ce;
case 5788638u:goto L5853de;
case 5788645u:goto L5853e5;
case 5788654u:goto L5853ee;
case 5788658u:goto L5853f2;
case 5788669u:goto L5853fd;
case 5788672u:goto L585400;
case 5788690u:goto L585412;
case 5788699u:goto L58541b;
case 5788708u:goto L585424;
case 5788730u:goto L58543a;
case 5788735u:goto L58543f;
case 5788743u:goto L585447;
case 5788744u:goto L585448;
case 5788771u:goto L585463;
case 5788773u:goto L585465;
case 5788781u:goto L58546d;
case 5788803u:goto L585483;
case 5788807u:goto L585487;
case 5788815u:goto L58548f;
case 5788843u:goto L5854ab;
case 5788859u:goto L5854bb;
default:goto out_flags;}
L585330:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5788464u);r4=p;}
{u32 x=7843128u,p=r4-4;ST(u32,4,p,x,5788466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5788471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788477u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5788481u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5788482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5788483u);r4=p;}
r0=LD(u32,4,(8474856u),5788484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788491u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5788496u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5788504u),y=(71582787u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5853ad;
L585361:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5788513u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5788517u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,5788526u);
ST(u32,4,(44u+r4),r6,5788534u);
ST(u8,1,(28u+r4),0u,5788538u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5788548u,5788543u);r4=p;pc=t;goto out;}
L585384:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788552u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,5788557u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5788566u,5788561u);r4=p;pc=t;goto out;}
L585396:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5788566u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788575u);r4=p;}
ST(u32,4,(52u+r4),7964372u,5788576u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5788589u,5788584u);r4=p;pc=t;goto out;}
L5853ad:steps+=7;
r2=LD(u32,4,(108u+r4),5788589u);
r0=LD(u32,4,(4u+r7),5788593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5788596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5788598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788599u);r4=p;}
{u32 t=5809392u,p=r4-4;ST(u32,4,p,5788605u,5788600u);r4=p;pc=t;goto out;}
L5853bd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5788607u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5788615u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5788615u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5853de;
L5853ce:steps+=6;
ST(u32,4,(4u+r0),r5,5788622u);
r0=LD(u32,4,(4u+r7),5788625u);
ST(u32,4,(0u+r0),r5,5788628u);
r1=LD(u32,4,(4u+r7),5788630u);
ST(u32,4,(8u+r1),r5,5788633u);
goto L585400;
L5853de:steps+=2;
{u32 x=LD(u8,1,(104u+r4),5788638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5853f2;
L5853e5:steps+=4;
ST(u32,4,(0u+r6),r5,5788645u);
r0=LD(u32,4,(4u+r7),5788647u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5788650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585400;
L5853ee:steps+=2;
ST(u32,4,(0u+r0),r5,5788654u);
goto L585400;
L5853f2:steps+=4;
ST(u32,4,(8u+r6),r5,5788658u);
r0=LD(u32,4,(4u+r7),5788661u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5788664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585400;
L5853fd:steps+=1;
ST(u32,4,(8u+r0),r5,5788669u);
L585400:steps+=5;
r2=LD(u32,4,(4u+r5),5788672u);
{u32 x=LD(u8,1,(72u+r2),5788675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5854bb;
L585412:steps+=4;
r1=LD(u32,4,(0u+r0),5788690u);
r2=LD(u32,4,(4u+r1),5788692u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5788695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585465;
L58541b:steps+=3;
r2=LD(u32,4,(8u+r2),5788699u);
{u32 x=LD(u8,1,(72u+r2),5788702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58543a;
L585424:steps+=8;
ST(u8,1,(72u+r1),((r3>>0)&255u),5788708u);
ST(u8,1,(72u+r2),((r3>>0)&255u),5788711u);
r2=LD(u32,4,(0u+r0),5788714u);
r1=LD(u32,4,(4u+r2),5788716u);
ST(u8,1,(72u+r1),0u,5788719u);
r2=LD(u32,4,(0u+r0),5788723u);
r6=LD(u32,4,(4u+r2),5788725u);
goto L5854ab;
L58543a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5788730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585447;
L58543f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788735u);r4=p;}
r6=r1;
{u32 t=5809216u,p=r4-4;ST(u32,4,p,5788743u,5788738u);r4=p;pc=t;goto out;}
L585447:steps+=9;
r0=LD(u32,4,(4u+r6),5788743u);
ST(u8,1,(72u+r0),((r3>>0)&255u),5788746u);
r1=LD(u32,4,(4u+r6),5788749u);
r2=LD(u32,4,(4u+r1),5788752u);
ST(u8,1,(72u+r2),0u,5788755u);
r0=LD(u32,4,(4u+r6),5788759u);
r1=LD(u32,4,(4u+r0),5788762u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788765u);r4=p;}
{u32 t=5809312u,p=r4-4;ST(u32,4,p,5788771u,5788766u);r4=p;pc=t;goto out;}
L585448:steps+=11;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(136u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5788747u);r4+=4;r0=x;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r6),5788749u);
r2=LD(u32,4,(4u+r1),5788752u);
ST(u8,1,(72u+r2),0u,5788755u);
r0=LD(u32,4,(4u+r6),5788759u);
r1=LD(u32,4,(4u+r0),5788762u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788765u);r4=p;}
{u32 t=5809312u,p=r4-4;ST(u32,4,p,5788771u,5788766u);r4=p;pc=t;goto out;}
L585463:steps+=1;
goto L5854ab;
L585465:steps+=3;
r2=LD(u32,4,(0u+r2),5788773u);
{u32 x=LD(u8,1,(72u+r2),5788775u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585483;
L58546d:steps+=8;
ST(u8,1,(72u+r1),((r3>>0)&255u),5788781u);
ST(u8,1,(72u+r2),((r3>>0)&255u),5788784u);
r2=LD(u32,4,(0u+r0),5788787u);
r1=LD(u32,4,(4u+r2),5788789u);
ST(u8,1,(72u+r1),0u,5788792u);
r2=LD(u32,4,(0u+r0),5788796u);
r6=LD(u32,4,(4u+r2),5788798u);
goto L5854ab;
L585483:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5788803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58548f;
L585487:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788807u);r4=p;}
r6=r1;
{u32 t=5809312u,p=r4-4;ST(u32,4,p,5788815u,5788810u);r4=p;pc=t;goto out;}
L58548f:steps+=9;
r0=LD(u32,4,(4u+r6),5788815u);
ST(u8,1,(72u+r0),((r3>>0)&255u),5788818u);
r1=LD(u32,4,(4u+r6),5788821u);
r2=LD(u32,4,(4u+r1),5788824u);
ST(u8,1,(72u+r2),0u,5788827u);
r0=LD(u32,4,(4u+r6),5788831u);
r1=LD(u32,4,(4u+r0),5788834u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788837u);r4=p;}
{u32 t=5809216u,p=r4-4;ST(u32,4,p,5788843u,5788838u);r4=p;pc=t;goto out;}
L5854ab:steps+=4;
r1=LD(u32,4,(4u+r6),5788843u);
{u32 x=LD(u8,1,(72u+r1),5788846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5788690u;goto out_flags;}goto L585412;}
L5854bb:steps+=14;
r2=LD(u32,4,(4u+r7),5788859u);
r0=LD(u32,4,(4u+r2),5788862u);
ST(u8,1,(72u+r0),((r3>>0)&255u),5788865u);
r0=LD(u32,4,(100u+r4),5788868u);
ST(u32,4,(4u+r0),r5,5788872u);
ST(u32,4,(0u+r0),r7,5788875u);
r1=LD(u32,4,(84u+r4),5788877u);
ST(u32,4,(0u+X->fs),r1,5788881u);
{u32 x=LD(u32,4,r4,5788888u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5788889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5788890u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5788891u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5788895u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5854f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788912u:goto L5854f0;
default:goto out_flags;}
L5854f0:steps+=2;
r0=LD(u32,4,(4u+r0),5788912u);
{pc=LD(u32,4,r4,5788915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788928u:goto L585500;
default:goto out_flags;}
L585500:steps+=3;
r0=LD(u32,4,(4u+r0),5788928u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5788934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5788944u:goto L585510;
case 5788975u:goto L58552f;
case 5788984u:goto L585538;
case 5789058u:goto L585582;
case 5789082u:goto L58559a;
case 5789092u:goto L5855a4;
case 5789097u:goto L5855a9;
case 5789146u:goto L5855da;
case 5789151u:goto L5855df;
default:goto out_flags;}
L585510:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5788944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788953u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5788956u);
r1=LD(u32,4,(0u+r0),5788959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788964u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788969u);r4=p;}
{u32 t=5808880u,p=r4-4;ST(u32,4,p,5788975u,5788970u);r4=p;pc=t;goto out;}
L58552f:steps+=3;
r1=LD(u32,4,(4u+r7),5788975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788978u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5788984u,5788979u);r4=p;pc=t;goto out;}
L585538:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5788989u);
ST(u32,4,(8u+r7),r0,5788992u);
{u32 x=LD(u32,4,r4,5788995u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5788998u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5788999u);r4+=4;goto out;}
L585582:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5789060u);
{pc=LD(u32,4,r4,5789062u);r4+=4;goto out;}
L58559a:steps+=4;
r0=LD(u32,4,(0u+r6),5789082u);
r1=LD(u32,4,(4u+r6),5789084u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5789087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5855a9;
L5855a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5789097u,5789092u);r4=p;pc=t;goto out;}
L5855a9:steps+=3;
r0=LD(u32,4,(4u+r6),5789097u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5789103u);r4+=4;goto out;}
L5855da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5789151u,5789146u);r4=p;pc=t;goto out;}
L5855df:steps+=6;
r0=LD(u32,4,(4u+r7),5789151u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5789156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5789164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5855f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789168u:goto L5855f0;
default:goto out_flags;}
L5855f0:steps+=2;
r0=LD(u32,4,(4u+r0),5789168u);
{pc=LD(u32,4,r4,5789171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789184u:goto L585600;
default:goto out_flags;}
L585600:steps+=8;
r2=LD(u32,4,(0u+r1),5789184u);
ST(u32,4,(0u+r0),r2,5789186u);
r1=LD(u32,4,(4u+r1),5789188u);
r2=LD(u32,4,(4u+r4),5789191u);
ST(u32,4,(4u+r0),r1,5789195u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5789198u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5789200u);
{pc=LD(u32,4,r4,5789203u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789216u:goto L585620;
default:goto out_flags;}
L585620:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5789219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789232u:goto L585630;
default:goto out_flags;}
L585630:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5789235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789264u:goto L585650;
default:goto out_flags;}
L585650:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5789267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789328u:goto L585690;
case 5789347u:goto L5856a3;
case 5789362u:goto L5856b2;
case 5789373u:goto L5856bd;
case 5789387u:goto L5856cb;
case 5789391u:goto L5856cf;
case 5789396u:goto L5856d4;
case 5789406u:goto L5856de;
case 5789420u:goto L5856ec;
case 5789428u:goto L5856f4;
case 5789441u:goto L585701;
case 5789452u:goto L58570c;
case 5789463u:goto L585717;
case 5789467u:goto L58571b;
case 5789472u:goto L585720;
case 5789478u:goto L585726;
case 5789496u:goto L585738;
case 5789504u:goto L585740;
case 5789525u:goto L585755;
case 5789536u:goto L585760;
case 5789554u:goto L585772;
case 5789558u:goto L585776;
case 5789579u:goto L58578b;
case 5789593u:goto L585799;
case 5789597u:goto L58579d;
case 5789609u:goto L5857a9;
case 5789619u:goto L5857b3;
case 5789630u:goto L5857be;
case 5789642u:goto L5857ca;
case 5789653u:goto L5857d5;
case 5789657u:goto L5857d9;
case 5789668u:goto L5857e4;
case 5789676u:goto L5857ec;
case 5789708u:goto L58580c;
case 5789721u:goto L585819;
case 5789729u:goto L585821;
case 5789741u:goto L58582d;
case 5789745u:goto L585831;
case 5789760u:goto L585840;
case 5789773u:goto L58584d;
case 5789784u:goto L585858;
case 5789799u:goto L585867;
case 5789810u:goto L585872;
case 5789814u:goto L585876;
case 5789827u:goto L585883;
case 5789881u:goto L5858b9;
default:goto out_flags;}
L585690:steps+=8;
r1=LD(u32,4,(4u+r3),5789328u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5789334u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789338u);r4=p;}
r5=LD(u32,4,(32u+r4),5789339u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5789344u);r4=p;}
if(!zf)goto L5856bd;
L5856a3:steps+=6;
r0=LD(u32,4,(44u+r4),5789347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789351u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5789352u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789354u);r4=p;}
r7=r3;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789362u,5789357u);r4=p;pc=t;goto out;}
L5856b2:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789366u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789370u);r4+=20;goto out;}
L5856bd:steps+=5;
r7=LD(u32,4,(48u+r4),5789373u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5789379u);
ST(u32,4,(24u+r4),r2,5789381u);
if(zf)goto L5856cf;
L5856cb:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5856d4;
L5856cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5789396u,5789391u);r4=p;pc=t;goto out;}
L5856d4:steps+=3;
r6=LD(u32,4,(52u+r4),5789396u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),5789400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58570c;
L5856de:steps+=4;
r7=LD(u32,4,(44u+r4),5789406u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5789420u,5789415u);r4=p;pc=t;goto out;}
L5856ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585876;
L5856f4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5789428u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5789429u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789431u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789441u,5789436u);r4=p;pc=t;goto out;}
L585701:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789445u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789449u);r4+=20;goto out;}
L58570c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5789454u);
ST(u32,4,(24u+r4),r0,5789457u);
if(zf)goto L58571b;
L585717:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585720;
L58571b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5789472u,5789467u);r4=p;pc=t;goto out;}
L585720:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5789472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585760;
L585726:steps+=5;
r1=LD(u32,4,(4u+r3),5789478u);
r1=LD(u32,4,(8u+r1),5789481u);
r0=LD(u32,4,(44u+r4),5789484u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5789496u,5789491u);r4=p;pc=t;goto out;}
L585738:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585872;
L585740:steps+=8;
r2=LD(u32,4,(44u+r4),5789504u);
r0=LD(u32,4,(4u+r3),5789508u);
r1=LD(u32,4,(8u+r0),5789511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5789515u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789517u);r4=p;}
r7=r3;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789525u,5789520u);r4=p;pc=t;goto out;}
L585755:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789529u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789533u);r4+=20;goto out;}
L585760:steps+=5;
r7=LD(u32,4,(44u+r4),5789536u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(40u+r4),r0,5789545u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5789554u,5789549u);r4=p;pc=t;goto out;}
L585772:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5857d9;
L585776:steps+=5;
r1=LD(u32,4,(48u+r4),5789558u);
ST(u32,4,(16u+r4),r6,5789562u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,5789570u);
{u32 t=5828032u,p=r4-4;ST(u32,4,p,5789579u,5789574u);r4=p;pc=t;goto out;}
L58578b:steps+=4;
r6=LD(u32,4,(16u+r4),5789579u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5789593u,5789588u);r4=p;pc=t;goto out;}
L585799:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5857d5;
L58579d:steps+=5;
r2=LD(u32,4,(8u+r6),5789597u);
{u32 x=LD(u8,1,(45u+r2),5789600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5789604u);r4=p;}
r7=r3;
if(zf)goto L5857be;
L5857a9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5789609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789611u);r4=p;}
r1=r6;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789619u,5789614u);r4=p;pc=t;goto out;}
L5857b3:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789623u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789627u);r4+=20;goto out;}
L5857be:steps+=4;
r1=LD(u32,4,(56u+r4),5789630u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5789634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789636u);r4=p;}
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789642u,5789637u);r4=p;pc=t;goto out;}
L5857ca:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789646u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789650u);r4+=20;goto out;}
L5857d5:steps+=1;
r6=LD(u32,4,(52u+r4),5789653u);
L5857d9:steps+=3;
r1=LD(u32,4,(40u+r4),5789657u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5789668u,5789663u);r4=p;pc=t;goto out;}
L5857e4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585872;
L5857ec:steps+=8;
r0=LD(u32,4,(48u+r4),5789676u);
r1=LD(u32,4,(4u+r3),5789680u);
ST(u32,4,(16u+r4),r6,5789683u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,5789691u);
ST(u32,4,(24u+r4),r1,5789695u);
ST(u32,4,(20u+r4),r3,5789699u);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5789708u,5789703u);r4=p;pc=t;goto out;}
L58580c:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=5774912u,p=r4-4;ST(u32,4,p,5789721u,5789716u);r4=p;pc=t;goto out;}
L585819:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),5789723u);
if(!zf)goto L585831;
L585821:steps+=3;
r1=LD(u32,4,(44u+r4),5789729u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5789741u,5789736u);r4=p;pc=t;goto out;}
L58582d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585872;
L585831:steps+=5;
r1=LD(u32,4,(52u+r4),5789745u);
r2=LD(u32,4,(8u+r1),5789749u);
{u32 x=LD(u8,1,(45u+r2),5789752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L585858;
L585840:steps+=5;
r0=LD(u32,4,(44u+r4),5789760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789764u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5789765u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789767u);r4=p;}
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789773u,5789768u);r4=p;pc=t;goto out;}
L58584d:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789777u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789781u);r4+=20;goto out;}
L585858:steps+=6;
r1=LD(u32,4,(44u+r4),5789784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789788u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5789789u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789791u);r4=p;}
r1=r6;
{u32 t=5789984u,p=r4-4;ST(u32,4,p,5789799u,5789794u);r4=p;pc=t;goto out;}
L585867:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5789801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789803u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789807u);r4+=20;goto out;}
L585872:steps+=1;
r7=LD(u32,4,(44u+r4),5789810u);
L585876:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5789819u);r4=p;}
r0=r7;
{u32 t=5773376u,p=r4-4;ST(u32,4,p,5789827u,5789822u);r4=p;pc=t;goto out;}
L585883:steps+=10;
r1=LD(u32,4,(0u+r0),5789827u);
ST(u32,4,(0u+r5),r1,5789829u);
r2=LD(u32,4,(4u+r0),5789832u);
{u32 x=LD(u32,4,r4,5789835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789836u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5789837u);
r0=r5;
{u32 x=LD(u32,4,r4,5789842u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5789846u);r4+=20;goto out;}
L5858b9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5789883u);
{pc=LD(u32,4,r4,5789885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5858c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789888u:goto L5858c0;
case 5789907u:goto L5858d3;
case 5789918u:goto L5858de;
case 5789926u:goto L5858e6;
case 5789935u:goto L5858ef;
case 5789938u:goto L5858f2;
case 5789957u:goto L585905;
case 5789967u:goto L58590f;
default:goto out_flags;}
L5858c0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5789888u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5789889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789890u);r4=p;}
r6=LD(u32,4,(16u+r4),5789891u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5789897u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5789900u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L58590f;
L5858d3:steps+=4;
r0=LD(u32,4,(8u+r7),5789907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789910u);r4=p;}
r1=r5;
{u32 t=5789888u,p=r4-4;ST(u32,4,p,5789918u,5789913u);r4=p;pc=t;goto out;}
L5858de:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5789918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5789922u);
if(cf)goto L5858f2;
L5858e6:steps+=3;
r1=LD(u32,4,(16u+r6),5789926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5789935u,5789930u);r4=p;pc=t;goto out;}
L5858ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5858f2:steps+=5;
ST(u32,4,(36u+r6),15u,5789938u);
ST(u32,4,(32u+r6),r3,5789945u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789948u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5789949u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5789957u,5789952u);r4=p;pc=t;goto out;}
L585905:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5789960u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5789907u;goto out_flags;}goto L5858d3;}
L58590f:steps+=5;
{u32 x=LD(u32,4,r4,5789967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789969u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5789970u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5789971u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5789984u:goto L585920;
case 5790033u:goto L585951;
case 5790068u:goto L585974;
case 5790086u:goto L585986;
case 5790109u:goto L58599d;
case 5790125u:goto L5859ad;
case 5790142u:goto L5859be;
case 5790158u:goto L5859ce;
case 5790165u:goto L5859d5;
case 5790174u:goto L5859de;
case 5790178u:goto L5859e2;
case 5790189u:goto L5859ed;
case 5790192u:goto L5859f0;
case 5790210u:goto L585a02;
case 5790219u:goto L585a0b;
case 5790228u:goto L585a14;
case 5790250u:goto L585a2a;
case 5790255u:goto L585a2f;
case 5790263u:goto L585a37;
case 5790291u:goto L585a53;
case 5790293u:goto L585a55;
case 5790301u:goto L585a5d;
case 5790323u:goto L585a73;
case 5790327u:goto L585a77;
case 5790335u:goto L585a7f;
case 5790363u:goto L585a9b;
case 5790379u:goto L585aab;
default:goto out_flags;}
L585920:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5789984u);r4=p;}
{u32 x=7820632u,p=r4-4;ST(u32,4,p,x,5789986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5789991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789997u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5790003u);r4=p;}
r0=LD(u32,4,(8474856u),5790004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790011u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5790016u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5790024u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58599d;
L585951:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5790033u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5790037u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5790046u);
ST(u32,4,(48u+r4),r6,5790054u);
ST(u8,1,(32u+r4),0u,5790058u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5790068u,5790063u);r4=p;pc=t;goto out;}
L585974:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790072u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5790077u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5790086u,5790081u);r4=p;pc=t;goto out;}
L585986:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5790086u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790095u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5790096u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5790109u,5790104u);r4=p;pc=t;goto out;}
L58599d:steps+=7;
r2=LD(u32,4,(116u+r4),5790109u);
r0=LD(u32,4,(4u+r7),5790113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5790118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790119u);r4=p;}
{u32 t=5810368u,p=r4-4;ST(u32,4,p,5790125u,5790120u);r4=p;pc=t;goto out;}
L5859ad:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5790127u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5790135u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5790135u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5859ce;
L5859be:steps+=6;
ST(u32,4,(4u+r0),r5,5790142u);
r0=LD(u32,4,(4u+r7),5790145u);
ST(u32,4,(0u+r0),r5,5790148u);
r1=LD(u32,4,(4u+r7),5790150u);
ST(u32,4,(8u+r1),r5,5790153u);
goto L5859f0;
L5859ce:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5790158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5859e2;
L5859d5:steps+=4;
ST(u32,4,(0u+r6),r5,5790165u);
r0=LD(u32,4,(4u+r7),5790167u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5790170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5859f0;
L5859de:steps+=2;
ST(u32,4,(0u+r0),r5,5790174u);
goto L5859f0;
L5859e2:steps+=4;
ST(u32,4,(8u+r6),r5,5790178u);
r0=LD(u32,4,(4u+r7),5790181u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5790184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5859f0;
L5859ed:steps+=1;
ST(u32,4,(8u+r0),r5,5790189u);
L5859f0:steps+=5;
r2=LD(u32,4,(4u+r5),5790192u);
{u32 x=LD(u8,1,(44u+r2),5790195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L585aab;
L585a02:steps+=4;
r1=LD(u32,4,(0u+r0),5790210u);
r2=LD(u32,4,(4u+r1),5790212u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5790215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585a55;
L585a0b:steps+=3;
r2=LD(u32,4,(8u+r2),5790219u);
{u32 x=LD(u8,1,(44u+r2),5790222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585a2a;
L585a14:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5790228u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5790231u);
r2=LD(u32,4,(0u+r0),5790234u);
r1=LD(u32,4,(4u+r2),5790236u);
ST(u8,1,(44u+r1),0u,5790239u);
r2=LD(u32,4,(0u+r0),5790243u);
r6=LD(u32,4,(4u+r2),5790245u);
goto L585a9b;
L585a2a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5790250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585a37;
L585a2f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790255u);r4=p;}
r6=r1;
{u32 t=5810208u,p=r4-4;ST(u32,4,p,5790263u,5790258u);r4=p;pc=t;goto out;}
L585a37:steps+=9;
r0=LD(u32,4,(4u+r6),5790263u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5790266u);
r1=LD(u32,4,(4u+r6),5790269u);
r2=LD(u32,4,(4u+r1),5790272u);
ST(u8,1,(44u+r2),0u,5790275u);
r0=LD(u32,4,(4u+r6),5790279u);
r1=LD(u32,4,(4u+r0),5790282u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790285u);r4=p;}
{u32 t=5810288u,p=r4-4;ST(u32,4,p,5790291u,5790286u);r4=p;pc=t;goto out;}
L585a53:steps+=1;
goto L585a9b;
L585a55:steps+=3;
r2=LD(u32,4,(0u+r2),5790293u);
{u32 x=LD(u8,1,(44u+r2),5790295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585a73;
L585a5d:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5790301u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5790304u);
r2=LD(u32,4,(0u+r0),5790307u);
r1=LD(u32,4,(4u+r2),5790309u);
ST(u8,1,(44u+r1),0u,5790312u);
r2=LD(u32,4,(0u+r0),5790316u);
r6=LD(u32,4,(4u+r2),5790318u);
goto L585a9b;
L585a73:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5790323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585a7f;
L585a77:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790327u);r4=p;}
r6=r1;
{u32 t=5810288u,p=r4-4;ST(u32,4,p,5790335u,5790330u);r4=p;pc=t;goto out;}
L585a7f:steps+=9;
r0=LD(u32,4,(4u+r6),5790335u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5790338u);
r1=LD(u32,4,(4u+r6),5790341u);
r2=LD(u32,4,(4u+r1),5790344u);
ST(u8,1,(44u+r2),0u,5790347u);
r0=LD(u32,4,(4u+r6),5790351u);
r1=LD(u32,4,(4u+r0),5790354u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790357u);r4=p;}
{u32 t=5810208u,p=r4-4;ST(u32,4,p,5790363u,5790358u);r4=p;pc=t;goto out;}
L585a9b:steps+=4;
r1=LD(u32,4,(4u+r6),5790363u);
{u32 x=LD(u8,1,(44u+r1),5790366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5790210u;goto out_flags;}goto L585a02;}
L585aab:steps+=14;
r2=LD(u32,4,(4u+r7),5790379u);
r0=LD(u32,4,(4u+r2),5790382u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5790385u);
r0=LD(u32,4,(108u+r4),5790388u);
ST(u32,4,(4u+r0),r5,5790392u);
ST(u32,4,(0u+r0),r7,5790395u);
r1=LD(u32,4,(92u+r4),5790397u);
ST(u32,4,(0u+X->fs),r1,5790401u);
{u32 x=LD(u32,4,r4,5790408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5790409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790410u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5790411u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5790415u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790432u:goto L585ae0;
default:goto out_flags;}
L585ae0:steps+=2;
r0=LD(u32,4,(4u+r0),5790432u);
{pc=LD(u32,4,r4,5790435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790448u:goto L585af0;
default:goto out_flags;}
L585af0:steps+=3;
r0=LD(u32,4,(4u+r0),5790448u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5790454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790464u:goto L585b00;
default:goto out_flags;}
L585b00:steps+=3;
r0=LD(u32,4,(4u+r0),5790464u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5790470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790480u:goto L585b10;
case 5790511u:goto L585b2f;
case 5790520u:goto L585b38;
default:goto out_flags;}
L585b10:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790489u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5790492u);
r1=LD(u32,4,(0u+r0),5790495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790500u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790505u);r4=p;}
{u32 t=5809872u,p=r4-4;ST(u32,4,p,5790511u,5790506u);r4=p;pc=t;goto out;}
L585b2f:steps+=3;
r1=LD(u32,4,(4u+r7),5790511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5790520u,5790515u);r4=p;pc=t;goto out;}
L585b38:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5790525u);
ST(u32,4,(8u+r7),r0,5790528u);
{u32 x=LD(u32,4,r4,5790531u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5790534u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5790535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790576u:goto L585b70;
default:goto out_flags;}
L585b70:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5790579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790640u:goto L585bb0;
default:goto out_flags;}
L585bb0:steps+=4;
r2=LD(u32,4,(4u+r1),5790640u);
ST(u32,4,(4u+r0),r2,5790643u);
ST(u32,4,(0u+r0),r1,5790646u);
{pc=LD(u32,4,r4,5790648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790656u:goto L585bc0;
case 5790678u:goto L585bd6;
case 5790693u:goto L585be5;
case 5790705u:goto L585bf1;
case 5790719u:goto L585bff;
case 5790723u:goto L585c03;
case 5790728u:goto L585c08;
case 5790738u:goto L585c12;
case 5790752u:goto L585c20;
case 5790760u:goto L585c28;
case 5790773u:goto L585c35;
case 5790785u:goto L585c41;
case 5790796u:goto L585c4c;
case 5790800u:goto L585c50;
case 5790805u:goto L585c55;
case 5790811u:goto L585c5b;
case 5790829u:goto L585c6d;
case 5790837u:goto L585c75;
case 5790858u:goto L585c8a;
case 5790870u:goto L585c96;
case 5790888u:goto L585ca8;
case 5790892u:goto L585cac;
case 5790913u:goto L585cc1;
case 5790927u:goto L585ccf;
case 5790931u:goto L585cd3;
case 5790943u:goto L585cdf;
case 5790953u:goto L585ce9;
case 5790965u:goto L585cf5;
case 5790977u:goto L585d01;
case 5790989u:goto L585d0d;
case 5790993u:goto L585d11;
case 5791004u:goto L585d1c;
case 5791012u:goto L585d24;
case 5791044u:goto L585d44;
case 5791057u:goto L585d51;
case 5791065u:goto L585d59;
case 5791077u:goto L585d65;
case 5791081u:goto L585d69;
case 5791096u:goto L585d78;
case 5791109u:goto L585d85;
case 5791121u:goto L585d91;
case 5791136u:goto L585da0;
case 5791148u:goto L585dac;
case 5791152u:goto L585db0;
case 5791163u:goto L585dbb;
case 5791226u:goto L585dfa;
default:goto out_flags;}
L585bc0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790659u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790660u);r4=p;}
r5=LD(u32,4,(40u+r4),5790661u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5790667u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5790671u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5790674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790675u);r4=p;}
if(!zf)goto L585bf1;
L585bd6:steps+=6;
r0=LD(u32,4,(52u+r4),5790678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790682u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5790683u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790685u);r4=p;}
r7=r3;
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5790693u,5790688u);r4=p;pc=t;goto out;}
L585be5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5790695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5790696u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790697u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5790698u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5790702u);r4+=20;goto out;}
L585bf1:steps+=5;
r7=LD(u32,4,(56u+r4),5790705u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5790711u);
ST(u32,4,(32u+r4),r2,5790713u);
if(zf)goto L585c03;
L585bff:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585c08;
L585c03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5790728u,5790723u);r4=p;pc=t;goto out;}
L585c08:steps+=3;
r6=LD(u32,4,(60u+r4),5790728u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5790732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585c41;
L585c12:steps+=4;
r7=LD(u32,4,(52u+r4),5790738u);
r0=(12u+r6);
r1=r7;
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5790752u,5790747u);r4=p;pc=t;goto out;}
L585c20:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585db0;
L585c28:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790760u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5790761u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790763u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5790773u,5790768u);r4=p;pc=t;goto out;}
L585c35:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5790775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5790776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790777u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5790778u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5790782u);r4+=20;goto out;}
L585c41:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5790787u);
ST(u32,4,(32u+r4),r0,5790790u);
if(zf)goto L585c50;
L585c4c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585c55;
L585c50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5790805u,5790800u);r4=p;pc=t;goto out;}
L585c55:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5790805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585c96;
L585c5b:steps+=5;
r1=LD(u32,4,(4u+r3),5790811u);
r1=LD(u32,4,(8u+r1),5790814u);
r0=LD(u32,4,(52u+r4),5790817u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5790829u,5790824u);r4=p;pc=t;goto out;}
L585c6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585dac;
L585c75:steps+=8;
r2=LD(u32,4,(52u+r4),5790837u);
r0=LD(u32,4,(4u+r3),5790841u);
r1=LD(u32,4,(8u+r0),5790844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5790848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790850u);r4=p;}
r7=r3;
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5790858u,5790853u);r4=p;pc=t;goto out;}
L585c8a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5790860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5790861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790862u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5790863u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5790867u);r4+=20;goto out;}
L585c96:steps+=5;
r7=LD(u32,4,(52u+r4),5790870u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,5790879u);
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5790888u,5790883u);r4=p;pc=t;goto out;}
L585ca8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585d11;
L585cac:steps+=5;
r1=LD(u32,4,(56u+r4),5790892u);
ST(u32,4,(24u+r4),r6,5790896u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,5790904u);
{u32 t=5835152u,p=r4-4;ST(u32,4,p,5790913u,5790908u);r4=p;pc=t;goto out;}
L585cc1:steps+=4;
r6=LD(u32,4,(24u+r4),5790913u);
r1=(12u+r6);
r0=r7;
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5790927u,5790922u);r4=p;pc=t;goto out;}
L585ccf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585d0d;
L585cd3:steps+=5;
r2=LD(u32,4,(8u+r6),5790931u);
{u32 x=LD(u8,1,(53u+r2),5790934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790938u);r4=p;}
r7=r3;
if(zf)goto L585cf5;
L585cdf:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5790943u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790945u);r4=p;}
r1=r6;
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5790953u,5790948u);r4=p;pc=t;goto out;}
L585ce9:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5790955u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5790956u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790957u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5790958u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5790962u);r4+=20;goto out;}
L585cf5:steps+=4;
r1=LD(u32,4,(64u+r4),5790965u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5790969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790971u);r4=p;}
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5790977u,5790972u);r4=p;pc=t;goto out;}
L585d01:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5790979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5790980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790981u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5790982u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5790986u);r4+=20;goto out;}
L585d0d:steps+=1;
r6=LD(u32,4,(60u+r4),5790989u);
L585d11:steps+=3;
r1=LD(u32,4,(48u+r4),5790993u);
r0=r7;
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5791004u,5790999u);r4=p;pc=t;goto out;}
L585d1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585dac;
L585d24:steps+=8;
r0=LD(u32,4,(56u+r4),5791012u);
r1=LD(u32,4,(4u+r3),5791016u);
ST(u32,4,(24u+r4),r6,5791019u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5791027u);
ST(u32,4,(32u+r4),r1,5791031u);
ST(u32,4,(28u+r4),r3,5791035u);
{u32 t=5835280u,p=r4-4;ST(u32,4,p,5791044u,5791039u);r4=p;pc=t;goto out;}
L585d44:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5792176u,p=r4-4;ST(u32,4,p,5791057u,5791052u);r4=p;pc=t;goto out;}
L585d51:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),5791059u);
if(!zf)goto L585d69;
L585d59:steps+=3;
r1=LD(u32,4,(52u+r4),5791065u);
r0=(12u+r6);
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5791077u,5791072u);r4=p;pc=t;goto out;}
L585d65:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585dac;
L585d69:steps+=5;
r1=LD(u32,4,(60u+r4),5791081u);
r2=LD(u32,4,(8u+r1),5791085u);
{u32 x=LD(u8,1,(53u+r2),5791088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L585d91;
L585d78:steps+=5;
r0=LD(u32,4,(52u+r4),5791096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5791101u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5791103u);r4=p;}
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5791109u,5791104u);r4=p;pc=t;goto out;}
L585d85:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5791111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5791112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5791113u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5791114u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5791118u);r4+=20;goto out;}
L585d91:steps+=6;
r1=LD(u32,4,(52u+r4),5791121u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791125u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5791126u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5791128u);r4=p;}
r1=r6;
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5791136u,5791131u);r4=p;pc=t;goto out;}
L585da0:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5791138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5791139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5791140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5791141u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5791145u);r4+=20;goto out;}
L585dac:steps+=1;
r7=LD(u32,4,(52u+r4),5791148u);
L585db0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791152u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791157u);r4=p;}
{u32 t=5810784u,p=r4-4;ST(u32,4,p,5791163u,5791158u);r4=p;pc=t;goto out;}
L585dbb:steps+=11;
r1=LD(u32,4,(0u+r0),5791163u);
{u32 x=LD(u32,4,r4,5791165u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5791166u);
r2=LD(u32,4,(4u+r0),5791169u);
{u32 x=LD(u32,4,r4,5791172u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5791173u);
r0=r5;
{u32 x=LD(u32,4,r4,5791178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5791179u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5791183u);r4+=20;goto out;}
L585dfa:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5791228u);
{pc=LD(u32,4,r4,5791230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791232u:goto L585e00;
case 5791263u:goto L585e1f;
case 5791272u:goto L585e28;
default:goto out_flags;}
L585e00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5791232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791241u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5791244u);
r1=LD(u32,4,(0u+r0),5791247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791250u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791252u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791257u);r4=p;}
{u32 t=5811040u,p=r4-4;ST(u32,4,p,5791263u,5791258u);r4=p;pc=t;goto out;}
L585e1f:steps+=3;
r1=LD(u32,4,(4u+r7),5791263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791266u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5791272u,5791267u);r4=p;pc=t;goto out;}
L585e28:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5791277u);
ST(u32,4,(8u+r7),r0,5791280u);
{u32 x=LD(u32,4,r4,5791283u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5791286u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5791287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791328u:goto L585e60;
case 5791376u:goto L585e90;
case 5791384u:goto L585e98;
case 5791393u:goto L585ea1;
default:goto out_flags;}
L585e60:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5791331u);r4+=4;goto out;}
L585e90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791376u);r4=p;}
r6=r0;
{u32 t=5827680u,p=r4-4;ST(u32,4,p,5791384u,5791379u);r4=p;pc=t;goto out;}
L585e98:steps+=3;
r0=LD(u32,4,(4u+r6),5791384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791387u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5791393u,5791388u);r4=p;pc=t;goto out;}
L585ea1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5791396u);
{u32 x=LD(u32,4,r4,5791403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5791404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
