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
u32 a2_f445520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478240u:goto L445520;
case 4478276u:goto L445544;
default:goto out_flags;}
L445520:steps+=13;
r2=LD(u32,4,(16u+r4),4478240u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4478244u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478244u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r1),4478248u);
r0=LD(u32,4,(0u+r1),4478254u);
r0=LD(u32,4,(88u+r0),4478256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478259u);r4=p;}
r2=LD(u32,4,(16u+r4),4478260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478264u);r4=p;}
r2=LD(u32,4,(12u+r4),4478265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478269u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4478270u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478273u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4478276u,4478274u);r4=p;pc=t;goto out;}
L445544:steps+=1;
{pc=LD(u32,4,r4,4478276u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478288u:goto L445550;
case 4478318u:goto L44556e;
case 4478322u:goto L445572;
case 4478327u:goto L445577;
case 4478354u:goto L445592;
case 4478374u:goto L4455a6;
default:goto out_flags;}
L445550:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4478288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478297u);r4=p;}
r6=r1;
r1=LD(u32,4,(884u+r6),4478300u);
r0=LD(u32,4,(0u+r1),4478306u);
r2=LD(u32,4,(64u+r0),4478308u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478311u);r4=p;}
r7=LD(u32,4,(8u+r5),4478312u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478315u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4478318u,4478316u);r4=p;pc=t;goto out;}
L44556e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4455a6;
L445572:steps+=2;
{u32 x=LD(u8,1,(16u+r5),4478322u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445592;
L445577:steps+=8;
r1=LD(u32,4,(884u+r6),4478327u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4478333u;if(X->exec(X->cpu,3,70239902587792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478333u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4478339u);
r2=LD(u32,4,(52u+r0),4478341u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4478347u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478347u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478350u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4478354u,4478352u);r4=p;pc=t;goto out;}
L445592:steps+=8;
r1=LD(u32,4,(884u+r6),4478354u);
r2=LD(u32,4,(12u+r5),4478360u);
r0=LD(u32,4,(0u+r1),4478363u);
r0=LD(u32,4,(8u+r0),4478365u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4478368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478371u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4478374u,4478372u);r4=p;pc=t;goto out;}
L4455a6:steps+=5;
{u32 x=LD(u32,4,r4,4478374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478375u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4478378u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4478379u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4455b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478384u:goto L4455b0;
case 4478406u:goto L4455c6;
case 4478410u:goto L4455ca;
case 4478424u:goto L4455d8;
default:goto out_flags;}
L4455b0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478384u);r4=p;}
r6=r1;
r1=LD(u32,4,(884u+r6),4478387u);
r0=LD(u32,4,(0u+r1),4478393u);
r2=LD(u32,4,(64u+r0),4478395u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478398u);r4=p;}
r7=LD(u32,4,(12u+r4),4478399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478403u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4478406u,4478404u);r4=p;pc=t;goto out;}
L4455c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4455d8;
L4455ca:steps+=5;
r1=LD(u32,4,(884u+r6),4478410u);
r0=LD(u32,4,(0u+r1),4478416u);
r2=LD(u32,4,(28u+r0),4478418u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478421u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4478424u,4478422u);r4=p;pc=t;goto out;}
L4455d8:steps+=3;
{u32 x=LD(u32,4,r4,4478424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478425u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4478426u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4455e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478432u:goto L4455e0;
case 4478438u:goto L4455e6;
case 4478460u:goto L4455fc;
case 4478474u:goto L44560a;
case 4478478u:goto L44560e;
case 4478492u:goto L44561c;
case 4478503u:goto L445627;
default:goto out_flags;}
L4455e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478432u);r4=p;}
r6=400u;
L4455e6:steps+=8;
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4478443u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478443u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(100u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44561c;
L4455fc:steps+=5;
r1=LD(u32,4,(884u+r7),4478460u);
r2=LD(u32,4,(0u+r1),4478466u);
r0=LD(u32,4,(64u+r2),4478468u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478471u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4478474u,4478472u);r4=p;pc=t;goto out;}
L44560a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44561c;
L44560e:steps+=5;
r1=LD(u32,4,(884u+r7),4478478u);
r2=LD(u32,4,(0u+r1),4478484u);
r0=LD(u32,4,(28u+r2),4478486u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478489u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4478492u,4478490u);r4=p;pc=t;goto out;}
L44561c:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(700u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4478438u;goto out_flags;}goto L4455e6;}
L445627:steps+=2;
{u32 x=LD(u32,4,r4,4478503u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4478504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478512u:goto L445630;
case 4478558u:goto L44565e;
case 4478565u:goto L445665;
case 4478572u:goto L44566c;
case 4478577u:goto L445671;
case 4478597u:goto L445685;
case 4478604u:goto L44568c;
case 4478623u:goto L44569f;
case 4478635u:goto L4456ab;
case 4478655u:goto L4456bf;
default:goto out_flags;}
L445630:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4478512u);r4=p;}
{u32 x=7129755u,p=r4-4;ST(u32,4,p,x,4478514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4478519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478528u);r4=p;}
r0=LD(u32,4,(7721152u),4478529u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478536u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4478541u);
r6=r1;
{u32 x=LD(u8,1,(240u+r6),4478549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445685;
L44565e:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4478558u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4478565u,4478560u);r4=p;pc=t;goto out;}
L445665:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4456bf;
L44566c:steps+=1;
{u32 t=5674672u,p=r4-4;ST(u32,4,p,4478577u,4478572u);r4=p;pc=t;goto out;}
L445671:steps+=7;
r1=LD(u32,4,(16u+r4),4478577u);
ST(u32,4,(0u+X->fs),r1,4478581u);
{u32 x=LD(u32,4,r4,4478588u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478590u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478594u);r4+=8;goto out;}
L445685:steps+=2;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,4478597u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4478604u,4478599u);r4=p;pc=t;goto out;}
L44568c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4478607u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4478613u);
if(zf)goto L4456bf;
L44569f:steps+=3;
r7=LD(u32,4,(852u+r6),4478623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478629u);r4=p;}
{u32 t=4958544u,p=r4-4;ST(u32,4,p,4478635u,4478630u);r4=p;pc=t;goto out;}
L4456ab:steps+=7;
r1=LD(u32,4,(16u+r4),4478635u);
ST(u32,4,(0u+X->fs),r1,4478639u);
{u32 x=LD(u32,4,r4,4478646u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478648u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478652u);r4+=8;goto out;}
L4456bf:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),4478657u);
ST(u32,4,(0u+X->fs),r1,4478661u);
{u32 x=LD(u32,4,r4,4478668u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478670u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478674u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4456e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478688u:goto L4456e0;
case 4478698u:goto L4456ea;
case 4478701u:goto L4456ed;
case 4478710u:goto L4456f6;
case 4478719u:goto L4456ff;
case 4478734u:goto L44570e;
default:goto out_flags;}
L4456e0:steps+=3;
r0=LD(u32,4,(2148u+r1),4478688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4456ed;
L4456ea:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4478700u);r4+=4;goto out;}
L4456ed:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4478701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44570e;
L4456f6:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4478710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44570e;
L4456ff:steps+=6;
r0=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4478733u);r4+=4;goto out;}
L44570e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4478745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478752u:goto L445720;
case 4478799u:goto L44574f;
default:goto out_flags;}
L445720:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r4),4478755u);
r0=LD(u32,4,(16u+r4),4478759u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478763u);r4=p;}
r6=LD(u32,4,(2028u+r1),4478764u);
ST(u32,4,(8u+r4),r2,4478770u);
ST(u32,4,(4u+r4),r0,4478774u);
r0=LD(u32,4,(28u+r4),4478778u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478786u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r0,4478790u);
{u32 t=4921904u,p=r4-4;ST(u32,4,p,4478799u,4478794u);r4=p;pc=t;goto out;}
L44574f:steps+=3;
{u32 x=LD(u32,4,r4,4478799u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478803u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478816u:goto L445760;
case 4478835u:goto L445773;
default:goto out_flags;}
L445760:steps+=6;
r0=LD(u32,4,(4u+r4),4478816u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478820u);r4=p;}
r7=LD(u32,4,(2028u+r1),4478821u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4478827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478829u);r4=p;}
{u32 t=4920192u,p=r4-4;ST(u32,4,p,4478835u,4478830u);r4=p;pc=t;goto out;}
L445773:steps+=2;
{u32 x=LD(u32,4,r4,4478835u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4478836u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478848u:goto L445780;
case 4478870u:goto L445796;
default:goto out_flags;}
L445780:steps+=7;
r0=LD(u32,4,(8u+r4),4478848u);
r2=LD(u32,4,(4u+r4),4478852u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478856u);r4=p;}
r7=LD(u32,4,(2028u+r1),4478857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478864u);r4=p;}
{u32 t=4920192u,p=r4-4;ST(u32,4,p,4478870u,4478865u);r4=p;pc=t;goto out;}
L445796:steps+=2;
{u32 x=LD(u32,4,r4,4478870u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4478871u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4457a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478880u:goto L4457a0;
case 4478904u:goto L4457b8;
default:goto out_flags;}
L4457a0:steps+=8;
r0=LD(u32,4,(8u+r4),4478880u);
r2=LD(u32,4,(4u+r4),4478884u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478888u);r4=p;}
r7=LD(u32,4,(2028u+r1),4478889u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4478895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478897u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478898u);r4=p;}
{u32 t=4920384u,p=r4-4;ST(u32,4,p,4478904u,4478899u);r4=p;pc=t;goto out;}
L4457b8:steps+=2;
{u32 x=LD(u32,4,r4,4478904u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4478905u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4457c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478912u:goto L4457c0;
case 4478943u:goto L4457df;
default:goto out_flags;}
L4457c0:steps+=10;
r0=LD(u32,4,(16u+r4),4478912u);
r2=LD(u32,4,(12u+r4),4478916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478920u);r4=p;}
r7=LD(u32,4,(2028u+r1),4478921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478927u);r4=p;}
r0=LD(u32,4,(16u+r4),4478928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478933u);r4=p;}
r0=LD(u32,4,(20u+r4),4478934u);
{u32 t=4920784u,p=r4-4;ST(u32,4,p,4478943u,4478938u);r4=p;pc=t;goto out;}
L4457df:steps+=2;
{u32 x=LD(u32,4,r4,4478943u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4478944u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4457f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478960u:goto L4457f0;
case 4478982u:goto L445806;
default:goto out_flags;}
L4457f0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4478960u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478960u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),4478962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478966u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4478967u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478967u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478970u);r4=p;}
r0=LD(u32,4,(2028u+r1),4478971u);
{u32 t=4920912u,p=r4-4;ST(u32,4,p,4478982u,4478977u);r4=p;pc=t;goto out;}
L445806:steps+=1;
{pc=LD(u32,4,r4,4478982u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478992u:goto L445810;
default:goto out_flags;}
L445810:steps+=2;
r0=LD(u32,4,(2028u+r1),4478992u);
{pc=4921088u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479008u:goto L445820;
case 4479032u:goto L445838;
default:goto out_flags;}
L445820:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4479008u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479008u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),4479012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479016u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4479017u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479020u);r4=p;}
r0=LD(u32,4,(2028u+r1),4479021u);
{u32 t=4921216u,p=r4-4;ST(u32,4,p,4479032u,4479027u);r4=p;pc=t;goto out;}
L445838:steps+=1;
{pc=LD(u32,4,r4,4479032u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479040u:goto L445840;
case 4479065u:goto L445859;
default:goto out_flags;}
L445840:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479040u);r4=p;}
r0=LD(u32,4,(12u+r4),4479041u);
r2=LD(u32,4,(8u+r4),4479045u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4479049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479051u);r4=p;}
r0=LD(u32,4,(2028u+r1),4479052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479059u);r4=p;}
{u32 t=4921328u,p=r4-4;ST(u32,4,p,4479065u,4479060u);r4=p;pc=t;goto out;}
L445859:steps+=2;
{u32 x=LD(u32,4,r4,4479065u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4479066u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479072u:goto L445860;
case 4479095u:goto L445877;
case 4479111u:goto L445887;
default:goto out_flags;}
L445860:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4479072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(2028u+r1),4479078u);
r0=LD(u32,4,(8u+r5),4479084u);
r1=LD(u32,4,(72u+r1+(r0<<2)),4479087u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445887;
L445877:steps+=6;
r2=LD(u32,4,(0u+r1),4479095u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4479097u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479097u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r2),4479100u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4479106u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479106u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4479111u,4479109u);r4=p;pc=t;goto out;}
L445887:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4479113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4479114u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479120u:goto L445890;
case 4479147u:goto L4458ab;
case 4479156u:goto L4458b4;
case 4479174u:goto L4458c6;
default:goto out_flags;}
L445890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4479120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(2028u+r1),4479126u);
r0=LD(u32,4,(8u+r5),4479132u);
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479138u);r4=p;}
r6=LD(u32,4,(72u+r1+(r0<<2)),4479139u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4458c6;
L4458ab:steps+=4;
r2=LD(u32,4,(0u+r6),4479147u);
r0=LD(u32,4,(44u+r2),4479149u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4479156u,4479154u);r4=p;pc=t;goto out;}
L4458b4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4479156u;if(X->exec(X->cpu,8,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479156u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),4479159u);
r0=LD(u32,4,(20u+r2),4479161u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4479169u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479169u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4479174u,4479172u);r4=p;pc=t;goto out;}
L4458c6:steps+=4;
{u32 x=LD(u32,4,r4,4479174u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4479177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4479178u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4458d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479184u:goto L4458d0;
case 4479211u:goto L4458eb;
default:goto out_flags;}
L4458d0:steps+=9;
r0=LD(u32,4,(12u+r4),4479184u);
r2=LD(u32,4,(8u+r4),4479188u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4479192u);r4=p;}
r7=LD(u32,4,(2028u+r1),4479193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479199u);r4=p;}
r0=LD(u32,4,(12u+r4),4479200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479205u);r4=p;}
{u32 t=4920592u,p=r4-4;ST(u32,4,p,4479211u,4479206u);r4=p;pc=t;goto out;}
L4458eb:steps+=2;
{u32 x=LD(u32,4,r4,4479211u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4479212u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4458f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479216u:goto L4458f0;
case 4479236u:goto L445904;
case 4479243u:goto L44590b;
default:goto out_flags;}
L4458f0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479216u);r4=p;}
r6=LD(u32,4,(2028u+r1),4479217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4479223u);r4=p;}
r7=LD(u32,4,(12u+r4),4479224u);
r1=LD(u32,4,(72u+r6+(r7<<2)),4479228u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44590b;
L445904:steps+=3;
r0=LD(u32,4,(0u+r1),4479236u);
r2=LD(u32,4,(4u+r0),4479238u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4479243u,4479241u);r4=p;pc=t;goto out;}
L44590b:steps+=4;
ST(u32,4,(72u+r6+(r7<<2)),0u,4479243u);
{u32 x=LD(u32,4,r4,4479251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4479252u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4479253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479264u:goto L445920;
case 4479281u:goto L445931;
case 4479291u:goto L44593b;
case 4479295u:goto L44593f;
case 4479322u:goto L44595a;
case 4479331u:goto L445963;
case 4479340u:goto L44596c;
case 4479356u:goto L44597c;
case 4479360u:goto L445980;
case 4479364u:goto L445984;
default:goto out_flags;}
L445920:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479264u);r4=p;}
r6=LD(u32,4,(7893224u),4479265u);
r0=LD(u32,4,(2436u+r6),4479271u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445963;
L445931:steps+=3;
r2=LD(u32,4,(460u+r0),4479281u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44593f;
L44593b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44595a;
L44593f:steps+=9;
r1=LD(u32,4,(464u+r0),4479295u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4479308u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4479308u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44595a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(cf|zf)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445984;
L445963:steps+=2;
{u32 x=LD(u32,4,(2432u+r6),4479331u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445980;
L44596c:steps+=4;
r1=LD(u32,4,(2432u+r6),4479340u);
r0=LD(u32,4,(0u+r1),4479346u);
r2=LD(u32,4,(368u+r0),4479348u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4479356u,4479354u);r4=p;pc=t;goto out;}
L44597c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445984;
L445980:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4479362u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4479363u);r4+=4;goto out;}
L445984:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,4479369u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4479370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479376u:goto L445990;
case 4479409u:goto L4459b1;
case 4479461u:goto L4459e5;
case 4479464u:goto L4459e8;
case 4479473u:goto L4459f1;
case 4479513u:goto L445a19;
case 4479525u:goto L445a25;
default:goto out_flags;}
L445990:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4479376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479388u);r4=p;}
r6=LD(u32,4,(8u+r5),4479389u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4479392u);r4=p;}
r7=LD(u32,4,(7893180u),4479393u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2386u+r6),((r3>>0)&255u),4479401u);
if(zf)goto L4459e8;
L4459b1:steps+=17;
r0=LD(u32,4,(7893980u),4479409u);
r0=LD(u32,4,(120u+r0),4479414u);
r6=LD(u32,4,(8u+r0),4479417u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4479427u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4479433u);r4=p;}
{u32 x=7322536u,p=r4-4;ST(u32,4,p,x,4479435u);r4=p;}
ST(u32,4,(8u+r6),r1,4479440u);
{u32 x=LD(u32,4,(8u+r0),4479443u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4479443u);}
r2=LD(u32,4,(0u+r7),4479447u);
r2=LD(u32,4,(32u+r2),4479449u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479456u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4479461u,4479459u);r4=p;pc=t;goto out;}
L4459e5:steps+=1;
r6=LD(u32,4,(8u+r5),4479461u);
L4459e8:steps+=2;
{u32 x=LD(u32,4,(2444u+r6),4479464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445a25;
L4459f1:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479473u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4479479u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4479483u);r4=p;}
ST(u32,4,(24u+r1),15u,4479485u);
ST(u32,4,(20u+r1),0u,4479492u);
{u32 x=7322552u,p=r4-4;ST(u32,4,p,x,4479499u);r4=p;}
ST(u8,1,(4u+r1),0u,4479504u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4479513u,4479508u);r4=p;pc=t;goto out;}
L445a19:steps+=3;
r0=LD(u32,4,(2444u+r6),4479513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479519u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4479525u,4479520u);r4=p;pc=t;goto out;}
L445a25:steps+=5;
{u32 x=LD(u32,4,r4,4479525u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4479526u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4479529u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4479530u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479536u:goto L445a30;
case 4479551u:goto L445a3f;
case 4479587u:goto L445a63;
case 4479598u:goto L445a6e;
case 4479602u:goto L445a72;
case 4479623u:goto L445a87;
case 4479637u:goto L445a95;
case 4479641u:goto L445a99;
default:goto out_flags;}
L445a30:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479538u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(2444u+r6),4479543u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445a99;
L445a3f:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4479551u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4479558u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4479562u);r4=p;}
ST(u32,4,(24u+r1),15u,4479564u);
ST(u32,4,(20u+r1),r3,4479571u);
{u32 x=7322552u,p=r4-4;ST(u32,4,p,x,4479574u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4479579u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4479587u,4479582u);r4=p;pc=t;goto out;}
L445a63:steps+=2;
r1=LD(u32,4,(2444u+r6),4479587u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4479598u,4479593u);r4=p;pc=t;goto out;}
L445a6e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445a99;
L445a72:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4479607u);
{u32 x=7322552u,p=r4-4;ST(u32,4,p,x,4479611u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4479623u,4479618u);r4=p;pc=t;goto out;}
L445a87:steps+=4;
r0=LD(u32,4,(2444u+r6),4479623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479629u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4479637u,4479632u);r4=p;pc=t;goto out;}
L445a95:steps+=4;
{u32 x=LD(u32,4,r4,4479637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4479638u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4479639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4479640u);r4+=4;goto out;}
L445a99:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2386u+r6),4479641u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4479647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4479648u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4479649u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4479650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479664u:goto L445ab0;
case 4479723u:goto L445aeb;
case 4479750u:goto L445b06;
case 4479786u:goto L445b2a;
case 4479797u:goto L445b35;
case 4479807u:goto L445b3f;
case 4479820u:goto L445b4c;
case 4479823u:goto L445b4f;
default:goto out_flags;}
L445ab0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4479664u);r4=p;}
{u32 x=7136448u,p=r4-4;ST(u32,4,p,x,4479666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4479671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479677u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479681u);r4=p;}
r0=LD(u32,4,(7721152u),4479682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479689u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4479694u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479704u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r4),0u,4479707u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4479723u,4479718u);r4=p;pc=t;goto out;}
L445aeb:steps+=5;
r1=LD(u32,4,(172u+r4),4479723u);
ST(u8,1,(128u+r4),1u,4479730u);
r1=LD(u32,4,(68u+r1),4479738u);
r0=(12u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4479750u,4479745u);r4=p;pc=t;goto out;}
L445b06:steps+=10;
r2=LD(u32,4,(168u+r4),4479750u);
r1=LD(u32,4,(164u+r4),4479757u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479764u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479766u);r4=p;}
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479774u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479775u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479780u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4479786u,4479781u);r4=p;pc=t;goto out;}
L445b2a:steps+=3;
r1=(12u+r4);
r6=r0;
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4479797u,4479792u);r4=p;pc=t;goto out;}
L445b35:steps+=2;
{u32 x=LD(u32,4,(160u+r4),4479797u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445b4f;
L445b3f:steps+=3;
r0=LD(u32,4,(140u+r4),4479807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4479820u,4479815u);r4=p;pc=t;goto out;}
L445b4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445b4f:steps+=7;
r0=r6;
r1=LD(u32,4,(120u+r4),4479825u);
ST(u32,4,(0u+X->fs),r1,4479829u);
{u32 x=LD(u32,4,r4,4479836u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4479837u);r4+=4;r6=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4479841u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479856u:goto L445b70;
case 4479906u:goto L445ba2;
case 4479925u:goto L445bb5;
case 4479933u:goto L445bbd;
case 4479937u:goto L445bc1;
case 4479939u:goto L445bc3;
case 4479969u:goto L445be1;
case 4479987u:goto L445bf3;
case 4480002u:goto L445c02;
case 4480020u:goto L445c14;
case 4480037u:goto L445c25;
case 4480057u:goto L445c39;
case 4480067u:goto L445c43;
case 4480081u:goto L445c51;
default:goto out_flags;}
L445b70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4479856u);r4=p;}
{u32 x=7215307u,p=r4-4;ST(u32,4,p,x,4479858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4479863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479869u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4479875u);r4=p;}
r0=LD(u32,4,(7721152u),4479876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479883u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4479888u);
r3=r1;
{u32 x=252u,p=r4-4;ST(u32,4,p,x,4479896u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4479906u,4479901u);r4=p;pc=t;goto out;}
L445ba2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4479909u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4479915u);
if(zf)goto L445bc1;
L445bb5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479925u);r4=p;}
r7=r0;
{u32 t=4654576u,p=r4-4;ST(u32,4,p,4479933u,4479928u);r4=p;pc=t;goto out;}
L445bbd:steps+=2;
r6=r0;
goto L445bc3;
L445bc1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L445bc3:steps+=6;
ST(u32,4,(32u+r4),4294967295u,4479939u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2394u+r3),4479947u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2160u+r3),r6,4479955u);
ST(u8,1,(244u+r6),((r0>>0)&255u),4479961u);
if(!zf)goto L445c25;
L445be1:steps+=5;
r1=LD(u32,4,(212u+r6),4479969u);
r0=LD(u32,4,(0u+r1),4479975u);
r2=LD(u32,4,(148u+r0),4479977u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4479983u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4479987u,4479985u);r4=p;pc=t;goto out;}
L445bf3:steps+=5;
r1=LD(u32,4,(212u+r6),4479987u);
r0=LD(u32,4,(0u+r1),4479993u);
r2=LD(u32,4,(124u+r0),4479995u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479998u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4480002u,4480000u);r4=p;pc=t;goto out;}
L445c02:steps+=5;
r1=LD(u32,4,(248u+r6),4480002u);
r0=LD(u32,4,(0u+r1),4480008u);
r2=LD(u32,4,(148u+r0),4480010u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4480016u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4480020u,4480018u);r4=p;pc=t;goto out;}
L445c14:steps+=6;
r6=LD(u32,4,(248u+r6),4480020u);
r0=LD(u32,4,(0u+r6),4480026u);
r2=LD(u32,4,(124u+r0),4480028u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4480031u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4480037u,4480035u);r4=p;pc=t;goto out;}
L445c25:steps+=6;
r1=LD(u32,4,(800u+r3),4480037u);
r0=LD(u32,4,(0u+r1),4480043u);
r2=LD(u32,4,(2160u+r3),4480045u);
r0=LD(u32,4,(12u+r0),4480051u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4480054u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4480057u,4480055u);r4=p;pc=t;goto out;}
L445c39:steps+=3;
r0=LD(u32,4,(2148u+r3),4480057u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445c51;
L445c43:steps+=5;
r1=LD(u32,4,(800u+r3),4480067u);
r2=LD(u32,4,(0u+r1),4480073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480075u);r4=p;}
r0=LD(u32,4,(44u+r2),4480076u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4480081u,4480079u);r4=p;pc=t;goto out;}
L445c51:steps+=8;
r1=LD(u32,4,(24u+r4),4480081u);
ST(u32,4,(0u+X->fs),r1,4480085u);
{u32 x=LD(u32,4,r4,4480092u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4480093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4480094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4480095u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4480099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480112u:goto L445c70;
case 4480157u:goto L445c9d;
case 4480176u:goto L445cb0;
case 4480250u:goto L445cfa;
case 4480255u:goto L445cff;
case 4480282u:goto L445d1a;
default:goto out_flags;}
L445c70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4480112u);r4=p;}
{u32 x=7105035u,p=r4-4;ST(u32,4,p,x,4480114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4480119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4480127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480129u);r4=p;}
r0=LD(u32,4,(7721152u),4480130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480137u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4480142u);
r7=r1;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4480150u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4480157u,4480152u);r4=p;pc=t;goto out;}
L445c9d:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4480162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4480170u);
if(zf)goto L445cff;
L445cb0:steps+=23;
r1=LD(u32,4,(52u+r4),4480176u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4480180u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4480180u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),4480184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480188u);r4=p;}
r1=LD(u32,4,(68u+r2),4480189u);
r2=LD(u32,4,(40u+r4),4480192u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4480199u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4480199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4480203u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4480203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4480207u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4480207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4480211u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4480211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4480215u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4480215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480218u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4480224u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4480228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480230u);r4=p;}
ST(u32,4,(24u+r1),15u,4480231u);
ST(u32,4,(20u+r1),r0,4480238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4480241u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4480242u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4480250u,4480245u);r4=p;pc=t;goto out;}
L445cfa:steps+=1;
{u32 t=4957008u,p=r4-4;ST(u32,4,p,4480255u,4480250u);r4=p;pc=t;goto out;}
L445cff:steps+=5;
ST(u32,4,(28u+r4),4294967295u,4480255u);
r6=(2412u+r7);
r3=(52u+r4);
ST(u32,4,(52u+r4),r0,4480273u);
{u32 t=4491200u,p=r4-4;ST(u32,4,p,4480282u,4480277u);r4=p;pc=t;goto out;}
L445d1a:steps+=8;
r1=LD(u32,4,(20u+r4),4480282u);
ST(u32,4,(0u+X->fs),r1,4480286u);
{u32 x=LD(u32,4,r4,4480293u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4480294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4480295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4480296u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4480300u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480304u:goto L445d30;
case 4480323u:goto L445d43;
case 4480333u:goto L445d4d;
case 4480348u:goto L445d5c;
case 4480352u:goto L445d60;
case 4480367u:goto L445d6f;
case 4480372u:goto L445d74;
case 4480386u:goto L445d82;
case 4480397u:goto L445d8d;
default:goto out_flags;}
L445d30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4480304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480313u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480316u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r6,4480319u);
L445d43:steps+=3;
r1=LD(u32,4,(2416u+r3),4480323u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445d8d;
L445d4d:steps+=5;
r0=LD(u32,4,(2420u+r3),4480333u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L445d8d;
L445d5c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445d6f;
L445d60:steps+=5;
r0=LD(u32,4,(2420u+r3),4480352u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445d74;
L445d6f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4480372u,4480367u);r4=p;pc=t;goto out;}
L445d74:steps+=3;
r0=LD(u32,4,(2416u+r3),4480372u);
r6=LD(u32,4,(0u+r0+(r6<<2)),4480378u);
{u32 t=4957680u,p=r4-4;ST(u32,4,p,4480386u,4480381u);r4=p;pc=t;goto out;}
L445d82:steps+=3;
{u32 x=LD(u32,4,(12u+r4),4480386u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4480386u);}
r6=LD(u32,4,(12u+r4),4480391u);
{if(steps>=X->end){pc=4480323u;goto out_flags;}goto L445d43;}
L445d8d:steps+=5;
{u32 x=LD(u32,4,r4,4480397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4480398u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4480401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4480402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480416u:goto L445da0;
case 4480422u:goto L445da6;
case 4480432u:goto L445db0;
case 4480447u:goto L445dbf;
case 4480451u:goto L445dc3;
case 4480466u:goto L445dd2;
case 4480471u:goto L445dd7;
case 4480485u:goto L445de5;
case 4480490u:goto L445dea;
default:goto out_flags;}
L445da0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480417u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L445da6:steps+=3;
r1=LD(u32,4,(2416u+r6),4480422u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445dea;
L445db0:steps+=5;
r0=LD(u32,4,(2420u+r6),4480432u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L445dea;
L445dbf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445dd2;
L445dc3:steps+=5;
r0=LD(u32,4,(2420u+r6),4480451u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445dd7;
L445dd2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4480471u,4480466u);r4=p;pc=t;goto out;}
L445dd7:steps+=3;
r0=LD(u32,4,(2416u+r6),4480471u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4480477u);
{u32 t=4957488u,p=r4-4;ST(u32,4,p,4480485u,4480480u);r4=p;pc=t;goto out;}
L445de5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4480422u;goto out_flags;}goto L445da6;}
L445dea:steps+=3;
{u32 x=LD(u32,4,r4,4480490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4480491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4480492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480496u:goto L445df0;
case 4480571u:goto L445e3b;
case 4480584u:goto L445e48;
case 4480597u:goto L445e55;
case 4480601u:goto L445e59;
case 4480616u:goto L445e68;
case 4480620u:goto L445e6c;
case 4480624u:goto L445e70;
case 4480630u:goto L445e76;
case 4480634u:goto L445e7a;
case 4480641u:goto L445e81;
case 4480656u:goto L445e90;
case 4480666u:goto L445e9a;
case 4480669u:goto L445e9d;
case 4480694u:goto L445eb6;
default:goto out_flags;}
L445df0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4480496u);r4=p;}
{u32 x=7152088u,p=r4-4;ST(u32,4,p,x,4480498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4480503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480509u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4480513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4480514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480516u);r4=p;}
r0=LD(u32,4,(7721152u),4480517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480524u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4480529u);
r5=r1;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4480537u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4480541u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4480550u);
ST(u32,4,(48u+r4),r3,4480558u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4480562u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4480571u,4480566u);r4=p;pc=t;goto out;}
L445e3b:steps+=3;
ST(u32,4,(56u+r4),r3,4480571u);
r6=LD(u32,4,(64u+r4),4480575u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4480584u,4480579u);r4=p;pc=t;goto out;}
L445e48:steps+=4;
{u32 x=LD(u32,4,(44u+r4),4480584u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4480589u);
r1=r0;
if(!cf)goto L445e59;
L445e55:steps+=1;
r7=(24u+r4);
L445e59:steps+=4;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480605u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4480616u,4480611u);r4=p;pc=t;goto out;}
L445e68:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445e70;
L445e6c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L445e81;
L445e70:steps+=3;
r0=LD(u32,4,(0u+r0),4480624u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445e7a;
L445e76:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L445e81;
L445e7a:steps+=2;
r1=LD(u32,4,(64u+r4),4480634u);
r6=(0u+r0+(r1<<0));
L445e81:steps+=3;
ST(u32,4,(56u+r4),4294967295u,4480641u);
{u32 x=LD(u32,4,(44u+r4),4480649u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445e9d;
L445e90:steps+=3;
r2=LD(u32,4,(24u+r4),4480656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4480660u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4480666u,4480661u);r4=p;pc=t;goto out;}
L445e9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445e9d:steps+=6;
ST(u32,4,(40u+r4),r3,4480669u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4480673u);
r0=r6;
r3=r5;
ST(u32,4,(44u+r4),15u,4480681u);
{u32 t=4480304u,p=r4-4;ST(u32,4,p,4480694u,4480689u);r4=p;pc=t;goto out;}
L445eb6:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),4480696u);
ST(u32,4,(0u+X->fs),r1,4480700u);
{u32 x=LD(u32,4,r4,4480707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4480708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4480709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4480710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4480711u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4480715u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480720u:goto L445ed0;
case 4480736u:goto L445ee0;
case 4480743u:goto L445ee7;
case 4480755u:goto L445ef3;
case 4480759u:goto L445ef7;
case 4480771u:goto L445f03;
case 4480776u:goto L445f08;
case 4480786u:goto L445f12;
case 4480792u:goto L445f18;
case 4480801u:goto L445f21;
case 4480804u:goto L445f24;
case 4480823u:goto L445f37;
case 4480826u:goto L445f3a;
case 4480831u:goto L445f3f;
default:goto out_flags;}
L445ed0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4480720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4480721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480723u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(2412u+r1);
r7=r7;
L445ee0:steps+=3;
r1=LD(u32,4,(4u+r7),4480736u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445f3f;
L445ee7:steps+=5;
r0=LD(u32,4,(8u+r7),4480743u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L445f3f;
L445ef3:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445f03;
L445ef7:steps+=5;
r0=LD(u32,4,(8u+r7),4480759u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445f08;
L445f03:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4480776u,4480771u);r4=p;pc=t;goto out;}
L445f08:steps+=4;
r0=LD(u32,4,(4u+r7),4480776u);
r6=LD(u32,4,(0u+r0+(r5<<2)),4480779u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445f3a;
L445f12:steps+=2;
{u32 x=LD(u32,4,(60u+r6),4480786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445f24;
L445f18:steps+=3;
r1=LD(u32,4,(40u+r6),4480792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4480801u,4480796u);r4=p;pc=t;goto out;}
L445f21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445f24:steps+=5;
ST(u32,4,(60u+r6),15u,4480804u);
ST(u32,4,(56u+r6),r3,4480811u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480814u);r4=p;}
ST(u8,1,(40u+r6),((r3>>0)&255u),4480815u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4480823u,4480818u);r4=p;pc=t;goto out;}
L445f37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445f3a:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4480736u;goto out_flags;}goto L445ee0;}
L445f3f:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,4480833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4480834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4480835u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4480836u);r4+=4;r3=x;}
{pc=4232816u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480848u:goto L445f50;
case 4480859u:goto L445f5b;
case 4480868u:goto L445f64;
case 4480878u:goto L445f6e;
case 4480882u:goto L445f72;
case 4480900u:goto L445f84;
case 4480907u:goto L445f8b;
case 4480911u:goto L445f8f;
default:goto out_flags;}
L445f50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480848u);r4=p;}
r6=LD(u32,4,(2468u+r0),4480849u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445f8f;
L445f5b:steps+=2;
{u32 x=LD(u32,4,(2492u+r0),4480859u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445f8f;
L445f64:steps+=3;
r0=LD(u32,4,(4u+r6),4480868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480871u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4480872u),p=r4-4;ST(u32,4,p,4480878u,4480872u);r4=p;pc=t;goto out;}
L445f6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445f8b;
L445f72:steps+=7;
r1=LD(u32,4,(44u+r6),4480882u);
r2=LD(u32,4,(4u+r6),4480885u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4480888u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4480890u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4480893u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4480894u),p=r4-4;ST(u32,4,p,4480900u,4480894u);r4=p;pc=t;goto out;}
L445f84:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4480905u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4480906u);r4+=4;goto out;}
L445f8b:steps+=1;
ST(u8,1,(16u+r6),0u,4480907u);
L445f8f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4480913u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4480914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4480928u:goto L445fa0;
case 4480983u:goto L445fd7;
case 4480994u:goto L445fe2;
case 4481029u:goto L446005;
case 4481050u:goto L44601a;
case 4481065u:goto L446029;
case 4481075u:goto L446033;
case 4481078u:goto L446036;
case 4481106u:goto L446052;
default:goto out_flags;}
L445fa0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4480928u);r4=p;}
{u32 x=7084840u,p=r4-4;ST(u32,4,p,x,4480930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4480935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480941u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4480945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480946u);r4=p;}
r0=LD(u32,4,(7721152u),4480947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480954u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4480959u);
r6=LD(u32,4,(7893224u),4480965u);
r2=LD(u32,4,(0u+r6),4480971u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4480975u);r4=p;}
r1=r6;
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4480983u,4480978u);r4=p;pc=t;goto out;}
L445fd7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480983u);r4=p;}
r0=LD(u32,4,(272u+r2),4480984u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4480990u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4480994u,4480992u);r4=p;pc=t;goto out;}
L445fe2:steps+=7;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,4480994u);r4=p;}
{u32 x=7322568u,p=r4-4;ST(u32,4,p,x,4480999u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4481008u);
ST(u32,4,(40u+r4),r3,4481016u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4481020u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4481029u,4481024u);r4=p;pc=t;goto out;}
L446005:steps+=7;
ST(u32,4,(48u+r4),r3,4481029u);
r2=LD(u32,4,(0u+r6),4481033u);
r2=LD(u32,4,(128u+r2),4481035u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481045u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4481050u,4481048u);r4=p;pc=t;goto out;}
L44601a:steps+=3;
ST(u32,4,(48u+r4),4294967295u,4481050u);
{u32 x=LD(u32,4,(36u+r4),4481058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446036;
L446029:steps+=3;
r0=LD(u32,4,(16u+r4),4481065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481069u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4481075u,4481070u);r4=p;pc=t;goto out;}
L446033:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446036:steps+=7;
r2=LD(u32,4,(0u+r6),4481078u);
r0=LD(u32,4,(168u+r2),4481080u);
r1=r6;
ST(u32,4,(36u+r4),15u,4481088u);
ST(u32,4,(32u+r4),r3,4481096u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4481100u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4481106u,4481104u);r4=p;pc=t;goto out;}
L446052:steps+=7;
r1=LD(u32,4,(40u+r4),4481106u);
ST(u32,4,(0u+X->fs),r1,4481110u);
{u32 x=LD(u32,4,r4,4481117u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4481118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4481119u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4481123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4481136u:goto L446070;
case 4481167u:goto L44608f;
case 4481231u:goto L4460cf;
case 4481257u:goto L4460e9;
case 4481266u:goto L4460f2;
case 4481280u:goto L446100;
case 4481288u:goto L446108;
case 4481304u:goto L446118;
case 4481315u:goto L446123;
case 4481369u:goto L446159;
case 4481398u:goto L446176;
case 4481407u:goto L44617f;
case 4481427u:goto L446193;
case 4481455u:goto L4461af;
case 4481473u:goto L4461c1;
case 4481483u:goto L4461cb;
case 4481486u:goto L4461ce;
case 4481540u:goto L446204;
case 4481569u:goto L446221;
case 4481578u:goto L44622a;
case 4481598u:goto L44623e;
case 4481626u:goto L44625a;
case 4481639u:goto L446267;
case 4481649u:goto L446271;
case 4481652u:goto L446274;
case 4481667u:goto L446283;
case 4481680u:goto L446290;
case 4481686u:goto L446296;
case 4481697u:goto L4462a1;
case 4481716u:goto L4462b4;
case 4481755u:goto L4462db;
case 4481792u:goto L446300;
case 4481801u:goto L446309;
case 4481821u:goto L44631d;
case 4481851u:goto L44633b;
case 4481878u:goto L446356;
case 4481892u:goto L446364;
case 4481905u:goto L446371;
case 4481908u:goto L446374;
case 4481939u:goto L446393;
case 4481949u:goto L44639d;
case 4481952u:goto L4463a0;
case 4481981u:goto L4463bd;
case 4481991u:goto L4463c7;
case 4481994u:goto L4463ca;
case 4482000u:goto L4463d0;
case 4482011u:goto L4463db;
case 4482015u:goto L4463df;
case 4482021u:goto L4463e5;
case 4482024u:goto L4463e8;
case 4482055u:goto L446407;
case 4482065u:goto L446411;
case 4482078u:goto L44641e;
case 4482081u:goto L446421;
case 4482115u:goto L446443;
default:goto out_flags;}
L446070:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4481136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4481142u);r4=p;}
{u32 x=7118642u,p=r4-4;ST(u32,4,p,x,4481144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4481149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481156u);r4=p;}
r0=9708u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4481167u,4481162u);r4=p;pc=t;goto out;}
L44608f:steps+=18;
r0=LD(u32,4,(7721152u),4481167u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(9704u+r4),r0,4481174u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4481182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4481183u);r4=p;}
r0=LD(u32,4,(7721152u),4481184u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481191u);r4=p;}
r0=(9728u+r4);
ST(u32,4,(0u+X->fs),r0,4481199u);
r6=LD(u32,4,(8u+r5),4481205u);
r0=(152u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481217u);r4=p;}
ST(u32,4,(52u+r4),r6,4481218u);
ST(u32,4,(96u+r4),r3,4481222u);
{u32 t=5374256u,p=r4-4;ST(u32,4,p,4481231u,4481226u);r4=p;pc=t;goto out;}
L4460cf:steps+=5;
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481238u);r4=p;}
{u32 x=7322704u,p=r4-4;ST(u32,4,p,x,4481239u);r4=p;}
ST(u32,4,(9744u+r4),r3,4481244u);
{u32 t=LD(u32,4,(7229664u),4481251u),p=r4-4;ST(u32,4,p,4481257u,4481251u);r4=p;pc=t;goto out;}
L4460e9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4463e8;
L4460f2:steps+=6;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481271u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481273u);r4=p;}
{u32 t=LD(u32,4,(7229652u),4481274u),p=r4-4;ST(u32,4,p,4481280u,4481274u);r4=p;pc=t;goto out;}
L446100:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4463e8;
L446108:steps+=5;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481292u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481297u);r4=p;}
{u32 t=LD(u32,4,(7229644u),4481298u),p=r4-4;ST(u32,4,p,4481304u,4481298u);r4=p;pc=t;goto out;}
L446118:steps+=3;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481308u);r4=p;}
{u32 t=LD(u32,4,(7229632u),4481309u),p=r4-4;ST(u32,4,p,4481315u,4481309u);r4=p;pc=t;goto out;}
L446123:steps+=16;
r0=LD(u16,2,(80u+r4),4481315u);
r1=LD(u16,2,(78u+r4),4481320u);
r2=LD(u16,2,(76u+r4),4481325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481330u);r4=p;}
r0=LD(u16,2,(72u+r4),4481331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481336u);r4=p;}
r1=LD(u16,2,(78u+r4),4481337u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481342u);r4=p;}
r2=LD(u16,2,(86u+r4),4481343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481349u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481350u);r4=p;}
r0=(524u+r4);
{u32 x=7322712u,p=r4-4;ST(u32,4,p,x,4481358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481363u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4481369u,4481364u);r4=p;pc=t;goto out;}
L446159:steps+=6;
r0=(532u+r4);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),15u,4481379u);
ST(u32,4,(40u+r4),r3,4481387u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4481391u);
r2=(1u+r0);
L446176:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4481398u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4481398u;goto out_flags;}goto L446176;}
L44617f:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481409u);r4=p;}
r1=(504u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481417u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4481427u,4481422u);r4=p;pc=t;goto out;}
L446193:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4481427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481429u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481434u);r4=p;}
r1=(164u+r4);
ST(u8,1,(9748u+r4),1u,4481442u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4481455u,4481450u);r4=p;pc=t;goto out;}
L4461af:steps+=4;
r7=16u;
ST(u8,1,(9736u+r4),((r3>>0)&255u),4481460u);
{u32 x=LD(u32,4,(44u+r4),4481467u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4461ce;
L4461c1:steps+=3;
r0=LD(u32,4,(24u+r4),4481473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481477u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4481483u,4481478u);r4=p;pc=t;goto out;}
L4461cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4461ce:steps+=16;
r1=LD(u16,2,(64u+r4),4481486u);
r2=LD(u16,2,(62u+r4),4481491u);
r0=LD(u16,2,(60u+r4),4481496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481501u);r4=p;}
r1=LD(u16,2,(56u+r4),4481502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481507u);r4=p;}
r2=LD(u16,2,(62u+r4),4481508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481513u);r4=p;}
r0=LD(u16,2,(70u+r4),4481514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481521u);r4=p;}
r1=(524u+r4);
{u32 x=7322748u,p=r4-4;ST(u32,4,p,x,4481529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481534u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4481540u,4481535u);r4=p;pc=t;goto out;}
L446204:steps+=6;
r0=(532u+r4);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),15u,4481550u);
ST(u32,4,(40u+r4),r3,4481558u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4481562u);
r2=(1u+r0);
L446221:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4481569u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4481569u;goto out_flags;}goto L446221;}
L44622a:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481580u);r4=p;}
r2=(504u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481588u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4481598u,4481593u);r4=p;pc=t;goto out;}
L44623e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4481598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481600u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481605u);r4=p;}
r1=(164u+r4);
ST(u8,1,(9748u+r4),2u,4481613u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4481626u,4481621u);r4=p;pc=t;goto out;}
L44625a:steps+=3;
ST(u8,1,(9736u+r4),((r3>>0)&255u),4481626u);
{u32 x=LD(u32,4,(44u+r4),4481633u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446274;
L446267:steps+=3;
r1=LD(u32,4,(24u+r4),4481639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481643u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4481649u,4481644u);r4=p;pc=t;goto out;}
L446271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446274:steps+=3;
{u32 x=7322780u,p=r4-4;ST(u32,4,p,x,4481652u);r4=p;}
{u32 x=7322704u,p=r4-4;ST(u32,4,p,x,4481657u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,4481667u,4481662u);r4=p;pc=t;goto out;}
L446283:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4463e8;
L446290:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4481680u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,4481686u,4481681u);r4=p;pc=t;goto out;}
L446296:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4463df;
L4462a1:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4481697u);r4=p;}
r1=(1528u+r4);
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,4481705u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481710u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,4481716u,4481711u);r4=p;pc=t;goto out;}
L4462b4:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4481719u);r4=p;}
r6=15u;
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,4481726u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r6,4481735u);
ST(u32,4,(124u+r4),r3,4481742u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4481746u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4481755u,4481750u);r4=p;pc=t;goto out;}
L4462db:steps+=7;
ST(u8,1,(9736u+r4),3u,4481755u);
r0=(1524u+r4);
ST(u32,4,(44u+r4),r6,4481770u);
ST(u32,4,(40u+r4),r3,4481774u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4481778u);
r6=(1u+r0);
r4=(0u+r4);
L446300:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4481792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4481792u;goto out_flags;}goto L446300;}
L446309:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481803u);r4=p;}
r2=(1528u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481811u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4481821u,4481816u);r4=p;pc=t;goto out;}
L44631d:steps+=7;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481825u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481830u);r4=p;}
r6=(132u+r4);
ST(u8,1,(9744u+r4),4u,4481838u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4481851u,4481846u);r4=p;pc=t;goto out;}
L44633b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4481854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481857u);r4=p;}
r1=(164u+r4);
ST(u8,1,(9748u+r4),5u,4481865u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4481878u,4481873u);r4=p;pc=t;goto out;}
L446356:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(148u+r4),4481883u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446374;
L446364:steps+=3;
r2=LD(u32,4,(128u+r4),4481892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4481905u,4481900u);r4=p;pc=t;goto out;}
L446371:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446374:steps+=5;
{u32 x=LD(u32,4,(44u+r4),4481908u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,4481912u);
ST(u32,4,(144u+r4),r3,4481923u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4481930u);
if(cf)goto L4463a0;
L446393:steps+=3;
r0=LD(u32,4,(24u+r4),4481939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4481949u,4481944u);r4=p;pc=t;goto out;}
L44639d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4463a0:steps+=6;
ST(u8,1,(9736u+r4),((r3>>0)&255u),4481952u);
{u32 x=LD(u32,4,(120u+r4),4481959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4481963u);
ST(u32,4,(40u+r4),r3,4481971u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4481975u);
if(cf)goto L4463ca;
L4463bd:steps+=3;
r1=LD(u32,4,(100u+r4),4481981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4481991u,4481986u);r4=p;pc=t;goto out;}
L4463c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4463ca:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4481994u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,4482000u,4481995u);r4=p;pc=t;goto out;}
L4463d0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4481697u;goto out_flags;}goto L4462a1;}
L4463db:steps+=1;
r6=LD(u32,4,(48u+r4),4482011u);
L4463df:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4482015u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4482021u,4482016u);r4=p;pc=t;goto out;}
L4463e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4463e8:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4482024u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4482026u);r4=p;}
r2=(160u+r4);
ST(u32,4,(24u+r6),15u,4482034u);
ST(u32,4,(20u+r6),r3,4482041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482044u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4482047u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4482055u,4482050u);r4=p;pc=t;goto out;}
L446407:steps+=2;
{u32 x=LD(u32,4,(176u+r4),4482055u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446421;
L446411:steps+=3;
r0=LD(u32,4,(156u+r4),4482065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4482078u,4482073u);r4=p;pc=t;goto out;}
L44641e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446421:steps+=10;
r0=r6;
r1=LD(u32,4,(9728u+r4),4482083u);
ST(u32,4,(0u+X->fs),r1,4482090u);
{u32 x=LD(u32,4,r4,4482097u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4482098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4482099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4482100u);r4+=4;r3=x;}
r1=LD(u32,4,(9704u+r4),4482101u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4482115u,4482110u);r4=p;pc=t;goto out;}
L446443:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4482117u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4482118u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4482128u:goto L446450;
case 4482232u:goto L4464b8;
case 4482239u:goto L4464bf;
case 4482247u:goto L4464c7;
case 4482297u:goto L4464f9;
case 4482316u:goto L44650c;
case 4482321u:goto L446511;
case 4482329u:goto L446519;
case 4482334u:goto L44651e;
case 4482338u:goto L446522;
case 4482346u:goto L44652a;
case 4482348u:goto L44652c;
case 4482359u:goto L446537;
case 4482366u:goto L44653e;
case 4482371u:goto L446543;
case 4482375u:goto L446547;
case 4482384u:goto L446550;
case 4482393u:goto L446559;
case 4482406u:goto L446566;
case 4482436u:goto L446584;
case 4482451u:goto L446593;
case 4482475u:goto L4465ab;
case 4482488u:goto L4465b8;
case 4482492u:goto L4465bc;
case 4482504u:goto L4465c8;
case 4482510u:goto L4465ce;
case 4482519u:goto L4465d7;
case 4482529u:goto L4465e1;
case 4482532u:goto L4465e4;
case 4482559u:goto L4465ff;
default:goto out_flags;}
L446450:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4482128u);r4=p;}
{u32 x=7175672u,p=r4-4;ST(u32,4,p,x,4482130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4482135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482141u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4482145u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4482152u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4482156u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4482157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4482159u);r4=p;}
r0=LD(u32,4,(7721152u),4482160u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482167u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4482172u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,4482180u);
ST(u32,4,(48u+r4),15u,4482184u);
ST(u32,4,(44u+r4),r0,4482192u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4482196u);
ST(u32,4,(64u+r4),r0,4482200u);
r0=LD(u32,4,(7893980u),4482204u);
r6=LD(u32,4,(120u+r0),4482209u);
r5=LD(u32,4,(8u+r6),4482212u);
{u32 x=r5,y=(LD(u32,4,(12u+r6),4482215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(16u+r6),4482218u);
r1=LD(u32,4,(60u+r0),4482221u);
{u32 k=(4u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4482227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4464bf;
L4464b8:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4482239u,4482234u);r4=p;pc=t;goto out;}
L4464bf:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482239u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,4482247u,4482242u);r4=p;pc=t;goto out;}
L4464c7:steps+=14;
r2=LD(u32,4,(7893980u),4482247u);
ST(u32,4,(12u+r0),4476800u,4482253u);
r1=LD(u32,4,(8u+r6),4482260u);
ST(u32,4,(0u+r1),7u,4482263u);
ST(u32,4,(8u+r1),r0,4482269u);
r3=16u;
{u32 x=LD(u32,4,(8u+r6),4482277u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4482277u);}
r0=LD(u32,4,(120u+r2),4482280u);
r1=LD(u32,4,(8u+r0),4482283u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482286u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482291u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,4482297u,4482292u);r4=p;pc=t;goto out;}
L4464f9:steps+=6;
r2=LD(u32,4,(7893980u),4482297u);
r7=LD(u32,4,(120u+r2),4482303u);
r6=LD(u32,4,(8u+r7),4482306u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L446566;
L44650c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4482316u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446519;
L446511:steps+=3;
r6=LD(u32,4,(8u+r6),4482321u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L446543;
L446519:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4482334u,4482329u);r4=p;pc=t;goto out;}
L44651e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44652a;
L446522:steps+=3;
r6=LD(u32,4,(8u+r6),4482338u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44652c;
L44652a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44652c:steps+=4;
r0=LD(u32,4,(16u+r7),4482348u);
r1=LD(u32,4,(60u+r0),4482351u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4482354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446543;
L446537:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4482366u,4482361u);r4=p;pc=t;goto out;}
L44653e:steps+=1;
r3=16u;
L446543:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446566;
L446547:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L446550:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4482384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4482384u;goto out_flags;}goto L446550;}
L446559:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482396u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4482406u,4482401u);r4=p;pc=t;goto out;}
L446566:steps+=9;
r2=LD(u32,4,(7893980u),4482406u);
r0=LD(u32,4,(120u+r2),4482412u);
r2=LD(u32,4,(8u+r0),4482415u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4482418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,4482436u,4482431u);r4=p;pc=t;goto out;}
L446584:steps+=3;
{u32 x=7322788u,p=r4-4;ST(u32,4,p,x,4482436u);r4=p;}
{u32 x=7322792u,p=r4-4;ST(u32,4,p,x,4482441u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,4482451u,4482446u);r4=p;pc=t;goto out;}
L446593:steps+=7;
r6=r0;
r0=LD(u32,4,(28u+r4),4482453u);
r1=LD(u32,4,(1156u+r0),4482457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482463u);r4=p;}
{u32 x=7322812u,p=r4-4;ST(u32,4,p,x,4482464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482469u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,4482475u,4482470u);r4=p;pc=t;goto out;}
L4465ab:steps+=4;
r0=LD(u32,4,(48u+r4),4482475u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),4482482u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4465bc;
L4465b8:steps+=1;
r0=(28u+r4);
L4465bc:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482492u);r4=p;}
{u32 x=7322852u,p=r4-4;ST(u32,4,p,x,4482493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482498u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,4482504u,4482499u);r4=p;pc=t;goto out;}
L4465c8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482504u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4482510u,4482505u);r4=p;pc=t;goto out;}
L4465ce:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),4482513u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4465e4;
L4465d7:steps+=3;
r2=LD(u32,4,(28u+r4),4482519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4482529u,4482524u);r4=p;pc=t;goto out;}
L4465e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4465e4:steps+=10;
r1=LD(u32,4,(56u+r4),4482532u);
ST(u32,4,(0u+X->fs),r1,4482536u);
{u32 x=LD(u32,4,r4,4482543u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4482544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4482545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4482546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4482547u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4482548u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4482559u,4482554u);r4=p;pc=t;goto out;}
L4465ff:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4482562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4482576u:goto L446610;
case 4482596u:goto L446624;
default:goto out_flags;}
L446610:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482577u);r4=p;}
r6=LD(u32,4,(12u+r4),4482578u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482582u);r4=p;}
ST(u32,4,(8u+r4),0u,4482583u);
{u32 t=5594464u,p=r4-4;ST(u32,4,p,4482596u,4482591u);r4=p;pc=t;goto out;}
L446624:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4482598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4482599u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4482600u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4482608u:goto L446630;
case 4482617u:goto L446639;
case 4482633u:goto L446649;
case 4482637u:goto L44664d;
case 4482643u:goto L446653;
default:goto out_flags;}
L446630:steps+=2;
{u32 x=LD(u32,4,(2432u+r1),4482608u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446653;
L446639:steps+=4;
r1=LD(u32,4,(2432u+r1),4482617u);
r0=LD(u32,4,(0u+r1),4482623u);
r2=LD(u32,4,(368u+r0),4482625u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4482633u,4482631u);r4=p;pc=t;goto out;}
L446649:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446653;
L44664d:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4482642u);r4+=4;goto out;}
L446653:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4482645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4482656u:goto L446660;
case 4482673u:goto L446671;
case 4482681u:goto L446679;
case 4482695u:goto L446687;
case 4482716u:goto L44669c;
case 4482730u:goto L4466aa;
case 4482743u:goto L4466b7;
default:goto out_flags;}
L446660:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482656u);r4=p;}
r6=r1;
r0=LD(u32,4,(2332u+r6),4482659u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),4482667u);
if(zf)goto L4466aa;
L446671:steps+=2;
{u32 x=r1,y=(1000001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4466aa;
L446679:steps+=5;
r1=LD(u32,4,(796u+r6),4482681u);
r2=LD(u32,4,(0u+r1),4482687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482689u);r4=p;}
r0=LD(u32,4,(16u+r2),4482690u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4482695u,4482693u);r4=p;pc=t;goto out;}
L446687:steps+=6;
r2=LD(u32,4,(4294967292u+r6),4482695u);
r0=LD(u32,4,(2332u+r6),4482698u);
r2=LD(u32,4,(136u+r2),4482704u);
r1=(4294967292u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482713u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4482716u,4482714u);r4=p;pc=t;goto out;}
L44669c:steps+=3;
ST(u32,4,(2332u+r6),0u,4482716u);
{u32 x=LD(u32,4,r4,4482726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4482727u);r4+=12;goto out;}
L4466aa:steps+=5;
r0=LD(u32,4,(8u+r4),4482730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482735u);r4=p;}
r1=r6;
{u32 t=5549872u,p=r4-4;ST(u32,4,p,4482743u,4482738u);r4=p;pc=t;goto out;}
L4466b7:steps+=2;
{u32 x=LD(u32,4,r4,4482743u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4482744u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4466c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4482752u:goto L4466c0;
case 4482795u:goto L4466eb;
case 4482814u:goto L4466fe;
case 4482818u:goto L446702;
case 4482833u:goto L446711;
case 4482837u:goto L446715;
case 4482841u:goto L446719;
case 4482847u:goto L44671f;
case 4482851u:goto L446723;
case 4482858u:goto L44672a;
case 4482863u:goto L44672f;
case 4482873u:goto L446739;
case 4482876u:goto L44673c;
case 4482896u:goto L446750;
case 4482910u:goto L44675e;
case 4482918u:goto L446766;
case 4482925u:goto L44676d;
case 4482932u:goto L446774;
case 4482939u:goto L44677b;
case 4482946u:goto L446782;
default:goto out_flags;}
L4466c0:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4482755u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4482756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4482758u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4482759u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4482765u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4482774u);
ST(u32,4,(48u+r4),r3,4482782u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4482786u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4482795u,4482790u);r4=p;pc=t;goto out;}
L4466eb:steps+=5;
r5=LD(u32,4,(44u+r4),4482795u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(1936u+r6),4482802u);
r7=LD(u32,4,(24u+r4),4482808u);
if(!cf)goto L446702;
L4466fe:steps+=1;
r7=(24u+r4);
L446702:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482822u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4482833u,4482828u);r4=p;pc=t;goto out;}
L446711:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446719;
L446715:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44672a;
L446719:steps+=3;
r0=LD(u32,4,(0u+r0),4482841u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446723;
L44671f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44672a;
L446723:steps+=2;
r1=LD(u32,4,(16u+r4),4482851u);
r6=(0u+r0+(r1<<0));
L44672a:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44673c;
L44672f:steps+=3;
r2=LD(u32,4,(24u+r4),4482863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4482873u,4482868u);r4=p;pc=t;goto out;}
L446739:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44673c:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4482878u);
ST(u32,4,(40u+r4),r3,4482886u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4482890u);
if(!zf)goto L44675e;
L446750:steps+=3;
r0=LD(u32,4,(52u+r4),4482896u);
{u32 x=7322860u,p=r4-4;ST(u32,4,p,x,4482900u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4482910u,4482905u);r4=p;pc=t;goto out;}
L44675e:steps+=2;
r1=(40u+r6);
{u32 t=5223376u,p=r4-4;ST(u32,4,p,4482918u,4482913u);r4=p;pc=t;goto out;}
L446766:steps+=2;
r6=r0;
{u32 t=4954048u,p=r4-4;ST(u32,4,p,4482925u,4482920u);r4=p;pc=t;goto out;}
L44676d:steps+=2;
r0=r6;
{u32 t=4954768u,p=r4-4;ST(u32,4,p,4482932u,4482927u);r4=p;pc=t;goto out;}
L446774:steps+=2;
r0=r6;
{u32 t=4955504u,p=r4-4;ST(u32,4,p,4482939u,4482934u);r4=p;pc=t;goto out;}
L44677b:steps+=2;
r0=r6;
{u32 t=4956256u,p=r4-4;ST(u32,4,p,4482946u,4482941u);r4=p;pc=t;goto out;}
L446782:steps+=7;
{u32 x=LD(u32,4,r4,4482946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4482947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4482948u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4482951u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4482955u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4482960u:goto L446790;
case 4482980u:goto L4467a4;
case 4483014u:goto L4467c6;
case 4483024u:goto L4467d0;
case 4483038u:goto L4467de;
default:goto out_flags;}
L446790:steps+=6;
r1=LD(u32,4,(800u+r6),4482960u);
r0=LD(u32,4,(0u+r1),4482966u);
r2=LD(u32,4,(2264u+r6),4482968u);
r0=LD(u32,4,(12u+r0),4482974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482977u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4482980u,4482978u);r4=p;pc=t;goto out;}
L4467a4:steps+=10;
r0=LD(u32,4,(196u+r6),4482980u);
r1=LD(u32,4,(2264u+r6),4482986u);
r2=LD(u32,4,(0u+r1),4482992u);
r2=LD(u32,4,(160u+r2),4482994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483000u);r4=p;}
r0=LD(u32,4,(192u+r6),4483001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483007u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483010u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4483014u,4483012u);r4=p;pc=t;goto out;}
L4467c6:steps+=3;
r0=LD(u32,4,(2148u+r6),4483014u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4467de;
L4467d0:steps+=5;
r1=LD(u32,4,(800u+r6),4483024u);
r2=LD(u32,4,(0u+r1),4483030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483032u);r4=p;}
r0=LD(u32,4,(44u+r2),4483033u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4483038u,4483036u);r4=p;pc=t;goto out;}
L4467de:steps+=1;
{pc=LD(u32,4,r4,4483038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4467e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4483040u:goto L4467e0;
case 4483096u:goto L446818;
case 4483113u:goto L446829;
case 4483144u:goto L446848;
case 4483178u:goto L44686a;
case 4483180u:goto L44686c;
case 4483182u:goto L44686e;
case 4483201u:goto L446881;
case 4483208u:goto L446888;
case 4483218u:goto L446892;
case 4483221u:goto L446895;
case 4483242u:goto L4468aa;
case 4483247u:goto L4468af;
case 4483256u:goto L4468b8;
default:goto out_flags;}
L4467e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4483040u);r4=p;}
{u32 x=7212916u,p=r4-4;ST(u32,4,p,x,4483042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4483047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483053u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483059u);r4=p;}
r0=LD(u32,4,(7721152u),4483060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483067u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4483072u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4483082u);r4=p;}
ST(u32,4,(24u+r4),r3,4483087u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4483096u,4483091u);r4=p;pc=t;goto out;}
L446818:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r7,4483101u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,4483107u);
if(zf)goto L44686c;
L446829:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483113u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4483114u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4483123u);
ST(u32,4,(56u+r4),r3,4483131u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4483135u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4483144u,4483139u);r4=p;pc=t;goto out;}
L446848:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483144u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483153u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483157u);r4=p;}
ST(u8,1,(88u+r4),1u,4483158u);
r3=1u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483168u);r4=p;}
ST(u32,4,(48u+r4),r3,4483169u);
{u32 t=4526096u,p=r4-4;ST(u32,4,p,4483178u,4483173u);r4=p;pc=t;goto out;}
L44686a:steps+=1;
goto L44686e;
L44686c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44686e:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2264u+r6),r0,4483185u);
ST(u32,4,(64u+r4),4294967295u,4483191u);
if(zf)goto L4468aa;
L446881:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4483201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446895;
L446888:steps+=3;
r1=LD(u32,4,(32u+r4),4483208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4483218u,4483213u);r4=p;pc=t;goto out;}
L446892:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446895:steps+=3;
ST(u32,4,(52u+r4),15u,4483221u);
ST(u32,4,(48u+r4),0u,4483229u);
ST(u8,1,(32u+r4),0u,4483237u);
L4468aa:steps+=1;
{u32 t=4482960u,p=r4-4;ST(u32,4,p,4483247u,4483242u);r4=p;pc=t;goto out;}
L4468af:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483247u);r4=p;}
r1=r6;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4483256u,4483251u);r4=p;pc=t;goto out;}
L4468b8:steps+=8;
r1=LD(u32,4,(56u+r4),4483256u);
ST(u32,4,(0u+X->fs),r1,4483260u);
{u32 x=LD(u32,4,r4,4483267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4483268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4483269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4483270u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4483274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4468d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4483280u:goto L4468d0;
case 4483350u:goto L446916;
case 4483364u:goto L446924;
case 4483384u:goto L446938;
case 4483394u:goto L446942;
case 4483408u:goto L446950;
case 4483427u:goto L446963;
case 4483435u:goto L44696b;
case 4483440u:goto L446970;
case 4483445u:goto L446975;
case 4483461u:goto L446985;
case 4483475u:goto L446993;
case 4483494u:goto L4469a6;
case 4483500u:goto L4469ac;
case 4483512u:goto L4469b8;
case 4483550u:goto L4469de;
case 4483602u:goto L446a12;
case 4483613u:goto L446a1d;
case 4483630u:goto L446a2e;
case 4483640u:goto L446a38;
case 4483643u:goto L446a3b;
case 4483650u:goto L446a42;
case 4483660u:goto L446a4c;
case 4483684u:goto L446a64;
case 4483715u:goto L446a83;
case 4483750u:goto L446aa6;
case 4483752u:goto L446aa8;
case 4483754u:goto L446aaa;
case 4483778u:goto L446ac2;
case 4483785u:goto L446ac9;
case 4483795u:goto L446ad3;
case 4483798u:goto L446ad6;
case 4483814u:goto L446ae6;
case 4483832u:goto L446af8;
case 4483840u:goto L446b00;
default:goto out_flags;}
L4468d0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4483280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4483286u);r4=p;}
{u32 x=7212843u,p=r4-4;ST(u32,4,p,x,4483288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4483293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483299u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483308u);r4=p;}
r0=LD(u32,4,(7721152u),4483309u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483316u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4483324u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4483334u);
r0=LD(u32,4,(0u+r6),4483338u);
r2=LD(u32,4,(308u+r0),4483340u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483346u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4483350u,4483348u);r4=p;pc=t;goto out;}
L446916:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483350u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483352u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483356u);r4=p;}
r1=r6;
{u32 t=4461008u,p=r4-4;ST(u32,4,p,4483364u,4483359u);r4=p;pc=t;goto out;}
L446924:steps+=6;
r1=LD(u32,4,(800u+r6),4483364u);
r0=LD(u32,4,(0u+r1),4483370u);
r2=LD(u32,4,(2036u+r6),4483372u);
r0=LD(u32,4,(16u+r0),4483378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483381u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4483384u,4483382u);r4=p;pc=t;goto out;}
L446938:steps+=3;
r0=LD(u32,4,(2040u+r6),4483384u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446950;
L446942:steps+=5;
r1=LD(u32,4,(800u+r6),4483394u);
r2=LD(u32,4,(0u+r1),4483400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483402u);r4=p;}
r0=LD(u32,4,(16u+r2),4483403u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4483408u,4483406u);r4=p;pc=t;goto out;}
L446950:steps+=6;
r2=LD(u32,4,(0u+r6),4483408u);
r0=LD(u32,4,(2040u+r6),4483410u);
r2=LD(u32,4,(136u+r2),4483416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483422u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4483427u,4483425u);r4=p;pc=t;goto out;}
L446963:steps+=2;
{u32 x=LD(u32,4,(2152u+r6),4483427u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446970;
L44696b:steps+=1;
{u32 t=4429024u,p=r4-4;ST(u32,4,p,4483440u,4483435u);r4=p;pc=t;goto out;}
L446970:steps+=1;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4483445u,4483440u);r4=p;pc=t;goto out;}
L446975:steps+=4;
r0=LD(u32,4,(2436u+r6),4483445u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2040u+r6),r3,4483453u);
if(zf)goto L4469ac;
L446985:steps+=5;
r1=LD(u32,4,(800u+r6),4483461u);
r2=LD(u32,4,(0u+r1),4483467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483469u);r4=p;}
r0=LD(u32,4,(16u+r2),4483470u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4483475u,4483473u);r4=p;pc=t;goto out;}
L446993:steps+=6;
r2=LD(u32,4,(0u+r6),4483475u);
r0=LD(u32,4,(2436u+r6),4483477u);
r2=LD(u32,4,(136u+r2),4483483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483489u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4483494u,4483492u);r4=p;pc=t;goto out;}
L4469a6:steps+=1;
ST(u32,4,(2436u+r6),r3,4483494u);
L4469ac:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4483500u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446a3b;
L4469b8:steps+=8;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4483512u);r4=p;}
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4483514u);r4=p;}
r1=(60u+r4);
ST(u8,1,(2474u+r6),((r3>>0)&255u),4483523u);
ST(u32,4,(84u+r4),15u,4483529u);
ST(u32,4,(80u+r4),r3,4483537u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4483541u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4483550u,4483545u);r4=p;pc=t;goto out;}
L4469de:steps+=15;
ST(u32,4,(232u+r4),r3,4483550u);
r1=LD(u32,4,(7893980u),4483557u);
r0=LD(u32,4,(120u+r1),4483563u);
r2=LD(u32,4,(8u+r0),4483566u);
ST(u32,4,(0u+r2),1u,4483569u);
ST(u32,4,(8u+r2),r3,4483575u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483578u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4483585u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4483585u);}
r0=LD(u32,4,(0u+r1),4483588u);
r0=LD(u32,4,(32u+r0),4483590u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483593u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483599u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4483602u,4483600u);r4=p;pc=t;goto out;}
L446a12:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483602u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483607u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4483613u,4483608u);r4=p;pc=t;goto out;}
L446a1d:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4483613u);
{u32 x=LD(u32,4,(76u+r4),4483624u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446a3b;
L446a2e:steps+=3;
r2=LD(u32,4,(56u+r4),4483630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483634u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4483640u,4483635u);r4=p;pc=t;goto out;}
L446a38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446a3b:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483643u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4483650u,4483645u);r4=p;pc=t;goto out;}
L446a42:steps+=2;
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4483650u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4483660u,4483655u);r4=p;pc=t;goto out;}
L446a4c:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r7,4483665u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),1u,4483671u);
if(zf)goto L446aa8;
L446a64:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483684u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4483685u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4483694u);
ST(u32,4,(52u+r4),r3,4483702u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4483706u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4483715u,4483710u);r4=p;pc=t;goto out;}
L446a83:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483715u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483720u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483721u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483723u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483727u);r4=p;}
ST(u8,1,(256u+r4),2u,4483728u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483736u);r4=p;}
ST(u32,4,(48u+r4),1u,4483737u);
{u32 t=4526096u,p=r4-4;ST(u32,4,p,4483750u,4483745u);r4=p;pc=t;goto out;}
L446aa6:steps+=1;
goto L446aaa;
L446aa8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L446aaa:steps+=4;
ST(u32,4,(232u+r4),4294967295u,4483754u);
{u32 x=LD(u8,1,(20u+r4),4483765u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2264u+r6),r0,4483770u);
if(zf)goto L446ae6;
L446ac2:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4483778u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446ad6;
L446ac9:steps+=3;
r1=LD(u32,4,(28u+r4),4483785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483789u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4483795u,4483790u);r4=p;pc=t;goto out;}
L446ad3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446ad6:steps+=3;
ST(u32,4,(48u+r4),15u,4483798u);
ST(u32,4,(44u+r4),r3,4483806u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4483810u);
L446ae6:steps+=3;
r2=LD(u32,4,(2264u+r6),4483814u);
ST(u8,1,(347u+r2),1u,4483820u);
{u32 t=4482960u,p=r4-4;ST(u32,4,p,4483832u,4483827u);r4=p;pc=t;goto out;}
L446af8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483832u);r4=p;}
r1=r6;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4483840u,4483835u);r4=p;pc=t;goto out;}
L446b00:steps+=9;
r1=LD(u32,4,(224u+r4),4483840u);
ST(u32,4,(0u+X->fs),r1,4483847u);
{u32 x=LD(u32,4,r4,4483854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4483855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4483856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4483857u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4483860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4483861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4483872u:goto L446b20;
case 4483942u:goto L446b66;
case 4483962u:goto L446b7a;
case 4483972u:goto L446b84;
case 4483986u:goto L446b92;
case 4484005u:goto L446ba5;
case 4484013u:goto L446bad;
case 4484018u:goto L446bb2;
case 4484023u:goto L446bb7;
case 4484039u:goto L446bc7;
case 4484053u:goto L446bd5;
case 4484072u:goto L446be8;
case 4484078u:goto L446bee;
case 4484090u:goto L446bfa;
case 4484128u:goto L446c20;
case 4484180u:goto L446c54;
case 4484191u:goto L446c5f;
case 4484208u:goto L446c70;
case 4484218u:goto L446c7a;
case 4484221u:goto L446c7d;
case 4484228u:goto L446c84;
case 4484238u:goto L446c8e;
case 4484262u:goto L446ca6;
case 4484293u:goto L446cc5;
case 4484326u:goto L446ce6;
case 4484328u:goto L446ce8;
case 4484330u:goto L446cea;
case 4484354u:goto L446d02;
case 4484361u:goto L446d09;
case 4484371u:goto L446d13;
case 4484374u:goto L446d16;
case 4484392u:goto L446d28;
case 4484400u:goto L446d30;
case 4484439u:goto L446d57;
case 4484447u:goto L446d5f;
case 4484467u:goto L446d73;
case 4484487u:goto L446d87;
default:goto out_flags;}
L446b20:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4483872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4483878u);r4=p;}
{u32 x=7212747u,p=r4-4;ST(u32,4,p,x,4483880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4483885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483891u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4483898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483900u);r4=p;}
r0=LD(u32,4,(7721152u),4483901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483908u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4483916u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4483926u);
r0=LD(u32,4,(0u+r6),4483930u);
r2=LD(u32,4,(308u+r0),4483932u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483938u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4483942u,4483940u);r4=p;pc=t;goto out;}
L446b66:steps+=6;
r1=LD(u32,4,(800u+r6),4483942u);
r0=LD(u32,4,(0u+r1),4483948u);
r2=LD(u32,4,(2036u+r6),4483950u);
r0=LD(u32,4,(16u+r0),4483956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483959u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4483962u,4483960u);r4=p;pc=t;goto out;}
L446b7a:steps+=3;
r0=LD(u32,4,(2040u+r6),4483962u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446b92;
L446b84:steps+=5;
r1=LD(u32,4,(800u+r6),4483972u);
r2=LD(u32,4,(0u+r1),4483978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483980u);r4=p;}
r0=LD(u32,4,(16u+r2),4483981u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4483986u,4483984u);r4=p;pc=t;goto out;}
L446b92:steps+=6;
r2=LD(u32,4,(0u+r6),4483986u);
r0=LD(u32,4,(2040u+r6),4483988u);
r2=LD(u32,4,(136u+r2),4483994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484000u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4484005u,4484003u);r4=p;pc=t;goto out;}
L446ba5:steps+=2;
{u32 x=LD(u32,4,(2152u+r6),4484005u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446bb2;
L446bad:steps+=1;
{u32 t=4429024u,p=r4-4;ST(u32,4,p,4484018u,4484013u);r4=p;pc=t;goto out;}
L446bb2:steps+=1;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4484023u,4484018u);r4=p;pc=t;goto out;}
L446bb7:steps+=4;
r0=LD(u32,4,(2436u+r6),4484023u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2040u+r6),r3,4484031u);
if(zf)goto L446bee;
L446bc7:steps+=5;
r1=LD(u32,4,(800u+r6),4484039u);
r2=LD(u32,4,(0u+r1),4484045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484047u);r4=p;}
r0=LD(u32,4,(16u+r2),4484048u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4484053u,4484051u);r4=p;pc=t;goto out;}
L446bd5:steps+=6;
r2=LD(u32,4,(0u+r6),4484053u);
r0=LD(u32,4,(2436u+r6),4484055u);
r2=LD(u32,4,(136u+r2),4484061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484067u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4484072u,4484070u);r4=p;pc=t;goto out;}
L446be8:steps+=1;
ST(u32,4,(2436u+r6),r3,4484072u);
L446bee:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4484078u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446c7d;
L446bfa:steps+=8;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4484090u);r4=p;}
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4484092u);r4=p;}
r1=(32u+r4);
ST(u8,1,(2474u+r6),((r3>>0)&255u),4484101u);
ST(u32,4,(56u+r4),15u,4484107u);
ST(u32,4,(52u+r4),r3,4484115u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4484119u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4484128u,4484123u);r4=p;pc=t;goto out;}
L446c20:steps+=15;
ST(u32,4,(200u+r4),r3,4484128u);
r1=LD(u32,4,(7893980u),4484135u);
r0=LD(u32,4,(120u+r1),4484141u);
r2=LD(u32,4,(8u+r0),4484144u);
ST(u32,4,(0u+r2),1u,4484147u);
ST(u32,4,(8u+r2),r3,4484153u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484156u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4484163u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4484163u);}
r0=LD(u32,4,(0u+r1),4484166u);
r0=LD(u32,4,(32u+r0),4484168u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484171u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484177u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4484180u,4484178u);r4=p;pc=t;goto out;}
L446c54:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484180u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484185u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4484191u,4484186u);r4=p;pc=t;goto out;}
L446c5f:steps+=3;
ST(u32,4,(200u+r4),4294967295u,4484191u);
{u32 x=LD(u32,4,(48u+r4),4484202u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446c7d;
L446c70:steps+=3;
r2=LD(u32,4,(28u+r4),4484208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4484218u,4484213u);r4=p;pc=t;goto out;}
L446c7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446c7d:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484221u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4484228u,4484223u);r4=p;pc=t;goto out;}
L446c84:steps+=2;
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4484228u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4484238u,4484233u);r4=p;pc=t;goto out;}
L446c8e:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,4484243u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),1u,4484249u);
if(zf)goto L446ce8;
L446ca6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484262u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4484263u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4484272u);
ST(u32,4,(52u+r4),r3,4484280u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4484284u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4484293u,4484288u);r4=p;pc=t;goto out;}
L446cc5:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484293u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484299u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484303u);r4=p;}
ST(u8,1,(224u+r4),2u,4484304u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4484312u);r4=p;}
ST(u32,4,(44u+r4),1u,4484313u);
{u32 t=4526096u,p=r4-4;ST(u32,4,p,4484326u,4484321u);r4=p;pc=t;goto out;}
L446ce6:steps+=1;
goto L446cea;
L446ce8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L446cea:steps+=4;
ST(u32,4,(200u+r4),4294967295u,4484330u);
{u32 x=LD(u8,1,(16u+r4),4484341u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2264u+r6),r0,4484346u);
if(zf)goto L446d16;
L446d02:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4484354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446d16;
L446d09:steps+=3;
r1=LD(u32,4,(28u+r4),4484361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4484371u,4484366u);r4=p;pc=t;goto out;}
L446d13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446d16:steps+=3;
r0=LD(u32,4,(2264u+r6),4484374u);
ST(u8,1,(347u+r0),1u,4484380u);
{u32 t=4482960u,p=r4-4;ST(u32,4,p,4484392u,4484387u);r4=p;pc=t;goto out;}
L446d28:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484392u);r4=p;}
r1=r6;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4484400u,4484395u);r4=p;pc=t;goto out;}
L446d30:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484400u);r4=p;}
{u32 x=999999u,p=r4-4;ST(u32,4,p,x,4484401u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4484411u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484415u);r4=p;}
ST(u32,4,(24u+r1),15u,4484416u);
ST(u32,4,(20u+r1),r3,4484423u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4484426u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4484431u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4484439u,4484434u);r4=p;pc=t;goto out;}
L446d57:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484439u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4484447u,4484442u);r4=p;pc=t;goto out;}
L446d5f:steps+=6;
r1=LD(u32,4,(800u+r6),4484447u);
r2=LD(u32,4,(0u+r1),4484453u);
r0=LD(u32,4,(2264u+r6),4484455u);
r2=LD(u32,4,(48u+r2),4484461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484464u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4484467u,4484465u);r4=p;pc=t;goto out;}
L446d73:steps+=6;
r1=LD(u32,4,(800u+r6),4484467u);
r0=LD(u32,4,(0u+r1),4484473u);
r2=LD(u32,4,(2148u+r6),4484475u);
r0=LD(u32,4,(44u+r0),4484481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484484u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4484487u,4484485u);r4=p;pc=t;goto out;}
L446d87:steps+=9;
r1=LD(u32,4,(192u+r4),4484487u);
ST(u32,4,(0u+X->fs),r1,4484494u);
{u32 x=LD(u32,4,r4,4484501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4484502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4484503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4484504u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4484507u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4484508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4484512u:goto L446da0;
case 4484566u:goto L446dd6;
case 4484582u:goto L446de6;
case 4484602u:goto L446dfa;
case 4484604u:goto L446dfc;
case 4484606u:goto L446dfe;
case 4484622u:goto L446e0e;
case 4484632u:goto L446e18;
case 4484646u:goto L446e26;
case 4484665u:goto L446e39;
case 4484683u:goto L446e4b;
case 4484698u:goto L446e5a;
case 4484722u:goto L446e72;
case 4484731u:goto L446e7b;
case 4484738u:goto L446e82;
case 4484748u:goto L446e8c;
case 4484751u:goto L446e8f;
default:goto out_flags;}
L446da0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4484512u);r4=p;}
{u32 x=7212659u,p=r4-4;ST(u32,4,p,x,4484514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4484519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484527u);r4=p;}
r0=LD(u32,4,(7721152u),4484528u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484535u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4484540u);
r6=r1;
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4484548u);r4=p;}
ST(u32,4,(24u+r4),0u,4484553u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4484566u,4484561u);r4=p;pc=t;goto out;}
L446dd6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4484569u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),1u,4484575u);
if(zf)goto L446dfc;
L446de6:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4484582u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4484589u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484591u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4484593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484596u);r4=p;}
{u32 t=4526096u,p=r4-4;ST(u32,4,p,4484602u,4484597u);r4=p;pc=t;goto out;}
L446dfa:steps+=1;
goto L446dfe;
L446dfc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L446dfe:steps+=3;
ST(u8,1,(20u+r4),0u,4484606u);
ST(u32,4,(2264u+r6),r0,4484611u);
{u32 t=4482960u,p=r4-4;ST(u32,4,p,4484622u,4484617u);r4=p;pc=t;goto out;}
L446e0e:steps+=3;
r0=LD(u32,4,(2436u+r6),4484622u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446e72;
L446e18:steps+=5;
r1=LD(u32,4,(800u+r6),4484632u);
r2=LD(u32,4,(0u+r1),4484638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484640u);r4=p;}
r0=LD(u32,4,(16u+r2),4484641u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4484646u,4484644u);r4=p;pc=t;goto out;}
L446e26:steps+=6;
r2=LD(u32,4,(0u+r6),4484646u);
r0=LD(u32,4,(2436u+r6),4484648u);
r2=LD(u32,4,(136u+r2),4484654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484660u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4484665u,4484663u);r4=p;pc=t;goto out;}
L446e39:steps+=5;
r1=LD(u32,4,(2436u+r6),4484665u);
r0=LD(u32,4,(0u+r1),4484671u);
r2=LD(u32,4,(148u+r0),4484673u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484679u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4484683u,4484681u);r4=p;pc=t;goto out;}
L446e4b:steps+=5;
r1=LD(u32,4,(2436u+r6),4484683u);
r0=LD(u32,4,(0u+r1),4484689u);
r2=LD(u32,4,(124u+r0),4484691u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4484694u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4484698u,4484696u);r4=p;pc=t;goto out;}
L446e5a:steps+=6;
r0=LD(u32,4,(0u+r6),4484698u);
r2=LD(u32,4,(252u+r0),4484700u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4484706u);r4=p;}
r1=r6;
ST(u32,4,(2436u+r6),0u,4484710u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4484722u,4484720u);r4=p;pc=t;goto out;}
L446e72:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4484722u);r4=p;}
r1=r6;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4484731u,4484726u);r4=p;pc=t;goto out;}
L446e7b:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4484731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446e8f;
L446e82:steps+=3;
r0=LD(u32,4,(32u+r4),4484738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484742u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4484748u,4484743u);r4=p;pc=t;goto out;}
L446e8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446e8f:steps+=6;
r1=LD(u32,4,(12u+r4),4484751u);
ST(u32,4,(0u+X->fs),r1,4484755u);
{u32 x=LD(u32,4,r4,4484762u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4484763u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4484767u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4484784u:goto L446eb0;
case 4484803u:goto L446ec3;
case 4484823u:goto L446ed7;
case 4484843u:goto L446eeb;
case 4484857u:goto L446ef9;
default:goto out_flags;}
L446eb0:steps+=6;
r1=LD(u32,4,(2264u+r6),4484784u);
r0=LD(u32,4,(0u+r6),4484790u);
r2=LD(u32,4,(136u+r0),4484792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484798u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4484803u,4484801u);r4=p;pc=t;goto out;}
L446ec3:steps+=6;
r1=LD(u32,4,(800u+r6),4484803u);
r0=LD(u32,4,(0u+r1),4484809u);
r2=LD(u32,4,(2264u+r6),4484811u);
r0=LD(u32,4,(16u+r0),4484817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484820u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4484823u,4484821u);r4=p;pc=t;goto out;}
L446ed7:steps+=4;
r0=LD(u32,4,(2148u+r6),4484823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2264u+r6),0u,4484831u);
if(zf)goto L446ef9;
L446eeb:steps+=5;
r1=LD(u32,4,(800u+r6),4484843u);
r2=LD(u32,4,(0u+r1),4484849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484851u);r4=p;}
r0=LD(u32,4,(44u+r2),4484852u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4484857u,4484855u);r4=p;pc=t;goto out;}
L446ef9:steps+=1;
{pc=LD(u32,4,r4,4484857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4484864u:goto L446f00;
case 4484886u:goto L446f16;
default:goto out_flags;}
L446f00:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4484864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484871u);r4=p;}
r6=r1;
ST(u8,1,(2390u+r6),1u,4484874u);
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4484886u,4484881u);r4=p;pc=t;goto out;}
L446f16:steps+=6;
ST(u32,4,(2260u+r6),4484912u,4484886u);
ST(u32,4,(2256u+r6),r6,4484896u);
{u32 x=LD(u32,4,r4,4484902u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4484905u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4484906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f446f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4484912u:goto L446f30;
case 4484968u:goto L446f68;
case 4484985u:goto L446f79;
case 4485016u:goto L446f98;
case 4485049u:goto L446fb9;
case 4485051u:goto L446fbb;
case 4485053u:goto L446fbd;
case 4485072u:goto L446fd0;
case 4485079u:goto L446fd7;
case 4485089u:goto L446fe1;
case 4485092u:goto L446fe4;
case 4485113u:goto L446ff9;
case 4485118u:goto L446ffe;
default:goto out_flags;}
L446f30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4484912u);r4=p;}
{u32 x=7212612u,p=r4-4;ST(u32,4,p,x,4484914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4484919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484925u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4484931u);r4=p;}
r0=LD(u32,4,(7721152u),4484932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484939u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4484944u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4484954u);r4=p;}
ST(u32,4,(24u+r4),r3,4484959u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4484968u,4484963u);r4=p;pc=t;goto out;}
L446f68:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r7,4484973u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,4484979u);
if(zf)goto L446fbb;
L446f79:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484985u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4484986u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4484995u);
ST(u32,4,(56u+r4),r3,4485003u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4485007u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4485016u,4485011u);r4=p;pc=t;goto out;}
L446f98:steps+=12;
r3=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485021u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485026u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485029u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4485033u);r4=p;}
ST(u8,1,(88u+r4),1u,4485034u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4485039u);r4=p;}
ST(u32,4,(48u+r4),r3,4485040u);
{u32 t=4526096u,p=r4-4;ST(u32,4,p,4485049u,4485044u);r4=p;pc=t;goto out;}
L446fb9:steps+=1;
goto L446fbd;
L446fbb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L446fbd:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2264u+r6),r0,4485056u);
ST(u32,4,(64u+r4),4294967295u,4485062u);
if(zf)goto L446ff9;
L446fd0:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4485072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446fe4;
L446fd7:steps+=3;
r1=LD(u32,4,(32u+r4),4485079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485083u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4485089u,4485084u);r4=p;pc=t;goto out;}
L446fe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446fe4:steps+=3;
ST(u32,4,(52u+r4),15u,4485092u);
ST(u32,4,(48u+r4),0u,4485100u);
ST(u8,1,(32u+r4),0u,4485108u);
L446ff9:steps+=1;
{u32 t=4482960u,p=r4-4;ST(u32,4,p,4485118u,4485113u);r4=p;pc=t;goto out;}
L446ffe:steps+=8;
r1=LD(u32,4,(56u+r4),4485118u);
ST(u32,4,(0u+X->fs),r1,4485122u);
{u32 x=LD(u32,4,r4,4485129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4485130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4485131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4485132u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4485136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4485152u:goto L447020;
case 4485169u:goto L447031;
case 4485183u:goto L44703f;
case 4485192u:goto L447048;
case 4485208u:goto L447058;
case 4485212u:goto L44705c;
case 4485232u:goto L447070;
case 4485238u:goto L447076;
default:goto out_flags;}
L447020:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4485152u);r4=p;}
r6=LD(u32,4,(7893224u),4485153u);
r0=LD(u32,4,(2148u+r6),4485159u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447076;
L447031:steps+=5;
r1=LD(u32,4,(800u+r6),4485169u);
r2=LD(u32,4,(0u+r1),4485175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485177u);r4=p;}
r0=LD(u32,4,(44u+r2),4485178u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4485183u,4485181u);r4=p;pc=t;goto out;}
L44703f:steps+=2;
{u32 x=LD(u32,4,(2432u+r6),4485183u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447076;
L447048:steps+=4;
r1=LD(u32,4,(2432u+r6),4485192u);
r2=LD(u32,4,(0u+r1),4485198u);
r0=LD(u32,4,(368u+r2),4485200u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4485208u,4485206u);r4=p;pc=t;goto out;}
L447058:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447076;
L44705c:steps+=5;
r1=LD(u32,4,(2148u+r6),4485212u);
r2=LD(u32,4,(2432u+r6),4485218u);
r0=LD(u32,4,(76u+r1),4485224u);
{u32 x=r0,y=(LD(u32,4,(76u+r2),4485227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L447076;
L447070:steps+=2;
r6=r1;
{u32 x=LD(u32,4,(76u+r6),4485234u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,4485234u);}
L447076:steps+=2;
{u32 x=LD(u32,4,r4,4485238u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4485239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4485248u:goto L447080;
case 4485298u:goto L4470b2;
case 4485302u:goto L4470b6;
case 4485316u:goto L4470c4;
case 4485326u:goto L4470ce;
case 4485335u:goto L4470d7;
case 4485345u:goto L4470e1;
case 4485364u:goto L4470f4;
case 4485370u:goto L4470fa;
case 4485372u:goto L4470fc;
case 4485374u:goto L4470fe;
case 4485392u:goto L447110;
case 4485397u:goto L447115;
case 4485399u:goto L447117;
case 4485413u:goto L447125;
case 4485435u:goto L44713b;
case 4485438u:goto L44713e;
case 4485448u:goto L447148;
case 4485451u:goto L44714b;
case 4485461u:goto L447155;
case 4485464u:goto L447158;
case 4485474u:goto L447162;
case 4485488u:goto L447170;
default:goto out_flags;}
L447080:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4485248u);r4=p;}
{u32 x=7171227u,p=r4-4;ST(u32,4,p,x,4485250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4485255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485261u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4485265u);r4=p;}
r0=LD(u32,4,(7721152u),4485266u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485273u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4485278u);
r6=r1;
r0=LD(u32,4,(0u+r6),4485286u);
r2=LD(u32,4,(292u+r0),4485288u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4485294u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4485298u,4485296u);r4=p;pc=t;goto out;}
L4470b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4470d7;
L4470b6:steps+=5;
r0=LD(u32,4,(0u+r6),4485302u);
r2=LD(u32,4,(308u+r0),4485304u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4485310u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4485316u,4485314u);r4=p;pc=t;goto out;}
L4470c4:steps+=3;
r1=LD(u32,4,(2436u+r6),4485316u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4470d7;
L4470ce:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4485326u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485328u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4485335u,4485330u);r4=p;pc=t;goto out;}
L4470d7:steps+=2;
{u32 x=344u,p=r4-4;ST(u32,4,p,x,4485335u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4485345u,4485340u);r4=p;pc=t;goto out;}
L4470e1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4485348u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4485354u);
if(zf)goto L4470fc;
L4470f4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485364u);r4=p;}
{u32 t=4375472u,p=r4-4;ST(u32,4,p,4485370u,4485365u);r4=p;pc=t;goto out;}
L4470fa:steps+=1;
goto L4470fe;
L4470fc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4470fe:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),4294967295u,4485376u);
ST(u32,4,(2268u+r6),r0,4485384u);
if(zf)goto L447115;
L447110:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L447117;
L447115:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L447117:steps+=5;
r1=LD(u32,4,(800u+r6),4485399u);
r2=LD(u32,4,(0u+r1),4485405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485407u);r4=p;}
r0=LD(u32,4,(12u+r2),4485408u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4485413u,4485411u);r4=p;pc=t;goto out;}
L447125:steps+=5;
r0=LD(u32,4,(2436u+r6),4485413u);
{u32 x=LD(u32,4,(2340u+r6),4485419u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2340u+r6),z,4485419u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
if(zf)goto L44713e;
L44713b:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4485435u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4485435u);}
L44713e:steps+=3;
r0=LD(u32,4,(2036u+r6),4485438u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44714b;
L447148:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4485448u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4485448u);}
L44714b:steps+=3;
r0=LD(u32,4,(2040u+r6),4485451u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447158;
L447155:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4485461u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4485461u);}
L447158:steps+=3;
r0=LD(u32,4,(2148u+r6),4485464u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447170;
L447162:steps+=5;
r1=LD(u32,4,(800u+r6),4485474u);
r2=LD(u32,4,(0u+r1),4485480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485482u);r4=p;}
r0=LD(u32,4,(44u+r2),4485483u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4485488u,4485486u);r4=p;pc=t;goto out;}
L447170:steps+=6;
r1=LD(u32,4,(16u+r4),4485488u);
ST(u32,4,(0u+X->fs),r1,4485492u);
{u32 x=LD(u32,4,r4,4485499u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4485500u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4485504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4485520u:goto L447190;
case 4485540u:goto L4471a4;
case 4485545u:goto L4471a9;
case 4485547u:goto L4471ab;
case 4485558u:goto L4471b6;
case 4485568u:goto L4471c0;
case 4485573u:goto L4471c5;
case 4485575u:goto L4471c7;
case 4485589u:goto L4471d5;
case 4485604u:goto L4471e4;
case 4485615u:goto L4471ef;
case 4485640u:goto L447208;
case 4485643u:goto L44720b;
case 4485653u:goto L447215;
case 4485656u:goto L447218;
case 4485666u:goto L447222;
case 4485669u:goto L447225;
case 4485679u:goto L44722f;
case 4485690u:goto L44723a;
default:goto out_flags;}
L447190:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4485520u);r4=p;}
r6=r1;
r0=LD(u32,4,(2268u+r6),4485523u);
{u32 x=LD(u32,4,(2340u+r6),4485529u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2340u+r6),z,4485529u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4471a9;
L4471a4:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4471ab;
L4471a9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4471ab:steps+=4;
r2=LD(u32,4,(0u+r6),4485547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485549u);r4=p;}
r0=LD(u32,4,(136u+r2),4485550u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4485558u,4485556u);r4=p;pc=t;goto out;}
L4471b6:steps+=3;
r0=LD(u32,4,(2268u+r6),4485558u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4471c5;
L4471c0:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4471c7;
L4471c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4471c7:steps+=5;
r1=LD(u32,4,(800u+r6),4485575u);
r2=LD(u32,4,(0u+r1),4485581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485583u);r4=p;}
r0=LD(u32,4,(16u+r2),4485584u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4485589u,4485587u);r4=p;pc=t;goto out;}
L4471d5:steps+=3;
r1=LD(u32,4,(2268u+r6),4485589u);
{u32 x=LD(u8,1,(343u+r1),4485595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4471ef;
L4471e4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485606u);r4=p;}
r1=r6;
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4485615u,4485610u);r4=p;pc=t;goto out;}
L4471ef:steps+=5;
r0=LD(u32,4,(2436u+r6),4485615u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2268u+r6),0u,4485623u);
r1=4294967274u;
if(zf)goto L44720b;
L447208:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4485640u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4485640u);}
L44720b:steps+=3;
r0=LD(u32,4,(2036u+r6),4485643u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447218;
L447215:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4485653u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4485653u);}
L447218:steps+=3;
r0=LD(u32,4,(2040u+r6),4485656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447225;
L447222:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4485666u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4485666u);}
L447225:steps+=3;
r1=LD(u32,4,(2056u+r6),4485669u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44723a;
L44722f:steps+=4;
r2=LD(u32,4,(0u+r1),4485679u);
r0=LD(u32,4,(204u+r2),4485681u);
{u32 x=LD(u32,4,r4,4485687u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L44723a:steps+=2;
{u32 x=LD(u32,4,r4,4485690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4485691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4485696u:goto L447240;
case 4485774u:goto L44728e;
case 4485791u:goto L44729f;
case 4485798u:goto L4472a6;
case 4485808u:goto L4472b0;
case 4485811u:goto L4472b3;
case 4485837u:goto L4472cd;
case 4485843u:goto L4472d3;
default:goto out_flags;}
L447240:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4485696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4485702u);r4=p;}
{u32 x=7173448u,p=r4-4;ST(u32,4,p,x,4485704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4485709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485715u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4485720u);r4=p;}
r0=LD(u32,4,(7721152u),4485721u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485728u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4485733u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485743u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4485744u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4485753u);
ST(u32,4,(44u+r4),r3,4485761u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4485765u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4485774u,4485769u);r4=p;pc=t;goto out;}
L44728e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485774u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485779u);r4=p;}
r1=r6;
ST(u32,4,(64u+r4),r3,4485782u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4485791u,4485786u);r4=p;pc=t;goto out;}
L44729f:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4485791u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4472b3;
L4472a6:steps+=3;
r1=LD(u32,4,(20u+r4),4485798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485802u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4485808u,4485803u);r4=p;pc=t;goto out;}
L4472b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4472b3:steps+=5;
ST(u32,4,(2260u+r6),4485248u,4485811u);
ST(u32,4,(2256u+r6),r6,4485821u);
r6=LD(u32,4,(2044u+r6),4485827u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4472d3;
L4472cd:steps+=1;
ST(u8,1,(292u+r6),((r3>>0)&255u),4485837u);
L4472d3:steps+=8;
r1=LD(u32,4,(48u+r4),4485843u);
ST(u32,4,(0u+X->fs),r1,4485847u);
{u32 x=LD(u32,4,r4,4485854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4485855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4485856u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4485859u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4485860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4472f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4485872u:goto L4472f0;
case 4485950u:goto L44733e;
case 4485972u:goto L447354;
case 4485979u:goto L44735b;
case 4485989u:goto L447365;
case 4485992u:goto L447368;
default:goto out_flags;}
L4472f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4485872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4485878u);r4=p;}
{u32 x=7173400u,p=r4-4;ST(u32,4,p,x,4485880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4485885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485891u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4485895u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485902u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4485907u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485913u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4485915u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4485924u);
ST(u32,4,(36u+r4),0u,4485932u);
ST(u8,1,(20u+r4),0u,4485940u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4485950u,4485945u);r4=p;pc=t;goto out;}
L44733e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485950u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485956u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),0u,4485959u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4485972u,4485967u);r4=p;pc=t;goto out;}
L447354:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4485972u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447368;
L44735b:steps+=3;
r1=LD(u32,4,(12u+r4),4485979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485983u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4485989u,4485984u);r4=p;pc=t;goto out;}
L447365:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447368:steps+=8;
ST(u32,4,(2260u+r6),4486032u,4485992u);
ST(u32,4,(2256u+r6),r6,4486002u);
r1=LD(u32,4,(40u+r4),4486008u);
ST(u32,4,(0u+X->fs),r1,4486012u);
{u32 x=LD(u32,4,r4,4486019u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4486022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4486023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4486032u:goto L447390;
case 4486040u:goto L447398;
case 4486062u:goto L4473ae;
case 4486067u:goto L4473b3;
default:goto out_flags;}
L447390:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486032u);r4=p;}
r6=r1;
{u32 t=4485248u,p=r4-4;ST(u32,4,p,4486040u,4486035u);r4=p;pc=t;goto out;}
L447398:steps+=4;
r0=LD(u32,4,(2268u+r6),4486040u);
ST(u8,1,(343u+r0),1u,4486046u);
{u32 x=LD(u32,4,(2264u+r6),4486053u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4473b3;
L4473ae:steps+=1;
{u32 t=4484784u,p=r4-4;ST(u32,4,p,4486067u,4486062u);r4=p;pc=t;goto out;}
L4473b3:steps+=2;
{u32 x=LD(u32,4,r4,4486067u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4486068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4473c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4486080u:goto L4473c0;
case 4486106u:goto L4473da;
case 4486112u:goto L4473e0;
case 4486122u:goto L4473ea;
case 4486128u:goto L4473f0;
case 4486138u:goto L4473fa;
case 4486147u:goto L447403;
case 4486157u:goto L44740d;
case 4486162u:goto L447412;
case 4486172u:goto L44741c;
case 4486175u:goto L44741f;
case 4486184u:goto L447428;
case 4486194u:goto L447432;
case 4486197u:goto L447435;
case 4486207u:goto L44743f;
case 4486210u:goto L447442;
case 4486220u:goto L44744c;
case 4486223u:goto L44744f;
case 4486233u:goto L447459;
case 4486242u:goto L447462;
case 4486245u:goto L447465;
case 4486255u:goto L44746f;
case 4486258u:goto L447472;
case 4486268u:goto L44747c;
case 4486271u:goto L44747f;
default:goto out_flags;}
L4473c0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486080u);r4=p;}
r6=r1;
r0=LD(u32,4,(2268u+r6),4486083u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4486091u);r4=p;}
ST(u8,1,(2384u+r6),0u,4486092u);
r7=1u;
if(zf)goto L4473e0;
L4473da:steps+=1;
{u32 x=LD(u32,4,(168u+r0),4486106u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r0),z,4486106u);}
L4473e0:steps+=3;
r0=LD(u32,4,(2044u+r6),4486112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4473f0;
L4473ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486122u);r4=p;}
{u32 t=4645456u,p=r4-4;ST(u32,4,p,4486128u,4486123u);r4=p;pc=t;goto out;}
L4473f0:steps+=3;
r0=LD(u32,4,(2152u+r6),4486128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447412;
L4473fa:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4486138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447412;
L447403:steps+=3;
r0=LD(u32,4,(216u+r0),4486147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447412;
L44740d:steps+=1;
{u32 t=5306400u,p=r4-4;ST(u32,4,p,4486162u,4486157u);r4=p;pc=t;goto out;}
L447412:steps+=3;
r0=LD(u32,4,(2272u+r6),4486162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44741f;
L44741c:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486172u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486172u);}
L44741f:steps+=2;
{u32 x=LD(u32,4,(2340u+r6),4486175u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44747f;
L447428:steps+=3;
r0=LD(u32,4,(2436u+r6),4486184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447435;
L447432:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486194u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486194u);}
L447435:steps+=3;
r0=LD(u32,4,(2036u+r6),4486197u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447442;
L44743f:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486207u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486207u);}
L447442:steps+=3;
r0=LD(u32,4,(2040u+r6),4486210u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44744f;
L44744c:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486220u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486220u);}
L44744f:steps+=3;
r0=LD(u32,4,(2044u+r6),4486223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447465;
L447459:steps+=2;
{u32 x=LD(u32,4,(280u+r0),4486233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447465;
L447462:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486242u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486242u);}
L447465:steps+=3;
r0=LD(u32,4,(2264u+r6),4486245u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447472;
L44746f:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486255u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486255u);}
L447472:steps+=3;
r6=LD(u32,4,(2160u+r6),4486258u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44747f;
L44747c:steps+=1;
{u32 x=LD(u32,4,(72u+r6),4486268u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4486268u);}
L44747f:steps+=3;
{u32 x=LD(u32,4,r4,4486271u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4486272u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4486273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4486288u:goto L447490;
case 4486315u:goto L4474ab;
case 4486321u:goto L4474b1;
case 4486331u:goto L4474bb;
case 4486340u:goto L4474c4;
case 4486350u:goto L4474ce;
case 4486357u:goto L4474d5;
case 4486367u:goto L4474df;
case 4486389u:goto L4474f5;
case 4486405u:goto L447505;
case 4486416u:goto L447510;
case 4486420u:goto L447514;
case 4486427u:goto L44751b;
case 4486432u:goto L447520;
case 4486439u:goto L447527;
case 4486441u:goto L447529;
case 4486448u:goto L447530;
case 4486459u:goto L44753b;
case 4486463u:goto L44753f;
case 4486478u:goto L44754e;
case 4486489u:goto L447559;
case 4486498u:goto L447562;
case 4486516u:goto L447574;
case 4486520u:goto L447578;
case 4486527u:goto L44757f;
case 4486529u:goto L447581;
case 4486533u:goto L447585;
case 4486541u:goto L44758d;
case 4486552u:goto L447598;
case 4486556u:goto L44759c;
case 4486563u:goto L4475a3;
case 4486572u:goto L4475ac;
case 4486582u:goto L4475b6;
case 4486591u:goto L4475bf;
case 4486594u:goto L4475c2;
case 4486604u:goto L4475cc;
case 4486607u:goto L4475cf;
case 4486617u:goto L4475d9;
case 4486620u:goto L4475dc;
case 4486630u:goto L4475e6;
case 4486633u:goto L4475e9;
case 4486643u:goto L4475f3;
case 4486646u:goto L4475f6;
case 4486656u:goto L447600;
case 4486659u:goto L447603;
default:goto out_flags;}
L447490:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4486288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4486290u);r4=p;}
r7=r1;
r0=LD(u32,4,(2268u+r7),4486293u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2384u+r7),1u,4486301u);
r5=4294967294u;
if(zf)goto L4474b1;
L4474ab:steps+=1;
{u32 x=LD(u32,4,(168u+r0),4486315u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r0),z,4486315u);}
L4474b1:steps+=3;
r0=LD(u32,4,(2152u+r7),4486321u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4474d5;
L4474bb:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4486331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4474d5;
L4474c4:steps+=3;
r0=LD(u32,4,(216u+r0),4486340u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4474d5;
L4474ce:steps+=2;
r1=r0;
{u32 t=5306480u,p=r4-4;ST(u32,4,p,4486357u,4486352u);r4=p;pc=t;goto out;}
L4474d5:steps+=3;
r0=LD(u32,4,(2272u+r7),4486357u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44754e;
L4474df:steps+=4;
{u32 x=LD(u32,4,(72u+r0),4486367u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486367u);}
r0=LD(u32,4,(2272u+r7),4486370u);
{u32 x=LD(u8,1,(180u+r0),4486376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475a3;
L4474f5:steps+=3;
{u32 x=LD(u32,4,(2492u+r7),4486389u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2392u+r7),0u,4486396u);
if(!zf)goto L447529;
L447505:steps+=2;
r6=LD(u32,4,(2468u+r7),4486405u);
{u32 t=4682160u,p=r4-4;ST(u32,4,p,4486416u,4486411u);r4=p;pc=t;goto out;}
L447510:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447520;
L447514:steps+=2;
r6=r7;
{u32 t=4487888u,p=r4-4;ST(u32,4,p,4486427u,4486422u);r4=p;pc=t;goto out;}
L44751b:steps+=1;
goto L4475a3;
L447520:steps+=2;
r0=r7;
{u32 t=4487680u,p=r4-4;ST(u32,4,p,4486439u,4486434u);r4=p;pc=t;goto out;}
L447527:steps+=1;
goto L4475a3;
L447529:steps+=2;
r0=r7;
{u32 t=4487680u,p=r4-4;ST(u32,4,p,4486448u,4486443u);r4=p;pc=t;goto out;}
L447530:steps+=2;
r6=LD(u32,4,(2468u+r7),4486448u);
{u32 t=4682160u,p=r4-4;ST(u32,4,p,4486459u,4486454u);r4=p;pc=t;goto out;}
L44753b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4475a3;
L44753f:steps+=7;
r2=LD(u32,4,(0u+r7),4486463u);
r0=LD(u32,4,(168u+r2),4486465u);
r1=r7;
{u32 x=LD(u32,4,r4,4486473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4486474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4486475u);r4+=4;r5=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L44754e:steps+=3;
r0=LD(u32,4,(2492u+r7),4486478u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447581;
L447559:steps+=2;
{u32 x=LD(u8,1,(2392u+r7),4486489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447581;
L447562:steps+=3;
r6=LD(u32,4,(2468u+r7),4486498u);
ST(u8,1,(2392u+r7),0u,4486504u);
{u32 t=4682160u,p=r4-4;ST(u32,4,p,4486516u,4486511u);r4=p;pc=t;goto out;}
L447574:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4475a3;
L447578:steps+=2;
r1=r7;
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4486527u,4486522u);r4=p;pc=t;goto out;}
L44757f:steps+=1;
goto L4475a3;
L447581:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4475a3;
L447585:steps+=2;
{u32 x=LD(u8,1,(2392u+r7),4486533u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475a3;
L44758d:steps+=2;
r6=LD(u32,4,(2468u+r7),4486541u);
{u32 t=4682160u,p=r4-4;ST(u32,4,p,4486552u,4486547u);r4=p;pc=t;goto out;}
L447598:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475a3;
L44759c:steps+=1;
ST(u8,1,(2392u+r7),0u,4486556u);
L4475a3:steps+=2;
{u32 x=LD(u32,4,(2340u+r7),4486563u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447603;
L4475ac:steps+=3;
r0=LD(u32,4,(2436u+r7),4486572u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475c2;
L4475b6:steps+=2;
{u32 x=LD(u32,4,(2272u+r7),4486582u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4475c2;
L4475bf:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486591u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486591u);}
L4475c2:steps+=3;
r0=LD(u32,4,(2036u+r7),4486594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475cf;
L4475cc:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486604u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486604u);}
L4475cf:steps+=3;
r0=LD(u32,4,(2040u+r7),4486607u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475dc;
L4475d9:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486617u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486617u);}
L4475dc:steps+=3;
r0=LD(u32,4,(2044u+r7),4486620u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475e9;
L4475e6:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486630u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486630u);}
L4475e9:steps+=3;
r0=LD(u32,4,(2264u+r7),4486633u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4475f6;
L4475f3:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4486643u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4486643u);}
L4475f6:steps+=3;
r7=LD(u32,4,(2160u+r7),4486646u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447603;
L447600:steps+=1;
{u32 x=LD(u32,4,(72u+r7),4486656u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4486656u);}
L447603:steps+=4;
{u32 x=LD(u32,4,r4,4486659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4486660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4486661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4486662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4486672u:goto L447610;
case 4486753u:goto L447661;
case 4486775u:goto L447677;
case 4486782u:goto L44767e;
case 4486792u:goto L447688;
case 4486795u:goto L44768b;
default:goto out_flags;}
L447610:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4486672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4486678u);r4=p;}
{u32 x=7164120u,p=r4-4;ST(u32,4,p,x,4486680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4486685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486691u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486695u);r4=p;}
r0=LD(u32,4,(7721152u),4486696u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486703u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4486708u);
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4486716u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4486718u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4486727u);
ST(u32,4,(36u+r4),0u,4486735u);
ST(u8,1,(20u+r4),0u,4486743u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4486753u,4486748u);r4=p;pc=t;goto out;}
L447661:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4486753u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486759u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),0u,4486762u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4486775u,4486770u);r4=p;pc=t;goto out;}
L447677:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4486775u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44768b;
L44767e:steps+=3;
r1=LD(u32,4,(12u+r4),4486782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4486786u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4486792u,4486787u);r4=p;pc=t;goto out;}
L447688:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44768b:steps+=10;
ST(u32,4,(2260u+r6),4486848u,4486795u);
ST(u32,4,(2256u+r6),r6,4486805u);
ST(u32,4,(2344u+r6),1u,4486811u);
r1=LD(u32,4,(40u+r4),4486821u);
ST(u32,4,(0u+X->fs),r1,4486825u);
{u32 x=LD(u32,4,r4,4486832u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4486833u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4486836u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4486837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4476c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4486848u:goto L4476c0;
case 4486915u:goto L447703;
case 4486934u:goto L447716;
case 4486961u:goto L447731;
case 4487012u:goto L447764;
case 4487040u:goto L447780;
case 4487051u:goto L44778b;
case 4487069u:goto L44779d;
case 4487079u:goto L4477a7;
case 4487082u:goto L4477aa;
case 4487093u:goto L4477b5;
case 4487127u:goto L4477d7;
case 4487147u:goto L4477eb;
case 4487161u:goto L4477f9;
default:goto out_flags;}
L4476c0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4486848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4486854u);r4=p;}
{u32 x=7152043u,p=r4-4;ST(u32,4,p,x,4486856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4486861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486867u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4486874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4486876u);r4=p;}
r0=LD(u32,4,(7721152u),4486877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486884u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4486892u);
r6=r1;
r1=LD(u32,4,(2040u+r6),4486900u);
r0=LD(u32,4,(0u+r1),4486906u);
r2=LD(u32,4,(124u+r0),4486908u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4486911u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4486915u,4486913u);r4=p;pc=t;goto out;}
L447703:steps+=6;
r1=LD(u32,4,(2040u+r6),4486915u);
r0=LD(u32,4,(0u+r1),4486921u);
r2=LD(u32,4,(148u+r0),4486923u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4486931u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4486934u,4486932u);r4=p;pc=t;goto out;}
L447716:steps+=8;
r2=LD(u32,4,(2148u+r6),4486934u);
r1=LD(u32,4,(800u+r6),4486940u);
r0=LD(u32,4,(0u+r1),4486946u);
r0=LD(u32,4,(52u+r0),4486948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4486951u);r4=p;}
r2=LD(u32,4,(2040u+r6),4486952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4486958u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4486961u,4486959u);r4=p;pc=t;goto out;}
L447731:steps+=11;
r1=LD(u32,4,(2436u+r6),4486961u);
ST(u8,1,(84u+r1),((r3>>0)&255u),4486967u);
r2=LD(u32,4,(2436u+r6),4486970u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4486976u);r4=p;}
{u32 x=7322908u,p=r4-4;ST(u32,4,p,x,4486978u);r4=p;}
r1=(24u+r4);
ST(u8,1,(86u+r2),1u,4486987u);
ST(u32,4,(48u+r4),15u,4486991u);
ST(u32,4,(44u+r4),r3,4486999u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4487003u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4487012u,4487007u);r4=p;pc=t;goto out;}
L447764:steps+=9;
ST(u32,4,(192u+r4),r3,4487012u);
r1=LD(u32,4,(7893980u),4487019u);
r0=LD(u32,4,(0u+r1),4487025u);
r0=LD(u32,4,(32u+r0),4487027u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4487030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487032u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487037u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4487040u,4487038u);r4=p;pc=t;goto out;}
L447780:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487040u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487045u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4487051u,4487046u);r4=p;pc=t;goto out;}
L44778b:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4487051u);
{u32 x=LD(u32,4,(40u+r4),4487062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4477aa;
L44779d:steps+=3;
r2=LD(u32,4,(20u+r4),4487069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4487079u,4487074u);r4=p;pc=t;goto out;}
L4477a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4477aa:steps+=2;
r7=LD(u32,4,(2040u+r6),4487082u);
{u32 t=4778560u,p=r4-4;ST(u32,4,p,4487093u,4487088u);r4=p;pc=t;goto out;}
L4477b5:steps+=9;
r1=LD(u32,4,(2040u+r6),4487093u);
r0=LD(u32,4,(136u+r1),4487099u);
r0=LD(u32,4,(32u+r0),4487105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487108u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7321780u,p=r4-4;ST(u32,4,p,x,4487115u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487124u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4487127u,4487125u);r4=p;pc=t;goto out;}
L4477d7:steps+=6;
r1=LD(u32,4,(800u+r6),4487127u);
r2=LD(u32,4,(0u+r1),4487133u);
r0=LD(u32,4,(2040u+r6),4487135u);
r2=LD(u32,4,(32u+r2),4487141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487144u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4487147u,4487145u);r4=p;pc=t;goto out;}
L4477eb:steps+=5;
r0=LD(u32,4,(0u+r6),4487147u);
r2=LD(u32,4,(252u+r0),4487149u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4487155u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4487161u,4487159u);r4=p;pc=t;goto out;}
L4477f9:steps+=9;
r1=LD(u32,4,(184u+r4),4487161u);
ST(u32,4,(0u+X->fs),r1,4487168u);
{u32 x=LD(u32,4,r4,4487175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4487176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4487177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4487178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4487181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4487182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4487184u:goto L447810;
case 4487227u:goto L44783b;
case 4487247u:goto L44784f;
case 4487267u:goto L447863;
default:goto out_flags;}
L447810:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4487184u);r4=p;}
r6=r1;
r0=LD(u32,4,(2436u+r6),4487187u);
ST(u8,1,(84u+r0),1u,4487193u);
r1=LD(u32,4,(2436u+r6),4487197u);
ST(u8,1,(86u+r1),0u,4487203u);
r1=LD(u32,4,(800u+r6),4487207u);
r2=LD(u32,4,(0u+r1),4487213u);
r0=LD(u32,4,(2436u+r6),4487215u);
r2=LD(u32,4,(44u+r2),4487221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487224u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4487227u,4487225u);r4=p;pc=t;goto out;}
L44783b:steps+=6;
r1=LD(u32,4,(800u+r6),4487227u);
r0=LD(u32,4,(0u+r1),4487233u);
r2=LD(u32,4,(2148u+r6),4487235u);
r0=LD(u32,4,(44u+r0),4487241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487244u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4487247u,4487245u);r4=p;pc=t;goto out;}
L44784f:steps+=6;
r1=LD(u32,4,(800u+r6),4487247u);
r2=LD(u32,4,(0u+r1),4487253u);
r0=LD(u32,4,(2436u+r6),4487255u);
r2=LD(u32,4,(32u+r2),4487261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487264u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4487267u,4487265u);r4=p;pc=t;goto out;}
L447863:steps+=2;
{u32 x=LD(u32,4,r4,4487267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4487268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4487280u:goto L447870;
case 4487334u:goto L4478a6;
case 4487340u:goto L4478ac;
case 4487377u:goto L4478d1;
case 4487394u:goto L4478e2;
case 4487401u:goto L4478e9;
case 4487411u:goto L4478f3;
case 4487414u:goto L4478f6;
default:goto out_flags;}
L447870:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4487280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4487286u);r4=p;}
{u32 x=7212536u,p=r4-4;ST(u32,4,p,x,4487288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4487293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487299u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487303u);r4=p;}
r0=LD(u32,4,(7721152u),4487304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487311u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4487316u);
r0=LD(u32,4,(2044u+r6),4487322u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4478ac;
L4478a6:steps+=1;
ST(u8,1,(292u+r0),((r3>>0)&255u),4487334u);
L4478ac:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487340u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4487341u);r4=p;}
r1=(16u+r4);
ST(u8,1,(2477u+r6),((r3>>0)&255u),4487350u);
ST(u32,4,(40u+r4),15u,4487356u);
ST(u32,4,(36u+r4),r3,4487364u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4487368u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4487377u,4487372u);r4=p;pc=t;goto out;}
L4478d1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487377u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487382u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),r3,4487385u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4487394u,4487389u);r4=p;pc=t;goto out;}
L4478e2:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4487394u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4478f6;
L4478e9:steps+=3;
r1=LD(u32,4,(12u+r4),4487401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487405u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4487411u,4487406u);r4=p;pc=t;goto out;}
L4478f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4478f6:steps+=9;
ST(u32,4,(2260u+r6),4487456u,4487414u);
ST(u32,4,(2256u+r6),r6,4487424u);
r1=LD(u32,4,(40u+r4),4487430u);
ST(u32,4,(0u+X->fs),r1,4487434u);
{u32 x=LD(u32,4,r4,4487441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4487442u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4487445u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4487446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4487456u:goto L447920;
case 4487503u:goto L44794f;
case 4487522u:goto L447962;
case 4487537u:goto L447971;
case 4487539u:goto L447973;
case 4487541u:goto L447975;
case 4487569u:goto L447991;
case 4487589u:goto L4479a5;
case 4487628u:goto L4479cc;
case 4487639u:goto L4479d7;
case 4487649u:goto L4479e1;
case 4487653u:goto L4479e5;
default:goto out_flags;}
L447920:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4487456u);r4=p;}
{u32 x=7212491u,p=r4-4;ST(u32,4,p,x,4487458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4487463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4487471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4487472u);r4=p;}
r0=LD(u32,4,(7721152u),4487473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487480u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4487485u);
r6=r1;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4487493u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4487503u,4487498u);r4=p;pc=t;goto out;}
L44794f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4487506u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4487512u);
if(zf)goto L447973;
L447962:steps+=5;
r1=LD(u8,1,(2477u+r6),4487522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4487530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487531u);r4=p;}
{u32 t=4782144u,p=r4-4;ST(u32,4,p,4487537u,4487532u);r4=p;pc=t;goto out;}
L447971:steps+=1;
goto L447975;
L447973:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L447975:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4487541u);
r1=LD(u32,4,(800u+r6),4487549u);
ST(u32,4,(2272u+r6),r0,4487555u);
r2=LD(u32,4,(0u+r1),4487561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487563u);r4=p;}
r0=LD(u32,4,(12u+r2),4487564u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4487569u,4487567u);r4=p;pc=t;goto out;}
L447991:steps+=6;
r1=LD(u32,4,(800u+r6),4487569u);
r2=LD(u32,4,(0u+r1),4487575u);
r0=LD(u32,4,(2148u+r6),4487577u);
r2=LD(u32,4,(44u+r2),4487583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487586u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4487589u,4487587u);r4=p;pc=t;goto out;}
L4479a5:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4487594u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4487598u);r4=p;}
ST(u32,4,(24u+r1),15u,4487600u);
ST(u32,4,(20u+r1),0u,4487607u);
{u32 x=7322932u,p=r4-4;ST(u32,4,p,x,4487614u);r4=p;}
ST(u8,1,(4u+r1),0u,4487619u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4487628u,4487623u);r4=p;pc=t;goto out;}
L4479cc:steps+=2;
r7=LD(u32,4,(2272u+r6),4487628u);
{u32 t=4784816u,p=r4-4;ST(u32,4,p,4487639u,4487634u);r4=p;pc=t;goto out;}
L4479d7:steps+=3;
r6=LD(u32,4,(2436u+r6),4487639u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4479e5;
L4479e1:steps+=1;
{u32 x=LD(u32,4,(72u+r6),4487649u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4487649u);}
L4479e5:steps+=7;
r1=LD(u32,4,(16u+r4),4487653u);
ST(u32,4,(0u+X->fs),r1,4487657u);
{u32 x=LD(u32,4,r4,4487664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4487665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4487666u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4487670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4487680u:goto L447a00;
case 4487697u:goto L447a11;
case 4487711u:goto L447a1f;
case 4487730u:goto L447a32;
case 4487752u:goto L447a48;
case 4487756u:goto L447a4c;
case 4487767u:goto L447a57;
case 4487802u:goto L447a7a;
case 4487818u:goto L447a8a;
case 4487822u:goto L447a8e;
case 4487839u:goto L447a9f;
case 4487848u:goto L447aa8;
case 4487854u:goto L447aae;
case 4487864u:goto L447ab8;
case 4487868u:goto L447abc;
case 4487872u:goto L447ac0;
default:goto out_flags;}
L447a00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4487681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4487682u);r4=p;}
r7=r0;
r0=LD(u32,4,(2272u+r7),4487685u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447a32;
L447a11:steps+=5;
r1=LD(u32,4,(800u+r7),4487697u);
r2=LD(u32,4,(0u+r1),4487703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487705u);r4=p;}
r0=LD(u32,4,(16u+r2),4487706u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4487711u,4487709u);r4=p;pc=t;goto out;}
L447a1f:steps+=6;
r2=LD(u32,4,(0u+r7),4487711u);
r0=LD(u32,4,(2272u+r7),4487713u);
r2=LD(u32,4,(136u+r2),4487719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487725u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4487730u,4487728u);r4=p;pc=t;goto out;}
L447a32:steps+=5;
r1=LD(u32,4,(2432u+r7),4487730u);
ST(u32,4,(2272u+r7),r3,4487736u);
r0=LD(u32,4,(0u+r1),4487742u);
r2=LD(u32,4,(368u+r0),4487744u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4487752u,4487750u);r4=p;pc=t;goto out;}
L447a48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447a57;
L447a4c:steps+=2;
r6=LD(u32,4,(2432u+r7),4487756u);
{u32 t=4367168u,p=r4-4;ST(u32,4,p,4487767u,4487762u);r4=p;pc=t;goto out;}
L447a57:steps+=11;
r1=LD(u32,4,(884u+r7),4487767u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4487773u;if(X->exec(X->cpu,3,70171182978596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4487773u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4487779u);r4=p;}
ST(u8,1,(2392u+r7),((r3>>0)&255u),4487781u);
r0=LD(u32,4,(0u+r1),4487787u);
r2=LD(u32,4,(56u+r1),4487789u);
r0=LD(u32,4,(84u+r0),4487792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487795u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4487796u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4487796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487799u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4487802u,4487800u);r4=p;pc=t;goto out;}
L447a7a:steps+=4;
r6=LD(u32,4,(2468u+r7),4487802u);
r1=LD(u32,4,(4u+r6),4487808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487811u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4487812u),p=r4-4;ST(u32,4,p,4487818u,4487812u);r4=p;pc=t;goto out;}
L447a8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447ac0;
L447a8e:steps+=7;
r2=LD(u32,4,(44u+r6),4487822u);
r0=LD(u32,4,(4u+r6),4487825u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487828u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4487829u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487832u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4487833u),p=r4-4;ST(u32,4,p,4487839u,4487833u);r4=p;pc=t;goto out;}
L447a9f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447aae;
L447aa8:steps+=1;
ST(u8,1,(2393u+r7),((r3>>0)&255u),4487848u);
L447aae:steps+=3;
r7=LD(u32,4,(2436u+r7),4487854u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447abc;
L447ab8:steps+=1;
{u32 x=LD(u32,4,(72u+r7),4487864u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4487864u);}
L447abc:steps+=4;
{u32 x=LD(u32,4,r4,4487868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4487869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4487870u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4487871u);r4+=4;goto out;}
L447ac0:steps+=2;
ST(u8,1,(16u+r6),((r3>>0)&255u),4487872u);
{if(steps>=X->end){pc=4487854u;goto out_flags;}goto L447aae;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4487888u:goto L447ad0;
case 4487975u:goto L447b27;
case 4487992u:goto L447b38;
case 4487999u:goto L447b3f;
case 4488009u:goto L447b49;
case 4488012u:goto L447b4c;
case 4488048u:goto L447b70;
case 4488058u:goto L447b7a;
case 4488069u:goto L447b85;
default:goto out_flags;}
L447ad0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4487888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4487894u);r4=p;}
{u32 x=7174120u,p=r4-4;ST(u32,4,p,x,4487896u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4487901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487907u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487911u);r4=p;}
r0=LD(u32,4,(7721152u),4487912u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487919u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4487924u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487932u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4487933u);r4=p;}
r1=(16u+r4);
ST(u8,1,(2393u+r6),((r3>>0)&255u),4487942u);
ST(u8,1,(2392u+r6),((r3>>0)&255u),4487948u);
ST(u32,4,(40u+r4),15u,4487954u);
ST(u32,4,(36u+r4),r3,4487962u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4487966u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4487975u,4487970u);r4=p;pc=t;goto out;}
L447b27:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487975u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487980u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),r3,4487983u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4487992u,4487987u);r4=p;pc=t;goto out;}
L447b38:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4487992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447b4c;
L447b3f:steps+=3;
r1=LD(u32,4,(12u+r4),4487999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488003u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4488009u,4488004u);r4=p;pc=t;goto out;}
L447b49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447b4c:steps+=9;
ST(u32,4,(2260u+r6),4488048u,4488012u);
ST(u32,4,(2256u+r6),r6,4488022u);
r1=LD(u32,4,(40u+r4),4488028u);
ST(u32,4,(0u+X->fs),r1,4488032u);
{u32 x=LD(u32,4,r4,4488039u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4488040u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4488043u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4488044u);r4+=4;goto out;}
L447b70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4488048u);r4=p;}
r6=r1;
r0=r6;
{u32 t=4487680u,p=r4-4;ST(u32,4,p,4488058u,4488053u);r4=p;pc=t;goto out;}
L447b7a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488058u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488060u);r4=p;}
r1=r6;
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4488069u,4488064u);r4=p;pc=t;goto out;}
L447b85:steps+=2;
{u32 x=LD(u32,4,r4,4488069u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4488070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4488080u:goto L447b90;
case 4488136u:goto L447bc8;
case 4488152u:goto L447bd8;
case 4488168u:goto L447be8;
case 4488170u:goto L447bea;
case 4488172u:goto L447bec;
case 4488190u:goto L447bfe;
case 4488197u:goto L447c05;
case 4488207u:goto L447c0f;
case 4488210u:goto L447c12;
default:goto out_flags;}
L447b90:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4488080u);r4=p;}
{u32 x=7215267u,p=r4-4;ST(u32,4,p,x,4488082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4488087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488093u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4488097u);r4=p;}
r0=LD(u32,4,(7721152u),4488098u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488105u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4488110u);
r6=r1;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,4488118u);r4=p;}
ST(u32,4,(28u+r4),0u,4488123u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4488136u,4488131u);r4=p;pc=t;goto out;}
L447bc8:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4488139u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),1u,4488145u);
if(zf)goto L447bea;
L447bd8:steps+=6;
r2=LD(u32,4,(32u+r4),4488152u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488162u);r4=p;}
{u32 t=4198496u,p=r4-4;ST(u32,4,p,4488168u,4488163u);r4=p;pc=t;goto out;}
L447be8:steps+=1;
goto L447bec;
L447bea:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L447bec:steps+=6;
ST(u8,1,(24u+r4),0u,4488172u);
r2=LD(u32,4,(0u+r6),4488177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488179u);r4=p;}
r0=LD(u32,4,(296u+r2),4488180u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4488190u,4488188u);r4=p;pc=t;goto out;}
L447bfe:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4488190u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447c12;
L447c05:steps+=3;
r1=LD(u32,4,(40u+r4),4488197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4488207u,4488202u);r4=p;pc=t;goto out;}
L447c0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447c12:steps+=6;
r1=LD(u32,4,(16u+r4),4488210u);
ST(u32,4,(0u+X->fs),r1,4488214u);
{u32 x=LD(u32,4,r4,4488221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4488222u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4488226u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4488240u:goto L447c30;
case 4488253u:goto L447c3d;
case 4488273u:goto L447c51;
case 4488307u:goto L447c73;
default:goto out_flags;}
L447c30:steps+=5;
r0=LD(u32,4,(0u+r1),4488240u);
r2=LD(u32,4,(292u+r0),4488242u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4488248u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4488249u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4488253u,4488251u);r4=p;pc=t;goto out;}
L447c3d:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488253u);r4=p;}
{u32 x=7725584u,p=r4-4;ST(u32,4,p,x,4488255u);r4=p;}
{u32 x=7725524u,p=r4-4;ST(u32,4,p,x,4488260u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488267u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,4488273u,4488268u);r4=p;pc=t;goto out;}
L447c51:steps+=12;
r1=LD(u32,4,(40u+r4),4488273u);
r2=LD(u32,4,(36u+r4),4488277u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r0=LD(u32,4,(24u+r4),4488286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488290u);r4=p;}
r0=LD(u32,4,(16u+r4),4488291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488295u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488297u);r4=p;}
r0=LD(u32,4,(24u+r4),4488298u);
{u32 t=4424416u,p=r4-4;ST(u32,4,p,4488307u,4488302u);r4=p;pc=t;goto out;}
L447c73:steps+=2;
{u32 x=LD(u32,4,r4,4488307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4488308u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4488320u:goto L447c80;
case 4488335u:goto L447c8f;
case 4488348u:goto L447c9c;
case 4488357u:goto L447ca5;
case 4488373u:goto L447cb5;
case 4488381u:goto L447cbd;
case 4488391u:goto L447cc7;
case 4488401u:goto L447cd1;
case 4488418u:goto L447ce2;
case 4488428u:goto L447cec;
case 4488437u:goto L447cf5;
case 4488446u:goto L447cfe;
case 4488453u:goto L447d05;
case 4488455u:goto L447d07;
case 4488468u:goto L447d14;
case 4488477u:goto L447d1d;
case 4488487u:goto L447d27;
case 4488496u:goto L447d30;
case 4488505u:goto L447d39;
case 4488514u:goto L447d42;
case 4488523u:goto L447d4b;
case 4488533u:goto L447d55;
case 4488552u:goto L447d68;
case 4488562u:goto L447d72;
case 4488566u:goto L447d76;
case 4488576u:goto L447d80;
case 4488585u:goto L447d89;
case 4488590u:goto L447d8e;
case 4488594u:goto L447d92;
case 4488603u:goto L447d9b;
default:goto out_flags;}
L447c80:steps+=3;
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1273u+r6),4488326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447c9c;
L447c8f:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),4488335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d9b;
L447c9c:steps+=2;
{u32 x=LD(u32,4,(2432u+r6),4488348u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447cbd;
L447ca5:steps+=4;
r1=LD(u32,4,(2432u+r6),4488357u);
r0=LD(u32,4,(0u+r1),4488363u);
r2=LD(u32,4,(368u+r0),4488365u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4488373u,4488371u);r4=p;pc=t;goto out;}
L447cb5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447cbd:steps+=3;
r0=LD(u32,4,(2464u+r6),4488381u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447ce2;
L447cc7:steps+=3;
r1=LD(u32,4,(208u+r0),4488391u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447ce2;
L447cd1:steps+=4;
r0=LD(u32,4,(212u+r0),4488401u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf)goto L447d9b;
L447ce2:steps+=3;
r0=LD(u32,4,(2148u+r6),4488418u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d14;
L447cec:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4488428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d05;
L447cf5:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4488437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d05;
L447cfe:steps+=2;
r0=1u;
goto L447d07;
L447d05:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L447d07:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447d14:steps+=2;
{u32 x=LD(u32,4,(812u+r6),4488468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L447d9b;
L447d1d:steps+=3;
r0=LD(u32,4,(2060u+r6),4488477u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d30;
L447d27:steps+=2;
{u32 x=LD(u8,1,(213u+r0),4488487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d9b;
L447d30:steps+=2;
{u32 x=LD(u32,4,(2032u+r6),4488496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447d39:steps+=2;
{u32 x=LD(u8,1,(833u+r6),4488505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447d42:steps+=2;
{u32 x=LD(u8,1,(2392u+r6),4488514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447d4b:steps+=3;
r1=LD(u32,4,(7893156u),4488523u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d76;
L447d55:steps+=7;
r2=LD(u32,4,(0u+r1),4488533u);
r2=LD(u32,4,(32u+r2),4488535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488538u);r4=p;}
{u32 x=7322960u,p=r4-4;ST(u32,4,p,x,4488540u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488549u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4488552u,4488550u);r4=p;pc=t;goto out;}
L447d68:steps+=3;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488556u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4488562u,4488557u);r4=p;pc=t;goto out;}
L447d72:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d9b;
L447d76:steps+=3;
r1=LD(u32,4,(2436u+r6),4488566u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447d92;
L447d80:steps+=2;
{u32 x=LD(u8,1,(227u+r1),4488576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447d89:steps+=1;
{u32 t=4257824u,p=r4-4;ST(u32,4,p,4488590u,4488585u);r4=p;pc=t;goto out;}
L447d8e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447d9b;
L447d92:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4488602u);r4+=4;goto out;}
L447d9b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4488611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4488624u:goto L447db0;
case 4488644u:goto L447dc4;
case 4488650u:goto L447dca;
case 4488660u:goto L447dd4;
case 4488672u:goto L447de0;
case 4488674u:goto L447de2;
case 4488679u:goto L447de7;
case 4488694u:goto L447df6;
case 4488706u:goto L447e02;
case 4488718u:goto L447e0e;
default:goto out_flags;}
L447db0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4488624u);r4=p;}
r6=r0;
r0=LD(u32,4,(2444u+r6),4488627u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2392u+r6),1u,4488635u);
if(zf)goto L447dca;
L447dc4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488644u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4488650u,4488645u);r4=p;pc=t;goto out;}
L447dca:steps+=3;
r0=LD(u32,4,(2492u+r6),4488650u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447de2;
L447dd4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488660u);r4=p;}
r0=LD(u32,4,(2468u+r6),4488661u);
{u32 t=4682208u,p=r4-4;ST(u32,4,p,4488672u,4488667u);r4=p;pc=t;goto out;}
L447de0:steps+=2;
{u32 x=LD(u32,4,r4,4488672u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4488673u);r4+=4;goto out;}
L447de2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447e02;
L447de7:steps+=4;
r0=LD(u32,4,(848u+r6),4488679u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4488685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488687u);r4=p;}
{u32 t=LD(u32,4,(7230264u),4488688u),p=r4-4;ST(u32,4,p,4488694u,4488688u);r4=p;pc=t;goto out;}
L447df6:steps+=3;
r0=LD(u32,4,(2468u+r6),4488694u);
{u32 x=LD(u32,4,r4,4488700u);r4+=4;r6=x;}
{pc=4682368u;goto out_flags;}
L447e02:steps+=2;
ST(u8,1,(2477u+r6),0u,4488706u);
{u32 t=4487280u,p=r4-4;ST(u32,4,p,4488718u,4488713u);r4=p;pc=t;goto out;}
L447e0e:steps+=2;
{u32 x=LD(u32,4,r4,4488718u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4488719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4488720u:goto L447e10;
case 4488749u:goto L447e2d;
case 4488758u:goto L447e36;
case 4488767u:goto L447e3f;
case 4488774u:goto L447e46;
case 4488782u:goto L447e4e;
case 4488803u:goto L447e63;
case 4488814u:goto L447e6e;
case 4488818u:goto L447e72;
case 4488841u:goto L447e89;
case 4488852u:goto L447e94;
case 4488856u:goto L447e98;
case 4488861u:goto L447e9d;
case 4488882u:goto L447eb2;
case 4488893u:goto L447ebd;
case 4488897u:goto L447ec1;
case 4488920u:goto L447ed8;
case 4488931u:goto L447ee3;
case 4488935u:goto L447ee7;
case 4488940u:goto L447eec;
case 4488961u:goto L447f01;
case 4488972u:goto L447f0c;
case 4488976u:goto L447f10;
case 4488997u:goto L447f25;
case 4489011u:goto L447f33;
case 4489032u:goto L447f48;
case 4489043u:goto L447f53;
case 4489047u:goto L447f57;
case 4489068u:goto L447f6c;
case 4489082u:goto L447f7a;
case 4489084u:goto L447f7c;
case 4489086u:goto L447f7e;
case 4489091u:goto L447f83;
case 4489096u:goto L447f88;
case 4489101u:goto L447f8d;
case 4489105u:goto L447f91;
case 4489115u:goto L447f9b;
default:goto out_flags;}
L447e10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4488720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4488730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4488731u);r4=p;}
r6=r1;
r0=LD(u32,4,(2492u+r6),4488734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4488742u);r4=p;}
if(zf)goto L447f9b;
L447e2d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447f9b;
L447e36:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447f9b;
L447e3f:steps+=2;
r0=r6;
{u32 t=4480848u,p=r4-4;ST(u32,4,p,4488774u,4488769u);r4=p;pc=t;goto out;}
L447e46:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447f9b;
L447e4e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488782u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4488789u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4488793u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4488803u,4488798u);r4=p;pc=t;goto out;}
L447e63:steps+=2;
r1=LD(u32,4,(2444u+r6),4488803u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4488814u,4488809u);r4=p;pc=t;goto out;}
L447e6e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447e98;
L447e72:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488818u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488820u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4488827u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4488831u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4488841u,4488836u);r4=p;pc=t;goto out;}
L447e89:steps+=2;
r1=LD(u32,4,(2444u+r6),4488841u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4488852u,4488847u);r4=p;pc=t;goto out;}
L447e94:steps+=2;
r5=r0;
goto L447e9d;
L447e98:steps+=1;
r5=4u;
L447e9d:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488861u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4488868u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4488872u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4488882u,4488877u);r4=p;pc=t;goto out;}
L447eb2:steps+=2;
r1=LD(u32,4,(2444u+r6),4488882u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4488893u,4488888u);r4=p;pc=t;goto out;}
L447ebd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447ee7;
L447ec1:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488897u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488899u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4488906u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4488910u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4488920u,4488915u);r4=p;pc=t;goto out;}
L447ed8:steps+=2;
r1=LD(u32,4,(2444u+r6),4488920u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4488931u,4488926u);r4=p;pc=t;goto out;}
L447ee3:steps+=2;
r7=r0;
goto L447eec;
L447ee7:steps+=1;
r7=1u;
L447eec:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4488940u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4488947u);
{u32 x=7307492u,p=r4-4;ST(u32,4,p,x,4488951u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4488961u,4488956u);r4=p;pc=t;goto out;}
L447f01:steps+=2;
r1=LD(u32,4,(2444u+r6),4488961u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4488972u,4488967u);r4=p;pc=t;goto out;}
L447f0c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447f33;
L447f10:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4488981u);
{u32 x=7307492u,p=r4-4;ST(u32,4,p,x,4488985u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4488997u,4488992u);r4=p;pc=t;goto out;}
L447f25:steps+=4;
r0=LD(u32,4,(2444u+r6),4488997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489003u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4489011u,4489006u);r4=p;pc=t;goto out;}
L447f33:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4489011u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4489018u);
{u32 x=7322980u,p=r4-4;ST(u32,4,p,x,4489022u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4489032u,4489027u);r4=p;pc=t;goto out;}
L447f48:steps+=2;
r1=LD(u32,4,(2444u+r6),4489032u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4489043u,4489038u);r4=p;pc=t;goto out;}
L447f53:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447f7c;
L447f57:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4489052u);
{u32 x=7322980u,p=r4-4;ST(u32,4,p,x,4489056u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4489068u,4489063u);r4=p;pc=t;goto out;}
L447f6c:steps+=4;
r1=LD(u32,4,(2444u+r6),4489068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489074u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4489082u,4489077u);r4=p;pc=t;goto out;}
L447f7a:steps+=1;
goto L447f7e;
L447f7c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L447f7e:steps+=2;
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L447f9b;
L447f83:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L447f91;
L447f88:steps+=2;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L447f91;
L447f8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447f9b;
L447f91:steps+=8;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4489107u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4489108u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4489109u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4489110u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4489113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4489114u);r4+=4;goto out;}
L447f9b:steps+=8;
{u32 x=LD(u32,4,r4,4489115u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4489118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4489119u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4489120u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4489123u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4489124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f447fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489136u:goto L447fb0;
case 4489164u:goto L447fcc;
case 4489171u:goto L447fd3;
case 4489175u:goto L447fd7;
case 4489200u:goto L447ff0;
case 4489236u:goto L448014;
case 4489248u:goto L448020;
default:goto out_flags;}
L447fb0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4489136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489143u);r4=p;}
r6=r1;
r1=LD(u32,4,(2432u+r6),4489146u);
r0=LD(u32,4,(0u+r1),4489152u);
r2=LD(u32,4,(372u+r0),4489154u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4489160u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4489164u,4489162u);r4=p;pc=t;goto out;}
L447fcc:steps+=2;
r1=r6;
{u32 t=4488720u,p=r4-4;ST(u32,4,p,4489171u,4489166u);r4=p;pc=t;goto out;}
L447fd3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447ff0;
L447fd7:steps+=8;
r0=LD(u32,4,(2432u+r6),4489175u);
{u32 x=r0,y=(432u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),4489264u,4489186u);
ST(u32,4,(0u+r0),r6,4489193u);
{u32 x=LD(u32,4,r4,4489195u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4489198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4489199u);r4+=4;goto out;}
L447ff0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(32u+r4),r4,4489205u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4489211u);r4=p;}
ST(u32,4,(24u+r1),15u,4489213u);
ST(u32,4,(20u+r1),r0,4489220u);
{u32 x=7322992u,p=r4-4;ST(u32,4,p,x,4489223u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4489228u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4489236u,4489231u);r4=p;pc=t;goto out;}
L448014:steps+=3;
r0=LD(u32,4,(2432u+r6),4489236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489242u);r4=p;}
{u32 t=4423984u,p=r4-4;ST(u32,4,p,4489248u,4489243u);r4=p;pc=t;goto out;}
L448020:steps+=4;
{u32 x=LD(u32,4,r4,4489248u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4489251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4489252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489264u:goto L448030;
default:goto out_flags;}
L448030:steps+=2;
ST(u8,1,(2393u+r1),1u,4489264u);
{pc=LD(u32,4,r4,4489271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489280u:goto L448040;
case 4489320u:goto L448068;
case 4489330u:goto L448072;
case 4489338u:goto L44807a;
case 4489357u:goto L44808d;
case 4489378u:goto L4480a2;
case 4489454u:goto L4480ee;
case 4489456u:goto L4480f0;
default:goto out_flags;}
L448040:steps+=16;
r0=LD(u32,4,(24u+r4),4489280u);
r2=LD(u32,4,(20u+r4),4489284u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489292u);r4=p;}
r7=LD(u32,4,(28u+r4),4489293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489297u);r4=p;}
r0=LD(u32,4,(44u+r4),4489298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489302u);r4=p;}
r2=LD(u32,4,(44u+r4),4489303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489307u);r4=p;}
r0=LD(u32,4,(44u+r4),4489308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489314u);r4=p;}
{u32 t=5548848u,p=r4-4;ST(u32,4,p,4489320u,4489315u);r4=p;pc=t;goto out;}
L448068:steps+=3;
{u32 x=r7,y=(20025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L44807a;
L448072:steps+=2;
{u32 x=r7,y=(10025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4480f0;
L44807a:steps+=6;
r2=LD(u32,4,(0u+r6),4489338u);
r0=LD(u32,4,(136u+r2),4489340u);
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,4489346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4489351u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4489357u,4489355u);r4=p;pc=t;goto out;}
L44808d:steps+=6;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4489357u);r4=p;}
r2=28u;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4489364u);r4=p;}
r1=(14u+r2);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4489378u,4489373u);r4=p;pc=t;goto out;}
L4480a2:steps+=22;
r1=LD(u32,4,(0u+r0),4489378u);
ST(u32,4,(284u+r6),r1,4489380u);
r2=LD(u32,4,(4u+r0),4489386u);
ST(u32,4,(288u+r6),r2,4489389u);
r1=LD(u32,4,(8u+r0),4489395u);
ST(u32,4,(292u+r6),r1,4489398u);
r2=LD(u32,4,(12u+r0),4489404u);
r1=LD(u32,4,(60u+r6),4489407u);
r0=LD(u32,4,(0u+r6),4489410u);
r0=LD(u32,4,(160u+r0),4489412u);
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489421u);r4=p;}
r1=LD(u32,4,(52u+r6),4489422u);
ST(u32,4,(296u+r6),r2,4489425u);
r2=LD(u32,4,(56u+r6),4489431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489434u);r4=p;}
r2=LD(u32,4,(48u+r6),4489435u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489439u);r4=p;}
r1=r6;
ST(u32,4,(300u+r6),25u,4489442u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4489454u,4489452u);r4=p;pc=t;goto out;}
L4480ee:steps+=1;
r0=r6;
L4480f0:steps+=4;
{u32 x=LD(u32,4,r4,4489456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4489457u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489461u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489472u:goto L448100;
case 4489524u:goto L448134;
case 4489533u:goto L44813d;
case 4489565u:goto L44815d;
case 4489585u:goto L448171;
case 4489592u:goto L448178;
case 4489602u:goto L448182;
case 4489605u:goto L448185;
case 4489610u:goto L44818a;
case 4489615u:goto L44818f;
case 4489621u:goto L448195;
case 4489628u:goto L44819c;
case 4489655u:goto L4481b7;
case 4489662u:goto L4481be;
default:goto out_flags;}
L448100:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4489472u);r4=p;}
{u32 x=7143192u,p=r4-4;ST(u32,4,p,x,4489474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4489479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489485u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489489u);r4=p;}
r0=LD(u32,4,(7721152u),4489490u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489497u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4489502u);
r0=LD(u32,4,(876u+r6),4489508u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),((r3>>0)&255u),4489518u);
if(zf)goto L44813d;
L448134:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r0),4489524u)))<<0)&255u);
ST(u8,1,(11u+r4),((r0>>0)&255u),4489527u);
goto L448185;
L44813d:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4489533u);r4=p;}
{u32 x=7323024u,p=r4-4;ST(u32,4,p,x,4489535u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4489544u);
ST(u32,4,(40u+r4),r3,4489552u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4489556u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4489565u,4489560u);r4=p;pc=t;goto out;}
L44815d:steps+=6;
r1=(11u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489569u);r4=p;}
r1=(16u+r4);
r2=r6;
ST(u32,4,(52u+r4),r3,4489576u);
{u32 t=5568160u,p=r4-4;ST(u32,4,p,4489585u,4489580u);r4=p;pc=t;goto out;}
L448171:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4489585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448185;
L448178:steps+=3;
r2=LD(u32,4,(16u+r4),4489592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4489602u,4489597u);r4=p;pc=t;goto out;}
L448182:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448185:steps+=1;
{u32 t=5420960u,p=r4-4;ST(u32,4,p,4489610u,4489605u);r4=p;pc=t;goto out;}
L44818a:steps+=1;
{u32 t=5421040u,p=r4-4;ST(u32,4,p,4489615u,4489610u);r4=p;pc=t;goto out;}
L44818f:steps+=2;
{u32 x=LD(u8,1,(11u+r4),4489615u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4481b7;
L448195:steps+=2;
{u32 x=r0,y=(2400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4481be;
L44819c:steps+=7;
ST(u32,4,(200u+r6),16u,4489628u);
r1=LD(u32,4,(40u+r4),4489638u);
ST(u32,4,(0u+X->fs),r1,4489642u);
{u32 x=LD(u32,4,r4,4489649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4489650u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489654u);r4+=4;goto out;}
L4481b7:steps+=2;
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4489628u;goto out_flags;}goto L44819c;}
L4481be:steps+=7;
ST(u32,4,(200u+r6),32u,4489662u);
r1=LD(u32,4,(40u+r4),4489672u);
ST(u32,4,(0u+X->fs),r1,4489676u);
{u32 x=LD(u32,4,r4,4489683u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4489684u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4481e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489696u:goto L4481e0;
case 4489707u:goto L4481eb;
case 4489711u:goto L4481ef;
case 4489719u:goto L4481f7;
case 4489723u:goto L4481fb;
case 4489735u:goto L448207;
case 4489766u:goto L448226;
case 4489780u:goto L448234;
case 4489787u:goto L44823b;
case 4489792u:goto L448240;
case 4489807u:goto L44824f;
default:goto out_flags;}
L4481e0:steps+=5;
r1=LD(u32,4,(4u+r6),4489696u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489704u);r4=p;}
if(!zf)goto L4481ef;
L4481eb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4481f7;
L4481ef:steps+=3;
r2=LD(u32,4,(8u+r6),4489711u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4481f7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448234;
L4481fb:steps+=5;
r0=LD(u32,4,(12u+r6),4489723u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L448234;
L448207:steps+=10;
r7=LD(u32,4,(8u+r6),4489735u);
ST(u8,1,(8u+r4),0u,4489738u);
r0=LD(u32,4,(8u+r4),4489743u);
r1=LD(u32,4,(8u+r4),4489747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489751u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489753u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4512368u,p=r4-4;ST(u32,4,p,4489766u,4489761u);r4=p;pc=t;goto out;}
L448226:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4489772u);
{u32 x=LD(u32,4,r4,4489775u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489779u);r4+=4;goto out;}
L448234:steps+=3;
r7=LD(u32,4,(8u+r6),4489780u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448240;
L44823b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4489792u,4489787u);r4=p;pc=t;goto out;}
L448240:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489794u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489799u);r4=p;}
r0=r6;
{u32 t=4492032u,p=r4-4;ST(u32,4,p,4489807u,4489802u);r4=p;pc=t;goto out;}
L44824f:steps+=3;
{u32 x=LD(u32,4,r4,4489807u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489824u:goto L448260;
case 4489835u:goto L44826b;
case 4489839u:goto L44826f;
case 4489847u:goto L448277;
case 4489851u:goto L44827b;
case 4489863u:goto L448287;
case 4489881u:goto L448299;
case 4489888u:goto L4482a0;
case 4489893u:goto L4482a5;
case 4489908u:goto L4482b4;
default:goto out_flags;}
L448260:steps+=5;
r1=LD(u32,4,(4u+r6),4489824u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489832u);r4=p;}
if(!zf)goto L44826f;
L44826b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L448277;
L44826f:steps+=3;
r2=LD(u32,4,(8u+r6),4489839u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L448277:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448299;
L44827b:steps+=5;
r0=LD(u32,4,(12u+r6),4489851u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L448299;
L448287:steps+=8;
r0=LD(u32,4,(8u+r6),4489863u);
r1=LD(u32,4,(0u+r3),4489866u);
ST(u32,4,(0u+r0),r1,4489868u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4489873u);
{u32 x=LD(u32,4,r4,4489876u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489880u);r4+=4;goto out;}
L448299:steps+=3;
r7=LD(u32,4,(8u+r6),4489881u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4482a5;
L4482a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4489893u,4489888u);r4=p;pc=t;goto out;}
L4482a5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489895u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489900u);r4=p;}
r0=r6;
{u32 t=4492368u,p=r4-4;ST(u32,4,p,4489908u,4489903u);r4=p;pc=t;goto out;}
L4482b4:steps+=3;
{u32 x=LD(u32,4,r4,4489908u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4482c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489920u:goto L4482c0;
case 4489952u:goto L4482e0;
case 4489954u:goto L4482e2;
case 4489960u:goto L4482e8;
case 4489970u:goto L4482f2;
case 4489974u:goto L4482f6;
case 4489977u:goto L4482f9;
case 4489983u:goto L4482ff;
case 4489997u:goto L44830d;
case 4490004u:goto L448314;
case 4490021u:goto L448325;
case 4490047u:goto L44833f;
case 4490056u:goto L448348;
case 4490064u:goto L448350;
case 4490071u:goto L448357;
case 4490091u:goto L44836b;
case 4490117u:goto L448385;
default:goto out_flags;}
L4482c0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4489923u);r4=p;}
r5=LD(u32,4,(24u+r4),4489924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489928u);r4=p;}
r6=LD(u32,4,(32u+r4),4489929u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489933u);r4=p;}
r7=LD(u32,4,(4u+r3),4489934u);
r0=LD(u32,4,(4u+r7),4489937u);
{u32 x=LD(u8,1,(17u+r0),4489940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4489946u);
if(!zf)goto L4482ff;
L4482e0:steps+=1;
r2=LD(u32,4,(0u+r6),4489952u);
L4482e2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4489954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4489964u);
if(zf)goto L4482f6;
goto L4482f2;
L4482e8:steps+=7;
{u32 x=r2,y=r0;r0=x;r2=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4489961u;if(X->exec(X->cpu,34,215857005612168ull,17179869300ull,0ull)){X->fault=3;*X->steps=steps;return 4489961u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(LD(u32,4,(2021656640u+r3),4489973u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),4489979u),y=(r0)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4489979u);}
if(zf){if(steps>=X->end){pc=4489954u;goto out_flags;}goto L4482e2;}
goto L4482ff;
L4482f2:steps+=2;
r0=LD(u32,4,(0u+r0),4489970u);
goto L4482f9;
L4482f6:steps+=1;
r0=LD(u32,4,(8u+r0),4489974u);
L4482f9:steps+=2;
{u32 x=LD(u8,1,(17u+r0),4489977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4489954u;goto out_flags;}goto L4482e2;}
L4482ff:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4489987u);
ST(u32,4,(16u+r4),r3,4489991u);
if(zf)goto L448350;
L44830d:steps+=3;
r0=LD(u32,4,(4u+r3),4489997u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4490000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44833f;
L448314:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4490004u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4490005u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490011u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4492512u,p=r4-4;ST(u32,4,p,4490021u,4490016u);r4=p;pc=t;goto out;}
L448325:steps+=11;
r2=LD(u32,4,(0u+r0),4490021u);
r0=LD(u32,4,(4u+r0),4490023u);
ST(u32,4,(4u+r5),r0,4490026u);
ST(u32,4,(0u+r5),r2,4490029u);
ST(u8,1,(8u+r5),1u,4490032u);
r0=r5;
{u32 x=LD(u32,4,r4,4490038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4490039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4490040u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4490044u);r4+=12;goto out;}
L44833f:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,4490056u,4490051u);r4=p;pc=t;goto out;}
L448348:steps+=2;
r0=LD(u32,4,(20u+r4),4490056u);
r6=LD(u32,4,(36u+r4),4490060u);
L448350:steps+=3;
r1=LD(u32,4,(12u+r0),4490064u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4490067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L448385;
L448357:steps+=8;
r2=LD(u32,4,(32u+r4),4490071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4490075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4490076u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490083u);r4=p;}
r7=r3;
{u32 t=4492512u,p=r4-4;ST(u32,4,p,4490091u,4490086u);r4=p;pc=t;goto out;}
L44836b:steps+=11;
r1=LD(u32,4,(0u+r0),4490091u);
r2=LD(u32,4,(4u+r0),4490093u);
ST(u32,4,(0u+r5),r1,4490096u);
ST(u32,4,(4u+r5),r2,4490099u);
ST(u8,1,(8u+r5),1u,4490102u);
r0=r5;
{u32 x=LD(u32,4,r4,4490108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4490109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4490110u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4490114u);r4+=12;goto out;}
L448385:steps+=10;
r1=LD(u32,4,(16u+r4),4490117u);
{u32 x=LD(u32,4,r4,4490121u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4490122u);
{u32 x=LD(u32,4,r4,4490125u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4490126u);
ST(u8,1,(8u+r5),0u,4490129u);
r0=r5;
{u32 x=LD(u32,4,r4,4490135u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4490139u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4483a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4490144u:goto L4483a0;
case 4490197u:goto L4483d5;
case 4490232u:goto L4483f8;
case 4490250u:goto L44840a;
case 4490273u:goto L448421;
case 4490288u:goto L448430;
case 4490296u:goto L448438;
case 4490301u:goto L44843d;
case 4490310u:goto L448446;
case 4490314u:goto L44844a;
case 4490325u:goto L448455;
case 4490334u:goto L44845e;
case 4490337u:goto L448461;
case 4490345u:goto L448469;
case 4490350u:goto L44846e;
case 4490354u:goto L448472;
case 4490358u:goto L448476;
case 4490361u:goto L448479;
case 4490368u:goto L448480;
case 4490374u:goto L448486;
case 4490378u:goto L44848a;
case 4490388u:goto L448494;
case 4490398u:goto L44849e;
case 4490400u:goto L4484a0;
case 4490412u:goto L4484ac;
case 4490418u:goto L4484b2;
case 4490425u:goto L4484b9;
case 4490432u:goto L4484c0;
case 4490437u:goto L4484c5;
case 4490449u:goto L4484d1;
case 4490453u:goto L4484d5;
case 4490462u:goto L4484de;
case 4490465u:goto L4484e1;
case 4490479u:goto L4484ef;
case 4490487u:goto L4484f7;
case 4490492u:goto L4484fc;
case 4490499u:goto L448503;
case 4490503u:goto L448507;
case 4490506u:goto L44850a;
case 4490524u:goto L44851c;
case 4490539u:goto L44852b;
case 4490551u:goto L448537;
case 4490560u:goto L448540;
case 4490566u:goto L448546;
case 4490575u:goto L44854f;
case 4490590u:goto L44855e;
case 4490593u:goto L448561;
case 4490599u:goto L448567;
case 4490606u:goto L44856e;
case 4490614u:goto L448576;
case 4490622u:goto L44857e;
case 4490637u:goto L44858d;
case 4490640u:goto L448590;
case 4490663u:goto L4485a7;
case 4490665u:goto L4485a9;
case 4490671u:goto L4485af;
case 4490686u:goto L4485be;
case 4490688u:goto L4485c0;
case 4490694u:goto L4485c6;
case 4490702u:goto L4485ce;
case 4490709u:goto L4485d5;
case 4490713u:goto L4485d9;
case 4490730u:goto L4485ea;
case 4490732u:goto L4485ec;
case 4490739u:goto L4485f3;
case 4490755u:goto L448603;
case 4490757u:goto L448605;
case 4490779u:goto L44861b;
case 4490782u:goto L44861e;
case 4490792u:goto L448628;
case 4490802u:goto L448632;
case 4490808u:goto L448638;
default:goto out_flags;}
L4483a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4490144u);r4=p;}
{u32 x=7104984u,p=r4-4;ST(u32,4,p,x,4490146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4490151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4490163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4490164u);r4=p;}
r0=LD(u32,4,(7721152u),4490165u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490172u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4490177u);
r5=LD(u32,4,(104u+r4),4490183u);
r0=LD(u32,4,(116u+r4),4490187u);
{u32 x=LD(u8,1,(17u+r0),4490191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448421;
L4483d5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4490197u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4490201u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4490210u);
ST(u32,4,(48u+r4),r6,4490218u);
ST(u8,1,(32u+r4),0u,4490222u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4490232u,4490227u);r4=p;pc=t;goto out;}
L4483f8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490236u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4490241u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4490250u,4490245u);r4=p;pc=t;goto out;}
L44840a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4490250u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490259u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4490260u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4490273u,4490268u);r4=p;pc=t;goto out;}
L448421:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4490279u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4490288u,4490283u);r4=p;pc=t;goto out;}
L448430:steps+=3;
r0=LD(u32,4,(0u+r3),4490288u);
{u32 x=LD(u8,1,(17u+r0),4490290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44843d;
L448438:steps+=2;
r7=LD(u32,4,(8u+r3),4490296u);
goto L448455;
L44843d:steps+=3;
r2=LD(u32,4,(8u+r3),4490301u);
{u32 x=LD(u8,1,(17u+r2),4490304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44844a;
L448446:steps+=2;
r7=r0;
goto L448455;
L44844a:steps+=4;
r1=LD(u32,4,(116u+r4),4490314u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4490320u);
if(!zf)goto L4484c5;
L448455:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4490325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4490329u);
if(!zf)goto L448461;
L44845e:steps+=1;
ST(u32,4,(4u+r7),r6,4490334u);
L448461:steps+=3;
r0=LD(u32,4,(4u+r5),4490337u);
{u32 x=LD(u32,4,(4u+r0),4490340u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44846e;
L448469:steps+=2;
ST(u32,4,(4u+r0),r7,4490345u);
goto L448479;
L44846e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4490350u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448476;
L448472:steps+=2;
ST(u32,4,(0u+r6),r7,4490354u);
goto L448479;
L448476:steps+=1;
ST(u32,4,(8u+r6),r7,4490358u);
L448479:steps+=3;
r2=LD(u32,4,(4u+r5),4490361u);
{u32 x=LD(u32,4,(0u+r2),4490364u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4484a0;
L448480:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4490368u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44848a;
L448486:steps+=2;
r1=r6;
goto L44849e;
L44848a:steps+=4;
r0=LD(u32,4,(0u+r7),4490378u);
{u32 x=LD(u8,1,(17u+r0),4490380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L44849e;
L448494:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4490390u);
{u32 x=LD(u8,1,(17u+r0),4490392u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4490388u;goto out_flags;}goto L448494;}
L44849e:steps+=1;
ST(u32,4,(0u+r2),r1,4490398u);
L4484a0:steps+=4;
r3=LD(u32,4,(4u+r5),4490400u);
r0=LD(u32,4,(104u+r4),4490403u);
{u32 x=LD(u32,4,(8u+r3),4490407u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44851c;
L4484ac:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4490412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4484b9;
L4484b2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4490420u);
goto L44851c;
L4484b9:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,4490432u,4490427u);r4=p;pc=t;goto out;}
L4484c0:steps+=2;
ST(u32,4,(8u+r3),r0,4490432u);
goto L44851c;
L4484c5:steps+=5;
ST(u32,4,(4u+r0),r1,4490437u);
r2=LD(u32,4,(0u+r3),4490440u);
ST(u32,4,(0u+r1),r2,4490442u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4490444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4484d5;
L4484d1:steps+=2;
r6=r1;
goto L4484ef;
L4484d5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4490453u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4490457u);
if(!zf)goto L4484e1;
L4484de:steps+=1;
ST(u32,4,(4u+r7),r6,4490462u);
L4484e1:steps+=5;
ST(u32,4,(0u+r6),r7,4490465u);
r0=LD(u32,4,(8u+r3),4490467u);
ST(u32,4,(8u+r1),r0,4490470u);
r2=LD(u32,4,(8u+r3),4490473u);
ST(u32,4,(4u+r2),r1,4490476u);
L4484ef:steps+=3;
r0=LD(u32,4,(4u+r5),4490479u);
{u32 x=LD(u32,4,(4u+r0),4490482u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4484fc;
L4484f7:steps+=2;
ST(u32,4,(4u+r0),r1,4490487u);
goto L44850a;
L4484fc:steps+=3;
r0=LD(u32,4,(4u+r3),4490492u);
{u32 x=LD(u32,4,(0u+r0),4490495u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448507;
L448503:steps+=2;
ST(u32,4,(0u+r0),r1,4490499u);
goto L44850a;
L448507:steps+=1;
ST(u32,4,(8u+r0),r1,4490503u);
L44850a:steps+=6;
r0=LD(u32,4,(4u+r3),4490506u);
ST(u32,4,(4u+r1),r0,4490509u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),4490512u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),4490515u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4490518u);
ST(u8,1,(16u+r3),((r0>>0)&255u),4490521u);
L44851c:steps+=4;
r0=LD(u32,4,(104u+r4),4490524u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),4490530u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44861e;
L44852b:steps+=3;
r1=LD(u32,4,(4u+r5),4490539u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4490542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44861b;
L448537:steps+=2;
{u32 x=LD(u8,1,(16u+r7),4490551u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44861b;
L448540:steps+=3;
r1=LD(u32,4,(0u+r6),4490560u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4485a9;
L448546:steps+=3;
r1=LD(u32,4,(8u+r6),4490566u);
{u32 x=LD(u8,1,(16u+r1),4490569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448561;
L44854f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4490575u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490578u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4490581u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4490590u,4490585u);r4=p;pc=t;goto out;}
L44855e:steps+=1;
r1=LD(u32,4,(8u+r6),4490590u);
L448561:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4490593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4485d9;
L448567:steps+=3;
r2=LD(u32,4,(0u+r1),4490599u);
{u32 x=LD(u8,1,(16u+r2),4490601u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448576;
L44856e:steps+=3;
r0=LD(u32,4,(8u+r1),4490606u);
{u32 x=LD(u8,1,(16u+r0),4490609u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4485d5;
L448576:steps+=3;
r2=LD(u32,4,(8u+r1),4490614u);
{u32 x=LD(u8,1,(16u+r2),4490617u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448590;
L44857e:steps+=5;
r0=LD(u32,4,(0u+r1),4490622u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4490624u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490627u);r4=p;}
ST(u8,1,(16u+r1),0u,4490628u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4490637u,4490632u);r4=p;pc=t;goto out;}
L44858d:steps+=1;
r1=LD(u32,4,(8u+r6),4490637u);
L448590:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4490640u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4490643u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4490646u);
r0=LD(u32,4,(8u+r1),4490649u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490652u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4490655u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4490663u,4490658u);r4=p;pc=t;goto out;}
L4485a7:steps+=1;
goto L44861b;
L4485a9:steps+=2;
{u32 x=LD(u8,1,(16u+r1),4490665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4485c0;
L4485af:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4490671u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490674u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4490677u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4490686u,4490681u);r4=p;pc=t;goto out;}
L4485be:steps+=1;
r1=LD(u32,4,(0u+r6),4490686u);
L4485c0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4490688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4485d9;
L4485c6:steps+=3;
r2=LD(u32,4,(8u+r1),4490694u);
{u32 x=LD(u8,1,(16u+r2),4490697u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4485ec;
L4485ce:steps+=3;
r0=LD(u32,4,(0u+r1),4490702u);
{u32 x=LD(u8,1,(16u+r0),4490704u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4485ec;
L4485d5:steps+=1;
ST(u8,1,(16u+r1),0u,4490709u);
L4485d9:steps+=5;
r1=LD(u32,4,(4u+r5),4490713u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4490718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4490721u);
if(!zf){if(steps>=X->end){pc=4490551u;goto out_flags;}goto L448537;}
L4485ea:steps+=1;
goto L44861b;
L4485ec:steps+=3;
r2=LD(u32,4,(0u+r1),4490732u);
{u32 x=LD(u8,1,(16u+r2),4490734u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448605;
L4485f3:steps+=5;
r0=LD(u32,4,(8u+r1),4490739u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4490742u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490745u);r4=p;}
ST(u8,1,(16u+r1),0u,4490746u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4490755u,4490750u);r4=p;pc=t;goto out;}
L448603:steps+=1;
r1=LD(u32,4,(0u+r6),4490755u);
L448605:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4490757u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4490760u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4490763u);
r0=LD(u32,4,(0u+r1),4490766u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4490768u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4490771u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4490779u,4490774u);r4=p;pc=t;goto out;}
L44861b:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),4490779u);
L44861e:steps+=3;
r1=LD(u32,4,(104u+r4),4490782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490786u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4490792u,4490787u);r4=p;pc=t;goto out;}
L448628:steps+=4;
r0=LD(u32,4,(8u+r5),4490792u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448638;
L448632:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4490805u);
L448638:steps+=14;
r0=LD(u32,4,(108u+r4),4490808u);
r2=LD(u32,4,(112u+r4),4490812u);
r1=LD(u32,4,(116u+r4),4490816u);
ST(u32,4,(0u+r0),r2,4490820u);
ST(u32,4,(4u+r0),r1,4490822u);
r1=LD(u32,4,(88u+r4),4490825u);
ST(u32,4,(0u+X->fs),r1,4490829u);
{u32 x=LD(u32,4,r4,4490836u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4490837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4490838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4490839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4490840u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4490844u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4490848u:goto L448660;
case 4490864u:goto L448670;
case 4490866u:goto L448672;
case 4490871u:goto L448677;
case 4490876u:goto L44867c;
case 4490880u:goto L448680;
case 4490886u:goto L448686;
case 4490901u:goto L448695;
case 4490908u:goto L44869c;
case 4490927u:goto L4486af;
default:goto out_flags;}
L448660:steps+=6;
r2=LD(u32,4,(4u+r6),4490848u);
r1=LD(u32,4,(4u+r2),4490851u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),4490857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4490861u);r4=p;}
if(!zf)goto L448686;
L448670:steps+=1;
r7=LD(u32,4,(0u+r3),4490864u);
L448672:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4490866u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44867c;
L448677:steps+=2;
r1=LD(u32,4,(8u+r1),4490871u);
goto L448680;
L44867c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4490878u);
L448680:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4490880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4490866u;goto out_flags;}goto L448672;}
L448686:steps+=5;
r1=LD(u32,4,(4u+r6),4490886u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4490891u);
ST(u32,4,(8u+r4),r6,4490895u);
if(zf)goto L4486af;
L448695:steps+=3;
r7=LD(u32,4,(0u+r3),4490901u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4490903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4486af;
L44869c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4490912u);
r1=LD(u32,4,(4u+r1),4490914u);
ST(u32,4,(0u+r0),r2,4490917u);
ST(u32,4,(4u+r0),r1,4490919u);
{u32 x=LD(u32,4,r4,4490922u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4490926u);r4+=4;goto out;}
L4486af:steps+=10;
ST(u32,4,(20u+r4),r1,4490927u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4490935u);
r2=LD(u32,4,(0u+r1),4490939u);
r1=LD(u32,4,(4u+r1),4490941u);
ST(u32,4,(0u+r0),r2,4490944u);
ST(u32,4,(4u+r0),r1,4490946u);
{u32 x=LD(u32,4,r4,4490949u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4490953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4486d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4490960u:goto L4486d0;
case 4490967u:goto L4486d7;
case 4490995u:goto L4486f3;
case 4491000u:goto L4486f8;
default:goto out_flags;}
L4486d0:steps+=3;
r0=LD(u32,4,(4u+r6),4490960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4486f3;
L4486d7:steps+=11;
r1=LD(u32,4,(8u+r6),4490967u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4490977u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4490977u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4486f8;
L4486f3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4491000u,4490995u);r4=p;pc=t;goto out;}
L4486f8:steps+=5;
r1=LD(u32,4,(4u+r6),4491000u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4491015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4491024u:goto L448710;
case 4491042u:goto L448722;
case 4491046u:goto L448726;
case 4491070u:goto L44873e;
case 4491074u:goto L448742;
case 4491102u:goto L44875e;
case 4491134u:goto L44877e;
case 4491151u:goto L44878f;
case 4491158u:goto L448796;
case 4491163u:goto L44879b;
case 4491181u:goto L4487ad;
default:goto out_flags;}
L448710:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4491024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491033u);r4=p;}
r3=LD(u32,4,(4u+r6),4491034u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491039u);r4=p;}
if(!zf)goto L448726;
L448722:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L44873e;
L448726:steps+=9;
r1=LD(u32,4,(8u+r6),4491046u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4491056u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4491056u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44873e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44878f;
L448742:steps+=11;
r1=LD(u32,4,(12u+r6),4491074u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4491084u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4491084u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44878f;
L44875e:steps+=10;
r7=LD(u32,4,(8u+r6),4491102u);
ST(u8,1,(8u+r4),0u,4491105u);
r0=LD(u32,4,(8u+r4),4491110u);
r1=LD(u32,4,(8u+r4),4491114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491118u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491119u);r4=p;}
r1=LD(u32,4,(8u+r5),4491120u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491123u);r4=p;}
r2=1u;
{u32 t=4512528u,p=r4-4;ST(u32,4,p,4491134u,4491129u);r4=p;pc=t;goto out;}
L44877e:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4491140u);
{u32 x=LD(u32,4,r4,4491143u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4491144u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4491147u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4491148u);r4+=8;goto out;}
L44878f:steps+=3;
r7=LD(u32,4,(8u+r6),4491151u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44879b;
L448796:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4491163u,4491158u);r4=p;pc=t;goto out;}
L44879b:steps+=8;
r2=LD(u32,4,(8u+r5),4491163u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491168u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491173u);r4=p;}
r0=r6;
{u32 t=4493072u,p=r4-4;ST(u32,4,p,4491181u,4491176u);r4=p;pc=t;goto out;}
L4487ad:steps+=5;
{u32 x=LD(u32,4,r4,4491181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4491182u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4491185u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4491186u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4487c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4491200u:goto L4487c0;
case 4491217u:goto L4487d1;
case 4491221u:goto L4487d5;
case 4491229u:goto L4487dd;
case 4491233u:goto L4487e1;
case 4491245u:goto L4487ed;
case 4491263u:goto L4487ff;
case 4491270u:goto L448806;
case 4491275u:goto L44880b;
case 4491290u:goto L44881a;
default:goto out_flags;}
L4487c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4491200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4491206u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491214u);r4=p;}
if(!zf)goto L4487d5;
L4487d1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4487dd;
L4487d5:steps+=3;
r2=LD(u32,4,(8u+r6),4491221u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4487dd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4487ff;
L4487e1:steps+=5;
r0=LD(u32,4,(12u+r6),4491233u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4487ff;
L4487ed:steps+=9;
r0=LD(u32,4,(8u+r6),4491245u);
r1=LD(u32,4,(0u+r3),4491248u);
ST(u32,4,(0u+r0),r1,4491250u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4491255u);
{u32 x=LD(u32,4,r4,4491258u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4491261u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4491262u);r4+=4;goto out;}
L4487ff:steps+=3;
r7=LD(u32,4,(8u+r6),4491263u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44880b;
L448806:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4491275u,4491270u);r4=p;pc=t;goto out;}
L44880b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491276u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491277u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491282u);r4=p;}
r0=r6;
{u32 t=4493312u,p=r4-4;ST(u32,4,p,4491290u,4491285u);r4=p;pc=t;goto out;}
L44881a:steps+=4;
{u32 x=LD(u32,4,r4,4491290u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4491293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4491294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4491296u:goto L448820;
case 4491343u:goto L44884f;
case 4491354u:goto L44885a;
case 4491378u:goto L448872;
case 4491387u:goto L44887b;
case 4491404u:goto L44888c;
case 4491440u:goto L4488b0;
case 4491468u:goto L4488cc;
case 4491475u:goto L4488d3;
case 4491485u:goto L4488dd;
case 4491488u:goto L4488e0;
case 4491511u:goto L4488f7;
case 4491521u:goto L448901;
case 4491524u:goto L448904;
default:goto out_flags;}
L448820:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491296u);r4=p;}
{u32 x=7164080u,p=r4-4;ST(u32,4,p,x,4491298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4491303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491309u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4491314u);r4=p;}
r0=LD(u32,4,(7721152u),4491315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491322u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4491327u);
r5=LD(u32,4,(84u+r4),4491333u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4491337u);r4=p;}
{u32 t=4493520u,p=r4-4;ST(u32,4,p,4491343u,4491338u);r4=p;pc=t;goto out;}
L44884f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4491345u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448904;
L44885a:steps+=5;
r0=7316644u;
ST(u32,4,(64u+r4),15u,4491359u);
ST(u32,4,(60u+r4),r3,4491367u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4491371u);
r2=(1u+r0);
L448872:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4491378u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4491378u;goto out_flags;}goto L448872;}
L44887b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491389u);r4=p;}
{u32 x=7316644u,p=r4-4;ST(u32,4,p,x,4491390u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4491404u,4491399u);r4=p;pc=t;goto out;}
L44888c:steps+=8;
ST(u32,4,(76u+r4),r3,4491404u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4491408u);r4=p;}
{u32 x=7316652u,p=r4-4;ST(u32,4,p,x,4491410u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4491419u);
ST(u32,4,(40u+r4),r3,4491427u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4491431u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4491440u,4491435u);r4=p;pc=t;goto out;}
L4488b0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491440u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491445u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4491450u);
r2=LD(u32,4,(7893980u),4491455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491462u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4491468u,4491463u);r4=p;pc=t;goto out;}
L4488cc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4491468u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4488e0;
L4488d3:steps+=3;
r0=LD(u32,4,(16u+r4),4491475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491479u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4491485u,4491480u);r4=p;pc=t;goto out;}
L4488dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4488e0:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4491488u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4491493u);
ST(u32,4,(32u+r4),r3,4491501u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4491505u);
if(cf)goto L448904;
L4488f7:steps+=3;
r1=LD(u32,4,(44u+r4),4491511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4491521u,4491516u);r4=p;pc=t;goto out;}
L448901:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448904:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4491526u);
ST(u32,4,(0u+X->fs),r1,4491530u);
{u32 x=LD(u32,4,r4,4491537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4491538u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4491539u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4491543u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4491552u:goto L448920;
case 4491608u:goto L448958;
case 4491615u:goto L44895f;
case 4491632u:goto L448970;
case 4491651u:goto L448983;
case 4491677u:goto L44899d;
case 4491681u:goto L4489a1;
case 4491712u:goto L4489c0;
case 4491721u:goto L4489c9;
case 4491734u:goto L4489d6;
case 4491762u:goto L4489f2;
case 4491771u:goto L4489fb;
case 4491784u:goto L448a08;
case 4491821u:goto L448a2d;
case 4491832u:goto L448a38;
case 4491842u:goto L448a42;
case 4491845u:goto L448a45;
case 4491863u:goto L448a57;
case 4491873u:goto L448a61;
case 4491876u:goto L448a64;
default:goto out_flags;}
L448920:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491552u);r4=p;}
{u32 x=7201163u,p=r4-4;ST(u32,4,p,x,4491554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4491559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491565u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4491570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491572u);r4=p;}
r0=LD(u32,4,(7721152u),4491573u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491580u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4491585u);
r7=r1;
r5=LD(u32,4,(100u+r4),4491593u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4491599u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448a64;
L448958:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4491608u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4491615u,4491610u);r4=p;pc=t;goto out;}
L44895f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4491620u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4491626u);
if(zf)goto L44899d;
L448970:steps+=4;
r1=(100u+r4);
ST(u32,4,(0u+r6),7302812u,4491636u);
ST(u32,4,(100u+r4),r6,4491642u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4491651u,4491646u);r4=p;pc=t;goto out;}
L448983:steps+=7;
r0=LD(u32,4,(104u+r4),4491651u);
r1=LD(u32,4,(108u+r4),4491655u);
ST(u32,4,(0u+r6),7323880u,4491659u);
ST(u32,4,(8u+r6),r0,4491665u);
ST(u32,4,(12u+r6),r1,4491668u);
ST(u32,4,(100u+r4),r6,4491671u);
goto L4489a1;
L44899d:steps+=1;
ST(u32,4,(100u+r4),r3,4491677u);
L4489a1:steps+=8;
ST(u32,4,(92u+r4),4294967295u,4491681u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4491696u);
ST(u32,4,(76u+r4),r3,4491700u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4491704u);
r2=(1u+r0);

L4489c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4491712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4491712u;goto out_flags;}goto L4489c0;}
L4489c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491724u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4491734u,4491729u);r4=p;pc=t;goto out;}
L4489d6:steps+=7;
ST(u32,4,(92u+r4),1u,4491734u);
r1=LD(u32,4,(0u+r5),4491742u);
r0=r1;
ST(u32,4,(52u+r4),r6,4491747u);
ST(u32,4,(48u+r4),r3,4491751u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4491755u);
r7=(1u+r0);
L4489f2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4491762u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4491762u;goto out_flags;}goto L4489f2;}
L4489fb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491774u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4491784u,4491779u);r4=p;pc=t;goto out;}
L448a08:steps+=11;
ST(u8,1,(92u+r4),2u,4491784u);
r2=LD(u32,4,(100u+r4),4491789u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491793u);r4=p;}
r2=LD(u32,4,(7893980u),4491794u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4491800u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491809u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491814u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491815u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4491821u,4491816u);r4=p;pc=t;goto out;}
L448a2d:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),4491826u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448a45;
L448a38:steps+=3;
r0=LD(u32,4,(32u+r4),4491832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491836u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4491842u,4491837u);r4=p;pc=t;goto out;}
L448a42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448a45:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4491845u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4491849u);
ST(u32,4,(48u+r4),r3,4491853u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4491857u);
if(cf)goto L448a64;
L448a57:steps+=3;
r1=LD(u32,4,(60u+r4),4491863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4491873u,4491868u);r4=p;pc=t;goto out;}
L448a61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448a64:steps+=10;
r0=r5;
r1=LD(u32,4,(84u+r4),4491878u);
ST(u32,4,(0u+X->fs),r1,4491882u);
{u32 x=LD(u32,4,r4,4491889u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4491890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4491891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4491892u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4491893u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4491897u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4491904u:goto L448a80;
case 4491972u:goto L448ac4;
case 4492005u:goto L448ae5;
default:goto out_flags;}
L448a80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491904u);r4=p;}
{u32 x=7070056u,p=r4-4;ST(u32,4,p,x,4491906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4491911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491919u);r4=p;}
r0=LD(u32,4,(7721152u),4491920u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491927u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4491932u);
r6=LD(u32,4,(28u+r4),4491938u);
r0=LD(u32,4,(32u+r4),4491942u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491950u);r4=p;}
ST(u32,4,(24u+r6),15u,4491951u);
ST(u32,4,(20u+r6),r3,4491958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491961u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4491964u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4491972u,4491967u);r4=p;pc=t;goto out;}
L448ac4:steps+=10;
r2=LD(u32,4,(36u+r4),4491972u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491976u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4491981u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491985u);r4=p;}
ST(u32,4,(24u+r1),15u,4491986u);
ST(u32,4,(20u+r1),r3,4491993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491996u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4491997u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4492005u,4492000u);r4=p;pc=t;goto out;}
L448ae5:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4492007u);
ST(u32,4,(0u+X->fs),r1,4492011u);
{u32 x=LD(u32,4,r4,4492018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4492019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492020u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4492024u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4492032u:goto L448b00;
case 4492050u:goto L448b12;
case 4492062u:goto L448b1e;
case 4492066u:goto L448b22;
case 4492070u:goto L448b26;
case 4492075u:goto L448b2b;
case 4492079u:goto L448b2f;
case 4492083u:goto L448b33;
case 4492088u:goto L448b38;
case 4492097u:goto L448b41;
case 4492114u:goto L448b52;
case 4492122u:goto L448b5a;
case 4492127u:goto L448b5f;
case 4492141u:goto L448b6d;
case 4492146u:goto L448b72;
case 4492151u:goto L448b77;
default:goto out_flags;}
L448b00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4492034u);r4=p;}
r5=LD(u32,4,(24u+r4),4492035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492039u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4492042u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492047u);r4=p;}
if(zf)goto L448b1e;
L448b12:steps+=5;
r0=LD(u32,4,(8u+r6),4492050u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L448b22;
L448b1e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L448b41;
L448b22:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448b2b;
L448b26:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492075u,4492070u);r4=p;pc=t;goto out;}
L448b2b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448b33;
L448b2f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448b38;
L448b33:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492088u,4492083u);r4=p;pc=t;goto out;}
L448b38:steps+=3;
r7=LD(u32,4,(36u+r4),4492088u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L448b41:steps+=6;
r2=LD(u32,4,(36u+r4),4492097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492101u);r4=p;}
r2=LD(u32,4,(32u+r4),4492102u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4492106u);r4=p;}
r1=r6;
{u32 t=4493888u,p=r4-4;ST(u32,4,p,4492114u,4492109u);r4=p;pc=t;goto out;}
L448b52:steps+=3;
r3=LD(u32,4,(4u+r6),4492114u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4492117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448b5f;
L448b5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492127u,4492122u);r4=p;pc=t;goto out;}
L448b5f:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4492132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4492135u);
if(!(cf|zf))goto L448b72;
L448b6d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4492141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L448b77;
L448b72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492151u,4492146u);r4=p;pc=t;goto out;}
L448b77:steps+=9;
r0=LD(u32,4,(24u+r4),4492151u);
ST(u32,4,(4u+r0),r7,4492155u);
{u32 x=LD(u32,4,r4,4492158u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4492159u);
{u32 x=LD(u32,4,r4,4492161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492162u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4492163u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4492164u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4492165u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4492176u:goto L448b90;
case 4492195u:goto L448ba3;
case 4492201u:goto L448ba9;
case 4492206u:goto L448bae;
case 4492218u:goto L448bba;
case 4492253u:goto L448bdd;
case 4492281u:goto L448bf9;
case 4492291u:goto L448c03;
default:goto out_flags;}
L448b90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492176u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4492178u);r4=p;}
r5=LD(u32,4,(16u+r4),4492179u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492183u);r4=p;}
r6=LD(u32,4,(28u+r4),4492184u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492192u);r4=p;}
if(zf)goto L448ba9;
L448ba3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4492195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448bae;
L448ba9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492206u,4492201u);r4=p;pc=t;goto out;}
L448bae:steps+=4;
r7=LD(u32,4,(36u+r4),4492206u);
r1=LD(u32,4,(44u+r4),4492210u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448c03;
L448bba:steps+=12;
r6=LD(u32,4,(8u+r5),4492218u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4492221u);
r0=LD(u32,4,(24u+r4),4492225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492229u);r4=p;}
r0=LD(u32,4,(28u+r4),4492230u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4492234u);
r2=LD(u32,4,(20u+r4),4492238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492243u);r4=p;}
r0=r7;
r3=r6;
{u32 t=4513024u,p=r4-4;ST(u32,4,p,4492253u,4492248u);r4=p;pc=t;goto out;}
L448bdd:steps+=10;
{u32 x=r6,y=(LD(u32,4,(56u+r4),4492253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(36u+r4),4492257u);
r2=LD(u32,4,(8u+r5),4492261u);
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492270u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492273u);r4=p;}
r0=r6;
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4492281u,4492276u);r4=p;pc=t;goto out;}
L448bf9:steps+=3;
ST(u32,4,(8u+r5),r6,4492281u);
r6=LD(u32,4,(52u+r4),4492284u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448c03:steps+=9;
r0=LD(u32,4,(28u+r4),4492291u);
ST(u32,4,(4u+r0),r7,4492295u);
{u32 x=LD(u32,4,r4,4492298u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4492299u);
{u32 x=LD(u32,4,r4,4492301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492302u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4492303u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4492304u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4492305u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4492320u:goto L448c20;
case 4492346u:goto L448c3a;
default:goto out_flags;}
L448c20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492320u);r4=p;}
r1=LD(u32,4,(8u+r4),4492321u);
ST(u8,1,(0u+r4),0u,4492325u);
r0=LD(u32,4,(0u+r4),4492329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492332u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492333u);r4=p;}
r1=LD(u32,4,(16u+r4),4492334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492338u);r4=p;}
r2=r6;
{u32 t=4512368u,p=r4-4;ST(u32,4,p,4492346u,4492341u);r4=p;pc=t;goto out;}
L448c3a:steps+=5;
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4492356u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4492368u:goto L448c50;
case 4492386u:goto L448c62;
case 4492398u:goto L448c6e;
case 4492402u:goto L448c72;
case 4492406u:goto L448c76;
case 4492411u:goto L448c7b;
case 4492415u:goto L448c7f;
case 4492419u:goto L448c83;
case 4492424u:goto L448c88;
case 4492433u:goto L448c91;
case 4492450u:goto L448ca2;
case 4492458u:goto L448caa;
case 4492463u:goto L448caf;
case 4492475u:goto L448cbb;
case 4492480u:goto L448cc0;
case 4492485u:goto L448cc5;
default:goto out_flags;}
L448c50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4492370u);r4=p;}
r5=LD(u32,4,(24u+r4),4492371u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492375u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492378u);r4=p;}
r7=LD(u32,4,(4u+r6),4492379u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448c6e;
L448c62:steps+=5;
r0=LD(u32,4,(8u+r6),4492386u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L448c72;
L448c6e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L448c91;
L448c72:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448c7b;
L448c76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492411u,4492406u);r4=p;pc=t;goto out;}
L448c7b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448c83;
L448c7f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448c88;
L448c83:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492424u,4492419u);r4=p;pc=t;goto out;}
L448c88:steps+=3;
r3=LD(u32,4,(36u+r4),4492424u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L448c91:steps+=6;
r2=LD(u32,4,(36u+r4),4492433u);
r0=LD(u32,4,(28u+r4),4492437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4492442u);r4=p;}
r1=r6;
{u32 t=4494720u,p=r4-4;ST(u32,4,p,4492450u,4492445u);r4=p;pc=t;goto out;}
L448ca2:steps+=3;
r7=LD(u32,4,(4u+r6),4492450u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4492453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448caf;
L448caa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492463u,4492458u);r4=p;pc=t;goto out;}
L448caf:steps+=4;
ST(u32,4,(36u+r4),r7,4492463u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4492470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L448cc0;
L448cbb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4492475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L448cc5;
L448cc0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4492485u,4492480u);r4=p;pc=t;goto out;}
L448cc5:steps+=9;
r0=LD(u32,4,(24u+r4),4492485u);
ST(u32,4,(4u+r0),r7,4492489u);
{u32 x=LD(u32,4,r4,4492492u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4492493u);
{u32 x=LD(u32,4,r4,4492495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4492497u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4492498u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4492499u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4492512u:goto L448ce0;
case 4492561u:goto L448d11;
case 4492596u:goto L448d34;
case 4492614u:goto L448d46;
case 4492637u:goto L448d5d;
case 4492653u:goto L448d6d;
case 4492670u:goto L448d7e;
case 4492686u:goto L448d8e;
case 4492693u:goto L448d95;
case 4492702u:goto L448d9e;
case 4492706u:goto L448da2;
case 4492717u:goto L448dad;
case 4492720u:goto L448db0;
case 4492738u:goto L448dc2;
case 4492747u:goto L448dcb;
case 4492756u:goto L448dd4;
case 4492781u:goto L448ded;
case 4492786u:goto L448df2;
case 4492794u:goto L448dfa;
case 4492822u:goto L448e16;
case 4492824u:goto L448e18;
case 4492832u:goto L448e20;
case 4492854u:goto L448e36;
case 4492858u:goto L448e3a;
case 4492866u:goto L448e42;
case 4492904u:goto L448e68;
case 4492907u:goto L448e6b;
case 4492921u:goto L448e79;
case 4492926u:goto L448e7e;
case 4492933u:goto L448e85;
case 4492937u:goto L448e89;
case 4492940u:goto L448e8c;
case 4492945u:goto L448e91;
case 4492961u:goto L448ea1;
default:goto out_flags;}
L448ce0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4492512u);r4=p;}
{u32 x=7104936u,p=r4-4;ST(u32,4,p,x,4492514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4492519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492525u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4492530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492531u);r4=p;}
r0=LD(u32,4,(7721152u),4492532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492539u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4492544u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4492552u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448d5d;
L448d11:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4492561u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4492565u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4492574u);
ST(u32,4,(48u+r4),r6,4492582u);
ST(u8,1,(32u+r4),0u,4492586u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4492596u,4492591u);r4=p;pc=t;goto out;}
L448d34:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492600u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4492605u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4492614u,4492609u);r4=p;pc=t;goto out;}
L448d46:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4492614u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492623u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4492624u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4492637u,4492632u);r4=p;pc=t;goto out;}
L448d5d:steps+=7;
r2=LD(u32,4,(116u+r4),4492637u);
r0=LD(u32,4,(4u+r7),4492641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492647u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,4492653u,4492648u);r4=p;pc=t;goto out;}
L448d6d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4492655u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4492663u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4492663u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448d8e;
L448d7e:steps+=6;
ST(u32,4,(4u+r0),r5,4492670u);
r0=LD(u32,4,(4u+r7),4492673u);
ST(u32,4,(0u+r0),r5,4492676u);
r1=LD(u32,4,(4u+r7),4492678u);
ST(u32,4,(8u+r1),r5,4492681u);
goto L448db0;
L448d8e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4492686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448da2;
L448d95:steps+=4;
ST(u32,4,(0u+r6),r5,4492693u);
r0=LD(u32,4,(4u+r7),4492695u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4492698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448db0;
L448d9e:steps+=2;
ST(u32,4,(0u+r0),r5,4492702u);
goto L448db0;
L448da2:steps+=4;
ST(u32,4,(8u+r6),r5,4492706u);
r0=LD(u32,4,(4u+r7),4492709u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4492712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448db0;
L448dad:steps+=1;
ST(u32,4,(8u+r0),r5,4492717u);
L448db0:steps+=5;
r2=LD(u32,4,(4u+r5),4492720u);
{u32 x=LD(u8,1,(16u+r2),4492723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L448ea1;
L448dc2:steps+=4;
r1=LD(u32,4,(0u+r0),4492738u);
r2=LD(u32,4,(4u+r1),4492740u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4492743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448e18;
L448dcb:steps+=3;
r2=LD(u32,4,(8u+r2),4492747u);
{u32 x=LD(u8,1,(16u+r2),4492750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448ded;
L448dd4:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4492756u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4492759u);
r2=LD(u32,4,(0u+r0),4492762u);
r1=LD(u32,4,(4u+r2),4492764u);
ST(u8,1,(16u+r1),0u,4492767u);
r2=LD(u32,4,(0u+r0),4492771u);
r6=LD(u32,4,(4u+r2),4492773u);
goto L448e91;
L448ded:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4492781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448dfa;
L448df2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492786u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4492794u,4492789u);r4=p;pc=t;goto out;}
L448dfa:steps+=9;
r0=LD(u32,4,(4u+r6),4492794u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4492797u);
r1=LD(u32,4,(4u+r6),4492800u);
r2=LD(u32,4,(4u+r1),4492803u);
ST(u8,1,(16u+r2),0u,4492806u);
r0=LD(u32,4,(4u+r6),4492810u);
r1=LD(u32,4,(4u+r0),4492813u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492816u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4492822u,4492817u);r4=p;pc=t;goto out;}
L448e16:steps+=1;
goto L448e91;
L448e18:steps+=3;
r2=LD(u32,4,(0u+r2),4492824u);
{u32 x=LD(u8,1,(16u+r2),4492826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448e36;
L448e20:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4492832u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4492835u);
r2=LD(u32,4,(0u+r0),4492838u);
r1=LD(u32,4,(4u+r2),4492840u);
ST(u8,1,(16u+r1),0u,4492843u);
r2=LD(u32,4,(0u+r0),4492847u);
r6=LD(u32,4,(4u+r2),4492849u);
goto L448e91;
L448e36:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4492854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448e42;
L448e3a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492858u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4492866u,4492861u);r4=p;pc=t;goto out;}
L448e42:steps+=13;
r0=LD(u32,4,(4u+r6),4492866u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4492869u);
r1=LD(u32,4,(4u+r6),4492872u);
r2=LD(u32,4,(4u+r1),4492875u);
ST(u8,1,(16u+r2),0u,4492878u);
r0=LD(u32,4,(4u+r6),4492882u);
r0=LD(u32,4,(4u+r0),4492885u);
r1=LD(u32,4,(8u+r0),4492888u);
r2=LD(u32,4,(0u+r1),4492891u);
ST(u32,4,(8u+r0),r2,4492893u);
r2=LD(u32,4,(0u+r1),4492896u);
{u32 x=LD(u8,1,(17u+r2),4492898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448e6b;
L448e68:steps+=1;
ST(u32,4,(4u+r2),r0,4492904u);
L448e6b:steps+=5;
r2=LD(u32,4,(4u+r0),4492907u);
ST(u32,4,(4u+r1),r2,4492910u);
r2=LD(u32,4,(4u+r7),4492913u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4492916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448e7e;
L448e79:steps+=2;
ST(u32,4,(4u+r2),r1,4492921u);
goto L448e8c;
L448e7e:steps+=3;
r2=LD(u32,4,(4u+r0),4492926u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4492929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448e89;
L448e85:steps+=2;
ST(u32,4,(0u+r2),r1,4492933u);
goto L448e8c;
L448e89:steps+=1;
ST(u32,4,(8u+r2),r1,4492937u);
L448e8c:steps+=2;
ST(u32,4,(0u+r1),r0,4492940u);
ST(u32,4,(4u+r0),r1,4492942u);
L448e91:steps+=4;
r1=LD(u32,4,(4u+r6),4492945u);
{u32 x=LD(u8,1,(16u+r1),4492948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4492738u;goto out_flags;}goto L448dc2;}
L448ea1:steps+=14;
r2=LD(u32,4,(4u+r7),4492961u);
r0=LD(u32,4,(4u+r2),4492964u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4492967u);
r0=LD(u32,4,(108u+r4),4492970u);
ST(u32,4,(4u+r0),r5,4492974u);
ST(u32,4,(0u+r0),r7,4492977u);
r1=LD(u32,4,(92u+r4),4492979u);
ST(u32,4,(0u+X->fs),r1,4492983u);
{u32 x=LD(u32,4,r4,4492990u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4492991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492992u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4492993u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4492997u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493008u:goto L448ed0;
case 4493039u:goto L448eef;
case 4493048u:goto L448ef8;
default:goto out_flags;}
L448ed0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493017u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4493020u);
r1=LD(u32,4,(0u+r0),4493023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493028u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493033u);r4=p;}
{u32 t=4495392u,p=r4-4;ST(u32,4,p,4493039u,4493034u);r4=p;pc=t;goto out;}
L448eef:steps+=3;
r1=LD(u32,4,(4u+r7),4493039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4493048u,4493043u);r4=p;pc=t;goto out;}
L448ef8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4493053u);
ST(u32,4,(8u+r7),r0,4493056u);
{u32 x=LD(u32,4,r4,4493059u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4493062u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4493063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493072u:goto L448f10;
case 4493090u:goto L448f22;
case 4493118u:goto L448f3e;
case 4493126u:goto L448f46;
case 4493130u:goto L448f4a;
case 4493135u:goto L448f4f;
case 4493143u:goto L448f57;
case 4493147u:goto L448f5b;
case 4493152u:goto L448f60;
case 4493175u:goto L448f77;
case 4493188u:goto L448f84;
case 4493196u:goto L448f8c;
case 4493201u:goto L448f91;
case 4493222u:goto L448fa6;
case 4493227u:goto L448fab;
case 4493232u:goto L448fb0;
default:goto out_flags;}
L448f10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493074u);r4=p;}
r5=LD(u32,4,(28u+r4),4493075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493079u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493082u);r4=p;}
r7=LD(u32,4,(4u+r6),4493083u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448f3e;
L448f22:steps+=11;
r3=LD(u32,4,(8u+r6),4493090u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4493102u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4493102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L448f46;
L448f3e:steps+=3;
r3=LD(u32,4,(32u+r4),4493118u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L448f77;
L448f46:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448f4f;
L448f4a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493135u,4493130u);r4=p;pc=t;goto out;}
L448f4f:steps+=3;
r3=LD(u32,4,(32u+r4),4493135u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448f5b;
L448f57:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448f60;
L448f5b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493152u,4493147u);r4=p;pc=t;goto out;}
L448f60:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4493161u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4493161u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L448f77:steps+=5;
r2=LD(u32,4,(28u+r4),4493175u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493180u);r4=p;}
r1=r6;
{u32 t=4495632u,p=r4-4;ST(u32,4,p,4493188u,4493183u);r4=p;pc=t;goto out;}
L448f84:steps+=3;
r3=LD(u32,4,(4u+r6),4493188u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4493191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448f91;
L448f8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493201u,4493196u);r4=p;pc=t;goto out;}
L448f91:steps+=6;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4493213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4493216u);
if(!(cf|zf))goto L448fab;
L448fa6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4493222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L448fb0;
L448fab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493232u,4493227u);r4=p;pc=t;goto out;}
L448fb0:steps+=9;
r0=LD(u32,4,(24u+r4),4493232u);
ST(u32,4,(4u+r0),r7,4493236u);
{u32 x=LD(u32,4,r4,4493239u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4493240u);
{u32 x=LD(u32,4,r4,4493242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493244u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4493245u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4493246u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f448fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493264u:goto L448fd0;
case 4493290u:goto L448fea;
default:goto out_flags;}
L448fd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493264u);r4=p;}
r1=LD(u32,4,(8u+r4),4493265u);
ST(u8,1,(0u+r4),0u,4493269u);
r0=LD(u32,4,(0u+r4),4493273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493277u);r4=p;}
r1=LD(u32,4,(16u+r4),4493278u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493282u);r4=p;}
r2=r6;
{u32 t=4512528u,p=r4-4;ST(u32,4,p,4493290u,4493285u);r4=p;pc=t;goto out;}
L448fea:steps+=5;
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4493305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493312u:goto L449000;
case 4493330u:goto L449012;
case 4493342u:goto L44901e;
case 4493346u:goto L449022;
case 4493350u:goto L449026;
case 4493355u:goto L44902b;
case 4493359u:goto L44902f;
case 4493363u:goto L449033;
case 4493368u:goto L449038;
case 4493377u:goto L449041;
case 4493394u:goto L449052;
case 4493402u:goto L44905a;
case 4493407u:goto L44905f;
case 4493419u:goto L44906b;
case 4493424u:goto L449070;
case 4493429u:goto L449075;
default:goto out_flags;}
L449000:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493314u);r4=p;}
r5=LD(u32,4,(24u+r4),4493315u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493319u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493322u);r4=p;}
r7=LD(u32,4,(4u+r6),4493323u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44901e;
L449012:steps+=5;
r0=LD(u32,4,(8u+r6),4493330u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L449022;
L44901e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L449041;
L449022:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44902b;
L449026:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493355u,4493350u);r4=p;pc=t;goto out;}
L44902b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449033;
L44902f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449038;
L449033:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493368u,4493363u);r4=p;pc=t;goto out;}
L449038:steps+=3;
r3=LD(u32,4,(36u+r4),4493368u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L449041:steps+=6;
r2=LD(u32,4,(36u+r4),4493377u);
r0=LD(u32,4,(28u+r4),4493381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4493385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493386u);r4=p;}
r1=r6;
{u32 t=4496608u,p=r4-4;ST(u32,4,p,4493394u,4493389u);r4=p;pc=t;goto out;}
L449052:steps+=3;
r7=LD(u32,4,(4u+r6),4493394u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4493397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44905f;
L44905a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493407u,4493402u);r4=p;pc=t;goto out;}
L44905f:steps+=4;
ST(u32,4,(36u+r4),r7,4493407u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4493414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L449070;
L44906b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4493419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449075;
L449070:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493429u,4493424u);r4=p;pc=t;goto out;}
L449075:steps+=9;
r0=LD(u32,4,(24u+r4),4493429u);
ST(u32,4,(4u+r0),r7,4493433u);
{u32 x=LD(u32,4,r4,4493436u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4493437u);
{u32 x=LD(u32,4,r4,4493439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493441u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4493442u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4493443u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493456u:goto L449090;
case 4493487u:goto L4490af;
case 4493496u:goto L4490b8;
default:goto out_flags;}
L449090:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493465u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4493468u);
r1=LD(u32,4,(0u+r0),4493471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493476u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493481u);r4=p;}
{u32 t=4497280u,p=r4-4;ST(u32,4,p,4493487u,4493482u);r4=p;pc=t;goto out;}
L4490af:steps+=3;
r1=LD(u32,4,(4u+r7),4493487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493490u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4493496u,4493491u);r4=p;pc=t;goto out;}
L4490b8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4493501u);
ST(u32,4,(8u+r7),r0,4493504u);
{u32 x=LD(u32,4,r4,4493507u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4493510u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4493511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4490d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493520u:goto L4490d0;
case 4493600u:goto L449120;
case 4493609u:goto L449129;
case 4493626u:goto L44913a;
case 4493662u:goto L44915e;
case 4493672u:goto L449168;
case 4493676u:goto L44916c;
case 4493681u:goto L449171;
case 4493713u:goto L449191;
case 4493723u:goto L44919b;
case 4493726u:goto L44919e;
case 4493731u:goto L4491a3;
case 4493760u:goto L4491c0;
case 4493769u:goto L4491c9;
case 4493782u:goto L4491d6;
case 4493804u:goto L4491ec;
case 4493810u:goto L4491f2;
case 4493820u:goto L4491fc;
case 4493823u:goto L4491ff;
default:goto out_flags;}
L4490d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4493520u);r4=p;}
{u32 x=7158240u,p=r4-4;ST(u32,4,p,x,4493522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4493527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493533u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493537u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493540u);r4=p;}
r0=LD(u32,4,(7721152u),4493541u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493548u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4493553u);
r0=LD(u32,4,(108u+r4),4493559u);
ST(u32,4,(0u+r0),7316652u,4493563u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7316652u;
ST(u32,4,(56u+r4),15u,4493576u);
ST(u32,4,(52u+r4),r3,4493584u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4493588u);
r1=(1u+r0);
goto L449120;
L449120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4493600u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4493600u;goto out_flags;}goto L449120;}
L449129:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493611u);r4=p;}
{u32 x=7316652u,p=r4-4;ST(u32,4,p,x,4493612u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4493626u,4493621u);r4=p;pc=t;goto out;}
L44913a:steps+=8;
ST(u32,4,(100u+r4),r3,4493626u);
r7=LD(u32,4,(7893980u),4493630u);
r5=LD(u32,4,(472u+r7),4493636u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493652u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4493662u,4493657u);r4=p;pc=t;goto out;}
L44915e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4493664u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44916c;
L449168:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449171;
L44916c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4493681u,4493676u);r4=p;pc=t;goto out;}
L449171:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4493681u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4493684u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4493696u);
{u32 x=LD(u32,4,(56u+r4),4493704u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4493708u);
if(cf)goto L44919e;
L449191:steps+=3;
r0=LD(u32,4,(36u+r4),4493713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493717u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4493723u,4493718u);r4=p;pc=t;goto out;}
L44919b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44919e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4493726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4491ff;
L4491a3:steps+=7;
r1=LD(u32,4,(0u+r6),4493731u);
r0=r1;
ST(u32,4,(84u+r4),15u,4493735u);
ST(u32,4,(80u+r4),r3,4493743u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4493747u);
r7=(1u+r0);
r3=(0u+r3);
L4491c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4493760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4493760u;goto out_flags;}goto L4491c0;}
L4491c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493772u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4493782u,4493777u);r4=p;pc=t;goto out;}
L4491d6:steps+=4;
{u32 x=6323504u,p=r4-4;ST(u32,4,p,x,4493782u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4493791u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4493804u,4493799u);r4=p;pc=t;goto out;}
L4491ec:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4493804u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4491ff;
L4491f2:steps+=3;
r1=LD(u32,4,(64u+r4),4493810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4493820u,4493815u);r4=p;pc=t;goto out;}
L4491fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4491ff:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4493825u);
ST(u32,4,(0u+X->fs),r1,4493829u);
{u32 x=LD(u32,4,r4,4493836u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4493837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493840u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4493844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493856u:goto L449220;
case 4493871u:goto L44922f;
default:goto out_flags;}
L449220:steps+=5;
r0=LD(u32,4,(4u+r4),4493856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493860u);r4=p;}
r0=LD(u32,4,(8u+r4),4493861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493865u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4493871u,4493866u);r4=p;pc=t;goto out;}
L44922f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4493874u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f449240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493888u:goto L449240;
case 4493950u:goto L44927e;
case 4493964u:goto L44928c;
case 4493968u:goto L449290;
case 4493976u:goto L449298;
case 4493980u:goto L44929c;
case 4493984u:goto L4492a0;
case 4493992u:goto L4492a8;
case 4494004u:goto L4492b4;
case 4494009u:goto L4492b9;
case 4494013u:goto L4492bd;
case 4494017u:goto L4492c1;
case 4494025u:goto L4492c9;
case 4494036u:goto L4492d4;
case 4494051u:goto L4492e3;
case 4494055u:goto L4492e7;
case 4494057u:goto L4492e9;
case 4494061u:goto L4492ed;
case 4494065u:goto L4492f1;
case 4494073u:goto L4492f9;
case 4494080u:goto L449300;
case 4494084u:goto L449304;
case 4494088u:goto L449308;
case 4494096u:goto L449310;
case 4494099u:goto L449313;
case 4494103u:goto L449317;
case 4494110u:goto L44931e;
case 4494118u:goto L449326;
case 4494125u:goto L44932d;
case 4494128u:goto L449330;
case 4494160u:goto L449350;
case 4494194u:goto L449372;
case 4494228u:goto L449394;
case 4494238u:goto L44939e;
case 4494242u:goto L4493a2;
case 4494250u:goto L4493aa;
case 4494257u:goto L4493b1;
case 4494270u:goto L4493be;
case 4494279u:goto L4493c7;
case 4494282u:goto L4493ca;
case 4494309u:goto L4493e5;
case 4494321u:goto L4493f1;
case 4494327u:goto L4493f7;
case 4494339u:goto L449403;
case 4494358u:goto L449416;
case 4494367u:goto L44941f;
case 4494397u:goto L44943d;
case 4494420u:goto L449454;
case 4494441u:goto L449469;
case 4494450u:goto L449472;
case 4494464u:goto L449480;
case 4494477u:goto L44948d;
case 4494483u:goto L449493;
case 4494491u:goto L44949b;
case 4494494u:goto L44949e;
case 4494504u:goto L4494a8;
case 4494513u:goto L4494b1;
case 4494516u:goto L4494b4;
case 4494539u:goto L4494cb;
case 4494548u:goto L4494d4;
case 4494551u:goto L4494d7;
case 4494575u:goto L4494ef;
default:goto out_flags;}
L449240:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4493891u);r4=p;}
{u32 x=7104888u,p=r4-4;ST(u32,4,p,x,4493893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4493898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493904u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4493908u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4493915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493921u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4493925u);
ST(u32,4,(4294967280u+r5),r4,4493931u);
r0=(4294967208u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493941u);r4=p;}
ST(u32,4,(4294967204u+r5),r3,4493942u);
{u32 t=4497488u,p=r4-4;ST(u32,4,p,4493950u,4493945u);r4=p;pc=t;goto out;}
L44927e:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4493950u);
r0=LD(u32,4,(4u+r3),4493957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449290;
L44928c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L449298;
L449290:steps+=3;
r6=LD(u32,4,(12u+r3),4493968u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L449298:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4492a0;
L44929c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4492a8;
L4492a0:steps+=3;
r1=LD(u32,4,(8u+r3),4493984u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4492a8:steps+=4;
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4492b9;
L4492b4:steps+=1;
{u32 t=4494592u,p=r4-4;ST(u32,4,p,4494009u,4494004u);r4=p;pc=t;goto out;}
L4492b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4492c1;
L4492bd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4492c9;
L4492c1:steps+=3;
r1=LD(u32,4,(8u+r3),4494017u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4492c9:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449403;
L4492d4:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4492e7;
L4492e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4492e9;
L4492e7:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4492e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4492f1;
L4492ed:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4492f9;
L4492f1:steps+=3;
r1=LD(u32,4,(8u+r3),4494065u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4492f9:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L449313;
L449300:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449308;
L449304:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L449310;
L449308:steps+=3;
r1=LD(u32,4,(8u+r3),4494088u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L449310:steps+=1;
r6=(1u+r1);
L449313:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L449326;
L449317:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494103u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4494110u,4494105u);r4=p;pc=t;goto out;}
L44931e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,4494113u);
goto L449330;
L449326:steps+=2;
r1=r6;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,4494125u,4494120u);r4=p;pc=t;goto out;}
L44932d:steps+=1;
ST(u32,4,(4294967200u+r5),r0,4494125u);
L449330:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4494128u);
r1=LD(u32,4,(4u+r3),4494132u);
ST(u8,1,(4294967204u+r5),0u,4494135u);
r2=LD(u32,4,(4294967204u+r5),4494139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494142u);r4=p;}
r2=LD(u32,4,(4294967204u+r5),4494143u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494147u);r4=p;}
ST(u32,4,(4294967196u+r5),r0,4494148u);
r0=LD(u32,4,(12u+r5),4494151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494154u);r4=p;}
{u32 t=4523552u,p=r4-4;ST(u32,4,p,4494160u,4494155u);r4=p;pc=t;goto out;}
L449350:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4494163u);
r1=LD(u32,4,(4294967204u+r5),4494167u);
r2=LD(u32,4,(4294967204u+r5),4494170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494173u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4494177u);r4=p;}
r1=(4294967208u+r5);
r2=1u;
ST(u32,4,(4294967196u+r5),r7,4494186u);
{u32 t=4512368u,p=r4-4;ST(u32,4,p,4494194u,4494189u);r4=p;pc=t;goto out;}
L449372:steps+=13;
r0=LD(u32,4,(8u+r3),4494194u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4494200u);
r1=LD(u32,4,(4294967204u+r5),4494204u);
r2=LD(u32,4,(4294967204u+r5),4494207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494210u);r4=p;}
r1=LD(u32,4,(12u+r5),4494211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494214u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4494218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494219u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,4494220u);
{u32 t=4523552u,p=r4-4;ST(u32,4,p,4494228u,4494223u);r4=p;pc=t;goto out;}
L449394:steps+=4;
r0=LD(u32,4,(4u+r3),4494228u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4493a2;
L44939e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4493aa;
L4493a2:steps+=3;
r7=LD(u32,4,(8u+r3),4494242u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4493aa:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4493ca;
L4493b1:steps+=5;
r1=LD(u32,4,(4294967204u+r5),4494257u);
r2=LD(u32,4,(8u+r3),4494260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494264u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4494270u,4494265u);r4=p;pc=t;goto out;}
L4493be:steps+=3;
r0=LD(u32,4,(4u+r3),4494270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4494279u,4494274u);r4=p;pc=t;goto out;}
L4493c7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4493ca:steps+=9;
r0=LD(u32,4,(4294967200u+r5),4494282u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4494295u);
ST(u32,4,(8u+r3),r7,4494298u);
ST(u32,4,(4u+r3),r0,4494301u);
goto L44949e;
L4493e5:steps+=4;
r6=LD(u32,4,(4294967200u+r5),4494309u);
r1=LD(u32,4,(4294967196u+r5),4494312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494315u);r4=p;}
{u32 t=4493856u,p=r4-4;ST(u32,4,p,4494321u,4494316u);r4=p;pc=t;goto out;}
L4493f1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494321u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4494327u,4494322u);r4=p;pc=t;goto out;}
L4493f7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494330u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494332u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4494339u,4494334u);r4=p;pc=t;goto out;}
L449403:steps+=8;
r7=LD(u32,4,(8u+r3),4494339u);
r6=LD(u32,4,(12u+r5),4494342u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4494355u);r4=p;}
if(!cf)goto L449472;
L449416:steps+=3;
r2=(64u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494361u);r4=p;}
{u32 t=4511408u,p=r4-4;ST(u32,4,p,4494367u,4494362u);r4=p;pc=t;goto out;}
L44941f:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4494367u);
r7=LD(u32,4,(8u+r3),4494371u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967208u+r5);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494389u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4492320u,p=r4-4;ST(u32,4,p,4494397u,4494392u);r4=p;pc=t;goto out;}
L44943d:steps+=7;
r0=LD(u32,4,(12u+r5),4494397u);
ST(u32,4,(4294967292u+r5),0u,4494400u);
{u32 x=LD(u32,4,(8u+r3),4494407u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4494407u);}
r3=LD(u32,4,(8u+r3),4494411u);
{u32 x=r3,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4494417u);r4=p;}
goto L449493;
L449454:steps+=7;
r1=LD(u32,4,(4294967204u+r5),4494420u);
r2=LD(u32,4,(12u+r5),4494423u);
r1=LD(u32,4,(8u+r1),4494426u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494435u);r4=p;}
{u32 t=4493856u,p=r4-4;ST(u32,4,p,4494441u,4494436u);r4=p;pc=t;goto out;}
L449469:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494443u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4494450u,4494445u);r4=p;pc=t;goto out;}
L449472:steps+=5;
r0=(4294967232u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494453u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,4494456u);
{u32 t=4511408u,p=r4-4;ST(u32,4,p,4494464u,4494459u);r4=p;pc=t;goto out;}
L449480:steps+=4;
ST(u32,4,(8u+r3),r0,4494464u);
r0=LD(u32,4,(4294967204u+r5),4494467u);
r1=r6;
{u32 t=4511456u,p=r4-4;ST(u32,4,p,4494477u,4494472u);r4=p;pc=t;goto out;}
L44948d:steps+=3;
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494480u);r4=p;}
r0=r6;
L449493:steps+=2;
r7=(4294967208u+r5);
{u32 t=4512784u,p=r4-4;ST(u32,4,p,4494491u,4494486u);r4=p;pc=t;goto out;}
L44949b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44949e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967260u+r5),4494499u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4494b4;
L4494a8:steps+=3;
r1=LD(u32,4,(4294967240u+r5),4494504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494507u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4494513u,4494508u);r4=p;pc=t;goto out;}
L4494b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4494b4:steps+=5;
{u32 x=LD(u32,4,(4294967232u+r5),4494516u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),15u,4494519u);
ST(u32,4,(4294967256u+r5),0u,4494526u);
ST(u8,1,(4294967240u+r5),0u,4494533u);
if(cf)goto L4494d7;
L4494cb:steps+=3;
r2=LD(u32,4,(4294967212u+r5),4494539u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494542u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4494548u,4494543u);r4=p;pc=t;goto out;}
L4494d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4494d7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4494551u);
ST(u32,4,(0u+X->fs),r1,4494554u);
{u32 x=LD(u32,4,r4,4494561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4494562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4494563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4494564u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4494565u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4494575u,4494570u);r4=p;pc=t;goto out;}
L4494ef:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4494577u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4494578u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
