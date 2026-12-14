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
u32 a2_f405060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214880u:goto L405060;
case 4214902u:goto L405076;
default:goto out_flags;}
L405060:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214880u);r4=p;}
ST(u8,1,(0u+r4),0u,4214881u);
r0=LD(u32,4,(0u+r4),4214885u);
r1=LD(u32,4,(0u+r4),4214888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214892u);r4=p;}
r1=r6;
r0=r7;
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4214902u,4214897u);r4=p;pc=t;goto out;}
L405076:steps+=5;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214928u:goto L405090;
case 4215010u:goto L4050e2;
case 4215020u:goto L4050ec;
case 4215044u:goto L405104;
case 4215048u:goto L405108;
case 4215052u:goto L40510c;
case 4215076u:goto L405124;
case 4215088u:goto L405130;
case 4215093u:goto L405135;
case 4215097u:goto L405139;
case 4215101u:goto L40513d;
case 4215125u:goto L405155;
case 4215136u:goto L405160;
case 4215151u:goto L40516f;
case 4215155u:goto L405173;
case 4215157u:goto L405175;
case 4215161u:goto L405179;
case 4215165u:goto L40517d;
case 4215189u:goto L405195;
case 4215196u:goto L40519c;
case 4215203u:goto L4051a3;
case 4215208u:goto L4051a8;
case 4215212u:goto L4051ac;
case 4215219u:goto L4051b3;
case 4215227u:goto L4051bb;
case 4215234u:goto L4051c2;
case 4215237u:goto L4051c5;
case 4215270u:goto L4051e6;
case 4215305u:goto L405209;
case 4215340u:goto L40522c;
case 4215350u:goto L405236;
case 4215354u:goto L40523a;
case 4215378u:goto L405252;
case 4215388u:goto L40525c;
case 4215403u:goto L40526b;
case 4215412u:goto L405274;
case 4215418u:goto L40527a;
case 4215459u:goto L4052a3;
case 4215476u:goto L4052b4;
case 4215482u:goto L4052ba;
case 4215494u:goto L4052c6;
case 4215530u:goto L4052ea;
case 4215540u:goto L4052f4;
case 4215585u:goto L405321;
case 4215607u:goto L405337;
case 4215631u:goto L40534f;
case 4215643u:goto L40535b;
case 4215656u:goto L405368;
case 4215669u:goto L405375;
case 4215674u:goto L40537a;
case 4215682u:goto L405382;
case 4215688u:goto L405388;
case 4215697u:goto L405391;
case 4215700u:goto L405394;
case 4215724u:goto L4053ac;
default:goto out_flags;}
L405090:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214928u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4214931u);r4=p;}
{u32 x=7107512u,p=r4-4;ST(u32,4,p,x,4214933u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4214938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214944u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4214948u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4214955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214961u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4214965u);
ST(u32,4,(4294967280u+r5),r4,4214971u);
r0=LD(u32,4,(8u+r5),4214974u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4214977u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214984u);r4=p;}
r1=(4294967248u+r5);
ST(u32,4,(4294967244u+r5),r3,4214988u);
ST(u32,4,(4294967272u+r5),15u,4214991u);
ST(u32,4,(4294967268u+r5),r6,4214998u);
ST(u8,1,(4294967252u+r5),0u,4215001u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4215010u,4215005u);r4=p;pc=t;goto out;}
L4050e2:steps+=4;
ST(u32,4,(4294967292u+r5),r6,4215010u);
r1=LD(u32,4,(4u+r3),4215013u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405104;
L4050ec:steps+=9;
r7=LD(u32,4,(12u+r3),4215020u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215030u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L405104:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40510c;
L405108:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405124;
L40510c:steps+=9;
r7=LD(u32,4,(8u+r3),4215052u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215062u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L405124:steps+=4;
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405135;
L405130:steps+=1;
{u32 t=4215744u,p=r4-4;ST(u32,4,p,4215093u,4215088u);r4=p;pc=t;goto out;}
L405135:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40513d;
L405139:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405155;
L40513d:steps+=9;
r7=LD(u32,4,(8u+r3),4215101u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215111u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L405155:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4052c6;
L405160:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405173;
L40516f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L405175;
L405173:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L405175:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40517d;
L405179:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405195;
L40517d:steps+=9;
r7=LD(u32,4,(8u+r3),4215165u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215175u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L405195:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4051a8;
L40519c:steps+=2;
r1=r3;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4215203u,4215198u);r4=p;pc=t;goto out;}
L4051a3:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4051a8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4051bb;
L4051ac:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4215212u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4215219u,4215214u);r4=p;pc=t;goto out;}
L4051b3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967240u+r5),r0,4215222u);
goto L4051c5;
L4051bb:steps+=2;
r1=r6;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,4215234u,4215229u);r4=p;pc=t;goto out;}
L4051c2:steps+=1;
ST(u32,4,(4294967240u+r5),r0,4215234u);
L4051c5:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4215237u);
r1=LD(u32,4,(4u+r3),4215241u);
ST(u8,1,(4294967244u+r5),0u,4215244u);
r2=LD(u32,4,(4294967244u+r5),4215248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4215251u);r4=p;}
r2=LD(u32,4,(4294967244u+r5),4215252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4215255u);r4=p;}
r2=LD(u32,4,(16u+r5),4215256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4215259u);r4=p;}
r2=r0;
ST(u32,4,(4294967236u+r5),r0,4215262u);
{u32 t=4224480u,p=r4-4;ST(u32,4,p,4215270u,4215265u);r4=p;pc=t;goto out;}
L4051e6:steps+=13;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967244u+r5),0u,4215275u);
r0=LD(u32,4,(4294967244u+r5),4215279u);
r1=LD(u32,4,(4294967244u+r5),4215282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215286u);r4=p;}
r2=(4294967248u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4215290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215291u);r4=p;}
r1=1u;
ST(u32,4,(4294967236u+r5),r7,4215297u);
{u32 t=4224128u,p=r4-4;ST(u32,4,p,4215305u,4215300u);r4=p;pc=t;goto out;}
L405209:steps+=13;
r0=LD(u32,4,(8u+r3),4215305u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967244u+r5),0u,4215311u);
r1=LD(u32,4,(4294967244u+r5),4215315u);
r2=LD(u32,4,(4294967244u+r5),4215318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215321u);r4=p;}
r1=LD(u32,4,(16u+r5),4215322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4215325u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215329u);r4=p;}
r2=r7;
ST(u32,4,(4294967236u+r5),r7,4215332u);
{u32 t=4224480u,p=r4-4;ST(u32,4,p,4215340u,4215335u);r4=p;pc=t;goto out;}
L40522c:steps+=4;
r7=LD(u32,4,(4u+r3),4215340u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40523a;
L405236:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405252;
L40523a:steps+=9;
r1=LD(u32,4,(8u+r3),4215354u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215364u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215364u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L405252:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r0,4215383u);
if(zf)goto L40527a;
L40525c:steps+=5;
r0=LD(u32,4,(4294967244u+r5),4215388u);
r7=LD(u32,4,(8u+r3),4215391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215394u);r4=p;}
r0=LD(u32,4,(4u+r3),4215395u);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4215403u,4215398u);r4=p;pc=t;goto out;}
L40526b:steps+=3;
r1=LD(u32,4,(4u+r3),4215403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4215412u,4215407u);r4=p;pc=t;goto out;}
L405274:steps+=2;
r0=LD(u32,4,(4294967244u+r5),4215412u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40527a:steps+=11;
r1=LD(u32,4,(4294967240u+r5),4215418u);
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<2));
ST(u32,4,(12u+r3),r2,4215433u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<2));
ST(u32,4,(8u+r3),r0,4215448u);
ST(u32,4,(4u+r3),r1,4215451u);
goto L405382;
L4052a3:steps+=6;
r1=LD(u32,4,(4294967244u+r5),4215459u);
r6=LD(u32,4,(4294967240u+r5),4215462u);
r7=LD(u32,4,(4294967236u+r5),4215465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215468u);r4=p;}
r0=r6;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4215476u,4215471u);r4=p;pc=t;goto out;}
L4052b4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4215476u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4215482u,4215477u);r4=p;pc=t;goto out;}
L4052ba:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4215485u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4215487u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4215494u,4215489u);r4=p;pc=t;goto out;}
L4052c6:steps+=14;
r7=LD(u32,4,(8u+r3),4215494u);
r6=LD(u32,4,(16u+r5),4215497u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215509u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L40535b;
L4052ea:steps+=4;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4215534u);r4=p;}
{u32 t=4223520u,p=r4-4;ST(u32,4,p,4215540u,4215535u);r4=p;pc=t;goto out;}
L4052f4:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4215540u);
r7=LD(u32,4,(8u+r3),4215544u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4215556u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4215556u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967248u+r5);
{u32 t=4214016u,p=r4-4;ST(u32,4,p,4215585u,4215580u);r4=p;pc=t;goto out;}
L405321:steps+=6;
r0=LD(u32,4,(16u+r5),4215585u);
ST(u32,4,(4294967292u+r5),0u,4215588u);
{u32 x=LD(u32,4,(8u+r3),4215595u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4215595u);}
r3=LD(u32,4,(8u+r3),4215599u);
r7=(4294967268u+r3);
goto L40537a;
L405337:steps+=8;
r2=LD(u32,4,(4294967244u+r5),4215607u);
r1=LD(u32,4,(4294967244u+r5),4215610u);
r7=LD(u32,4,(8u+r2),4215613u);
r0=LD(u32,4,(16u+r5),4215616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215619u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4215631u,4215626u);r4=p;pc=t;goto out;}
L40534f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4215634u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4215636u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4215643u,4215638u);r4=p;pc=t;goto out;}
L40535b:steps+=5;
r0=(4294967268u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215647u);r4=p;}
ST(u32,4,(4294967244u+r5),r0,4215648u);
{u32 t=4223520u,p=r4-4;ST(u32,4,p,4215656u,4215651u);r4=p;pc=t;goto out;}
L405368:steps+=4;
ST(u32,4,(8u+r3),r0,4215656u);
r0=LD(u32,4,(4294967244u+r5),4215659u);
r3=r6;
{u32 t=4223600u,p=r4-4;ST(u32,4,p,4215669u,4215664u);r4=p;pc=t;goto out;}
L405375:steps+=2;
r7=(28u+r6);
r0=r6;
L40537a:steps+=2;
r3=(4294967248u+r5);
{u32 t=4223568u,p=r4-4;ST(u32,4,p,4215682u,4215677u);r4=p;pc=t;goto out;}
L405382:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),4215682u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L405394;
L405388:steps+=3;
r0=LD(u32,4,(4294967252u+r5),4215688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215691u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4215697u,4215692u);r4=p;pc=t;goto out;}
L405391:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L405394:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4215700u);
ST(u32,4,(0u+X->fs),r1,4215703u);
{u32 x=LD(u32,4,r4,4215710u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4215711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4215712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4215713u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4215714u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4215724u,4215719u);r4=p;pc=t;goto out;}
L4053ac:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4215726u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4215727u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4053c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215744u:goto L4053c0;
case 4215822u:goto L40540e;
case 4215844u:goto L405424;
case 4215867u:goto L40543b;
default:goto out_flags;}
L4053c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4215744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4215750u);r4=p;}
{u32 x=7107464u,p=r4-4;ST(u32,4,p,x,4215752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4215757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215763u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4215767u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215774u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4215779u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4215785u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4215787u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4215796u);
ST(u32,4,(36u+r4),0u,4215804u);
ST(u8,1,(20u+r4),0u,4215812u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4215822u,4215817u);r4=p;pc=t;goto out;}
L40540e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215826u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4215831u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4215844u,4215839u);r4=p;pc=t;goto out;}
L405424:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4215844u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215853u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4215854u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4215867u,4215862u);r4=p;pc=t;goto out;}
L40543b:steps+=1;
X->fpc=4215867u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215872u:goto L405440;
case 4215906u:goto L405462;
case 4215936u:goto L405480;
case 4215944u:goto L405488;
case 4215957u:goto L405495;
case 4215962u:goto L40549a;
case 4215965u:goto L40549d;
case 4215977u:goto L4054a9;
case 4215979u:goto L4054ab;
case 4215982u:goto L4054ae;
case 4215985u:goto L4054b1;
case 4215987u:goto L4054b3;
case 4215997u:goto L4054bd;
case 4215999u:goto L4054bf;
case 4216011u:goto L4054cb;
case 4216018u:goto L4054d2;
case 4216022u:goto L4054d6;
case 4216027u:goto L4054db;
case 4216034u:goto L4054e2;
case 4216036u:goto L4054e4;
case 4216047u:goto L4054ef;
case 4216051u:goto L4054f3;
case 4216054u:goto L4054f6;
case 4216060u:goto L4054fc;
case 4216068u:goto L405504;
case 4216082u:goto L405512;
case 4216089u:goto L405519;
case 4216096u:goto L405520;
case 4216108u:goto L40552c;
case 4216133u:goto L405545;
case 4216142u:goto L40554e;
case 4216146u:goto L405552;
case 4216162u:goto L405562;
case 4216167u:goto L405567;
case 4216170u:goto L40556a;
case 4216183u:goto L405577;
case 4216187u:goto L40557b;
case 4216199u:goto L405587;
default:goto out_flags;}
L405440:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4215875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4215876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215877u);r4=p;}
r7=LD(u32,4,(48u+r4),4215878u);
r0=LD(u32,4,(4u+r7),4215882u);
r6=LD(u32,4,(4u+r0),4215885u);
{u32 x=LD(u8,1,(45u+r6),4215888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4215896u);
if(!zf)goto L405504;
L405462:steps+=7;
r2=LD(u32,4,(52u+r4),4215906u);
r0=LD(u32,4,(20u+r2),4215910u);
r1=LD(u32,4,(24u+r2),4215913u);
ST(u32,4,(24u+r4),r0,4215916u);
ST(u32,4,(20u+r4),r0,4215920u);
ST(u32,4,(28u+r4),r1,4215924u);
goto L405488;
L405480:steps+=2;
r2=LD(u32,4,(52u+r4),4215936u);
r0=LD(u32,4,(20u+r4),4215940u);
L405488:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4215944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),4215948u);
ST(u32,4,(32u+r4),r6,4215951u);
if(cf)goto L40549a;
L405495:steps+=2;
r1=LD(u32,4,(16u+r6),4215957u);
goto L40549d;
L40549a:steps+=1;
r1=(16u+r6);
L40549d:steps+=4;
r5=LD(u32,4,(24u+r4),4215965u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,4215971u);
if(!cf)goto L4054ab;
L4054a9:steps+=1;
r5=r0;
L4054ab:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L4054b3;
goto L4054b1;
L4054ae:steps+=1;
X->fpc=4215982u;X->fault=2;goto fault;
L4054b1:steps+=1;
r1=r7;
L4054b3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4215987u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L4054bf;
L4054bd:steps+=1;
r0=LD(u32,4,(0u+r0),4215997u);
L4054bf:steps+=5;
r2=LD(u32,4,(12u+r4),4215999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216005u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4216011u,4216006u);r4=p;pc=t;goto out;}
L4054cb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4054e4;
L4054d2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4054db;
L4054d6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4054e2;
L4054db:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L4054e2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4054e4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),4216041u);
if(zf)goto L4054f3;
L4054ef:steps+=2;
r6=LD(u32,4,(0u+r6),4216047u);
goto L4054f6;
L4054f3:steps+=1;
r6=LD(u32,4,(8u+r6),4216051u);
L4054f6:steps+=2;
{u32 x=LD(u8,1,(45u+r6),4216054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4215936u;goto out_flags;}goto L405480;}
L4054fc:steps+=2;
r5=LD(u32,4,(32u+r4),4216060u);
r7=LD(u32,4,(48u+r4),4216064u);
L405504:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,4216072u);
ST(u32,4,(32u+r4),r7,4216076u);
if(zf)goto L405552;
L405512:steps+=3;
r0=LD(u32,4,(4u+r7),4216082u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4216085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405545;
L405519:steps+=3;
r1=LD(u32,4,(52u+r4),4216089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4216094u);r4=p;}
L405520:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216102u);r4=p;}
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4216108u,4216103u);r4=p;pc=t;goto out;}
L40552c:steps+=11;
r1=LD(u32,4,(0u+r0),4216108u);
r2=LD(u32,4,(4u+r0),4216110u);
ST(u32,4,(0u+r3),r1,4216113u);
ST(u32,4,(4u+r3),r2,4216115u);
ST(u8,1,(8u+r3),1u,4216118u);
r0=r3;
{u32 x=LD(u32,4,r4,4216124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4216125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216126u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4216130u);r4+=12;goto out;}
L405545:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,4216142u,4216137u);r4=p;pc=t;goto out;}
L40554e:steps+=1;
r6=LD(u32,4,(36u+r4),4216142u);
L405552:steps+=5;
r7=LD(u32,4,(52u+r4),4216146u);
{u32 x=LD(u32,4,(24u+r7),4216150u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4216154u);
r1=(12u+r6);
if(cf)goto L405567;
L405562:steps+=2;
r0=LD(u32,4,(4u+r7),4216162u);
goto L40556a;
L405567:steps+=1;
r0=(4u+r7);
L40556a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216171u);r4=p;}
r0=LD(u32,4,(20u+r1),4216172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216175u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4216176u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4216183u,4216178u);r4=p;pc=t;goto out;}
L405577:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L405587;
L40557b:steps+=5;
r1=LD(u32,4,(16u+r4),4216187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216191u);r4=p;}
r7=LD(u32,4,(52u+r4),4216192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216196u);r4=p;}
{if(steps>=X->end){pc=4216096u;goto out_flags;}goto L405520;}
L405587:steps+=10;
r0=LD(u32,4,(32u+r4),4216199u);
{u32 x=LD(u32,4,r4,4216203u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,4216204u);
{u32 x=LD(u32,4,r4,4216207u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,4216208u);
ST(u8,1,(8u+r3),0u,4216210u);
r0=r3;
{u32 x=LD(u32,4,r4,4216216u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4216220u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4055a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216224u:goto L4055a0;
case 4216273u:goto L4055d1;
case 4216308u:goto L4055f4;
case 4216326u:goto L405606;
case 4216349u:goto L40561d;
case 4216367u:goto L40562f;
case 4216384u:goto L405640;
case 4216400u:goto L405650;
case 4216407u:goto L405657;
case 4216416u:goto L405660;
case 4216420u:goto L405664;
case 4216431u:goto L40566f;
case 4216434u:goto L405672;
case 4216452u:goto L405684;
case 4216461u:goto L40568d;
case 4216470u:goto L405696;
case 4216495u:goto L4056af;
case 4216500u:goto L4056b4;
case 4216508u:goto L4056bc;
case 4216536u:goto L4056d8;
case 4216538u:goto L4056da;
case 4216546u:goto L4056e2;
case 4216568u:goto L4056f8;
case 4216572u:goto L4056fc;
case 4216580u:goto L405704;
case 4216618u:goto L40572a;
case 4216621u:goto L40572d;
case 4216635u:goto L40573b;
case 4216640u:goto L405740;
case 4216647u:goto L405747;
case 4216651u:goto L40574b;
case 4216654u:goto L40574e;
case 4216659u:goto L405753;
case 4216675u:goto L405763;
default:goto out_flags;}
L4055a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4216224u);r4=p;}
{u32 x=7107416u,p=r4-4;ST(u32,4,p,x,4216226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4216231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216237u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216243u);r4=p;}
r0=LD(u32,4,(7721152u),4216244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216251u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4216256u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4216264u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40561d;
L4055d1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4216273u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4216277u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4216286u);
ST(u32,4,(48u+r4),r6,4216294u);
ST(u8,1,(32u+r4),0u,4216298u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4216308u,4216303u);r4=p;pc=t;goto out;}
L4055f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216312u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4216317u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4216326u,4216321u);r4=p;pc=t;goto out;}
L405606:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4216326u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216335u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4216336u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4216349u,4216344u);r4=p;pc=t;goto out;}
L40561d:steps+=8;
r2=LD(u32,4,(116u+r4),4216349u);
r0=LD(u32,4,(4u+r7),4216353u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4216356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216361u);r4=p;}
{u32 t=4218080u,p=r4-4;ST(u32,4,p,4216367u,4216362u);r4=p;pc=t;goto out;}
L40562f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4216369u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4216377u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4216377u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405650;
L405640:steps+=6;
ST(u32,4,(4u+r0),r5,4216384u);
r0=LD(u32,4,(4u+r7),4216387u);
ST(u32,4,(0u+r0),r5,4216390u);
r1=LD(u32,4,(4u+r7),4216392u);
ST(u32,4,(8u+r1),r5,4216395u);
goto L405672;
L405650:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4216400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405664;
L405657:steps+=4;
ST(u32,4,(0u+r6),r5,4216407u);
r0=LD(u32,4,(4u+r7),4216409u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4216412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405672;
L405660:steps+=2;
ST(u32,4,(0u+r0),r5,4216416u);
goto L405672;
L405664:steps+=4;
ST(u32,4,(8u+r6),r5,4216420u);
r0=LD(u32,4,(4u+r7),4216423u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4216426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405672;
L40566f:steps+=1;
ST(u32,4,(8u+r0),r5,4216431u);
L405672:steps+=5;
r2=LD(u32,4,(4u+r5),4216434u);
{u32 x=LD(u8,1,(44u+r2),4216437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L405763;
L405684:steps+=4;
r1=LD(u32,4,(0u+r0),4216452u);
r2=LD(u32,4,(4u+r1),4216454u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4216457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4056da;
L40568d:steps+=3;
r2=LD(u32,4,(8u+r2),4216461u);
{u32 x=LD(u8,1,(44u+r2),4216464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4056af;
L405696:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),4216470u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4216473u);
r2=LD(u32,4,(0u+r0),4216476u);
r1=LD(u32,4,(4u+r2),4216478u);
ST(u8,1,(44u+r1),0u,4216481u);
r2=LD(u32,4,(0u+r0),4216485u);
r6=LD(u32,4,(4u+r2),4216487u);
goto L405753;
L4056af:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4216495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4056bc;
L4056b4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216500u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4216508u,4216503u);r4=p;pc=t;goto out;}
L4056bc:steps+=9;
r0=LD(u32,4,(4u+r6),4216508u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4216511u);
r1=LD(u32,4,(4u+r6),4216514u);
r2=LD(u32,4,(4u+r1),4216517u);
ST(u8,1,(44u+r2),0u,4216520u);
r0=LD(u32,4,(4u+r6),4216524u);
r1=LD(u32,4,(4u+r0),4216527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216530u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4216536u,4216531u);r4=p;pc=t;goto out;}
L4056d8:steps+=1;
goto L405753;
L4056da:steps+=3;
r2=LD(u32,4,(0u+r2),4216538u);
{u32 x=LD(u8,1,(44u+r2),4216540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4056f8;
L4056e2:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),4216546u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4216549u);
r2=LD(u32,4,(0u+r0),4216552u);
r1=LD(u32,4,(4u+r2),4216554u);
ST(u8,1,(44u+r1),0u,4216557u);
r2=LD(u32,4,(0u+r0),4216561u);
r6=LD(u32,4,(4u+r2),4216563u);
goto L405753;
L4056f8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4216568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405704;
L4056fc:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216572u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4216580u,4216575u);r4=p;pc=t;goto out;}
L405704:steps+=13;
r0=LD(u32,4,(4u+r6),4216580u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4216583u);
r1=LD(u32,4,(4u+r6),4216586u);
r2=LD(u32,4,(4u+r1),4216589u);
ST(u8,1,(44u+r2),0u,4216592u);
r0=LD(u32,4,(4u+r6),4216596u);
r0=LD(u32,4,(4u+r0),4216599u);
r1=LD(u32,4,(8u+r0),4216602u);
r2=LD(u32,4,(0u+r1),4216605u);
ST(u32,4,(8u+r0),r2,4216607u);
r2=LD(u32,4,(0u+r1),4216610u);
{u32 x=LD(u8,1,(45u+r2),4216612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40572d;
L40572a:steps+=1;
ST(u32,4,(4u+r2),r0,4216618u);
L40572d:steps+=5;
r2=LD(u32,4,(4u+r0),4216621u);
ST(u32,4,(4u+r1),r2,4216624u);
r2=LD(u32,4,(4u+r7),4216627u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4216630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405740;
L40573b:steps+=2;
ST(u32,4,(4u+r2),r1,4216635u);
goto L40574e;
L405740:steps+=3;
r2=LD(u32,4,(4u+r0),4216640u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4216643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40574b;
L405747:steps+=2;
ST(u32,4,(0u+r2),r1,4216647u);
goto L40574e;
L40574b:steps+=1;
ST(u32,4,(8u+r2),r1,4216651u);
L40574e:steps+=2;
ST(u32,4,(0u+r1),r0,4216654u);
ST(u32,4,(4u+r0),r1,4216656u);
L405753:steps+=4;
r1=LD(u32,4,(4u+r6),4216659u);
{u32 x=LD(u8,1,(44u+r1),4216662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4216452u;goto out_flags;}goto L405684;}
L405763:steps+=14;
r2=LD(u32,4,(4u+r7),4216675u);
r0=LD(u32,4,(4u+r2),4216678u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4216681u);
r0=LD(u32,4,(108u+r4),4216684u);
ST(u32,4,(4u+r0),r5,4216688u);
ST(u32,4,(0u+r0),r7,4216691u);
r1=LD(u32,4,(92u+r4),4216693u);
ST(u32,4,(0u+X->fs),r1,4216697u);
{u32 x=LD(u32,4,r4,4216704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4216705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4216707u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4216711u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216720u:goto L405790;
case 4216739u:goto L4057a3;
case 4216743u:goto L4057a7;
case 4216748u:goto L4057ac;
case 4216756u:goto L4057b4;
case 4216767u:goto L4057bf;
case 4216771u:goto L4057c3;
case 4216776u:goto L4057c8;
case 4216782u:goto L4057ce;
case 4216796u:goto L4057dc;
case 4216848u:goto L405810;
case 4216852u:goto L405814;
case 4216858u:goto L40581a;
case 4216863u:goto L40581f;
case 4216869u:goto L405825;
case 4216878u:goto L40582e;
case 4216891u:goto L40583b;
case 4216901u:goto L405845;
default:goto out_flags;}
L405790:steps+=9;
r0=LD(u32,4,(4u+r7),4216720u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216726u);r4=p;}
r3=LD(u32,4,(24u+r4),4216727u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216734u);r4=p;}
r6=LD(u32,4,(0u+r0),4216735u);
if(zf)goto L4057a7;
L4057a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4057ac;
L4057a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4216748u,4216743u);r4=p;pc=t;goto out;}
L4057ac:steps+=3;
r5=LD(u32,4,(36u+r4),4216748u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405810;
L4057b4:steps+=4;
r0=LD(u32,4,(40u+r4),4216756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4216762u);
if(zf)goto L4057c3;
L4057bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4057c8;
L4057c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4216776u,4216771u);r4=p;pc=t;goto out;}
L4057c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4216776u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405810;
L4057ce:steps+=5;
r1=LD(u32,4,(4u+r7),4216782u);
r2=LD(u32,4,(4u+r1),4216785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216788u);r4=p;}
r1=r7;
{u32 t=4219920u,p=r4-4;ST(u32,4,p,4216796u,4216791u);r4=p;pc=t;goto out;}
L4057dc:steps+=17;
r0=LD(u32,4,(4u+r7),4216796u);
ST(u32,4,(4u+r0),r0,4216799u);
r0=LD(u32,4,(4u+r7),4216802u);
ST(u32,4,(8u+r7),0u,4216805u);
ST(u32,4,(0u+r0),r0,4216812u);
r0=LD(u32,4,(4u+r7),4216814u);
ST(u32,4,(8u+r0),r0,4216817u);
r0=LD(u32,4,(4u+r7),4216820u);
r1=LD(u32,4,(0u+r0),4216823u);
r0=LD(u32,4,(28u+r4),4216825u);
ST(u32,4,(4u+r0),r1,4216829u);
ST(u32,4,(0u+r0),r7,4216832u);
{u32 x=LD(u32,4,r4,4216834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216835u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4216836u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4216840u);r4+=24;goto out;}
L405810:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40581a;
L405814:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4216852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40581f;
L40581a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4216863u,4216858u);r4=p;pc=t;goto out;}
L40581f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4216863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405845;
L405825:steps+=2;
r6=(32u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4216878u,4216873u);r4=p;pc=t;goto out;}
L40582e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216879u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216885u);r4=p;}
{u32 t=4218272u,p=r4-4;ST(u32,4,p,4216891u,4216886u);r4=p;pc=t;goto out;}
L40583b:steps+=3;
r5=LD(u32,4,(36u+r4),4216891u);
r3=LD(u32,4,(32u+r4),4216895u);
{if(steps>=X->end){pc=4216848u;goto out_flags;}goto L405810;}
L405845:steps+=8;
r0=LD(u32,4,(28u+r4),4216901u);
{u32 x=LD(u32,4,r4,4216905u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4216906u);
{u32 x=LD(u32,4,r4,4216909u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4216910u);
{u32 x=LD(u32,4,r4,4216912u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4216916u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216928u:goto L405860;
case 4216947u:goto L405873;
case 4216951u:goto L405877;
case 4216956u:goto L40587c;
case 4216964u:goto L405884;
case 4216975u:goto L40588f;
case 4216979u:goto L405893;
case 4216984u:goto L405898;
case 4216990u:goto L40589e;
case 4217004u:goto L4058ac;
case 4217056u:goto L4058e0;
case 4217060u:goto L4058e4;
case 4217066u:goto L4058ea;
case 4217071u:goto L4058ef;
case 4217077u:goto L4058f5;
case 4217086u:goto L4058fe;
case 4217099u:goto L40590b;
case 4217109u:goto L405915;
default:goto out_flags;}
L405860:steps+=9;
r0=LD(u32,4,(4u+r7),4216928u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216934u);r4=p;}
r3=LD(u32,4,(24u+r4),4216935u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216942u);r4=p;}
r6=LD(u32,4,(0u+r0),4216943u);
if(zf)goto L405877;
L405873:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40587c;
L405877:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4216956u,4216951u);r4=p;pc=t;goto out;}
L40587c:steps+=3;
r5=LD(u32,4,(36u+r4),4216956u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4058e0;
L405884:steps+=4;
r0=LD(u32,4,(40u+r4),4216964u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4216970u);
if(zf)goto L405893;
L40588f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405898;
L405893:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4216984u,4216979u);r4=p;pc=t;goto out;}
L405898:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4216984u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4058e0;
L40589e:steps+=5;
r1=LD(u32,4,(4u+r7),4216990u);
r2=LD(u32,4,(4u+r1),4216993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216996u);r4=p;}
r1=r7;
{u32 t=4219984u,p=r4-4;ST(u32,4,p,4217004u,4216999u);r4=p;pc=t;goto out;}
L4058ac:steps+=17;
r0=LD(u32,4,(4u+r7),4217004u);
ST(u32,4,(4u+r0),r0,4217007u);
r0=LD(u32,4,(4u+r7),4217010u);
ST(u32,4,(8u+r7),0u,4217013u);
ST(u32,4,(0u+r0),r0,4217020u);
r0=LD(u32,4,(4u+r7),4217022u);
ST(u32,4,(8u+r0),r0,4217025u);
r0=LD(u32,4,(4u+r7),4217028u);
r1=LD(u32,4,(0u+r0),4217031u);
r0=LD(u32,4,(28u+r4),4217033u);
ST(u32,4,(4u+r0),r1,4217037u);
ST(u32,4,(0u+r0),r7,4217040u);
{u32 x=LD(u32,4,r4,4217042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217043u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4217044u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217048u);r4+=24;goto out;}
L4058e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4058ea;
L4058e4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4217060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4058ef;
L4058ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4217071u,4217066u);r4=p;pc=t;goto out;}
L4058ef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4217071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405915;
L4058f5:steps+=2;
r6=(32u+r4);
{u32 t=5648192u,p=r4-4;ST(u32,4,p,4217086u,4217081u);r4=p;pc=t;goto out;}
L4058fe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4217087u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4217092u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217093u);r4=p;}
{u32 t=4219040u,p=r4-4;ST(u32,4,p,4217099u,4217094u);r4=p;pc=t;goto out;}
L40590b:steps+=3;
r5=LD(u32,4,(36u+r4),4217099u);
r3=LD(u32,4,(32u+r4),4217103u);
{if(steps>=X->end){pc=4217056u;goto out_flags;}goto L4058e0;}
L405915:steps+=8;
r0=LD(u32,4,(28u+r4),4217109u);
{u32 x=LD(u32,4,r4,4217113u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4217114u);
{u32 x=LD(u32,4,r4,4217117u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4217118u);
{u32 x=LD(u32,4,r4,4217120u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217124u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217136u:goto L405930;
case 4217214u:goto L40597e;
case 4217218u:goto L405982;
case 4217226u:goto L40598a;
case 4217230u:goto L40598e;
case 4217234u:goto L405992;
case 4217242u:goto L40599a;
case 4217254u:goto L4059a6;
case 4217259u:goto L4059ab;
case 4217263u:goto L4059af;
case 4217267u:goto L4059b3;
case 4217275u:goto L4059bb;
case 4217286u:goto L4059c6;
case 4217301u:goto L4059d5;
case 4217305u:goto L4059d9;
case 4217307u:goto L4059db;
case 4217311u:goto L4059df;
case 4217315u:goto L4059e3;
case 4217323u:goto L4059eb;
case 4217330u:goto L4059f2;
case 4217334u:goto L4059f6;
case 4217338u:goto L4059fa;
case 4217346u:goto L405a02;
case 4217349u:goto L405a05;
case 4217353u:goto L405a09;
case 4217360u:goto L405a10;
case 4217365u:goto L405a15;
case 4217372u:goto L405a1c;
case 4217408u:goto L405a40;
case 4217440u:goto L405a60;
case 4217471u:goto L405a7f;
case 4217481u:goto L405a89;
case 4217485u:goto L405a8d;
case 4217493u:goto L405a95;
case 4217500u:goto L405a9c;
case 4217506u:goto L405aa2;
case 4217509u:goto L405aa5;
case 4217551u:goto L405acf;
case 4217560u:goto L405ad8;
case 4217563u:goto L405adb;
case 4217572u:goto L405ae4;
case 4217592u:goto L405af8;
case 4217602u:goto L405b02;
case 4217634u:goto L405b22;
case 4217649u:goto L405b31;
case 4217662u:goto L405b3e;
case 4217675u:goto L405b4b;
case 4217680u:goto L405b50;
case 4217688u:goto L405b58;
default:goto out_flags;}
L405930:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4217139u);r4=p;}
{u32 x=7107376u,p=r4-4;ST(u32,4,p,x,4217141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4217146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217152u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4217156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4217157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217158u);r4=p;}
r0=LD(u32,4,(7721152u),4217159u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217166u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4217170u);
ST(u32,4,(4294967280u+r5),r4,4217176u);
r0=LD(u32,4,(8u+r5),4217179u);
r3=r1;
r1=LD(u32,4,(0u+r0),4217184u);
r2=LD(u32,4,(4u+r0),4217186u);
ST(u32,4,(4294967256u+r5),r1,4217189u);
r1=LD(u32,4,(8u+r0),4217192u);
ST(u32,4,(4294967260u+r5),r2,4217195u);
r2=LD(u32,4,(12u+r0),4217198u);
r0=LD(u32,4,(4u+r3),4217201u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,4217206u);
ST(u32,4,(4294967268u+r5),r2,4217209u);
if(!zf)goto L405982;
L40597e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40598a;
L405982:steps+=3;
r6=LD(u32,4,(12u+r3),4217218u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L40598a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405992;
L40598e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40599a;
L405992:steps+=3;
r1=LD(u32,4,(8u+r3),4217234u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40599a:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4059ab;
L4059a6:steps+=1;
{u32 t=4217712u,p=r4-4;ST(u32,4,p,4217259u,4217254u);r4=p;pc=t;goto out;}
L4059ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4059b3;
L4059af:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4059bb;
L4059b3:steps+=3;
r1=LD(u32,4,(8u+r3),4217267u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4059bb:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405ae4;
L4059c6:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4059d9;
L4059d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4059db;
L4059d9:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4059db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4059e3;
L4059df:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4059eb;
L4059e3:steps+=3;
r1=LD(u32,4,(8u+r3),4217315u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4059eb:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405a05;
L4059f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4059fa;
L4059f6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L405a02;
L4059fa:steps+=3;
r6=LD(u32,4,(8u+r3),4217338u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L405a02:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L405a05:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L405a15;
L405a09:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217353u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4217360u,4217355u);r4=p;pc=t;goto out;}
L405a10:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L405a1c;
L405a15:steps+=2;
r1=r6;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,4217372u,4217367u);r4=p;pc=t;goto out;}
L405a1c:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4217372u);
r1=LD(u32,4,(4u+r3),4217379u);
ST(u32,4,(8u+r5),r0,4217382u);
r2=LD(u32,4,(8u+r5),4217385u);
ST(u8,1,(4294967272u+r5),0u,4217388u);
r0=LD(u32,4,(4294967272u+r5),4217392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217395u);r4=p;}
r0=LD(u32,4,(8u+r5),4217396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4217399u);r4=p;}
r2=LD(u32,4,(16u+r5),4217400u);
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4217408u,4217403u);r4=p;pc=t;goto out;}
L405a40:steps+=11;
r1=LD(u32,4,(8u+r5),4217408u);
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4217416u);
r0=LD(u32,4,(4294967272u+r5),4217420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217424u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r7;
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4217440u,4217435u);r4=p;pc=t;goto out;}
L405a60:steps+=11;
r1=LD(u32,4,(8u+r5),4217440u);
r2=LD(u32,4,(8u+r3),4217443u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4217449u);
r0=LD(u32,4,(4294967272u+r5),4217453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217456u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217460u);r4=p;}
r1=LD(u32,4,(16u+r5),4217461u);
r0=r7;
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4217471u,4217466u);r4=p;pc=t;goto out;}
L405a7f:steps+=4;
r1=LD(u32,4,(4u+r3),4217471u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405a8d;
L405a89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405a95;
L405a8d:steps+=3;
r0=LD(u32,4,(8u+r3),4217485u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L405a95:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r0);
if(zf)goto L405aa5;
L405a9c:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217500u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4217506u,4217501u);r4=p;pc=t;goto out;}
L405aa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L405aa5:steps+=17;
r0=LD(u32,4,(8u+r5),4217509u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4217522u);
ST(u32,4,(8u+r3),r7,4217525u);
ST(u32,4,(4u+r3),r0,4217528u);
r1=LD(u32,4,(4294967284u+r5),4217531u);
ST(u32,4,(0u+X->fs),r1,4217534u);
{u32 x=LD(u32,4,r4,4217541u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4217542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217544u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4217547u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4217548u);r4+=16;goto out;}
L405acf:steps+=3;
r2=LD(u32,4,(8u+r5),4217551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4217554u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4217560u,4217555u);r4=p;pc=t;goto out;}
L405ad8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L405adb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217563u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217565u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4217572u,4217567u);r4=p;pc=t;goto out;}
L405ae4:steps+=8;
r7=LD(u32,4,(8u+r3),4217572u);
r6=LD(u32,4,(16u+r5),4217575u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L405b31;
L405af8:steps+=4;
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4217596u);r4=p;}
{u32 t=4927136u,p=r4-4;ST(u32,4,p,4217602u,4217597u);r4=p;pc=t;goto out;}
L405b02:steps+=9;
ST(u32,4,(4294967292u+r5),2u,4217602u);
r7=LD(u32,4,(8u+r3),4217609u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=4214880u,p=r4-4;ST(u32,4,p,4217634u,4217629u);r4=p;pc=t;goto out;}
L405b22:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4217634u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4217634u);}
r3=LD(u32,4,(8u+r3),4217638u);
r0=LD(u32,4,(16u+r5),4217641u);
r2=(4294967280u+r3);
goto L405b50;
L405b31:steps+=5;
r0=(4294967280u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217653u);r4=p;}
ST(u32,4,(8u+r5),r0,4217654u);
{u32 t=4927136u,p=r4-4;ST(u32,4,p,4217662u,4217657u);r4=p;pc=t;goto out;}
L405b3e:steps+=4;
r1=LD(u32,4,(8u+r5),4217662u);
r2=r7;
ST(u32,4,(8u+r3),r0,4217667u);
{u32 t=4927232u,p=r4-4;ST(u32,4,p,4217675u,4217670u);r4=p;pc=t;goto out;}
L405b4b:steps+=2;
r2=(16u+r6);
r0=r6;
L405b50:steps+=2;
r1=(4294967256u+r5);
{u32 t=4927184u,p=r4-4;ST(u32,4,p,4217688u,4217683u);r4=p;pc=t;goto out;}
L405b58:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4217688u);
ST(u32,4,(0u+X->fs),r1,4217691u);
{u32 x=LD(u32,4,r4,4217698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4217699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217701u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4217704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4217705u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217712u:goto L405b70;
case 4217784u:goto L405bb8;
case 4217806u:goto L405bce;
case 4217829u:goto L405be5;
default:goto out_flags;}
L405b70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4217712u);r4=p;}
{u32 x=7107336u,p=r4-4;ST(u32,4,p,x,4217714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4217719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217725u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4217729u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217736u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4217741u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4217747u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4217749u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4217758u);
ST(u32,4,(32u+r4),0u,4217766u);
ST(u8,1,(16u+r4),0u,4217774u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4217784u,4217779u);r4=p;pc=t;goto out;}
L405bb8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217788u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4217793u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4217806u,4217801u);r4=p;pc=t;goto out;}
L405bce:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4217806u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217815u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4217816u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4217829u,4217824u);r4=p;pc=t;goto out;}
L405be5:steps+=1;
X->fpc=4217829u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217840u:goto L405bf0;
case 4217918u:goto L405c3e;
case 4217940u:goto L405c54;
case 4217963u:goto L405c6b;
default:goto out_flags;}
L405bf0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4217846u);r4=p;}
{u32 x=7107288u,p=r4-4;ST(u32,4,p,x,4217848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4217853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217859u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4217863u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217870u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4217875u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4217881u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4217883u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4217892u);
ST(u32,4,(36u+r4),0u,4217900u);
ST(u8,1,(20u+r4),0u,4217908u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4217918u,4217913u);r4=p;pc=t;goto out;}
L405c3e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217922u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4217927u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4217940u,4217935u);r4=p;pc=t;goto out;}
L405c54:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4217940u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217949u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4217950u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4217963u,4217958u);r4=p;pc=t;goto out;}
L405c6b:steps+=1;
X->fpc=4217963u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217968u:goto L405c70;
case 4217981u:goto L405c7d;
default:goto out_flags;}
L405c70:steps+=5;
r0=LD(u32,4,(4u+r4),4217968u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4217972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217973u);r4=p;}
r6=r1;
{u32 t=4203088u,p=r4-4;ST(u32,4,p,4217981u,4217976u);r4=p;pc=t;goto out;}
L405c7d:steps+=4;
ST(u32,4,(0u+r6),7231132u,4217981u);
r0=r6;
{u32 x=LD(u32,4,r4,4217989u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4217990u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218000u:goto L405c90;
case 4218016u:goto L405ca0;
case 4218019u:goto L405ca3;
case 4218037u:goto L405cb5;
case 4218049u:goto L405cc1;
case 4218057u:goto L405cc9;
case 4218069u:goto L405cd5;
default:goto out_flags;}
L405c90:steps+=6;
r0=LD(u32,4,(0u+r1),4218000u);
r2=LD(u32,4,(8u+r0),4218002u);
ST(u32,4,(0u+r1),r2,4218005u);
r2=LD(u32,4,(8u+r0),4218007u);
{u32 x=LD(u8,1,(45u+r2),4218010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405ca3;
L405ca0:steps+=1;
ST(u32,4,(4u+r2),r1,4218016u);
L405ca3:steps+=6;
r2=LD(u32,4,(4u+r1),4218019u);
ST(u32,4,(4u+r0),r2,4218022u);
r2=LD(u32,4,(4u+r4),4218025u);
r2=LD(u32,4,(4u+r2),4218029u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4218032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405cc1;
L405cb5:steps+=4;
ST(u32,4,(4u+r2),r0,4218037u);
ST(u32,4,(8u+r0),r1,4218040u);
ST(u32,4,(4u+r1),r0,4218043u);
{pc=LD(u32,4,r4,4218046u);r4+=8;goto out;}
L405cc1:steps+=3;
r2=LD(u32,4,(4u+r1),4218049u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4218052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405cd5;
L405cc9:steps+=4;
ST(u32,4,(8u+r2),r0,4218057u);
ST(u32,4,(8u+r0),r1,4218060u);
ST(u32,4,(4u+r1),r0,4218063u);
{pc=LD(u32,4,r4,4218066u);r4+=8;goto out;}
L405cd5:steps+=4;
ST(u32,4,(0u+r2),r0,4218069u);
ST(u32,4,(8u+r0),r1,4218071u);
ST(u32,4,(4u+r1),r0,4218074u);
{pc=LD(u32,4,r4,4218077u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218080u:goto L405ce0;
case 4218133u:goto L405d15;
case 4218157u:goto L405d2d;
case 4218204u:goto L405d5c;
case 4218222u:goto L405d6e;
case 4218244u:goto L405d84;
case 4218253u:goto L405d8d;
case 4218265u:goto L405d99;
default:goto out_flags;}
L405ce0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4218080u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4218083u);r4=p;}
{u32 x=7070577u,p=r4-4;ST(u32,4,p,x,4218085u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4218090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218096u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4218101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4218102u);r4=p;}
r0=LD(u32,4,(7721152u),4218103u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218110u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4218114u);
ST(u32,4,(4294967280u+r5),r4,4218120u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,4218133u,4218128u);r4=p;pc=t;goto out;}
L405d15:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4218137u);
ST(u32,4,(4294967276u+r5),r6,4218140u);
ST(u32,4,(4294967272u+r5),r6,4218143u);
ST(u32,4,(4294967268u+r5),r6,4218146u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4218151u);
if(zf)goto L405d6e;
L405d2d:steps+=16;
r0=LD(u32,4,(8u+r5),4218157u);
r1=LD(u32,4,(12u+r5),4218160u);
r2=LD(u32,4,(16u+r5),4218163u);
ST(u32,4,(0u+r6),r0,4218166u);
r0=LD(u32,4,(20u+r5),4218168u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4218171u);r4=p;}
ST(u32,4,(4u+r6),r1,4218173u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,4218179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218182u);r4=p;}
ST(u32,4,(24u+r7),15u,4218183u);
ST(u32,4,(20u+r7),r3,4218190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218193u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4218196u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4218204u,4218199u);r4=p;pc=t;goto out;}
L405d5c:steps+=6;
r1=LD(u32,4,(20u+r5),4218204u);
r2=LD(u32,4,(28u+r1),4218207u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4218210u)))<<0)&255u);
ST(u32,4,(28u+r7),r2,4218213u);
ST(u8,1,(44u+r6),((r0>>0)&255u),4218216u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4218219u);
L405d6e:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4218224u);
ST(u32,4,(0u+X->fs),r1,4218227u);
{u32 x=LD(u32,4,r4,4218234u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4218235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4218236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4218237u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4218240u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4218241u);r4+=24;goto out;}
L405d84:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4218244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218247u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4218253u,4218248u);r4=p;pc=t;goto out;}
L405d8d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218258u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218259u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4218265u,4218260u);r4=p;pc=t;goto out;}
L405d99:steps+=1;
X->fpc=4218265u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f405da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218272u:goto L405da0;
case 4218321u:goto L405dd1;
case 4218356u:goto L405df4;
case 4218374u:goto L405e06;
case 4218397u:goto L405e1d;
case 4218408u:goto L405e28;
case 4218417u:goto L405e31;
case 4218422u:goto L405e36;
case 4218431u:goto L405e3f;
case 4218435u:goto L405e43;
case 4218446u:goto L405e4e;
case 4218455u:goto L405e57;
case 4218458u:goto L405e5a;
case 4218470u:goto L405e66;
case 4218475u:goto L405e6b;
case 4218479u:goto L405e6f;
case 4218483u:goto L405e73;
case 4218486u:goto L405e76;
case 4218493u:goto L405e7d;
case 4218499u:goto L405e83;
case 4218503u:goto L405e87;
case 4218513u:goto L405e91;
case 4218523u:goto L405e9b;
case 4218525u:goto L405e9d;
case 4218537u:goto L405ea9;
case 4218543u:goto L405eaf;
case 4218550u:goto L405eb6;
case 4218557u:goto L405ebd;
case 4218562u:goto L405ec2;
case 4218575u:goto L405ecf;
case 4218579u:goto L405ed3;
case 4218588u:goto L405edc;
case 4218591u:goto L405edf;
case 4218605u:goto L405eed;
case 4218617u:goto L405ef9;
case 4218622u:goto L405efe;
case 4218629u:goto L405f05;
case 4218633u:goto L405f09;
case 4218636u:goto L405f0c;
case 4218654u:goto L405f1e;
case 4218665u:goto L405f29;
case 4218681u:goto L405f39;
case 4218688u:goto L405f40;
case 4218697u:goto L405f49;
case 4218703u:goto L405f4f;
case 4218712u:goto L405f58;
case 4218731u:goto L405f6b;
case 4218734u:goto L405f6e;
case 4218744u:goto L405f78;
case 4218751u:goto L405f7f;
case 4218759u:goto L405f87;
case 4218767u:goto L405f8f;
case 4218786u:goto L405fa2;
case 4218789u:goto L405fa5;
case 4218816u:goto L405fc0;
case 4218821u:goto L405fc5;
case 4218827u:goto L405fcb;
case 4218846u:goto L405fde;
case 4218848u:goto L405fe0;
case 4218854u:goto L405fe6;
case 4218862u:goto L405fee;
case 4218869u:goto L405ff5;
case 4218873u:goto L405ff9;
case 4218894u:goto L40600e;
case 4218896u:goto L406010;
case 4218903u:goto L406017;
case 4218923u:goto L40602b;
case 4218925u:goto L40602d;
case 4218951u:goto L406047;
case 4218954u:goto L40604a;
case 4218967u:goto L406057;
case 4218981u:goto L406065;
case 4218987u:goto L40606b;
default:goto out_flags;}
L405da0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4218272u);r4=p;}
{u32 x=7107240u,p=r4-4;ST(u32,4,p,x,4218274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4218279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218285u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4218290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4218291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4218292u);r4=p;}
r0=LD(u32,4,(7721152u),4218293u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218300u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4218305u);
r0=LD(u32,4,(116u+r4),4218311u);
{u32 x=LD(u8,1,(49u+r0),4218315u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405e1d;
L405dd1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4218321u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4218325u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4218334u);
ST(u32,4,(48u+r4),r6,4218342u);
ST(u8,1,(32u+r4),0u,4218346u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4218356u,4218351u);r4=p;pc=t;goto out;}
L405df4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218360u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4218365u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4218374u,4218369u);r4=p;pc=t;goto out;}
L405e06:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4218374u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218383u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4218384u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4218397u,4218392u);r4=p;pc=t;goto out;}
L405e1d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4218408u,4218403u);r4=p;pc=t;goto out;}
L405e28:steps+=3;
r0=LD(u32,4,(0u+r5),4218408u);
{u32 x=LD(u8,1,(49u+r0),4218411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405e36;
L405e31:steps+=2;
r7=LD(u32,4,(8u+r5),4218417u);
goto L405e4e;
L405e36:steps+=3;
r2=LD(u32,4,(8u+r5),4218422u);
{u32 x=LD(u8,1,(49u+r2),4218425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405e43;
L405e3f:steps+=2;
r7=r0;
goto L405e4e;
L405e43:steps+=4;
r1=LD(u32,4,(116u+r4),4218435u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4218441u);
if(!zf)goto L405ec2;
L405e4e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4218446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4218450u);
if(!zf)goto L405e5a;
L405e57:steps+=1;
ST(u32,4,(4u+r7),r6,4218455u);
L405e5a:steps+=4;
r1=LD(u32,4,(104u+r4),4218458u);
r0=LD(u32,4,(4u+r1),4218462u);
{u32 x=LD(u32,4,(4u+r0),4218465u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405e6b;
L405e66:steps+=2;
ST(u32,4,(4u+r0),r7,4218470u);
goto L405e76;
L405e6b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4218475u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405e73;
L405e6f:steps+=2;
ST(u32,4,(0u+r6),r7,4218479u);
goto L405e76;
L405e73:steps+=1;
ST(u32,4,(8u+r6),r7,4218483u);
L405e76:steps+=3;
r2=LD(u32,4,(4u+r1),4218486u);
{u32 x=LD(u32,4,(0u+r2),4218489u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405e9d;
L405e7d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4218493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405e87;
L405e83:steps+=2;
r1=r6;
goto L405e9b;
L405e87:steps+=4;
r0=LD(u32,4,(0u+r7),4218503u);
{u32 x=LD(u8,1,(49u+r0),4218505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L405e9b;
L405e91:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4218515u);
{u32 x=LD(u8,1,(49u+r0),4218517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4218513u;goto out_flags;}goto L405e91;}
L405e9b:steps+=1;
ST(u32,4,(0u+r2),r1,4218523u);
L405e9d:steps+=4;
r0=LD(u32,4,(104u+r4),4218525u);
r3=LD(u32,4,(4u+r0),4218529u);
{u32 x=LD(u32,4,(8u+r3),4218532u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405f1e;
L405ea9:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4218537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405eb6;
L405eaf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4218545u);
goto L405f1e;
L405eb6:steps+=2;
r0=r7;
{u32 t=4947648u,p=r4-4;ST(u32,4,p,4218557u,4218552u);r4=p;pc=t;goto out;}
L405ebd:steps+=2;
ST(u32,4,(8u+r3),r0,4218557u);
goto L405f1e;
L405ec2:steps+=5;
ST(u32,4,(4u+r0),r1,4218562u);
r2=LD(u32,4,(0u+r5),4218565u);
ST(u32,4,(0u+r1),r2,4218568u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4218570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405ed3;
L405ecf:steps+=2;
r6=r1;
goto L405eed;
L405ed3:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4218579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4218583u);
if(!zf)goto L405edf;
L405edc:steps+=1;
ST(u32,4,(4u+r7),r6,4218588u);
L405edf:steps+=5;
ST(u32,4,(0u+r6),r7,4218591u);
r0=LD(u32,4,(8u+r5),4218593u);
ST(u32,4,(8u+r1),r0,4218596u);
r2=LD(u32,4,(8u+r5),4218599u);
ST(u32,4,(4u+r2),r1,4218602u);
L405eed:steps+=4;
r0=LD(u32,4,(104u+r4),4218605u);
r0=LD(u32,4,(4u+r0),4218609u);
{u32 x=LD(u32,4,(4u+r0),4218612u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405efe;
L405ef9:steps+=2;
ST(u32,4,(4u+r0),r1,4218617u);
goto L405f0c;
L405efe:steps+=3;
r0=LD(u32,4,(4u+r5),4218622u);
{u32 x=LD(u32,4,(0u+r0),4218625u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405f09;
L405f05:steps+=2;
ST(u32,4,(0u+r0),r1,4218629u);
goto L405f0c;
L405f09:steps+=1;
ST(u32,4,(8u+r0),r1,4218633u);
L405f0c:steps+=6;
r2=LD(u32,4,(4u+r5),4218636u);
ST(u32,4,(4u+r1),r2,4218639u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4218642u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4218645u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4218648u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4218651u);
L405f1e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4218656u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40604a;
L405f29:steps+=4;
r0=LD(u32,4,(104u+r4),4218665u);
r1=LD(u32,4,(4u+r0),4218669u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4218672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406047;
L405f39:steps+=1;
r4=(0u+r4);
L405f40:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4218688u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406047;
L405f49:steps+=3;
r1=LD(u32,4,(0u+r6),4218697u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405fc5;
L405f4f:steps+=3;
r1=LD(u32,4,(8u+r6),4218703u);
{u32 x=LD(u8,1,(48u+r1),4218706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405f6e;
L405f58:steps+=6;
r2=LD(u32,4,(104u+r4),4218712u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4218716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4218719u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4218722u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4218731u,4218726u);r4=p;pc=t;goto out;}
L405f6b:steps+=1;
r1=LD(u32,4,(8u+r6),4218731u);
L405f6e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4218734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405ff9;
L405f78:steps+=3;
r0=LD(u32,4,(0u+r1),4218744u);
{u32 x=LD(u8,1,(48u+r0),4218746u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405f87;
L405f7f:steps+=3;
r2=LD(u32,4,(8u+r1),4218751u);
{u32 x=LD(u8,1,(48u+r2),4218754u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405ff5;
L405f87:steps+=3;
r0=LD(u32,4,(8u+r1),4218759u);
{u32 x=LD(u8,1,(48u+r0),4218762u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405fa5;
L405f8f:steps+=6;
r2=LD(u32,4,(0u+r1),4218767u);
r0=LD(u32,4,(104u+r4),4218769u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4218773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218776u);r4=p;}
ST(u8,1,(48u+r1),0u,4218777u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4218786u,4218781u);r4=p;pc=t;goto out;}
L405fa2:steps+=1;
r1=LD(u32,4,(8u+r6),4218786u);
L405fa5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4218789u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4218792u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4218795u);
r0=LD(u32,4,(8u+r1),4218798u);
r1=LD(u32,4,(104u+r4),4218801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218805u);r4=p;}
r1=r6;
ST(u8,1,(48u+r0),((r3>>0)&255u),4218808u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4218816u,4218811u);r4=p;pc=t;goto out;}
L405fc0:steps+=1;
goto L406047;
L405fc5:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4218821u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405fe0;
L405fcb:steps+=6;
r0=LD(u32,4,(104u+r4),4218827u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4218831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218834u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4218837u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4218846u,4218841u);r4=p;pc=t;goto out;}
L405fde:steps+=1;
r1=LD(u32,4,(0u+r6),4218846u);
L405fe0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4218848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405ff9;
L405fe6:steps+=3;
r2=LD(u32,4,(8u+r1),4218854u);
{u32 x=LD(u8,1,(48u+r2),4218857u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406010;
L405fee:steps+=3;
r0=LD(u32,4,(0u+r1),4218862u);
{u32 x=LD(u8,1,(48u+r0),4218864u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406010;
L405ff5:steps+=1;
ST(u8,1,(48u+r1),0u,4218869u);
L405ff9:steps+=6;
r1=LD(u32,4,(104u+r4),4218873u);
r2=LD(u32,4,(4u+r1),4218877u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),4218882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4218885u);
if(!zf){if(steps>=X->end){pc=4218688u;goto out_flags;}goto L405f40;}
L40600e:steps+=1;
goto L406047;
L406010:steps+=3;
r2=LD(u32,4,(0u+r1),4218896u);
{u32 x=LD(u8,1,(48u+r2),4218898u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40602d;
L406017:steps+=6;
r0=LD(u32,4,(8u+r1),4218903u);
r2=LD(u32,4,(104u+r4),4218906u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4218910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4218913u);r4=p;}
ST(u8,1,(48u+r1),0u,4218914u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4218923u,4218918u);r4=p;pc=t;goto out;}
L40602b:steps+=1;
r1=LD(u32,4,(0u+r6),4218923u);
L40602d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4218925u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),4218928u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4218932u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4218935u);
r1=LD(u32,4,(0u+r1),4218938u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4218940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4218943u);r4=p;}
r1=r6;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4218951u,4218946u);r4=p;pc=t;goto out;}
L406047:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4218951u);
L40604a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4218954u);r4=p;}
ST(u32,4,(16u+r5),7302824u,4218955u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4218967u,4218962u);r4=p;pc=t;goto out;}
L406057:steps+=5;
r1=LD(u32,4,(108u+r4),4218967u);
r0=LD(u32,4,(8u+r1),4218971u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40606b;
L406065:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4218984u);
L40606b:steps+=14;
r0=LD(u32,4,(108u+r4),4218987u);
r1=LD(u32,4,(112u+r4),4218991u);
r2=LD(u32,4,(116u+r4),4218995u);
ST(u32,4,(0u+r0),r1,4218999u);
ST(u32,4,(4u+r0),r2,4219001u);
r1=LD(u32,4,(88u+r4),4219004u);
ST(u32,4,(0u+X->fs),r1,4219008u);
{u32 x=LD(u32,4,r4,4219015u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4219016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4219017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4219018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4219019u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4219023u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4060a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219040u:goto L4060a0;
case 4219089u:goto L4060d1;
case 4219124u:goto L4060f4;
case 4219142u:goto L406106;
case 4219165u:goto L40611d;
case 4219176u:goto L406128;
case 4219185u:goto L406131;
case 4219190u:goto L406136;
case 4219199u:goto L40613f;
case 4219203u:goto L406143;
case 4219214u:goto L40614e;
case 4219223u:goto L406157;
case 4219226u:goto L40615a;
case 4219238u:goto L406166;
case 4219243u:goto L40616b;
case 4219247u:goto L40616f;
case 4219251u:goto L406173;
case 4219254u:goto L406176;
case 4219261u:goto L40617d;
case 4219267u:goto L406183;
case 4219271u:goto L406187;
case 4219281u:goto L406191;
case 4219291u:goto L40619b;
case 4219293u:goto L40619d;
case 4219305u:goto L4061a9;
case 4219311u:goto L4061af;
case 4219318u:goto L4061b6;
case 4219325u:goto L4061bd;
case 4219330u:goto L4061c2;
case 4219343u:goto L4061cf;
case 4219347u:goto L4061d3;
case 4219356u:goto L4061dc;
case 4219359u:goto L4061df;
case 4219373u:goto L4061ed;
case 4219385u:goto L4061f9;
case 4219390u:goto L4061fe;
case 4219397u:goto L406205;
case 4219401u:goto L406209;
case 4219404u:goto L40620c;
case 4219422u:goto L40621e;
case 4219433u:goto L406229;
case 4219449u:goto L406239;
case 4219456u:goto L406240;
case 4219465u:goto L406249;
case 4219471u:goto L40624f;
case 4219480u:goto L406258;
case 4219499u:goto L40626b;
case 4219502u:goto L40626e;
case 4219512u:goto L406278;
case 4219519u:goto L40627f;
case 4219527u:goto L406287;
case 4219535u:goto L40628f;
case 4219554u:goto L4062a2;
case 4219557u:goto L4062a5;
case 4219584u:goto L4062c0;
case 4219589u:goto L4062c5;
case 4219595u:goto L4062cb;
case 4219614u:goto L4062de;
case 4219616u:goto L4062e0;
case 4219622u:goto L4062e6;
case 4219630u:goto L4062ee;
case 4219637u:goto L4062f5;
case 4219641u:goto L4062f9;
case 4219662u:goto L40630e;
case 4219664u:goto L406310;
case 4219671u:goto L406317;
case 4219691u:goto L40632b;
case 4219693u:goto L40632d;
case 4219719u:goto L406347;
case 4219722u:goto L40634a;
case 4219731u:goto L406353;
case 4219737u:goto L406359;
case 4219740u:goto L40635c;
case 4219755u:goto L40636b;
case 4219769u:goto L406379;
case 4219775u:goto L40637f;
default:goto out_flags;}
L4060a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4219040u);r4=p;}
{u32 x=7107192u,p=r4-4;ST(u32,4,p,x,4219042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4219047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4219057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4219058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4219059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219060u);r4=p;}
r0=LD(u32,4,(7721152u),4219061u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219068u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4219073u);
r0=LD(u32,4,(116u+r4),4219079u);
{u32 x=LD(u8,1,(33u+r0),4219083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40611d;
L4060d1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4219089u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4219093u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4219102u);
ST(u32,4,(48u+r4),r6,4219110u);
ST(u8,1,(32u+r4),0u,4219114u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4219124u,4219119u);r4=p;pc=t;goto out;}
L4060f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219128u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4219133u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4219142u,4219137u);r4=p;pc=t;goto out;}
L406106:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4219142u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219151u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4219152u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4219165u,4219160u);r4=p;pc=t;goto out;}
L40611d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648192u,p=r4-4;ST(u32,4,p,4219176u,4219171u);r4=p;pc=t;goto out;}
L406128:steps+=3;
r0=LD(u32,4,(0u+r5),4219176u);
{u32 x=LD(u8,1,(33u+r0),4219179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406136;
L406131:steps+=2;
r7=LD(u32,4,(8u+r5),4219185u);
goto L40614e;
L406136:steps+=3;
r2=LD(u32,4,(8u+r5),4219190u);
{u32 x=LD(u8,1,(33u+r2),4219193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406143;
L40613f:steps+=2;
r7=r0;
goto L40614e;
L406143:steps+=4;
r1=LD(u32,4,(116u+r4),4219203u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4219209u);
if(!zf)goto L4061c2;
L40614e:steps+=3;
{u32 x=LD(u8,1,(33u+r7),4219214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4219218u);
if(!zf)goto L40615a;
L406157:steps+=1;
ST(u32,4,(4u+r7),r6,4219223u);
L40615a:steps+=4;
r1=LD(u32,4,(104u+r4),4219226u);
r0=LD(u32,4,(4u+r1),4219230u);
{u32 x=LD(u32,4,(4u+r0),4219233u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40616b;
L406166:steps+=2;
ST(u32,4,(4u+r0),r7,4219238u);
goto L406176;
L40616b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4219243u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406173;
L40616f:steps+=2;
ST(u32,4,(0u+r6),r7,4219247u);
goto L406176;
L406173:steps+=1;
ST(u32,4,(8u+r6),r7,4219251u);
L406176:steps+=3;
r2=LD(u32,4,(4u+r1),4219254u);
{u32 x=LD(u32,4,(0u+r2),4219257u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40619d;
L40617d:steps+=2;
{u32 x=LD(u8,1,(33u+r7),4219261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406187;
L406183:steps+=2;
r1=r6;
goto L40619b;
L406187:steps+=4;
r0=LD(u32,4,(0u+r7),4219271u);
{u32 x=LD(u8,1,(33u+r0),4219273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L40619b;
L406191:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4219283u);
{u32 x=LD(u8,1,(33u+r0),4219285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4219281u;goto out_flags;}goto L406191;}
L40619b:steps+=1;
ST(u32,4,(0u+r2),r1,4219291u);
L40619d:steps+=4;
r0=LD(u32,4,(104u+r4),4219293u);
r3=LD(u32,4,(4u+r0),4219297u);
{u32 x=LD(u32,4,(8u+r3),4219300u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40621e;
L4061a9:steps+=2;
{u32 x=LD(u8,1,(33u+r7),4219305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4061b6;
L4061af:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4219313u);
goto L40621e;
L4061b6:steps+=2;
r0=r7;
{u32 t=5241968u,p=r4-4;ST(u32,4,p,4219325u,4219320u);r4=p;pc=t;goto out;}
L4061bd:steps+=2;
ST(u32,4,(8u+r3),r0,4219325u);
goto L40621e;
L4061c2:steps+=5;
ST(u32,4,(4u+r0),r1,4219330u);
r2=LD(u32,4,(0u+r5),4219333u);
ST(u32,4,(0u+r1),r2,4219336u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4219338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4061d3;
L4061cf:steps+=2;
r6=r1;
goto L4061ed;
L4061d3:steps+=3;
{u32 x=LD(u8,1,(33u+r7),4219347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4219351u);
if(!zf)goto L4061df;
L4061dc:steps+=1;
ST(u32,4,(4u+r7),r6,4219356u);
L4061df:steps+=5;
ST(u32,4,(0u+r6),r7,4219359u);
r0=LD(u32,4,(8u+r5),4219361u);
ST(u32,4,(8u+r1),r0,4219364u);
r2=LD(u32,4,(8u+r5),4219367u);
ST(u32,4,(4u+r2),r1,4219370u);
L4061ed:steps+=4;
r0=LD(u32,4,(104u+r4),4219373u);
r0=LD(u32,4,(4u+r0),4219377u);
{u32 x=LD(u32,4,(4u+r0),4219380u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4061fe;
L4061f9:steps+=2;
ST(u32,4,(4u+r0),r1,4219385u);
goto L40620c;
L4061fe:steps+=3;
r0=LD(u32,4,(4u+r5),4219390u);
{u32 x=LD(u32,4,(0u+r0),4219393u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406209;
L406205:steps+=2;
ST(u32,4,(0u+r0),r1,4219397u);
goto L40620c;
L406209:steps+=1;
ST(u32,4,(8u+r0),r1,4219401u);
L40620c:steps+=6;
r2=LD(u32,4,(4u+r5),4219404u);
ST(u32,4,(4u+r1),r2,4219407u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r5),4219410u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r1),4219413u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),4219416u);
ST(u8,1,(32u+r5),((r0>>0)&255u),4219419u);
L40621e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(32u+r5),4219424u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40634a;
L406229:steps+=4;
r0=LD(u32,4,(104u+r4),4219433u);
r1=LD(u32,4,(4u+r0),4219437u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4219440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406347;
L406239:steps+=1;
r4=(0u+r4);
L406240:steps+=2;
{u32 x=LD(u8,1,(32u+r7),4219456u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406347;
L406249:steps+=3;
r1=LD(u32,4,(0u+r6),4219465u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4062c5;
L40624f:steps+=3;
r1=LD(u32,4,(8u+r6),4219471u);
{u32 x=LD(u8,1,(32u+r1),4219474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40626e;
L406258:steps+=6;
r2=LD(u32,4,(104u+r4),4219480u);
ST(u8,1,(32u+r1),((r3>>0)&255u),4219484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219487u);r4=p;}
r1=r6;
ST(u8,1,(32u+r6),0u,4219490u);
{u32 t=5241888u,p=r4-4;ST(u32,4,p,4219499u,4219494u);r4=p;pc=t;goto out;}
L40626b:steps+=1;
r1=LD(u32,4,(8u+r6),4219499u);
L40626e:steps+=2;
{u32 x=LD(u8,1,(33u+r1),4219502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4062f9;
L406278:steps+=3;
r0=LD(u32,4,(0u+r1),4219512u);
{u32 x=LD(u8,1,(32u+r0),4219514u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406287;
L40627f:steps+=3;
r2=LD(u32,4,(8u+r1),4219519u);
{u32 x=LD(u8,1,(32u+r2),4219522u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4062f5;
L406287:steps+=3;
r0=LD(u32,4,(8u+r1),4219527u);
{u32 x=LD(u8,1,(32u+r0),4219530u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4062a5;
L40628f:steps+=6;
r2=LD(u32,4,(0u+r1),4219535u);
r0=LD(u32,4,(104u+r4),4219537u);
ST(u8,1,(32u+r2),((r3>>0)&255u),4219541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219544u);r4=p;}
ST(u8,1,(32u+r1),0u,4219545u);
{u32 t=4220064u,p=r4-4;ST(u32,4,p,4219554u,4219549u);r4=p;pc=t;goto out;}
L4062a2:steps+=1;
r1=LD(u32,4,(8u+r6),4219554u);
L4062a5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4219557u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),4219560u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4219563u);
r0=LD(u32,4,(8u+r1),4219566u);
r1=LD(u32,4,(104u+r4),4219569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219573u);r4=p;}
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),4219576u);
{u32 t=5241888u,p=r4-4;ST(u32,4,p,4219584u,4219579u);r4=p;pc=t;goto out;}
L4062c0:steps+=1;
goto L406347;
L4062c5:steps+=2;
{u32 x=LD(u8,1,(32u+r1),4219589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4062e0;
L4062cb:steps+=6;
r0=LD(u32,4,(104u+r4),4219595u);
ST(u8,1,(32u+r1),((r3>>0)&255u),4219599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219602u);r4=p;}
r1=r6;
ST(u8,1,(32u+r6),0u,4219605u);
{u32 t=4220064u,p=r4-4;ST(u32,4,p,4219614u,4219609u);r4=p;pc=t;goto out;}
L4062de:steps+=1;
r1=LD(u32,4,(0u+r6),4219614u);
L4062e0:steps+=2;
{u32 x=LD(u8,1,(33u+r1),4219616u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4062f9;
L4062e6:steps+=3;
r2=LD(u32,4,(8u+r1),4219622u);
{u32 x=LD(u8,1,(32u+r2),4219625u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406310;
L4062ee:steps+=3;
r0=LD(u32,4,(0u+r1),4219630u);
{u32 x=LD(u8,1,(32u+r0),4219632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406310;
L4062f5:steps+=1;
ST(u8,1,(32u+r1),0u,4219637u);
L4062f9:steps+=6;
r1=LD(u32,4,(104u+r4),4219641u);
r2=LD(u32,4,(4u+r1),4219645u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),4219650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4219653u);
if(!zf){if(steps>=X->end){pc=4219456u;goto out_flags;}goto L406240;}
L40630e:steps+=1;
goto L406347;
L406310:steps+=3;
r2=LD(u32,4,(0u+r1),4219664u);
{u32 x=LD(u8,1,(32u+r2),4219666u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40632d;
L406317:steps+=6;
r0=LD(u32,4,(8u+r1),4219671u);
r2=LD(u32,4,(104u+r4),4219674u);
ST(u8,1,(32u+r0),((r3>>0)&255u),4219678u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219681u);r4=p;}
ST(u8,1,(32u+r1),0u,4219682u);
{u32 t=5241888u,p=r4-4;ST(u32,4,p,4219691u,4219686u);r4=p;pc=t;goto out;}
L40632b:steps+=1;
r1=LD(u32,4,(0u+r6),4219691u);
L40632d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4219693u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),4219696u);
ST(u8,1,(32u+r1),((r0>>0)&255u),4219700u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4219703u);
r1=LD(u32,4,(0u+r1),4219706u);
ST(u8,1,(32u+r1),((r3>>0)&255u),4219708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219711u);r4=p;}
r1=r6;
{u32 t=4220064u,p=r4-4;ST(u32,4,p,4219719u,4219714u);r4=p;pc=t;goto out;}
L406347:steps+=1;
ST(u8,1,(32u+r7),((r3>>0)&255u),4219719u);
L40634a:steps+=4;
r0=LD(u32,4,(20u+r5),4219722u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40635c;
L406353:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4219737u,4219732u);r4=p;pc=t;goto out;}
L406359:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40635c:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4219740u);r4=p;}
ST(u32,4,(20u+r5),r6,4219741u);
ST(u32,4,(24u+r5),r6,4219744u);
ST(u32,4,(28u+r5),r6,4219747u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4219755u,4219750u);r4=p;pc=t;goto out;}
L40636b:steps+=5;
r1=LD(u32,4,(108u+r4),4219755u);
r0=LD(u32,4,(8u+r1),4219759u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40637f;
L406379:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4219772u);
L40637f:steps+=14;
r0=LD(u32,4,(108u+r4),4219775u);
r1=LD(u32,4,(112u+r4),4219779u);
r2=LD(u32,4,(116u+r4),4219783u);
ST(u32,4,(0u+r0),r1,4219787u);
ST(u32,4,(4u+r0),r2,4219789u);
r1=LD(u32,4,(88u+r4),4219792u);
ST(u32,4,(0u+X->fs),r1,4219796u);
{u32 x=LD(u32,4,r4,4219803u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4219804u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4219805u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4219806u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4219807u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4219811u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4063b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219824u:goto L4063b0;
case 4219834u:goto L4063ba;
case 4219838u:goto L4063be;
case 4219844u:goto L4063c4;
case 4219851u:goto L4063cb;
case 4219857u:goto L4063d1;
case 4219864u:goto L4063d8;
case 4219870u:goto L4063de;
default:goto out_flags;}
L4063b0:steps+=2;
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,4219834u,4219829u);r4=p;pc=t;goto out;}
L4063ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4063c4;
L4063be:steps+=1;
ST(u32,4,(0u+r0),0u,4219838u);
L4063c4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4063d1;
L4063cb:steps+=1;
ST(u32,4,(0u+r1),0u,4219851u);
L4063d1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4063de;
L4063d8:steps+=1;
ST(u32,4,(0u+r1),0u,4219864u);
L4063de:steps+=3;
ST(u8,1,(32u+r0),1u,4219870u);
ST(u8,1,(33u+r0),0u,4219874u);
{pc=LD(u32,4,r4,4219878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4063f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219888u:goto L4063f0;
case 4219896u:goto L4063f8;
case 4219906u:goto L406402;
default:goto out_flags;}
L4063f0:steps+=3;
r1=LD(u32,4,(0u+r0),4219888u);
{u32 x=LD(u8,1,(45u+r1),4219890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406402;
L4063f8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4219898u);
{u32 x=LD(u8,1,(45u+r1),4219900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4219896u;goto out_flags;}goto L4063f8;}
L406402:steps+=1;
{pc=LD(u32,4,r4,4219906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219920u:goto L406410;
case 4219937u:goto L406421;
case 4219948u:goto L40642c;
case 4219963u:goto L40643b;
case 4219974u:goto L406446;
default:goto out_flags;}
L406410:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4219920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4219921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219922u);r4=p;}
r7=LD(u32,4,(16u+r4),4219923u);
{u32 x=LD(u8,1,(49u+r7),4219927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L406446;
L406421:steps+=4;
r0=LD(u32,4,(8u+r6),4219937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219940u);r4=p;}
r1=r3;
{u32 t=4219920u,p=r4-4;ST(u32,4,p,4219948u,4219943u);r4=p;pc=t;goto out;}
L40642c:steps+=4;
r6=LD(u32,4,(0u+r6),4219948u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219950u);r4=p;}
ST(u32,4,(16u+r7),7302824u,4219951u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4219963u,4219958u);r4=p;pc=t;goto out;}
L40643b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r6),4219966u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4219937u;goto out_flags;}goto L406421;}
L406446:steps+=4;
{u32 x=LD(u32,4,r4,4219974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4219975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4219976u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4219977u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219984u:goto L406450;
case 4220003u:goto L406463;
case 4220014u:goto L40646e;
case 4220023u:goto L406477;
case 4220029u:goto L40647d;
case 4220032u:goto L406480;
case 4220047u:goto L40648f;
case 4220057u:goto L406499;
default:goto out_flags;}
L406450:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4219984u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4219985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4219986u);r4=p;}
r6=LD(u32,4,(16u+r4),4219987u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(33u+r6),4219993u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219996u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L406499;
L406463:steps+=4;
r0=LD(u32,4,(8u+r7),4220003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220006u);r4=p;}
r1=r5;
{u32 t=4219984u,p=r4-4;ST(u32,4,p,4220014u,4220009u);r4=p;pc=t;goto out;}
L40646e:steps+=4;
r0=LD(u32,4,(20u+r6),4220014u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4220019u);
if(zf)goto L406480;
L406477:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4220029u,4220024u);r4=p;pc=t;goto out;}
L40647d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406480:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220032u);r4=p;}
ST(u32,4,(20u+r6),r3,4220033u);
ST(u32,4,(24u+r6),r3,4220036u);
ST(u32,4,(28u+r6),r3,4220039u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4220047u,4220042u);r4=p;pc=t;goto out;}
L40648f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r7),4220050u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4220003u;goto out_flags;}goto L406463;}
L406499:steps+=5;
{u32 x=LD(u32,4,r4,4220057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4220058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4220060u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4220061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4064a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220064u:goto L4064a0;
case 4220080u:goto L4064b0;
case 4220083u:goto L4064b3;
case 4220101u:goto L4064c5;
case 4220113u:goto L4064d1;
case 4220121u:goto L4064d9;
case 4220133u:goto L4064e5;
default:goto out_flags;}
L4064a0:steps+=6;
r0=LD(u32,4,(0u+r1),4220064u);
r2=LD(u32,4,(8u+r0),4220066u);
ST(u32,4,(0u+r1),r2,4220069u);
r2=LD(u32,4,(8u+r0),4220071u);
{u32 x=LD(u8,1,(33u+r2),4220074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4064b3;
L4064b0:steps+=1;
ST(u32,4,(4u+r2),r1,4220080u);
L4064b3:steps+=6;
r2=LD(u32,4,(4u+r1),4220083u);
ST(u32,4,(4u+r0),r2,4220086u);
r2=LD(u32,4,(4u+r4),4220089u);
r2=LD(u32,4,(4u+r2),4220093u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4220096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4064d1;
L4064c5:steps+=4;
ST(u32,4,(4u+r2),r0,4220101u);
ST(u32,4,(8u+r0),r1,4220104u);
ST(u32,4,(4u+r1),r0,4220107u);
{pc=LD(u32,4,r4,4220110u);r4+=8;goto out;}
L4064d1:steps+=3;
r2=LD(u32,4,(4u+r1),4220113u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4220116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4064e5;
L4064d9:steps+=4;
ST(u32,4,(8u+r2),r0,4220121u);
ST(u32,4,(8u+r0),r1,4220124u);
ST(u32,4,(4u+r1),r0,4220127u);
{pc=LD(u32,4,r4,4220130u);r4+=8;goto out;}
L4064e5:steps+=4;
ST(u32,4,(0u+r2),r0,4220133u);
ST(u32,4,(8u+r0),r1,4220135u);
ST(u32,4,(4u+r1),r0,4220138u);
{pc=LD(u32,4,r4,4220141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4064f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220144u:goto L4064f0;
case 4220199u:goto L406527;
case 4220206u:goto L40652e;
case 4220223u:goto L40653f;
case 4220242u:goto L406552;
case 4220267u:goto L40656b;
case 4220269u:goto L40656d;
case 4220304u:goto L406590;
case 4220313u:goto L406599;
case 4220326u:goto L4065a6;
case 4220368u:goto L4065d0;
case 4220377u:goto L4065d9;
case 4220390u:goto L4065e6;
case 4220423u:goto L406607;
case 4220434u:goto L406612;
case 4220444u:goto L40661c;
case 4220447u:goto L40661f;
case 4220469u:goto L406635;
case 4220479u:goto L40663f;
case 4220482u:goto L406642;
case 4220486u:goto L406646;
default:goto out_flags;}
L4064f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4220144u);r4=p;}
{u32 x=7205451u,p=r4-4;ST(u32,4,p,x,4220146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4220151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4220161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220163u);r4=p;}
r0=LD(u32,4,(7721152u),4220164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220171u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4220176u);
r7=r1;
r0=LD(u32,4,(100u+r4),4220184u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4220190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406646;
L406527:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4220199u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4220206u,4220201u);r4=p;pc=t;goto out;}
L40652e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4220211u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4220217u);
if(zf)goto L40656b;
L40653f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4220227u);
ST(u32,4,(20u+r4),r6,4220233u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4220242u,4220237u);r4=p;pc=t;goto out;}
L406552:steps+=7;
r0=LD(u32,4,(104u+r4),4220242u);
r1=LD(u32,4,(108u+r4),4220246u);
ST(u32,4,(0u+r6),7302888u,4220250u);
ST(u32,4,(8u+r6),r0,4220256u);
ST(u32,4,(12u+r6),r1,4220259u);
ST(u32,4,(16u+r6),r3,4220262u);
goto L40656d;
L40656b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40656d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4220269u);
r0=r7;
ST(u32,4,(80u+r4),15u,4220279u);
ST(u32,4,(76u+r4),r3,4220287u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4220291u);
r2=(1u+r0);
r3=(0u+r3);
L406590:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4220304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4220304u;goto out_flags;}goto L406590;}
L406599:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220316u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4220326u,4220321u);r4=p;pc=t;goto out;}
L4065a6:steps+=9;
r2=LD(u32,4,(100u+r4),4220326u);
ST(u32,4,(92u+r4),1u,4220330u);
r1=LD(u32,4,(0u+r2),4220338u);
r0=r1;
ST(u32,4,(52u+r4),15u,4220342u);
ST(u32,4,(48u+r4),r3,4220350u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4220354u);
r7=(1u+r0);
r4=(0u+r4);
L4065d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4220368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4220368u;goto out_flags;}goto L4065d0;}
L4065d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220380u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4220390u,4220385u);r4=p;pc=t;goto out;}
L4065e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220390u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4220391u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220400u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4220405u);
r2=LD(u32,4,(7893980u),4220410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220417u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4220423u,4220418u);r4=p;pc=t;goto out;}
L406607:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4220428u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40661f;
L406612:steps+=3;
r0=LD(u32,4,(32u+r4),4220434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220438u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4220444u,4220439u);r4=p;pc=t;goto out;}
L40661c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40661f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4220447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4220451u);
ST(u32,4,(48u+r4),r3,4220459u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4220463u);
if(cf)goto L406642;
L406635:steps+=3;
r1=LD(u32,4,(60u+r4),4220469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4220479u,4220474u);r4=p;pc=t;goto out;}
L40663f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406642:steps+=1;
r0=LD(u32,4,(100u+r4),4220482u);
L406646:steps+=8;
r1=LD(u32,4,(84u+r4),4220486u);
ST(u32,4,(0u+X->fs),r1,4220490u);
{u32 x=LD(u32,4,r4,4220497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4220498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4220499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220500u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220504u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220512u:goto L406660;
case 4220565u:goto L406695;
case 4220572u:goto L40669c;
case 4220589u:goto L4066ad;
case 4220608u:goto L4066c0;
case 4220633u:goto L4066d9;
case 4220635u:goto L4066db;
case 4220672u:goto L406700;
case 4220681u:goto L406709;
case 4220698u:goto L40671a;
case 4220736u:goto L406740;
case 4220745u:goto L406749;
case 4220758u:goto L406756;
case 4220791u:goto L406777;
case 4220802u:goto L406782;
case 4220812u:goto L40678c;
case 4220815u:goto L40678f;
case 4220837u:goto L4067a5;
case 4220847u:goto L4067af;
case 4220850u:goto L4067b2;
case 4220875u:goto L4067cb;
default:goto out_flags;}
L406660:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4220512u);r4=p;}
{u32 x=7205387u,p=r4-4;ST(u32,4,p,x,4220514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4220519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4220529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220531u);r4=p;}
r0=LD(u32,4,(7721152u),4220532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220539u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4220544u);
r7=LD(u32,4,(100u+r4),4220550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4220556u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4067cb;
L406695:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4220565u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4220572u,4220567u);r4=p;pc=t;goto out;}
L40669c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4220577u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4220583u);
if(zf)goto L4066d9;
L4066ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4220593u);
ST(u32,4,(20u+r4),r6,4220599u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4220608u,4220603u);r4=p;pc=t;goto out;}
L4066c0:steps+=7;
r0=LD(u32,4,(104u+r4),4220608u);
r1=LD(u32,4,(108u+r4),4220612u);
ST(u32,4,(0u+r6),7302900u,4220616u);
ST(u32,4,(8u+r6),r0,4220622u);
ST(u32,4,(12u+r6),r1,4220625u);
ST(u32,4,(16u+r6),r3,4220628u);
goto L4066db;
L4066d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4066db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4220635u);
r0=7302452u;
ST(u32,4,(80u+r4),15u,4220648u);
ST(u32,4,(76u+r4),r3,4220656u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4220660u);
r2=(1u+r0);
goto L406700;
L406700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4220672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4220672u;goto out_flags;}goto L406700;}
L406709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220683u);r4=p;}
{u32 x=7302452u,p=r4-4;ST(u32,4,p,x,4220684u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4220698u,4220693u);r4=p;pc=t;goto out;}
L40671a:steps+=8;
ST(u32,4,(92u+r4),1u,4220698u);
r1=LD(u32,4,(0u+r7),4220706u);
r0=r1;
ST(u32,4,(52u+r4),15u,4220710u);
ST(u32,4,(48u+r4),r3,4220718u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4220722u);
r7=(1u+r0);
r4=(0u+r4);
L406740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4220736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4220736u;goto out_flags;}goto L406740;}
L406749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220748u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4220758u,4220753u);r4=p;pc=t;goto out;}
L406756:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220758u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4220759u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220768u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4220773u);
r1=LD(u32,4,(7893980u),4220778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220785u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4220791u,4220786u);r4=p;pc=t;goto out;}
L406777:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4220796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40678f;
L406782:steps+=3;
r2=LD(u32,4,(32u+r4),4220802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4220812u,4220807u);r4=p;pc=t;goto out;}
L40678c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40678f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4220815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4220819u);
ST(u32,4,(48u+r4),r3,4220827u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4220831u);
if(cf)goto L4067b2;
L4067a5:steps+=3;
r0=LD(u32,4,(60u+r4),4220837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4220847u,4220842u);r4=p;pc=t;goto out;}
L4067af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4067b2:steps+=9;
r0=LD(u32,4,(100u+r4),4220850u);
r1=LD(u32,4,(84u+r4),4220854u);
ST(u32,4,(0u+X->fs),r1,4220858u);
{u32 x=LD(u32,4,r4,4220865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4220866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4220867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220868u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220872u);r4+=16;goto out;}
L4067cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4220877u);
ST(u32,4,(0u+X->fs),r1,4220881u);
{u32 x=LD(u32,4,r4,4220888u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4220889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4220890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220891u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220895u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4067f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220912u:goto L4067f0;
case 4220967u:goto L406827;
case 4220974u:goto L40682e;
case 4220991u:goto L40683f;
case 4221010u:goto L406852;
case 4221035u:goto L40686b;
case 4221037u:goto L40686d;
case 4221072u:goto L406890;
case 4221081u:goto L406899;
case 4221094u:goto L4068a6;
case 4221136u:goto L4068d0;
case 4221145u:goto L4068d9;
case 4221158u:goto L4068e6;
case 4221191u:goto L406907;
case 4221202u:goto L406912;
case 4221212u:goto L40691c;
case 4221215u:goto L40691f;
case 4221237u:goto L406935;
case 4221247u:goto L40693f;
case 4221250u:goto L406942;
case 4221254u:goto L406946;
default:goto out_flags;}
L4067f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4220912u);r4=p;}
{u32 x=7205323u,p=r4-4;ST(u32,4,p,x,4220914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4220919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220925u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4220929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220931u);r4=p;}
r0=LD(u32,4,(7721152u),4220932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220939u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4220944u);
r7=r1;
r0=LD(u32,4,(100u+r4),4220952u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4220958u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406946;
L406827:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4220967u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4220974u,4220969u);r4=p;pc=t;goto out;}
L40682e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4220979u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4220985u);
if(zf)goto L40686b;
L40683f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4220995u);
ST(u32,4,(20u+r4),r6,4221001u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4221010u,4221005u);r4=p;pc=t;goto out;}
L406852:steps+=7;
r0=LD(u32,4,(104u+r4),4221010u);
r1=LD(u32,4,(108u+r4),4221014u);
ST(u32,4,(0u+r6),7302912u,4221018u);
ST(u32,4,(8u+r6),r0,4221024u);
ST(u32,4,(12u+r6),r1,4221027u);
ST(u32,4,(16u+r6),r3,4221030u);
goto L40686d;
L40686b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40686d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4221037u);
r0=r7;
ST(u32,4,(80u+r4),15u,4221047u);
ST(u32,4,(76u+r4),r3,4221055u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4221059u);
r2=(1u+r0);
r3=(0u+r3);
L406890:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4221072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4221072u;goto out_flags;}goto L406890;}
L406899:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221084u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4221094u,4221089u);r4=p;pc=t;goto out;}
L4068a6:steps+=9;
r2=LD(u32,4,(100u+r4),4221094u);
ST(u32,4,(92u+r4),1u,4221098u);
r1=LD(u32,4,(0u+r2),4221106u);
r0=r1;
ST(u32,4,(52u+r4),15u,4221110u);
ST(u32,4,(48u+r4),r3,4221118u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4221122u);
r7=(1u+r0);
r4=(0u+r4);
L4068d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4221136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4221136u;goto out_flags;}goto L4068d0;}
L4068d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221148u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4221158u,4221153u);r4=p;pc=t;goto out;}
L4068e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221158u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4221159u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221168u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4221173u);
r2=LD(u32,4,(7893980u),4221178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221185u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4221191u,4221186u);r4=p;pc=t;goto out;}
L406907:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4221196u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40691f;
L406912:steps+=3;
r0=LD(u32,4,(32u+r4),4221202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221206u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4221212u,4221207u);r4=p;pc=t;goto out;}
L40691c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40691f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4221215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4221219u);
ST(u32,4,(48u+r4),r3,4221227u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4221231u);
if(cf)goto L406942;
L406935:steps+=3;
r1=LD(u32,4,(60u+r4),4221237u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221241u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4221247u,4221242u);r4=p;pc=t;goto out;}
L40693f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406942:steps+=1;
r0=LD(u32,4,(100u+r4),4221250u);
L406946:steps+=8;
r1=LD(u32,4,(84u+r4),4221254u);
ST(u32,4,(0u+X->fs),r1,4221258u);
{u32 x=LD(u32,4,r4,4221265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4221266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4221267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4221268u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4221272u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221280u:goto L406960;
case 4221335u:goto L406997;
case 4221342u:goto L40699e;
case 4221359u:goto L4069af;
case 4221378u:goto L4069c2;
case 4221403u:goto L4069db;
case 4221405u:goto L4069dd;
case 4221440u:goto L406a00;
case 4221449u:goto L406a09;
case 4221462u:goto L406a16;
case 4221504u:goto L406a40;
case 4221513u:goto L406a49;
case 4221526u:goto L406a56;
case 4221559u:goto L406a77;
case 4221570u:goto L406a82;
case 4221580u:goto L406a8c;
case 4221583u:goto L406a8f;
case 4221605u:goto L406aa5;
case 4221615u:goto L406aaf;
case 4221618u:goto L406ab2;
case 4221622u:goto L406ab6;
default:goto out_flags;}
L406960:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4221280u);r4=p;}
{u32 x=7205259u,p=r4-4;ST(u32,4,p,x,4221282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4221287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221293u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221299u);r4=p;}
r0=LD(u32,4,(7721152u),4221300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221307u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4221312u);
r7=r1;
r0=LD(u32,4,(100u+r4),4221320u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4221326u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406ab6;
L406997:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4221335u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4221342u,4221337u);r4=p;pc=t;goto out;}
L40699e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4221347u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4221353u);
if(zf)goto L4069db;
L4069af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4221363u);
ST(u32,4,(20u+r4),r6,4221369u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4221378u,4221373u);r4=p;pc=t;goto out;}
L4069c2:steps+=7;
r0=LD(u32,4,(104u+r4),4221378u);
r1=LD(u32,4,(108u+r4),4221382u);
ST(u32,4,(0u+r6),7302924u,4221386u);
ST(u32,4,(8u+r6),r0,4221392u);
ST(u32,4,(12u+r6),r1,4221395u);
ST(u32,4,(16u+r6),r3,4221398u);
goto L4069dd;
L4069db:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4069dd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4221405u);
r0=r7;
ST(u32,4,(80u+r4),15u,4221415u);
ST(u32,4,(76u+r4),r3,4221423u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4221427u);
r2=(1u+r0);
r3=(0u+r3);
L406a00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4221440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4221440u;goto out_flags;}goto L406a00;}
L406a09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221452u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4221462u,4221457u);r4=p;pc=t;goto out;}
L406a16:steps+=9;
r2=LD(u32,4,(100u+r4),4221462u);
ST(u32,4,(92u+r4),1u,4221466u);
r1=LD(u32,4,(0u+r2),4221474u);
r0=r1;
ST(u32,4,(52u+r4),15u,4221478u);
ST(u32,4,(48u+r4),r3,4221486u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4221490u);
r7=(1u+r0);
r4=(0u+r4);
L406a40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4221504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4221504u;goto out_flags;}goto L406a40;}
L406a49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221516u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4221526u,4221521u);r4=p;pc=t;goto out;}
L406a56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221526u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4221527u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221536u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4221541u);
r2=LD(u32,4,(7893980u),4221546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221552u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221553u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4221559u,4221554u);r4=p;pc=t;goto out;}
L406a77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4221564u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L406a8f;
L406a82:steps+=3;
r0=LD(u32,4,(32u+r4),4221570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221574u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4221580u,4221575u);r4=p;pc=t;goto out;}
L406a8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406a8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4221583u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4221587u);
ST(u32,4,(48u+r4),r3,4221595u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4221599u);
if(cf)goto L406ab2;
L406aa5:steps+=3;
r1=LD(u32,4,(60u+r4),4221605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221609u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4221615u,4221610u);r4=p;pc=t;goto out;}
L406aaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406ab2:steps+=1;
r0=LD(u32,4,(100u+r4),4221618u);
L406ab6:steps+=8;
r1=LD(u32,4,(84u+r4),4221622u);
ST(u32,4,(0u+X->fs),r1,4221626u);
{u32 x=LD(u32,4,r4,4221633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4221634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4221635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4221636u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4221640u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221648u:goto L406ad0;
case 4221701u:goto L406b05;
case 4221708u:goto L406b0c;
case 4221725u:goto L406b1d;
case 4221744u:goto L406b30;
case 4221769u:goto L406b49;
case 4221771u:goto L406b4b;
case 4221808u:goto L406b70;
case 4221817u:goto L406b79;
case 4221834u:goto L406b8a;
case 4221872u:goto L406bb0;
case 4221881u:goto L406bb9;
case 4221894u:goto L406bc6;
case 4221927u:goto L406be7;
case 4221938u:goto L406bf2;
case 4221948u:goto L406bfc;
case 4221951u:goto L406bff;
case 4221973u:goto L406c15;
case 4221983u:goto L406c1f;
case 4221986u:goto L406c22;
case 4222011u:goto L406c3b;
default:goto out_flags;}
L406ad0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4221648u);r4=p;}
{u32 x=7205195u,p=r4-4;ST(u32,4,p,x,4221650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4221655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221661u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221667u);r4=p;}
r0=LD(u32,4,(7721152u),4221668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221675u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4221680u);
r7=LD(u32,4,(100u+r4),4221686u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4221692u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406c3b;
L406b05:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4221701u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4221708u,4221703u);r4=p;pc=t;goto out;}
L406b0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4221713u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4221719u);
if(zf)goto L406b49;
L406b1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4221729u);
ST(u32,4,(20u+r4),r6,4221735u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4221744u,4221739u);r4=p;pc=t;goto out;}
L406b30:steps+=7;
r0=LD(u32,4,(104u+r4),4221744u);
r1=LD(u32,4,(108u+r4),4221748u);
ST(u32,4,(0u+r6),7302936u,4221752u);
ST(u32,4,(8u+r6),r0,4221758u);
ST(u32,4,(12u+r6),r1,4221761u);
ST(u32,4,(16u+r6),r3,4221764u);
goto L406b4b;
L406b49:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L406b4b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4221771u);
r0=7302556u;
ST(u32,4,(80u+r4),15u,4221784u);
ST(u32,4,(76u+r4),r3,4221792u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4221796u);
r2=(1u+r0);
goto L406b70;
L406b70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4221808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4221808u;goto out_flags;}goto L406b70;}
L406b79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221819u);r4=p;}
{u32 x=7302556u,p=r4-4;ST(u32,4,p,x,4221820u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4221834u,4221829u);r4=p;pc=t;goto out;}
L406b8a:steps+=8;
ST(u32,4,(92u+r4),1u,4221834u);
r1=LD(u32,4,(0u+r7),4221842u);
r0=r1;
ST(u32,4,(52u+r4),15u,4221846u);
ST(u32,4,(48u+r4),r3,4221854u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4221858u);
r7=(1u+r0);
r4=(0u+r4);
L406bb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4221872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4221872u;goto out_flags;}goto L406bb0;}
L406bb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221884u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4221894u,4221889u);r4=p;pc=t;goto out;}
L406bc6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221894u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4221895u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221904u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4221909u);
r1=LD(u32,4,(7893980u),4221914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4221921u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4221927u,4221922u);r4=p;pc=t;goto out;}
L406be7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4221932u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L406bff;
L406bf2:steps+=3;
r2=LD(u32,4,(32u+r4),4221938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221942u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4221948u,4221943u);r4=p;pc=t;goto out;}
L406bfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406bff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4221951u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4221955u);
ST(u32,4,(48u+r4),r3,4221963u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4221967u);
if(cf)goto L406c22;
L406c15:steps+=3;
r0=LD(u32,4,(60u+r4),4221973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221977u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4221983u,4221978u);r4=p;pc=t;goto out;}
L406c1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406c22:steps+=9;
r0=LD(u32,4,(100u+r4),4221986u);
r1=LD(u32,4,(84u+r4),4221990u);
ST(u32,4,(0u+X->fs),r1,4221994u);
{u32 x=LD(u32,4,r4,4222001u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222004u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4222008u);r4+=16;goto out;}
L406c3b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4222013u);
ST(u32,4,(0u+X->fs),r1,4222017u);
{u32 x=LD(u32,4,r4,4222024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222027u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4222031u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4222048u:goto L406c60;
case 4222103u:goto L406c97;
case 4222110u:goto L406c9e;
case 4222127u:goto L406caf;
case 4222146u:goto L406cc2;
case 4222171u:goto L406cdb;
case 4222173u:goto L406cdd;
case 4222208u:goto L406d00;
case 4222217u:goto L406d09;
case 4222230u:goto L406d16;
case 4222272u:goto L406d40;
case 4222281u:goto L406d49;
case 4222294u:goto L406d56;
case 4222327u:goto L406d77;
case 4222338u:goto L406d82;
case 4222348u:goto L406d8c;
case 4222351u:goto L406d8f;
case 4222373u:goto L406da5;
case 4222383u:goto L406daf;
case 4222386u:goto L406db2;
case 4222390u:goto L406db6;
default:goto out_flags;}
L406c60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4222048u);r4=p;}
{u32 x=7205131u,p=r4-4;ST(u32,4,p,x,4222050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4222055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4222065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4222066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4222067u);r4=p;}
r0=LD(u32,4,(7721152u),4222068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222075u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4222080u);
r7=r1;
r0=LD(u32,4,(100u+r4),4222088u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4222094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406db6;
L406c97:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4222103u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4222110u,4222105u);r4=p;pc=t;goto out;}
L406c9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4222115u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4222121u);
if(zf)goto L406cdb;
L406caf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4222131u);
ST(u32,4,(20u+r4),r6,4222137u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4222146u,4222141u);r4=p;pc=t;goto out;}
L406cc2:steps+=7;
r0=LD(u32,4,(104u+r4),4222146u);
r1=LD(u32,4,(108u+r4),4222150u);
ST(u32,4,(0u+r6),7302948u,4222154u);
ST(u32,4,(8u+r6),r0,4222160u);
ST(u32,4,(12u+r6),r1,4222163u);
ST(u32,4,(16u+r6),r3,4222166u);
goto L406cdd;
L406cdb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L406cdd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4222173u);
r0=r7;
ST(u32,4,(80u+r4),15u,4222183u);
ST(u32,4,(76u+r4),r3,4222191u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4222195u);
r2=(1u+r0);
r3=(0u+r3);
L406d00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4222208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4222208u;goto out_flags;}goto L406d00;}
L406d09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4222220u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4222230u,4222225u);r4=p;pc=t;goto out;}
L406d16:steps+=9;
r2=LD(u32,4,(100u+r4),4222230u);
ST(u32,4,(92u+r4),1u,4222234u);
r1=LD(u32,4,(0u+r2),4222242u);
r0=r1;
ST(u32,4,(52u+r4),15u,4222246u);
ST(u32,4,(48u+r4),r3,4222254u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4222258u);
r7=(1u+r0);
r4=(0u+r4);
L406d40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4222272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4222272u;goto out_flags;}goto L406d40;}
L406d49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222284u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4222294u,4222289u);r4=p;pc=t;goto out;}
L406d56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4222294u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4222295u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222304u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4222309u);
r2=LD(u32,4,(7893980u),4222314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4222321u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4222327u,4222322u);r4=p;pc=t;goto out;}
L406d77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4222332u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L406d8f;
L406d82:steps+=3;
r0=LD(u32,4,(32u+r4),4222338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222342u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4222348u,4222343u);r4=p;pc=t;goto out;}
L406d8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406d8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4222351u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4222355u);
ST(u32,4,(48u+r4),r3,4222363u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4222367u);
if(cf)goto L406db2;
L406da5:steps+=3;
r1=LD(u32,4,(60u+r4),4222373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4222383u,4222378u);r4=p;pc=t;goto out;}
L406daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406db2:steps+=1;
r0=LD(u32,4,(100u+r4),4222386u);
L406db6:steps+=8;
r1=LD(u32,4,(84u+r4),4222390u);
ST(u32,4,(0u+X->fs),r1,4222394u);
{u32 x=LD(u32,4,r4,4222401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222404u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4222408u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4222416u:goto L406dd0;
case 4222469u:goto L406e05;
case 4222476u:goto L406e0c;
case 4222493u:goto L406e1d;
case 4222512u:goto L406e30;
case 4222537u:goto L406e49;
case 4222539u:goto L406e4b;
case 4222576u:goto L406e70;
case 4222585u:goto L406e79;
case 4222602u:goto L406e8a;
case 4222640u:goto L406eb0;
case 4222649u:goto L406eb9;
case 4222662u:goto L406ec6;
case 4222695u:goto L406ee7;
case 4222706u:goto L406ef2;
case 4222716u:goto L406efc;
case 4222719u:goto L406eff;
case 4222741u:goto L406f15;
case 4222751u:goto L406f1f;
case 4222754u:goto L406f22;
case 4222779u:goto L406f3b;
default:goto out_flags;}
L406dd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4222416u);r4=p;}
{u32 x=7205067u,p=r4-4;ST(u32,4,p,x,4222418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4222423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222429u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4222433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4222434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4222435u);r4=p;}
r0=LD(u32,4,(7721152u),4222436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222443u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4222448u);
r7=LD(u32,4,(100u+r4),4222454u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4222460u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406f3b;
L406e05:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4222469u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4222476u,4222471u);r4=p;pc=t;goto out;}
L406e0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4222481u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4222487u);
if(zf)goto L406e49;
L406e1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4222497u);
ST(u32,4,(20u+r4),r6,4222503u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4222512u,4222507u);r4=p;pc=t;goto out;}
L406e30:steps+=7;
r0=LD(u32,4,(104u+r4),4222512u);
r1=LD(u32,4,(108u+r4),4222516u);
ST(u32,4,(0u+r6),7302960u,4222520u);
ST(u32,4,(8u+r6),r0,4222526u);
ST(u32,4,(12u+r6),r1,4222529u);
ST(u32,4,(16u+r6),r3,4222532u);
goto L406e4b;
L406e49:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L406e4b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4222539u);
r0=7302576u;
ST(u32,4,(80u+r4),15u,4222552u);
ST(u32,4,(76u+r4),r3,4222560u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4222564u);
r2=(1u+r0);
goto L406e70;
L406e70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4222576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4222576u;goto out_flags;}goto L406e70;}
L406e79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222587u);r4=p;}
{u32 x=7302576u,p=r4-4;ST(u32,4,p,x,4222588u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4222602u,4222597u);r4=p;pc=t;goto out;}
L406e8a:steps+=8;
ST(u32,4,(92u+r4),1u,4222602u);
r1=LD(u32,4,(0u+r7),4222610u);
r0=r1;
ST(u32,4,(52u+r4),15u,4222614u);
ST(u32,4,(48u+r4),r3,4222622u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4222626u);
r7=(1u+r0);
r4=(0u+r4);
L406eb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4222640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4222640u;goto out_flags;}goto L406eb0;}
L406eb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222652u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4222662u,4222657u);r4=p;pc=t;goto out;}
L406ec6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4222662u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4222663u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4222672u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4222677u);
r1=LD(u32,4,(7893980u),4222682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222689u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4222695u,4222690u);r4=p;pc=t;goto out;}
L406ee7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4222700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L406eff;
L406ef2:steps+=3;
r2=LD(u32,4,(32u+r4),4222706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4222710u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4222716u,4222711u);r4=p;pc=t;goto out;}
L406efc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406eff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4222719u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4222723u);
ST(u32,4,(48u+r4),r3,4222731u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4222735u);
if(cf)goto L406f22;
L406f15:steps+=3;
r0=LD(u32,4,(60u+r4),4222741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4222751u,4222746u);r4=p;pc=t;goto out;}
L406f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406f22:steps+=9;
r0=LD(u32,4,(100u+r4),4222754u);
r1=LD(u32,4,(84u+r4),4222758u);
ST(u32,4,(0u+X->fs),r1,4222762u);
{u32 x=LD(u32,4,r4,4222769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222772u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4222776u);r4+=16;goto out;}
L406f3b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4222781u);
ST(u32,4,(0u+X->fs),r1,4222785u);
{u32 x=LD(u32,4,r4,4222792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222795u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4222799u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f406f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4222816u:goto L406f60;
case 4222869u:goto L406f95;
case 4222876u:goto L406f9c;
case 4222893u:goto L406fad;
case 4222912u:goto L406fc0;
case 4222937u:goto L406fd9;
case 4222939u:goto L406fdb;
case 4222976u:goto L407000;
case 4222985u:goto L407009;
case 4223002u:goto L40701a;
case 4223040u:goto L407040;
case 4223049u:goto L407049;
case 4223062u:goto L407056;
case 4223095u:goto L407077;
case 4223106u:goto L407082;
case 4223116u:goto L40708c;
case 4223119u:goto L40708f;
case 4223141u:goto L4070a5;
case 4223151u:goto L4070af;
case 4223154u:goto L4070b2;
case 4223179u:goto L4070cb;
default:goto out_flags;}
L406f60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4222816u);r4=p;}
{u32 x=7205003u,p=r4-4;ST(u32,4,p,x,4222818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4222823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222829u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4222833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4222834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4222835u);r4=p;}
r0=LD(u32,4,(7721152u),4222836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222843u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4222848u);
r7=LD(u32,4,(100u+r4),4222854u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4222860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4070cb;
L406f95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4222869u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4222876u,4222871u);r4=p;pc=t;goto out;}
L406f9c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4222881u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4222887u);
if(zf)goto L406fd9;
L406fad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4222897u);
ST(u32,4,(20u+r4),r6,4222903u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4222912u,4222907u);r4=p;pc=t;goto out;}
L406fc0:steps+=7;
r0=LD(u32,4,(104u+r4),4222912u);
r1=LD(u32,4,(108u+r4),4222916u);
ST(u32,4,(0u+r6),7302972u,4222920u);
ST(u32,4,(8u+r6),r0,4222926u);
ST(u32,4,(12u+r6),r1,4222929u);
ST(u32,4,(16u+r6),r3,4222932u);
goto L406fdb;
L406fd9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L406fdb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4222939u);
r0=7302612u;
ST(u32,4,(80u+r4),15u,4222952u);
ST(u32,4,(76u+r4),r3,4222960u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4222964u);
r2=(1u+r0);
goto L407000;
L407000:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4222976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4222976u;goto out_flags;}goto L407000;}
L407009:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222987u);r4=p;}
{u32 x=7302612u,p=r4-4;ST(u32,4,p,x,4222988u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4223002u,4222997u);r4=p;pc=t;goto out;}
L40701a:steps+=8;
ST(u32,4,(92u+r4),1u,4223002u);
r1=LD(u32,4,(0u+r7),4223010u);
r0=r1;
ST(u32,4,(52u+r4),15u,4223014u);
ST(u32,4,(48u+r4),r3,4223022u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4223026u);
r7=(1u+r0);
r4=(0u+r4);
L407040:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4223040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4223040u;goto out_flags;}goto L407040;}
L407049:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223052u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4223062u,4223057u);r4=p;pc=t;goto out;}
L407056:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223062u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4223063u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223072u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4223077u);
r1=LD(u32,4,(7893980u),4223082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223089u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4223095u,4223090u);r4=p;pc=t;goto out;}
L407077:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4223100u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40708f;
L407082:steps+=3;
r2=LD(u32,4,(32u+r4),4223106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4223116u,4223111u);r4=p;pc=t;goto out;}
L40708c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40708f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4223119u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4223123u);
ST(u32,4,(48u+r4),r3,4223131u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4223135u);
if(cf)goto L4070b2;
L4070a5:steps+=3;
r0=LD(u32,4,(60u+r4),4223141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223145u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4223151u,4223146u);r4=p;pc=t;goto out;}
L4070af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4070b2:steps+=9;
r0=LD(u32,4,(100u+r4),4223154u);
r1=LD(u32,4,(84u+r4),4223158u);
ST(u32,4,(0u+X->fs),r1,4223162u);
{u32 x=LD(u32,4,r4,4223169u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4223170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4223171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4223172u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4223176u);r4+=16;goto out;}
L4070cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4223181u);
ST(u32,4,(0u+X->fs),r1,4223185u);
{u32 x=LD(u32,4,r4,4223192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4223193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4223194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4223195u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4223199u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4070f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223216u:goto L4070f0;
case 4223279u:goto L40712f;
case 4223301u:goto L407145;
case 4223308u:goto L40714c;
default:goto out_flags;}
L4070f0:steps+=15;
r2=LD(u32,4,(7893980u),4223216u);
r0=LD(u32,4,(120u+r2),4223222u);
r1=LD(u32,4,(8u+r0),4223225u);
ST(u32,4,(0u+r1),4u,4223228u);
ST(u32,4,(8u+r1),0u,4223234u);
{u32 x=LD(u32,4,(8u+r0),4223241u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4223241u);}
r0=LD(u32,4,(120u+r2),4223245u);
r1=LD(u32,4,(8u+r0),4223248u);
r2=LD(u32,4,(8u+r4),4223251u);
ST(u32,4,(8u+r1),r2,4223255u);
r2=LD(u32,4,(12u+r4),4223258u);
ST(u32,4,(0u+r1),4u,4223262u);
{u32 x=LD(u32,4,(8u+r0),4223268u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4223268u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4223856u,p=r4-4;ST(u32,4,p,4223279u,4223274u);r4=p;pc=t;goto out;}
L40712f:steps+=8;
r1=LD(u32,4,(7893980u),4223279u);
r0=LD(u32,4,(0u+r1),4223285u);
r2=LD(u32,4,(4u+r4),4223287u);
r0=LD(u32,4,(32u+r0),4223291u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4223294u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4223296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223298u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4223301u,4223299u);r4=p;pc=t;goto out;}
L407145:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223302u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4223308u,4223303u);r4=p;pc=t;goto out;}
L40714c:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4223310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223312u:goto L407150;
case 4223381u:goto L407195;
case 4223452u:goto L4071dc;
case 4223459u:goto L4071e3;
default:goto out_flags;}
L407150:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223312u);r4=p;}
r2=LD(u32,4,(7893980u),4223313u);
r0=LD(u32,4,(120u+r2),4223319u);
r1=LD(u32,4,(8u+r0),4223322u);
ST(u32,4,(0u+r1),4u,4223325u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4223331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223332u);r4=p;}
r6=LD(u32,4,(20u+r4),4223333u);
ST(u32,4,(8u+r1),r6,4223337u);
r5=16u;
{u32 x=LD(u32,4,(8u+r0),4223345u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4223345u);}
r0=LD(u32,4,(120u+r2),4223348u);
r1=LD(u32,4,(8u+r0),4223351u);
r2=LD(u32,4,(24u+r4),4223354u);
ST(u32,4,(8u+r1),r2,4223358u);
r2=LD(u32,4,(28u+r4),4223361u);
ST(u32,4,(0u+r1),4u,4223365u);
{u32 x=LD(u32,4,(8u+r0),4223371u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4223371u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4223856u,p=r4-4;ST(u32,4,p,4223381u,4223376u);r4=p;pc=t;goto out;}
L407195:steps+=22;
r1=LD(u32,4,(7893980u),4223381u);
r0=LD(u32,4,(120u+r1),4223387u);
r6=LD(u32,4,(8u+r0),4223390u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(32u+r4),4223395u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4223399u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4223408u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4223410u);r4=p;}
ST(u32,4,(8u+r6),r2,4223412u);
{u32 x=LD(u32,4,(8u+r0),4223415u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4223415u);}
r0=LD(u32,4,(120u+r1),4223418u);
r2=LD(u32,4,(8u+r0),4223421u);
r6=LD(u32,4,(44u+r4),4223424u);
ST(u32,4,(0u+r2),4u,4223428u);
ST(u32,4,(8u+r2),r6,4223434u);
{u32 x=LD(u32,4,(8u+r0),4223437u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4223437u);}
r0=LD(u32,4,(0u+r1),4223440u);
r2=LD(u32,4,(24u+r4),4223442u);
r0=LD(u32,4,(32u+r0),4223446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223449u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4223452u,4223450u);r4=p;pc=t;goto out;}
L4071dc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223452u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223453u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4223459u,4223454u);r4=p;pc=t;goto out;}
L4071e3:steps+=5;
{u32 x=LD(u32,4,r4,4223459u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4223462u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4223463u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4223464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4071f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223472u:goto L4071f0;
case 4223504u:goto L407210;
default:goto out_flags;}
L4071f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223472u);r4=p;}
r1=LD(u32,4,(8u+r4),4223473u);
r2=LD(u32,4,(8u+r4),4223477u);
ST(u8,1,(0u+r4),0u,4223481u);
r0=LD(u32,4,(0u+r4),4223485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223488u);r4=p;}
r0=LD(u32,4,(16u+r4),4223489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223493u);r4=p;}
r1=LD(u32,4,(16u+r4),4223494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223498u);r4=p;}
{u32 t=4224048u,p=r4-4;ST(u32,4,p,4223504u,4223499u);r4=p;pc=t;goto out;}
L407210:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4223507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223520u:goto L407220;
case 4223548u:goto L40723c;
default:goto out_flags;}
L407220:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223520u);r4=p;}
r1=LD(u32,4,(12u+r4),4223521u);
ST(u8,1,(0u+r4),0u,4223525u);
r0=LD(u32,4,(0u+r4),4223529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223532u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223533u);r4=p;}
r1=LD(u32,4,(16u+r4),4223534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223538u);r4=p;}
r2=LD(u32,4,(24u+r4),4223539u);
{u32 t=4224480u,p=r4-4;ST(u32,4,p,4223548u,4223543u);r4=p;pc=t;goto out;}
L40723c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4223551u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223568u:goto L407250;
case 4223575u:goto L407257;
case 4223587u:goto L407263;
case 4223594u:goto L40726a;
default:goto out_flags;}
L407250:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223568u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40726a;
L407257:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4223575u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4223577u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223579u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4223587u,4223582u);r4=p;pc=t;goto out;}
L407263:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4223575u;goto out_flags;}goto L407257;}
L40726a:steps+=2;
{u32 x=LD(u32,4,r4,4223594u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4223595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223600u:goto L407270;
case 4223633u:goto L407291;
default:goto out_flags;}
L407270:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223600u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223601u);r4=p;}
r6=r0;
ST(u8,1,(4u+r4),0u,4223604u);
r0=LD(u32,4,(4u+r4),4223609u);
r1=LD(u32,4,(4u+r4),4223613u);
r2=LD(u32,4,(4u+r4),4223617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223622u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223623u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223625u);r4=p;}
r1=r6;
{u32 t=4224720u,p=r4-4;ST(u32,4,p,4223633u,4223628u);r4=p;pc=t;goto out;}
L407291:steps+=18;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4223640u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4223640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4223674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4223675u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4223676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4072c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223680u:goto L4072c0;
case 4223695u:goto L4072cf;
case 4223716u:goto L4072e4;
case 4223739u:goto L4072fb;
case 4223752u:goto L407308;
default:goto out_flags;}
L4072c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4223685u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4223685u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4072fb;
L4072cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223698u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4223703u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4223716u,4223711u);r4=p;pc=t;goto out;}
L4072e4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4223716u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223725u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4223726u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4223739u,4223734u);r4=p;pc=t;goto out;}
L4072fb:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223746u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4223752u,4223747u);r4=p;pc=t;goto out;}
L407308:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4223758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223760u:goto L407310;
case 4223776u:goto L407320;
case 4223783u:goto L407327;
case 4223789u:goto L40732d;
case 4223792u:goto L407330;
default:goto out_flags;}
L407310:steps+=2;
ST(u32,4,(4u+r0),7302824u,4223760u);
{pc=LD(u32,4,r4,4223767u);r4+=4;goto out;}
L407320:steps+=3;
r0=LD(u32,4,(8u+r6),4223776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407330;
L407327:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4223789u,4223784u);r4=p;pc=t;goto out;}
L40732d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407330:steps+=4;
ST(u32,4,(8u+r6),0u,4223792u);
ST(u32,4,(12u+r6),0u,4223799u);
ST(u32,4,(16u+r6),0u,4223806u);
{pc=LD(u32,4,r4,4223813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223824u:goto L407350;
case 4223847u:goto L407367;
default:goto out_flags;}
L407350:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4223824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4223830u);
r1=LD(u32,4,(8u+r1),4223833u);
r2=LD(u32,4,(8u+r5),4223836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223841u);r4=p;}
{u32 t=4224864u,p=r4-4;ST(u32,4,p,4223847u,4223842u);r4=p;pc=t;goto out;}
L407367:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4223852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4223853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223856u:goto L407370;
case 4223902u:goto L40739e;
case 4223911u:goto L4073a7;
case 4223915u:goto L4073ab;
case 4223917u:goto L4073ad;
case 4223954u:goto L4073d2;
case 4223989u:goto L4073f5;
case 4223996u:goto L4073fc;
case 4224006u:goto L407406;
case 4224009u:goto L407409;
default:goto out_flags;}
L407370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4223856u);r4=p;}
{u32 x=7160120u,p=r4-4;ST(u32,4,p,x,4223858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4223863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223869u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223875u);r4=p;}
r0=LD(u32,4,(7721152u),4223876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223883u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4223888u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4073ab;
L40739e:steps+=4;
r0=LD(u32,4,(0u+r6),4223902u);
r2=LD(u32,4,(8u+r0),4223904u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4223911u,4223909u);r4=p;pc=t;goto out;}
L4073a7:steps+=2;
r7=r0;
goto L4073ad;
L4073ab:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4073ad:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4223917u);r4=p;}
{u32 x=7302396u,p=r4-4;ST(u32,4,p,x,4223919u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4223928u);
ST(u32,4,(44u+r4),0u,4223936u);
ST(u8,1,(28u+r4),0u,4223944u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4223954u,4223949u);r4=p;pc=t;goto out;}
L4073d2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223960u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223963u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4223968u);
r1=LD(u32,4,(7893980u),4223976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223982u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223983u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4223989u,4223984u);r4=p;pc=t;goto out;}
L4073f5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4223989u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L407409;
L4073fc:steps+=3;
r2=LD(u32,4,(20u+r4),4223996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224000u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4224006u,4224001u);r4=p;pc=t;goto out;}
L407406:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407409:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4224014u);
ST(u32,4,(0u+X->fs),r1,4224018u);
{u32 x=LD(u32,4,r4,4224025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4224026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4224027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4224028u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4224032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224048u:goto L407430;
case 4224094u:goto L40745e;
case 4224096u:goto L407460;
case 4224109u:goto L40746d;
case 4224116u:goto L407474;
default:goto out_flags;}
L407430:steps+=19;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224049u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224052u);r4=p;}
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4224064u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4224064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(0u+r3+(r1<<2));
if(zf)goto L407474;
L40745e:steps+=1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L407460:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4224098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224100u);r4=p;}
r1=(0u+r3+(r6<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4224109u,4224104u);r4=p;pc=t;goto out;}
L40746d:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4224096u;goto out_flags;}goto L407460;}
L407474:steps+=5;
{u32 x=LD(u32,4,r4,4224116u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4224119u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4224120u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4224121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224128u:goto L407480;
case 4224184u:goto L4074b8;
case 4224188u:goto L4074bc;
case 4224202u:goto L4074ca;
case 4224229u:goto L4074e5;
case 4224243u:goto L4074f3;
case 4224253u:goto L4074fd;
case 4224256u:goto L407500;
case 4224261u:goto L407505;
case 4224268u:goto L40750c;
case 4224277u:goto L407515;
default:goto out_flags;}
L407480:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224128u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224131u);r4=p;}
{u32 x=7070529u,p=r4-4;ST(u32,4,p,x,4224133u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4224138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224144u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4224150u);r4=p;}
r0=LD(u32,4,(7721152u),4224151u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224158u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4224162u);
ST(u32,4,(4294967280u+r5),r4,4224168u);
r7=r1;
r6=LD(u32,4,(8u+r5),4224173u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4224178u);
ST(u32,4,(4294967292u+r5),r3,4224181u);
L4074b8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L407515;
L4074bc:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4224188u);
ST(u32,4,(4294967268u+r5),r6,4224191u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4224196u);
if(zf)goto L4074e5;
L4074ca:steps+=9;
r0=LD(u32,4,(12u+r5),4224202u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224207u);r4=p;}
ST(u32,4,(24u+r6),15u,4224208u);
ST(u32,4,(20u+r6),r3,4224215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224218u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4224221u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4224229u,4224224u);r4=p;pc=t;goto out;}
L4074e5:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4224235u);
ST(u32,4,(8u+r5),r6,4224238u);
{if(steps>=X->end){pc=4224184u;goto out_flags;}goto L4074b8;}
L4074f3:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4224243u);
r7=LD(u32,4,(8u+r5),4224246u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40750c;
L4074fd:steps+=1;
r1=(0u+r1);
L407500:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4224261u,4224256u);r4=p;pc=t;goto out;}
L407505:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4224256u;goto out_flags;}goto L407500;}
L40750c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224271u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4224277u,4224272u);r4=p;pc=t;goto out;}
L407515:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4224277u);
ST(u32,4,(0u+X->fs),r1,4224280u);
{u32 x=LD(u32,4,r4,4224287u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4224288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4224289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4224290u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4224293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4224294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224304u:goto L407530;
case 4224308u:goto L407534;
case 4224309u:goto L407535;
case 4224313u:goto L407539;
case 4224335u:goto L40754f;
case 4224345u:goto L407559;
case 4224346u:goto L40755a;
default:goto out_flags;}
L407530:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40755a;
L407534:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224308u);r4=p;}
L407535:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40754f;
L407539:steps+=8;
r6=LD(u32,4,(0u+r2),4224313u);
ST(u32,4,(0u+r0),r6,4224315u);
r6=LD(u32,4,(4u+r2),4224317u);
ST(u32,4,(4u+r0),r6,4224320u);
r6=LD(u32,4,(8u+r2),4224323u);
ST(u32,4,(8u+r0),r6,4224326u);
r6=LD(u32,4,(12u+r2),4224329u);
ST(u32,4,(12u+r0),r6,4224332u);
L40754f:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4224309u;goto out_flags;}goto L407535;}
L407559:steps+=1;
{u32 x=LD(u32,4,r4,4224345u);r4+=4;r6=x;}
L40755a:steps+=1;
{pc=LD(u32,4,r4,4224346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224352u:goto L407560;
case 4224359u:goto L407567;
case 4224368u:goto L407570;
case 4224374u:goto L407576;
case 4224383u:goto L40757f;
case 4224386u:goto L407582;
case 4224406u:goto L407596;
case 4224407u:goto L407597;
default:goto out_flags;}
L407560:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224352u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407597;
L407567:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224359u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L407570:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4224368u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L407582;
L407576:steps+=3;
r0=LD(u32,4,(4u+r6),4224374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4224383u,4224378u);r4=p;pc=t;goto out;}
L40757f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407582:steps+=6;
ST(u32,4,(24u+r6),15u,4224386u);
ST(u32,4,(20u+r6),r3,4224393u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4224396u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4224368u;goto out_flags;}goto L407570;}
L407596:steps+=1;
{u32 x=LD(u32,4,r4,4224406u);r4+=4;r3=x;}
L407597:steps+=2;
{u32 x=LD(u32,4,r4,4224407u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4224408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4075a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224416u:goto L4075a0;
case 4224423u:goto L4075a7;
case 4224432u:goto L4075b0;
case 4224438u:goto L4075b6;
case 4224447u:goto L4075bf;
case 4224450u:goto L4075c2;
case 4224470u:goto L4075d6;
case 4224471u:goto L4075d7;
default:goto out_flags;}
L4075a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224416u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4075d7;
L4075a7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224423u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4075b0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4224432u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4075c2;
L4075b6:steps+=3;
r0=LD(u32,4,(4u+r6),4224438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224441u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4224447u,4224442u);r4=p;pc=t;goto out;}
L4075bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4075c2:steps+=6;
ST(u32,4,(24u+r6),15u,4224450u);
ST(u32,4,(20u+r6),r3,4224457u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4224460u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4224432u;goto out_flags;}goto L4075b0;}
L4075d6:steps+=1;
{u32 x=LD(u32,4,r4,4224470u);r4+=4;r3=x;}
L4075d7:steps+=2;
{u32 x=LD(u32,4,r4,4224471u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4224472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4075e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224480u:goto L4075e0;
case 4224560u:goto L407630;
case 4224565u:goto L407635;
case 4224579u:goto L407643;
case 4224606u:goto L40765e;
case 4224618u:goto L40766a;
case 4224629u:goto L407675;
case 4224639u:goto L40767f;
case 4224640u:goto L407680;
case 4224645u:goto L407685;
case 4224652u:goto L40768c;
case 4224661u:goto L407695;
case 4224667u:goto L40769b;
case 4224676u:goto L4076a4;
case 4224679u:goto L4076a7;
case 4224705u:goto L4076c1;
default:goto out_flags;}
L4075e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224483u);r4=p;}
{u32 x=7085529u,p=r4-4;ST(u32,4,p,x,4224485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4224490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224496u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4224500u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4224507u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4224512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224513u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4224517u);
ST(u32,4,(4294967280u+r5),r4,4224523u);
r6=r2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
ST(u32,4,(4294967244u+r5),r6,4224532u);
ST(u32,4,(4294967240u+r5),r6,4224535u);
ST(u32,4,(4294967272u+r5),15u,4224538u);
ST(u32,4,(4294967268u+r5),r3,4224545u);
ST(u8,1,(4294967252u+r5),((r3>>0)&255u),4224548u);
ST(u32,4,(4294967292u+r5),r3,4224551u);
ST(u8,1,(4294967292u+r5),1u,4224554u);
r7=r7;
L407630:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4224560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407695;
L407635:steps+=5;
ST(u32,4,(4294967236u+r5),r6,4224565u);
ST(u32,4,(4294967232u+r5),r6,4224568u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),2u,4224573u);
if(zf)goto L40765e;
L407643:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224579u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224581u);r4=p;}
r0=(4294967248u+r5);
ST(u32,4,(24u+r6),15u,4224585u);
ST(u32,4,(20u+r6),r3,4224592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224595u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4224598u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4224606u,4224601u);r4=p;pc=t;goto out;}
L40765e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224606u);r4=p;}
r1=r7;
ST(u8,1,(4294967292u+r5),1u,4224609u);
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4224618u,4224613u);r4=p;pc=t;goto out;}
L40766a:steps+=4;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967244u+r5),r6,4224621u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4224560u;goto out_flags;}goto L407630;}
L407675:steps+=4;
r6=LD(u32,4,(4294967240u+r5),4224629u);
r7=LD(u32,4,(4294967244u+r5),4224632u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40768c;
L40767f:steps+=1;

L407680:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4224645u,4224640u);r4=p;pc=t;goto out;}
L407685:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4224640u;goto out_flags;}goto L407680;}
L40768c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224655u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4224661u,4224656u);r4=p;pc=t;goto out;}
L407695:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),4224661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4076a7;
L40769b:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4224667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4224670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4224676u,4224671u);r4=p;pc=t;goto out;}
L4076a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4076a7:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4224681u);
ST(u32,4,(0u+X->fs),r1,4224684u);
{u32 x=LD(u32,4,r4,4224691u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4224692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4224693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4224694u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4224695u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4224705u,4224700u);r4=p;pc=t;goto out;}
L4076c1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4224707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4224708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4076d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224720u:goto L4076d0;
case 4224741u:goto L4076e5;
case 4224752u:goto L4076f0;
case 4224836u:goto L407744;
case 4224840u:goto L407748;
case 4224850u:goto L407752;
default:goto out_flags;}
L4076d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4224720u);r4=p;}
r0=LD(u32,4,(7721152u),4224721u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,4224728u);
{u32 x=LD(u32,4,(8u+r4),4224731u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),4224735u);
if(zf)goto L407748;
L4076e5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224741u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4224744u);r4=p;}
r4=(0u+r4);
L4076f0:steps+=28;
r5=LD(u32,4,(4294967272u+r1),4224752u);
r2=LD(u32,4,(4294967272u+r0),4224755u);
r6=LD(u32,4,(4294967276u+r0),4224758u);
r7=LD(u32,4,(4294967280u+r0),4224761u);
r3=LD(u32,4,(4294967284u+r0),4224764u);
{u32 x=r1,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),4224773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r5,4224777u);
r5=LD(u32,4,(8u+r1),4224780u);
ST(u32,4,(8u+r0),r5,4224783u);
r5=LD(u32,4,(12u+r1),4224786u);
ST(u32,4,(12u+r0),r5,4224789u);
r5=LD(u32,4,(16u+r1),4224792u);
ST(u32,4,(16u+r0),r5,4224795u);
ST(u32,4,(4u+r1),r2,4224798u);
ST(u32,4,(8u+r1),r6,4224801u);
r6=LD(u32,4,(20u+r1),4224804u);
ST(u32,4,(12u+r1),r7,4224807u);
ST(u32,4,(16u+r1),r3,4224810u);
r2=LD(u32,4,(20u+r0),4224813u);
ST(u32,4,(20u+r0),r6,4224816u);
r6=LD(u32,4,(24u+r1),4224819u);
ST(u32,4,(20u+r1),r2,4224822u);
r2=LD(u32,4,(24u+r0),4224825u);
ST(u32,4,(24u+r0),r6,4224828u);
ST(u32,4,(24u+r1),r2,4224831u);
if(!zf){if(steps>=X->end){pc=4224752u;goto out_flags;}goto L4076f0;}
L407744:steps+=4;
{u32 x=LD(u32,4,r4,4224836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4224837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4224838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4224839u);r4+=4;r3=x;}
L407748:steps+=3;
r1=LD(u32,4,(0u+r4),4224840u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4224850u,4224845u);r4=p;pc=t;goto out;}
L407752:steps+=2;
{u32 x=LD(u32,4,r4,4224850u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4224851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224864u:goto L407760;
case 4224956u:goto L4077bc;
case 4224960u:goto L4077c0;
case 4224965u:goto L4077c5;
case 4224973u:goto L4077cd;
case 4224978u:goto L4077d2;
case 4224982u:goto L4077d6;
case 4224990u:goto L4077de;
case 4224992u:goto L4077e0;
case 4225003u:goto L4077eb;
case 4225010u:goto L4077f2;
case 4225012u:goto L4077f4;
case 4225016u:goto L4077f8;
case 4225031u:goto L407807;
case 4225040u:goto L407810;
case 4225049u:goto L407819;
case 4225062u:goto L407826;
case 4225097u:goto L407849;
case 4225107u:goto L407853;
case 4225114u:goto L40785a;
case 4225124u:goto L407864;
case 4225127u:goto L407867;
case 4225156u:goto L407884;
default:goto out_flags;}
L407760:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224864u);r4=p;}
{u32 x=7208808u,p=r4-4;ST(u32,4,p,x,4224866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4224871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224877u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4224881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4224888u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4224895u);r4=p;}
r0=LD(u32,4,(7721152u),4224896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224903u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4224908u);
r5=LD(u32,4,(76u+r4),4224914u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4224920u);
ST(u32,4,(48u+r4),r3,4224928u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4224932u);
ST(u32,4,(68u+r4),r3,4224936u);
r0=LD(u32,4,(7893980u),4224940u);
r7=LD(u32,4,(120u+r0),4224945u);
r6=LD(u32,4,(12u+r7),4224948u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4224951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4077f8;
L4077bc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4077f8;
L4077c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4224960u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4077cd;
L4077c5:steps+=3;
r6=LD(u32,4,(8u+r6),4224965u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4077f4;
L4077cd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4224978u,4224973u);r4=p;pc=t;goto out;}
L4077d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4077de;
L4077d6:steps+=3;
r6=LD(u32,4,(8u+r6),4224982u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4077e0;
L4077de:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4077e0:steps+=4;
r0=LD(u32,4,(16u+r7),4224992u);
r1=LD(u32,4,(60u+r0),4224995u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4224998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4077f4;
L4077eb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4225010u,4225005u);r4=p;pc=t;goto out;}
L4077f2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4077f4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407807;
L4077f8:steps+=5;
r2=LD(u32,4,(7244580u),4225016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225022u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4225023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225025u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4225031u,4225026u);r4=p;pc=t;goto out;}
L407807:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L407810:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4225040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4225040u;goto out_flags;}goto L407810;}
L407819:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225052u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4225062u,4225057u);r4=p;pc=t;goto out;}
L407826:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4225067u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4225071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4225073u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4225078u);
ST(u32,4,(20u+r1),r3,4225085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225088u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4225089u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4225097u,4225092u);r4=p;pc=t;goto out;}
L407849:steps+=3;
r1=LD(u32,4,(112u+r4),4225097u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4225103u),p=r4-4;ST(u32,4,p,4225107u,4225103u);r4=p;pc=t;goto out;}
L407853:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4225107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L407867;
L40785a:steps+=3;
r2=LD(u32,4,(32u+r4),4225114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4225124u,4225119u);r4=p;pc=t;goto out;}
L407864:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407867:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4225129u);
ST(u32,4,(0u+X->fs),r1,4225133u);
{u32 x=LD(u32,4,r4,4225140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4225141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4225142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4225143u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4225144u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4225145u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4225156u,4225151u);r4=p;pc=t;goto out;}
L407884:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4225159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225168u:goto L407890;
case 4225221u:goto L4078c5;
case 4225247u:goto L4078df;
default:goto out_flags;}
L407890:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4225168u);r4=p;}
{u32 x=7070481u,p=r4-4;ST(u32,4,p,x,4225170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4225175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225181u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4225185u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225192u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4225197u);
ST(u32,4,(4u+r4),r1,4225203u);
ST(u32,4,(8u+r4),r1,4225207u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4225215u);
if(zf)goto L4078df;
L4078c5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4225221u);r4=p;}
ST(u32,4,(20u+r1),r0,4225223u);
ST(u32,4,(24u+r1),15u,4225226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225233u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4225234u);
r0=LD(u32,4,(36u+r4),4225237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225241u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4225247u,4225242u);r4=p;pc=t;goto out;}
L4078df:steps+=5;
r1=LD(u32,4,(12u+r4),4225247u);
ST(u32,4,(0u+X->fs),r1,4225251u);
{u32 x=LD(u32,4,r4,4225258u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4225262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4078f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225264u:goto L4078f0;
case 4225343u:goto L40793f;
case 4225373u:goto L40795d;
case 4225388u:goto L40796c;
case 4225399u:goto L407977;
case 4225403u:goto L40797b;
case 4225417u:goto L407989;
case 4225421u:goto L40798d;
case 4225427u:goto L407993;
case 4225435u:goto L40799b;
case 4225454u:goto L4079ae;
case 4225468u:goto L4079bc;
case 4225473u:goto L4079c1;
case 4225478u:goto L4079c6;
case 4225482u:goto L4079ca;
case 4225487u:goto L4079cf;
case 4225489u:goto L4079d1;
case 4225502u:goto L4079de;
case 4225512u:goto L4079e8;
case 4225515u:goto L4079eb;
case 4225534u:goto L4079fe;
case 4225537u:goto L407a01;
case 4225551u:goto L407a0f;
default:goto out_flags;}
L4078f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4225264u);r4=p;}
{u32 x=7177648u,p=r4-4;ST(u32,4,p,x,4225266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4225271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225277u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4225281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225283u);r4=p;}
r0=LD(u32,4,(7721152u),4225284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225291u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4225296u);
r5=LD(u32,4,(96u+r4),4225302u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4225306u);r4=p;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,4225308u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4225317u);
ST(u32,4,(52u+r4),0u,4225325u);
ST(u8,1,(36u+r4),0u,4225333u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4225343u,4225338u);r4=p;pc=t;goto out;}
L40793f:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),0u,4225345u);
r6=LD(u32,4,(7893980u),4225353u);
r1=LD(u32,4,(120u+r6),4225359u);
r0=(120u+r6);
ST(u32,4,(20u+r4),r0,4225365u);
r0=r5;
if(((sf^of)|zf))goto L4079c1;
L40795d:steps+=5;
r2=LD(u32,4,(12u+r1),4225373u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),4225383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4079c6;
L40796c:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4225388u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),4225393u);
if(!cf)goto L40797b;
L407977:steps+=1;
r7=(28u+r4);
L40797b:steps+=5;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225407u);r4=p;}
r0=r5;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4225417u,4225412u);r4=p;pc=t;goto out;}
L407989:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40799b;
L40798d:steps+=3;
r0=LD(u32,4,(0u+r0),4225421u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40799b;
L407993:steps+=3;
r1=LD(u32,4,(96u+r4),4225427u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4079d1;
L40799b:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225439u);r4=p;}
r7=7419292u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4225454u,4225449u);r4=p;pc=t;goto out;}
L4079ae:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,4225457u);
{u32 x=LD(u32,4,(24u+r0),4225462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4079fe;
L4079bc:steps+=2;
r0=LD(u32,4,(4u+r0),4225468u);
goto L407a01;
L4079c1:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,4225478u,4225473u);r4=p;pc=t;goto out;}
L4079c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4225388u;goto out_flags;}goto L40796c;}
L4079ca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4225482u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4225388u;goto out_flags;}goto L40796c;}
L4079cf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4079d1:steps+=4;
{u32 x=LD(u32,4,(48u+r4),4225489u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(100u+r4),4225494u);
ST(u32,4,(0u+r2),r0,4225498u);
if(cf)goto L4079eb;
L4079de:steps+=3;
r0=LD(u32,4,(28u+r4),4225502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4225512u,4225507u);r4=p;pc=t;goto out;}
L4079e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4079eb:steps+=8;
r1=LD(u32,4,(80u+r4),4225515u);
ST(u32,4,(0u+X->fs),r1,4225519u);
{u32 x=LD(u32,4,r4,4225526u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4225527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4225528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4225529u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4225533u);r4+=4;goto out;}
L4079fe:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L407a01:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225537u);r4=p;}
r0=LD(u32,4,(24u+r4),4225538u);
r1=LD(u32,4,(0u+r0),4225542u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4225544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225545u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4225551u,4225546u);r4=p;pc=t;goto out;}
L407a0f:steps+=1;
X->fpc=4225551u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225552u:goto L407a10;
case 4225658u:goto L407a7a;
default:goto out_flags;}
L407a10:steps+=40;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225552u);r4=p;}
r0=LD(u32,4,(7721152u),4225553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,4225560u);
r0=LD(u32,4,(8u+r4),4225563u);
r2=LD(u32,4,(4u+r0),4225567u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4225570u);r4=p;}
r3=LD(u32,4,(16u+r0),4225571u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4225574u);r4=p;}
r5=LD(u32,4,(4u+r1),4225575u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225578u);r4=p;}
r6=LD(u32,4,(8u+r0),4225579u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225582u);r4=p;}
r7=LD(u32,4,(12u+r0),4225583u);
ST(u32,4,(4u+r0),r5,4225586u);
r5=LD(u32,4,(8u+r1),4225589u);
ST(u32,4,(8u+r0),r5,4225592u);
r5=LD(u32,4,(12u+r1),4225595u);
ST(u32,4,(12u+r0),r5,4225598u);
r5=LD(u32,4,(16u+r1),4225601u);
ST(u32,4,(16u+r0),r5,4225604u);
ST(u32,4,(4u+r1),r2,4225607u);
ST(u32,4,(8u+r1),r6,4225610u);
r6=LD(u32,4,(20u+r1),4225613u);
ST(u32,4,(12u+r1),r7,4225616u);
ST(u32,4,(16u+r1),r3,4225619u);
r2=LD(u32,4,(20u+r0),4225622u);
ST(u32,4,(20u+r0),r6,4225625u);
r6=LD(u32,4,(24u+r1),4225628u);
ST(u32,4,(20u+r1),r2,4225631u);
r2=LD(u32,4,(24u+r0),4225634u);
{u32 x=LD(u32,4,r4,4225637u);r4+=4;r7=x;}
ST(u32,4,(24u+r0),r6,4225638u);
{u32 x=LD(u32,4,r4,4225641u);r4+=4;r6=x;}
ST(u32,4,(24u+r1),r2,4225642u);
r1=LD(u32,4,(8u+r4),4225645u);
{u32 x=LD(u32,4,r4,4225649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4225650u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4225658u,4225653u);r4=p;pc=t;goto out;}
L407a7a:steps+=2;
{u32 x=LD(u32,4,r4,4225658u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4225659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225664u:goto L407a80;
default:goto out_flags;}
L407a80:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4225666u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225680u:goto L407a90;
default:goto out_flags;}
L407a90:steps+=2;
r0=7302980u;
{pc=LD(u32,4,r4,4225685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225696u:goto L407aa0;
default:goto out_flags;}
L407aa0:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4225701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225712u:goto L407ab0;
case 4225736u:goto L407ac8;
case 4225748u:goto L407ad4;
case 4225760u:goto L407ae0;
case 4225770u:goto L407aea;
default:goto out_flags;}
L407ab0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225712u);r4=p;}
r0=LD(u32,4,(8u+r4),4225713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225717u);r4=p;}
r6=LD(u32,4,(196u+r0),4225718u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225724u);r4=p;}
r7=LD(u32,4,(20u+r4),4225725u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225730u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,4225736u,4225731u);r4=p;pc=t;goto out;}
L407ac8:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225742u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,4225748u,4225743u);r4=p;pc=t;goto out;}
L407ad4:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225754u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,4225760u,4225755u);r4=p;pc=t;goto out;}
L407ae0:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225764u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,4225770u,4225765u);r4=p;pc=t;goto out;}
L407aea:steps+=5;
{u32 x=LD(u32,4,r4,4225770u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4225773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4225774u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4225775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225776u:goto L407af0;
case 4225788u:goto L407afc;
case 4225796u:goto L407b04;
case 4225807u:goto L407b0f;
case 4225820u:goto L407b1c;
case 4225833u:goto L407b29;
case 4225837u:goto L407b2d;
case 4225846u:goto L407b36;
default:goto out_flags;}
L407af0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4225776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225777u);r4=p;}
r6=LD(u32,4,(12u+r4),4225778u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4225782u);r4=p;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,4225788u,4225783u);r4=p;pc=t;goto out;}
L407afc:steps+=2;
r3=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,4225796u,4225791u);r4=p;pc=t;goto out;}
L407b04:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,4225807u,4225802u);r4=p;pc=t;goto out;}
L407b0f:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,4225820u,4225815u);r4=p;pc=t;goto out;}
L407b1c:steps+=4;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6311568u,p=r4-4;ST(u32,4,p,4225833u,4225828u);r4=p;pc=t;goto out;}
L407b29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407b36;
L407b2d:steps+=5;
{u32 x=r0,y=(4294967120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4225842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4225843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4225844u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4225845u);r4+=4;goto out;}
L407b36:steps+=5;
{u32 x=LD(u32,4,r4,4225846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4225847u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4225850u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4225851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225856u:goto L407b40;
case 4225866u:goto L407b4a;
case 4225878u:goto L407b56;
default:goto out_flags;}
L407b40:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225856u);r4=p;}
{u32 x=LD(u32,4,(140u+r1),4225857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407b56;
L407b4a:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225866u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,4225878u,4225873u);r4=p;pc=t;goto out;}
L407b56:steps+=2;
{u32 x=LD(u32,4,r4,4225878u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4225879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225888u:goto L407b60;
case 4225934u:goto L407b8e;
case 4226027u:goto L407beb;
case 4226033u:goto L407bf1;
case 4226070u:goto L407c16;
case 4226094u:goto L407c2e;
case 4226101u:goto L407c35;
case 4226111u:goto L407c3f;
case 4226114u:goto L407c42;
case 4226144u:goto L407c60;
case 4226150u:goto L407c66;
default:goto out_flags;}
L407b60:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4225888u);r4=p;}
{u32 x=7204944u,p=r4-4;ST(u32,4,p,x,4225890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4225895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225901u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225905u);r4=p;}
r0=LD(u32,4,(7721152u),4225906u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225913u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4225918u);
r6=LD(u32,4,(68u+r4),4225924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225928u);r4=p;}
{u32 t=4230592u,p=r4-4;ST(u32,4,p,4225934u,4225929u);r4=p;pc=t;goto out;}
L407b8e:steps+=15;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),0u,4225936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4225944u);r4=p;}
r0=4225856u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225950u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225955u);r4=p;}
ST(u32,4,(0u+r6),7303996u,4225956u);
ST(u32,4,(136u+r6),7304396u,4225962u);
ST(u32,4,(176u+r6),7304436u,4225972u);
ST(u32,4,(180u+r6),7304476u,4225982u);
ST(u32,4,(184u+r6),7304496u,4225992u);
ST(u32,4,(188u+r6),7304504u,4226002u);
ST(u32,4,(192u+r6),7304512u,4226012u);
{u32 t=4232448u,p=r4-4;ST(u32,4,p,4226027u,4226022u);r4=p;pc=t;goto out;}
L407beb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226027u);r4=p;}
{u32 t=4236272u,p=r4-4;ST(u32,4,p,4226033u,4226028u);r4=p;pc=t;goto out;}
L407bf1:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4226033u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4226035u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4226044u);
ST(u32,4,(48u+r4),0u,4226052u);
ST(u8,1,(32u+r4),0u,4226060u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4226070u,4226065u);r4=p;pc=t;goto out;}
L407c16:steps+=5;
{u32 x=4225776u,p=r4-4;ST(u32,4,p,x,4226070u);r4=p;}
{u32 x=4225712u,p=r4-4;ST(u32,4,p,x,4226075u);r4=p;}
r1=(28u+r4);
ST(u8,1,(68u+r4),1u,4226084u);
{u32 t=6565216u,p=r4-4;ST(u32,4,p,4226094u,4226089u);r4=p;pc=t;goto out;}
L407c2e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4226094u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L407c42;
L407c35:steps+=3;
r1=LD(u32,4,(24u+r4),4226101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4226105u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4226111u,4226106u);r4=p;pc=t;goto out;}
L407c3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407c42:steps+=7;
r0=r6;
r1=LD(u32,4,(52u+r4),4226116u);
ST(u32,4,(0u+X->fs),r1,4226120u);
{u32 x=LD(u32,4,r4,4226127u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4226128u);r4+=4;r6=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4226132u);r4+=8;goto out;}
L407c60:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4226144u);r4=p;}
{u32 t=4230848u,p=r4-4;ST(u32,4,p,4226150u,4226145u);r4=p;pc=t;goto out;}
L407c66:steps+=2;
{u32 x=LD(u32,4,r4,4226150u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4226151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226160u:goto L407c70;
default:goto out_flags;}
L407c70:steps+=2;
r0=7303032u;
{pc=LD(u32,4,r4,4226165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226176u:goto L407c80;
default:goto out_flags;}
L407c80:steps+=3;
r0=LD(u32,4,(4u+r4),4226176u);
ST(u32,4,(244u+r1),r0,4226180u);
{pc=LD(u32,4,r4,4226186u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226192u:goto L407c90;
default:goto out_flags;}
L407c90:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4226192u)))<<0)&255u);
ST(u8,1,(248u+r1),((r0>>0)&255u),4226196u);
{pc=LD(u32,4,r4,4226202u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226208u:goto L407ca0;
default:goto out_flags;}
L407ca0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4226208u)))<<0)&255u);
ST(u8,1,(249u+r1),((r0>>0)&255u),4226212u);
{pc=LD(u32,4,r4,4226218u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226224u:goto L407cb0;
case 4226229u:goto L407cb5;
case 4226234u:goto L407cba;
case 4226237u:goto L407cbd;
default:goto out_flags;}
L407cb0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407cbd;
L407cb5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407cbd;
L407cba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4226236u);r4+=4;goto out;}
L407cbd:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4226242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226256u:goto L407cd0;
case 4226304u:goto L407d00;
case 4226507u:goto L407dcb;
case 4226513u:goto L407dd1;
case 4226524u:goto L407ddc;
case 4226530u:goto L407de2;
case 4226536u:goto L407de8;
case 4226542u:goto L407dee;
case 4226553u:goto L407df9;
case 4226564u:goto L407e04;
case 4226575u:goto L407e0f;
case 4226594u:goto L407e22;
case 4226602u:goto L407e2a;
case 4226638u:goto L407e4e;
case 4226654u:goto L407e5e;
case 4226661u:goto L407e65;
case 4226663u:goto L407e67;
case 4226665u:goto L407e69;
case 4226700u:goto L407e8c;
default:goto out_flags;}
L407cd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4226256u);r4=p;}
{u32 x=7208767u,p=r4-4;ST(u32,4,p,x,4226258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4226263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226269u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4226275u);r4=p;}
r0=LD(u32,4,(7721152u),4226276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226283u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4226288u);
r6=LD(u32,4,(40u+r4),4226294u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226298u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,4226304u,4226299u);r4=p;pc=t;goto out;}
L407d00:steps+=52;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4226306u);
ST(u32,4,(0u+r6),7305068u,4226310u);
ST(u32,4,(136u+r6),7305468u,4226316u);
ST(u32,4,(176u+r6),7305508u,4226326u);
ST(u32,4,(180u+r6),7305548u,4226336u);
ST(u32,4,(184u+r6),7305568u,4226346u);
ST(u32,4,(188u+r6),7305576u,4226356u);
ST(u32,4,(192u+r6),7305584u,4226366u);
ST(u32,4,(208u+r6),r3,4226376u);
ST(u32,4,(212u+r6),r3,4226382u);
ST(u32,4,(216u+r6),r3,4226388u);
ST(u32,4,(224u+r6),r3,4226394u);
ST(u32,4,(228u+r6),r3,4226400u);
ST(u32,4,(232u+r6),r3,4226406u);
ST(u8,1,(32u+r4),2u,4226412u);
r0=LD(u32,4,(44u+r4),4226417u);
ST(u32,4,(236u+r6),r0,4226421u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4226429u);r4=p;}
r0=4226176u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226435u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4226440u);r4=p;}
r2=4226208u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4226446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226447u);r4=p;}
r0=4226192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226453u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226456u);r4=p;}
r0=4229392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226462u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226465u);r4=p;}
r0=4227184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226471u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226474u);r4=p;}
r0=4228672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226480u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226483u);r4=p;}
r0=4228848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226490u);r4=p;}
r0=4230000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226496u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4226501u);r4=p;}
{u32 t=4232880u,p=r4-4;ST(u32,4,p,4226507u,4226502u);r4=p;pc=t;goto out;}
L407dcb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226507u);r4=p;}
{u32 t=4236640u,p=r4-4;ST(u32,4,p,4226513u,4226508u);r4=p;pc=t;goto out;}
L407dd1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226513u);r4=p;}
r1=7303068u;
{u32 t=4237040u,p=r4-4;ST(u32,4,p,4226524u,4226519u);r4=p;pc=t;goto out;}
L407ddc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226524u);r4=p;}
{u32 t=4237408u,p=r4-4;ST(u32,4,p,4226530u,4226525u);r4=p;pc=t;goto out;}
L407de2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226530u);r4=p;}
{u32 t=4237808u,p=r4-4;ST(u32,4,p,4226536u,4226531u);r4=p;pc=t;goto out;}
L407de8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226536u);r4=p;}
{u32 t=4238208u,p=r4-4;ST(u32,4,p,4226542u,4226537u);r4=p;pc=t;goto out;}
L407dee:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226542u);r4=p;}
r1=7303140u;
{u32 t=4238608u,p=r4-4;ST(u32,4,p,4226553u,4226548u);r4=p;pc=t;goto out;}
L407df9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226553u);r4=p;}
r1=7303160u;
{u32 t=4238608u,p=r4-4;ST(u32,4,p,4226564u,4226559u);r4=p;pc=t;goto out;}
L407e04:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226564u);r4=p;}
r1=7303180u;
{u32 t=4237040u,p=r4-4;ST(u32,4,p,4226575u,4226570u);r4=p;pc=t;goto out;}
L407e0f:steps+=5;
ST(u8,1,(249u+r6),((r3>>0)&255u),4226575u);
ST(u8,1,(90u+r6),1u,4226581u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4226585u);r4=p;}
r1=r6;
{u32 t=5263872u,p=r4-4;ST(u32,4,p,4226594u,4226589u);r4=p;pc=t;goto out;}
L407e22:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226594u);r4=p;}
r1=r6;
{u32 t=5262896u,p=r4-4;ST(u32,4,p,4226602u,4226597u);r4=p;pc=t;goto out;}
L407e2a:steps+=6;
{u32 x=LD(u32,4,(72u+r6),4226602u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4226602u);}
{u32 x=156u,p=r4-4;ST(u32,4,p,x,4226606u);r4=p;}
ST(u32,4,(240u+r6),r3,4226611u);
ST(u32,4,(244u+r6),9998u,4226617u);
ST(u8,1,(248u+r6),((r3>>0)&255u),4226627u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4226638u,4226633u);r4=p;pc=t;goto out;}
L407e4e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,4226641u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),3u,4226647u);
if(zf)goto L407e67;
L407e5e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226655u);r4=p;}
{u32 t=4663952u,p=r4-4;ST(u32,4,p,4226661u,4226656u);r4=p;pc=t;goto out;}
L407e65:steps+=1;
goto L407e69;
L407e67:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L407e69:steps+=10;
{u32 x=600u,p=r4-4;ST(u32,4,p,x,4226665u);r4=p;}
ST(u8,1,(36u+r4),2u,4226670u);
{u32 x=800u,p=r4-4;ST(u32,4,p,x,4226675u);r4=p;}
ST(u32,4,(252u+r6),r0,4226680u);
r2=LD(u32,4,(0u+r0),4226686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226688u);r4=p;}
r1=r0;
r0=LD(u32,4,(160u+r2),4226691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226697u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4226700u,4226698u);r4=p;pc=t;goto out;}
L407e8c:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),4226702u);
ST(u32,4,(0u+X->fs),r1,4226706u);
{u32 x=LD(u32,4,r4,4226713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4226714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4226715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4226716u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4226720u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226736u:goto L407eb0;
case 4226745u:goto L407eb9;
case 4226752u:goto L407ec0;
case 4226758u:goto L407ec6;
case 4226761u:goto L407ec9;
default:goto out_flags;}
L407eb0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226736u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226739u);r4=p;}
{u32 t=4226768u,p=r4-4;ST(u32,4,p,4226745u,4226740u);r4=p;pc=t;goto out;}
L407eb9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4226745u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407ec9;
L407ec0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226752u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4226758u,4226753u);r4=p;pc=t;goto out;}
L407ec6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407ec9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4226763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4226764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f407ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226768u:goto L407ed0;
case 4226885u:goto L407f45;
case 4226895u:goto L407f4f;
case 4226910u:goto L407f5e;
case 4226914u:goto L407f62;
case 4226929u:goto L407f71;
case 4226934u:goto L407f76;
case 4226947u:goto L407f83;
case 4226955u:goto L407f8b;
case 4226960u:goto L407f90;
case 4226970u:goto L407f9a;
case 4226978u:goto L407fa2;
case 4226988u:goto L407fac;
case 4226994u:goto L407fb2;
case 4226997u:goto L407fb5;
case 4227025u:goto L407fd1;
case 4227031u:goto L407fd7;
case 4227034u:goto L407fda;
case 4227067u:goto L407ffb;
default:goto out_flags;}
L407ed0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4226768u);r4=p;}
{u32 x=7166884u,p=r4-4;ST(u32,4,p,x,4226770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4226775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4226784u);r4=p;}
r0=LD(u32,4,(7721152u),4226785u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226792u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4226797u);
r6=LD(u32,4,(32u+r4),4226803u);
ST(u32,4,(0u+r6),7305068u,4226807u);
ST(u32,4,(136u+r6),7305468u,4226813u);
ST(u32,4,(176u+r6),7305508u,4226823u);
ST(u32,4,(180u+r6),7305548u,4226833u);
ST(u32,4,(184u+r6),7305568u,4226843u);
ST(u32,4,(188u+r6),7305576u,4226853u);
ST(u32,4,(192u+r6),7305584u,4226863u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),2u,4226875u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L407f45:steps+=3;
r1=LD(u32,4,(208u+r6),4226885u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407f90;
L407f4f:steps+=5;
r0=LD(u32,4,(212u+r6),4226895u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L407f90;
L407f5e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407f71;
L407f62:steps+=5;
r0=LD(u32,4,(212u+r6),4226914u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L407f76;
L407f71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4226934u,4226929u);r4=p;pc=t;goto out;}
L407f76:steps+=4;
r0=LD(u32,4,(208u+r6),4226934u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4226940u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407f8b;
L407f83:steps+=4;
r2=LD(u32,4,(0u+r1),4226947u);
r0=LD(u32,4,(0u+r2),4226949u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4226951u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4226955u,4226953u);r4=p;pc=t;goto out;}
L407f8b:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4226885u;goto out_flags;}goto L407f45;}
L407f90:steps+=3;
r1=LD(u32,4,(252u+r6),4226960u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407fa2;
L407f9a:steps+=4;
r2=LD(u32,4,(0u+r1),4226970u);
r0=LD(u32,4,(0u+r2),4226972u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4226974u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4226978u,4226976u);r4=p;pc=t;goto out;}
L407fa2:steps+=3;
r0=LD(u32,4,(224u+r6),4226978u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407fb5;
L407fac:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226988u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4226994u,4226989u);r4=p;pc=t;goto out;}
L407fb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407fb5:steps+=6;
ST(u32,4,(224u+r6),r3,4226997u);
ST(u32,4,(228u+r6),r3,4227003u);
ST(u32,4,(232u+r6),r3,4227009u);
r0=LD(u32,4,(208u+r6),4227015u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407fda;
L407fd1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4227025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4227031u,4227026u);r4=p;pc=t;goto out;}
L407fd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407fda:steps+=6;
r1=r6;
ST(u32,4,(208u+r6),r3,4227036u);
ST(u32,4,(212u+r6),r3,4227042u);
ST(u32,4,(216u+r6),r3,4227048u);
ST(u32,4,(24u+r4),4294967295u,4227054u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,4227067u,4227062u);r4=p;pc=t;goto out;}
L407ffb:steps+=8;
r1=LD(u32,4,(16u+r4),4227067u);
ST(u32,4,(0u+X->fs),r1,4227071u);
{u32 x=LD(u32,4,r4,4227078u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4227079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4227081u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4227085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227088u:goto L408010;
case 4227102u:goto L40801e;
case 4227118u:goto L40802e;
default:goto out_flags;}
L408010:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227089u);r4=p;}
r7=LD(u32,4,(12u+r4),4227090u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227094u);r4=p;}
r6=r1;
{u32 t=5255280u,p=r4-4;ST(u32,4,p,4227102u,4227097u);r4=p;pc=t;goto out;}
L40801e:steps+=6;
r1=LD(u32,4,(252u+r6),4227102u);
r0=LD(u32,4,(0u+r7),4227108u);
r2=LD(u32,4,(16u+r0),4227110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4227113u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4227118u,4227116u);r4=p;pc=t;goto out;}
L40802e:steps+=3;
{u32 x=LD(u32,4,r4,4227118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227119u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4227120u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227136u:goto L408040;
case 4227150u:goto L40804e;
case 4227166u:goto L40805e;
default:goto out_flags;}
L408040:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227137u);r4=p;}
r7=LD(u32,4,(12u+r4),4227138u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227142u);r4=p;}
r6=r1;
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4227150u,4227145u);r4=p;pc=t;goto out;}
L40804e:steps+=6;
r1=LD(u32,4,(252u+r6),4227150u);
r0=LD(u32,4,(0u+r7),4227156u);
r2=LD(u32,4,(12u+r0),4227158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4227161u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4227166u,4227164u);r4=p;pc=t;goto out;}
L40805e:steps+=3;
{u32 x=LD(u32,4,r4,4227166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227167u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4227168u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227184u:goto L408070;
case 4227200u:goto L408080;
case 4227210u:goto L40808a;
case 4227225u:goto L408099;
case 4227229u:goto L40809d;
case 4227244u:goto L4080ac;
case 4227249u:goto L4080b1;
case 4227266u:goto L4080c2;
case 4227271u:goto L4080c7;
case 4227277u:goto L4080cd;
case 4227292u:goto L4080dc;
case 4227297u:goto L4080e1;
case 4227312u:goto L4080f0;
default:goto out_flags;}
L408070:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4227184u);r4=p;}
r3=LD(u32,4,(8u+r4),4227185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227190u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L408080;
L408080:steps+=3;
r1=LD(u32,4,(208u+r6),4227200u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4080f0;
L40808a:steps+=5;
r0=LD(u32,4,(212u+r6),4227210u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4080f0;
L408099:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4080ac;
L40809d:steps+=5;
r0=LD(u32,4,(212u+r6),4227229u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4080b1;
L4080ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227249u,4227244u);r4=p;pc=t;goto out;}
L4080b1:steps+=4;
r0=LD(u32,4,(208u+r6),4227249u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4227255u);
{u32 x=LD(u32,4,(204u+r1),4227258u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4080c7;
L4080c2:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4227200u;goto out_flags;}goto L408080;}
L4080c7:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4080dc;
L4080cd:steps+=5;
r0=LD(u32,4,(212u+r6),4227277u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4080e1;
L4080dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227297u,4227292u);r4=p;pc=t;goto out;}
L4080e1:steps+=6;
r2=LD(u32,4,(208u+r6),4227297u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4227303u);
{u32 x=LD(u32,4,r4,4227306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4227308u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4227309u);r4+=8;goto out;}
L4080f0:steps+=5;
{u32 x=LD(u32,4,r4,4227312u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227313u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4227316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4227317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227328u:goto L408100;
case 4227347u:goto L408113;
case 4227356u:goto L40811c;
case 4227365u:goto L408125;
case 4227372u:goto L40812c;
case 4227374u:goto L40812e;
case 4227387u:goto L40813b;
case 4227400u:goto L408148;
case 4227413u:goto L408155;
case 4227424u:goto L408160;
case 4227434u:goto L40816a;
case 4227449u:goto L408179;
case 4227453u:goto L40817d;
case 4227468u:goto L40818c;
case 4227473u:goto L408191;
case 4227491u:goto L4081a3;
case 4227506u:goto L4081b2;
case 4227515u:goto L4081bb;
case 4227524u:goto L4081c4;
case 4227530u:goto L4081ca;
case 4227539u:goto L4081d3;
case 4227544u:goto L4081d8;
case 4227546u:goto L4081da;
default:goto out_flags;}
L408100:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227328u);r4=p;}
r6=r1;
r1=LD(u32,4,(236u+r6),4227331u);
r0=LD(u32,4,(2148u+r1),4227337u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40813b;
L408113:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4227347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40812c;
L40811c:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4227356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40812c;
L408125:steps+=2;
r0=1u;
goto L40812e;
L40812c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40812e:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081da;
L40813b:steps+=2;
{u32 x=LD(u8,1,(248u+r6),4227387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081da;
L408148:steps+=2;
{u32 x=LD(u32,4,(2268u+r1),4227400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081da;
L408155:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4227413u);r4=p;}
r3=LD(u32,4,(12u+r4),4227414u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227418u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L408160:steps+=3;
r1=LD(u32,4,(208u+r6),4227424u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4081d8;
L40816a:steps+=5;
r0=LD(u32,4,(212u+r6),4227434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4081d8;
L408179:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40818c;
L40817d:steps+=5;
r0=LD(u32,4,(212u+r6),4227453u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408191;
L40818c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227473u,4227468u);r4=p;pc=t;goto out;}
L408191:steps+=4;
r0=LD(u32,4,(208u+r6),4227473u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4227479u);
{u32 x=LD(u8,1,(242u+r0),4227482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081b2;
L4081a3:steps+=3;
r1=LD(u32,4,(7893224u),4227491u);
{u32 x=LD(u32,4,(812u+r1),4227497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4081d3;
L4081b2:steps+=2;
{u32 x=LD(u8,1,(240u+r0),4227506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4081d3;
L4081bb:steps+=3;
r0=LD(u32,4,(68u+r0),4227515u);
{u32 x=LD(u32,4,(16u+r0),4227518u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081ca;
L4081c4:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4227524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4081d3;
L4081ca:steps+=4;
r1=LD(u32,4,(16u+r0),4227530u);
r2=LD(u32,4,(20u+r0),4227533u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4227536u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4227539u,4227537u);r4=p;pc=t;goto out;}
L4081d3:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4227424u;goto out_flags;}goto L408160;}
L4081d8:steps+=2;
{u32 x=LD(u32,4,r4,4227544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227545u);r4+=4;r3=x;}
L4081da:steps+=2;
{u32 x=LD(u32,4,r4,4227546u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4227547u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4081e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227552u:goto L4081e0;
case 4227570u:goto L4081f2;
case 4227587u:goto L408203;
case 4227603u:goto L408213;
case 4227612u:goto L40821c;
case 4227630u:goto L40822e;
case 4227634u:goto L408232;
case 4227650u:goto L408242;
case 4227659u:goto L40824b;
case 4227671u:goto L408257;
case 4227676u:goto L40825c;
case 4227685u:goto L408265;
case 4227699u:goto L408273;
case 4227704u:goto L408278;
case 4227715u:goto L408283;
default:goto out_flags;}
L4081e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4227552u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227553u);r4=p;}
r6=r1;
r0=LD(u32,4,(208u+r6),4227556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408283;
L4081f2:steps+=4;
r1=LD(u32,4,(212u+r6),4227570u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L408283;
L408203:steps+=4;
r2=LD(u32,4,(236u+r6),4227587u);
r0=LD(u32,4,(2436u+r2),4227593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40821c;
L408213:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4227603u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408283;
L40821c:steps+=5;
r0=r2;
r1=LD(u32,4,(2432u+r0),4227614u);
r2=LD(u32,4,(0u+r1),4227620u);
r0=LD(u32,4,(368u+r2),4227622u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4227630u,4227628u);r4=p;pc=t;goto out;}
L40822e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408283;
L408232:steps+=4;
r1=LD(u32,4,(236u+r6),4227634u);
r0=LD(u32,4,(2436u+r1),4227640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40825c;
L408242:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4227650u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40825c;
L40824b:steps+=3;
{u32 x=9999u,p=r4-4;ST(u32,4,p,x,4227659u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4227671u,4227666u);r4=p;pc=t;goto out;}
L408257:steps+=3;
{u32 x=LD(u32,4,r4,4227671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4227672u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4227673u);r4+=8;goto out;}
L40825c:steps+=2;
{u32 x=LD(u32,4,(812u+r1),4227676u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408278;
L408265:steps+=4;
r0=LD(u32,4,(244u+r6),4227685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4227691u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4227699u,4227694u);r4=p;pc=t;goto out;}
L408273:steps+=3;
{u32 x=LD(u32,4,r4,4227699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4227700u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4227701u);r4+=8;goto out;}
L408278:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4227707u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4227715u,4227710u);r4=p;pc=t;goto out;}
L408283:steps+=3;
{u32 x=LD(u32,4,r4,4227715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4227716u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4227717u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227728u:goto L408290;
case 4227763u:goto L4082b3;
case 4227776u:goto L4082c0;
case 4227786u:goto L4082ca;
case 4227796u:goto L4082d4;
case 4227809u:goto L4082e1;
case 4227824u:goto L4082f0;
case 4227835u:goto L4082fb;
case 4227851u:goto L40830b;
case 4227855u:goto L40830f;
case 4227867u:goto L40831b;
case 4227872u:goto L408320;
case 4227891u:goto L408333;
case 4227895u:goto L408337;
case 4227902u:goto L40833e;
case 4227914u:goto L40834a;
case 4227919u:goto L40834f;
case 4227929u:goto L408359;
case 4227937u:goto L408361;
case 4227945u:goto L408369;
case 4227950u:goto L40836e;
case 4227961u:goto L408379;
case 4227966u:goto L40837e;
case 4227971u:goto L408383;
case 4227984u:goto L408390;
case 4227991u:goto L408397;
case 4227999u:goto L40839f;
case 4228016u:goto L4083b0;
case 4228023u:goto L4083b7;
case 4228035u:goto L4083c3;
case 4228039u:goto L4083c7;
case 4228051u:goto L4083d3;
case 4228056u:goto L4083d8;
case 4228067u:goto L4083e3;
case 4228072u:goto L4083e8;
case 4228079u:goto L4083ef;
case 4228084u:goto L4083f4;
case 4228092u:goto L4083fc;
case 4228097u:goto L408401;
case 4228113u:goto L408411;
case 4228120u:goto L408418;
case 4228130u:goto L408422;
case 4228148u:goto L408434;
case 4228159u:goto L40843f;
default:goto out_flags;}
L408290:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4227728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4227737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4227738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227740u);r4=p;}
r7=r1;
r0=LD(u32,4,(236u+r7),4227743u);
r0=LD(u32,4,(2436u+r0),4227749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4227757u);
if(zf)goto L4082c0;
L4082b3:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4227763u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L40843f;
L4082c0:steps+=2;
{u32 x=LD(u8,1,(84u+r7),4227776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40843f;
L4082ca:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4227786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40843f;
L4082d4:steps+=2;
{u32 x=LD(u8,1,(249u+r7),4227796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40843f;
L4082e1:steps+=3;
ST(u8,1,(7893152u),1u,4227809u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(204u+r7);
L4082f0:steps+=3;
r1=LD(u32,4,(4u+r6),4227824u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40839f;
L4082fb:steps+=5;
r0=LD(u32,4,(8u+r6),4227835u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40839f;
L40830b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40831b;
L40830f:steps+=5;
r0=LD(u32,4,(8u+r6),4227855u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408320;
L40831b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227872u,4227867u);r4=p;pc=t;goto out;}
L408320:steps+=5;
r0=LD(u32,4,(4u+r6),4227872u);
r3=(0u+(r5<<2));
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4227884u);
{u32 t=4206304u,p=r4-4;ST(u32,4,p,4227891u,4227886u);r4=p;pc=t;goto out;}
L408333:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408397;
L408337:steps+=3;
r1=LD(u32,4,(4u+r6),4227895u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40834a;
L40833e:steps+=5;
r0=LD(u32,4,(8u+r6),4227902u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40834f;
L40834a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227919u,4227914u);r4=p;pc=t;goto out;}
L40834f:steps+=4;
r0=LD(u32,4,(4u+r6),4227919u);
r1=LD(u32,4,(0u+r3+(r0<<0)),4227922u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408361;
L408359:steps+=4;
r2=LD(u32,4,(0u+r1),4227929u);
r0=LD(u32,4,(0u+r2),4227931u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4227933u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4227937u,4227935u);r4=p;pc=t;goto out;}
L408361:steps+=3;
r7=LD(u32,4,(4u+r6),4227937u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4227940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40836e;
L408369:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227950u,4227945u);r4=p;pc=t;goto out;}
L40836e:steps+=4;
ST(u32,4,(28u+r4),r7,4227950u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4227956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40837e;
L408379:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4227961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408383;
L40837e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4227971u,4227966u);r4=p;pc=t;goto out;}
L408383:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227972u);r4=p;}
r3=(40u+r4);
r7=r6;
{u32 t=4301856u,p=r4-4;ST(u32,4,p,4227984u,4227979u);r4=p;pc=t;goto out;}
L408390:steps+=2;
r7=LD(u32,4,(20u+r4),4227984u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L408397:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4227824u;goto out_flags;}goto L4082f0;}
L40839f:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u8,1,(7893152u),0u,4228001u);
{u32 x=r7,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L4083b0:steps+=3;
r1=LD(u32,4,(4u+r7),4228016u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4083e8;
L4083b7:steps+=5;
r0=LD(u32,4,(8u+r7),4228023u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4083e8;
L4083c3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4083d3;
L4083c7:steps+=5;
r0=LD(u32,4,(8u+r7),4228039u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4083d8;
L4083d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228056u,4228051u);r4=p;pc=t;goto out;}
L4083d8:steps+=3;
r1=LD(u32,4,(4u+r7),4228056u);
r3=(0u+r1+(r5<<2));
{u32 t=4232720u,p=r4-4;ST(u32,4,p,4228067u,4228062u);r4=p;pc=t;goto out;}
L4083e3:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4228016u;goto out_flags;}goto L4083b0;}
L4083e8:steps+=3;
r5=LD(u32,4,(8u+r7),4228072u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4083f4;
L4083ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228084u,4228079u);r4=p;pc=t;goto out;}
L4083f4:steps+=3;
r3=LD(u32,4,(4u+r7),4228084u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4228087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L408401;
L4083fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228097u,4228092u);r4=p;pc=t;goto out;}
L408401:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228100u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228105u);r4=p;}
r3=r7;
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4228113u,4228108u);r4=p;pc=t;goto out;}
L408411:steps+=3;
r0=LD(u32,4,(4u+r6),4228113u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408422;
L408418:steps+=4;
r1=LD(u32,4,(8u+r6),4228120u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L40843f;
L408422:steps+=6;
r6=LD(u32,4,(20u+r4),4228130u);
r2=LD(u32,4,(0u+r6),4228134u);
r0=LD(u32,4,(148u+r2),4228136u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4228142u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4228148u,4228146u);r4=p;pc=t;goto out;}
L408434:steps+=5;
r2=LD(u32,4,(0u+r6),4228148u);
r0=LD(u32,4,(124u+r2),4228150u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4228153u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4228159u,4228157u);r4=p;pc=t;goto out;}
L40843f:steps+=7;
{u32 x=LD(u32,4,r4,4228159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4228160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4228161u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4228162u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4228165u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4228166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228176u:goto L408450;
case 4228203u:goto L40846b;
case 4228216u:goto L408478;
case 4228229u:goto L408485;
case 4228242u:goto L408492;
case 4228257u:goto L4084a1;
case 4228264u:goto L4084a8;
case 4228276u:goto L4084b4;
case 4228280u:goto L4084b8;
case 4228292u:goto L4084c4;
case 4228297u:goto L4084c9;
case 4228305u:goto L4084d1;
case 4228325u:goto L4084e5;
case 4228330u:goto L4084ea;
case 4228339u:goto L4084f3;
case 4228357u:goto L408505;
case 4228376u:goto L408518;
case 4228380u:goto L40851c;
case 4228395u:goto L40852b;
case 4228400u:goto L408530;
case 4228420u:goto L408544;
case 4228424u:goto L408548;
case 4228432u:goto L408550;
case 4228436u:goto L408554;
case 4228448u:goto L408560;
case 4228473u:goto L408579;
case 4228480u:goto L408580;
case 4228485u:goto L408585;
case 4228504u:goto L408598;
case 4228516u:goto L4085a4;
case 4228530u:goto L4085b2;
case 4228535u:goto L4085b7;
case 4228549u:goto L4085c5;
case 4228554u:goto L4085ca;
case 4228562u:goto L4085d2;
case 4228591u:goto L4085ef;
case 4228604u:goto L4085fc;
case 4228607u:goto L4085ff;
case 4228617u:goto L408609;
case 4228624u:goto L408610;
case 4228634u:goto L40861a;
case 4228648u:goto L408628;
case 4228659u:goto L408633;
default:goto out_flags;}
L408450:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(236u+r3),4228182u);
r0=LD(u32,4,(2436u+r1),4228188u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228200u);r4=p;}
if(zf)goto L408478;
L40846b:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4228203u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L408633;
L408478:steps+=2;
{u32 x=LD(u8,1,(249u+r3),4228216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408633;
L408485:steps+=2;
{u32 x=LD(u32,4,(2268u+r1),4228229u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408633;
L408492:steps+=3;
ST(u8,1,(7893152u),1u,4228242u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(204u+r3);
L4084a1:steps+=3;
r1=LD(u32,4,(4u+r6),4228257u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4084ea;
L4084a8:steps+=5;
r0=LD(u32,4,(8u+r6),4228264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4084ea;
L4084b4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4084c4;
L4084b8:steps+=5;
r0=LD(u32,4,(8u+r6),4228280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4084c9;
L4084c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228297u,4228292u);r4=p;pc=t;goto out;}
L4084c9:steps+=2;
r0=LD(u32,4,(16u+r5),4228297u);
{u32 t=4226224u,p=r4-4;ST(u32,4,p,4228305u,4228300u);r4=p;pc=t;goto out;}
L4084d1:steps+=8;
r1=LD(u32,4,(8u+r5),4228305u);
r2=LD(u32,4,(4u+r6),4228308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228311u);r4=p;}
r0=LD(u32,4,(12u+r5),4228312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228315u);r4=p;}
r0=LD(u32,4,(0u+r2+(r7<<2)),4228316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228319u);r4=p;}
{u32 t=4209616u,p=r4-4;ST(u32,4,p,4228325u,4228320u);r4=p;pc=t;goto out;}
L4084e5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4228257u;goto out_flags;}goto L4084a1;}
L4084ea:steps+=2;
ST(u8,1,(7893152u),0u,4228330u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4084f3:steps+=4;
r1=LD(u32,4,(224u+r3),4228339u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4228347u);
if(zf)goto L4085a4;
L408505:steps+=5;
r0=LD(u32,4,(228u+r3),4228357u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4085a4;
L408518:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40852b;
L40851c:steps+=5;
r0=LD(u32,4,(228u+r3),4228380u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408530;
L40852b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228400u,4228395u);r4=p;pc=t;goto out;}
L408530:steps+=6;
r0=LD(u32,4,(224u+r3),4228400u);
r1=(0u+r0+(r7<<2));
r0=LD(u32,4,(4u+r6),4228409u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r1,4228414u);
if(!zf)goto L408548;
L408544:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L408550;
L408548:steps+=3;
r2=LD(u32,4,(8u+r6),4228424u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L408550:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408579;
L408554:steps+=5;
r1=LD(u32,4,(12u+r6),4228436u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408579;
L408560:steps+=8;
r0=LD(u32,4,(8u+r6),4228448u);
r2=LD(u32,4,(8u+r4),4228451u);
r1=LD(u32,4,(0u+r2),4228455u);
ST(u32,4,(0u+r0),r1,4228457u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4228462u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4228339u;goto out_flags;}goto L4084f3;}
L408579:steps+=3;
r7=LD(u32,4,(8u+r6),4228473u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L408585;
L408580:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228485u,4228480u);r4=p;pc=t;goto out;}
L408585:steps+=8;
r2=LD(u32,4,(8u+r4),4228485u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228491u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228496u);r4=p;}
r0=r6;
{u32 t=4234336u,p=r4-4;ST(u32,4,p,4228504u,4228499u);r4=p;pc=t;goto out;}
L408598:steps+=3;
r7=LD(u32,4,(12u+r4),4228504u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4228339u;goto out_flags;}goto L4084f3;}
L4085a4:steps+=4;
r0=LD(u32,4,(228u+r3),4228516u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4228524u);
if((cf|zf))goto L4085b7;
L4085b2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228535u,4228530u);r4=p;pc=t;goto out;}
L4085b7:steps+=3;
r7=LD(u32,4,(224u+r3),4228535u);
{u32 x=r7,y=(LD(u32,4,(228u+r3),4228541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4085ca;
L4085c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228554u,4228549u);r4=p;pc=t;goto out;}
L4085ca:steps+=3;
r1=LD(u32,4,(12u+r4),4228554u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408609;
L4085d2:steps+=8;
r0=LD(u32,4,(228u+r3),4228562u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r7<<0));
ST(u32,4,(8u+r4),r2,4228585u);
if(((sf^of)|zf))goto L4085ff;
L4085ef:steps+=6;
r0=LD(u32,4,(12u+r4),4228591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228596u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228598u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4228604u,4228599u);r4=p;pc=t;goto out;}
L4085fc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4085ff:steps+=2;
r1=LD(u32,4,(8u+r4),4228607u);
ST(u32,4,(228u+r3),r1,4228611u);
L408609:steps+=3;
r0=LD(u32,4,(4u+r6),4228617u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40861a;
L408610:steps+=4;
r2=LD(u32,4,(8u+r6),4228624u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L408633;
L40861a:steps+=5;
r0=LD(u32,4,(0u+r3),4228634u);
r2=LD(u32,4,(148u+r0),4228636u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4228642u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4228648u,4228646u);r4=p;pc=t;goto out;}
L408628:steps+=5;
r0=LD(u32,4,(0u+r3),4228648u);
r2=LD(u32,4,(124u+r0),4228650u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4228653u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4228659u,4228657u);r4=p;pc=t;goto out;}
L408633:steps+=5;
{u32 x=LD(u32,4,r4,4228659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4228660u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4228663u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4228664u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228672u:goto L408640;
case 4228689u:goto L408651;
case 4228699u:goto L40865b;
case 4228714u:goto L40866a;
case 4228718u:goto L40866e;
case 4228733u:goto L40867d;
case 4228738u:goto L408682;
case 4228759u:goto L408697;
case 4228763u:goto L40869b;
case 4228768u:goto L4086a0;
case 4228778u:goto L4086aa;
case 4228793u:goto L4086b9;
case 4228798u:goto L4086be;
case 4228822u:goto L4086d6;
default:goto out_flags;}
L408640:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228679u);r4=p;}
r3=LD(u32,4,(12u+r5),4228680u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228684u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L408651:steps+=3;
r1=LD(u32,4,(208u+r6),4228689u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4086d6;
L40865b:steps+=5;
r0=LD(u32,4,(212u+r6),4228699u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4086d6;
L40866a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40867d;
L40866e:steps+=5;
r0=LD(u32,4,(212u+r6),4228718u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408682;
L40867d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228738u,4228733u);r4=p;pc=t;goto out;}
L408682:steps+=7;
r0=LD(u32,4,(208u+r6),4228738u);
r1=LD(u32,4,(8u+r5),4228744u);
r0=(0u+r0+(r7<<2));
r0=LD(u32,4,(0u+r0),4228750u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228753u);r4=p;}
{u32 t=4210032u,p=r4-4;ST(u32,4,p,4228759u,4228754u);r4=p;pc=t;goto out;}
L408697:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4086a0;
L40869b:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4228689u;goto out_flags;}goto L408651;}
L4086a0:steps+=3;
r1=LD(u32,4,(208u+r6),4228768u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4086b9;
L4086aa:steps+=5;
r0=LD(u32,4,(212u+r6),4228778u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4086be;
L4086b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4228798u,4228793u);r4=p;pc=t;goto out;}
L4086be:steps+=9;
r2=LD(u32,4,(208u+r6),4228798u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4228804u);
r0=LD(u32,4,(204u+r0),4228807u);
{u32 x=LD(u32,4,r4,4228813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4228814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4228815u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4228818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4228819u);r4+=12;goto out;}
L4086d6:steps+=7;
{u32 x=LD(u32,4,r4,4228822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4228823u);r4+=4;r6=x;}
r0=4294934529u;
{u32 x=LD(u32,4,r4,4228829u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4228832u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4228833u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4086f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228848u:goto L4086f0;
case 4228909u:goto L40872d;
case 4228943u:goto L40874f;
case 4228976u:goto L408770;
case 4229005u:goto L40878d;
case 4229012u:goto L408794;
case 4229022u:goto L40879e;
case 4229025u:goto L4087a1;
case 4229057u:goto L4087c1;
case 4229067u:goto L4087cb;
case 4229075u:goto L4087d3;
case 4229088u:goto L4087e0;
case 4229102u:goto L4087ee;
case 4229121u:goto L408801;
case 4229125u:goto L408805;
case 4229140u:goto L408814;
case 4229145u:goto L408819;
case 4229162u:goto L40882a;
case 4229167u:goto L40882f;
case 4229173u:goto L408835;
case 4229188u:goto L408844;
case 4229193u:goto L408849;
case 4229206u:goto L408856;
case 4229214u:goto L40885e;
case 4229228u:goto L40886c;
case 4229233u:goto L408871;
case 4229244u:goto L40887c;
case 4229252u:goto L408884;
case 4229257u:goto L408889;
case 4229275u:goto L40889b;
case 4229288u:goto L4088a8;
case 4229291u:goto L4088ab;
case 4229298u:goto L4088b2;
case 4229300u:goto L4088b4;
case 4229310u:goto L4088be;
case 4229323u:goto L4088cb;
case 4229337u:goto L4088d9;
case 4229347u:goto L4088e3;
case 4229357u:goto L4088ed;
default:goto out_flags;}
L4086f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4228854u);r4=p;}
{u32 x=7085472u,p=r4-4;ST(u32,4,p,x,4228856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4228861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228867u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228873u);r4=p;}
r0=LD(u32,4,(7721152u),4228874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228881u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4228886u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(7893152u),4228896u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4087d3;
L40872d:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4228909u);r4=p;}
r3=15u;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4228916u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r3,4228925u);
ST(u32,4,(76u+r4),r7,4228929u);
ST(u8,1,(60u+r4),0u,4228933u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4228943u,4228938u);r4=p;pc=t;goto out;}
L40874f:steps+=8;
ST(u32,4,(88u+r4),r7,4228943u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4228947u);r4=p;}
{u32 x=7303204u,p=r4-4;ST(u32,4,p,x,4228949u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r3,4228958u);
ST(u32,4,(48u+r4),r7,4228962u);
ST(u8,1,(32u+r4),0u,4228966u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4228976u,4228971u);r4=p;pc=t;goto out;}
L408770:steps+=10;
ST(u8,1,(88u+r4),1u,4228976u);
r1=LD(u32,4,(236u+r6),4228981u);
r0=LD(u32,4,(0u+r1),4228987u);
r0=LD(u32,4,(120u+r0),4228989u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228992u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228997u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229002u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4229005u,4229003u);r4=p;pc=t;goto out;}
L40878d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4229005u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4087a1;
L408794:steps+=3;
r1=LD(u32,4,(24u+r4),4229012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4229022u,4229017u);r4=p;pc=t;goto out;}
L40879e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4087a1:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4229025u);
{u32 x=LD(u32,4,(72u+r4),4229033u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,4229038u);
ST(u32,4,(40u+r4),r7,4229042u);
ST(u8,1,(24u+r4),0u,4229046u);
if(cf)goto L4088b4;
L4087c1:steps+=3;
r2=LD(u32,4,(52u+r4),4229057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229061u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4229067u,4229062u);r4=p;pc=t;goto out;}
L4087cb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4088b4;
L4087d3:steps+=2;
r3=LD(u32,4,(8u+r5),4229075u);
goto L4087e0;
L4087e0:steps+=3;
r1=LD(u32,4,(208u+r6),4229088u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4088b2;
L4087ee:steps+=5;
r0=LD(u32,4,(212u+r6),4229102u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4088b2;
L408801:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408814;
L408805:steps+=5;
r0=LD(u32,4,(212u+r6),4229125u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408819;
L408814:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4229145u,4229140u);r4=p;pc=t;goto out;}
L408819:steps+=4;
r0=LD(u32,4,(208u+r6),4229145u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4229151u);
{u32 x=LD(u32,4,(204u+r1),4229154u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40882f;
L40882a:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4229088u;goto out_flags;}goto L4087e0;}
L40882f:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408844;
L408835:steps+=5;
r0=LD(u32,4,(212u+r6),4229173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408849;
L408844:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4229193u,4229188u);r4=p;pc=t;goto out;}
L408849:steps+=4;
r2=LD(u32,4,(208u+r6),4229193u);
r1=LD(u32,4,(0u+r2+(r7<<2)),4229199u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40885e;
L408856:steps+=4;
r0=LD(u32,4,(0u+r1),4229206u);
r2=LD(u32,4,(0u+r0),4229208u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4229210u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4229214u,4229212u);r4=p;pc=t;goto out;}
L40885e:steps+=3;
r3=LD(u32,4,(208u+r6),4229214u);
{u32 x=r3,y=(LD(u32,4,(212u+r6),4229220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L408871;
L40886c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4229233u,4229228u);r4=p;pc=t;goto out;}
L408871:steps+=3;
r7=(0u+r3+(r7<<2));
{u32 x=r7,y=(LD(u32,4,(212u+r6),4229236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L408884;
L40887c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(208u+r6),4229244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408889;
L408884:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4229257u,4229252u);r4=p;pc=t;goto out;}
L408889:steps+=6;
r0=LD(u32,4,(212u+r6),4229257u);
r1=(4u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4088ab;
L40889b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4229282u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4229288u,4229283u);r4=p;pc=t;goto out;}
L4088a8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4088ab:steps+=1;
{u32 x=LD(u32,4,(212u+r6),4229291u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r6),z,4229291u);}
L4088b2:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4088b4:steps+=3;
r0=LD(u32,4,(208u+r6),4229300u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4088cb;
L4088be:steps+=4;
r1=LD(u32,4,(212u+r6),4229310u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4088ed;
L4088cb:steps+=5;
r2=LD(u32,4,(0u+r6),4229323u);
r0=LD(u32,4,(148u+r2),4229325u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4229331u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4229337u,4229335u);r4=p;pc=t;goto out;}
L4088d9:steps+=5;
r2=LD(u32,4,(0u+r6),4229337u);
r0=LD(u32,4,(124u+r2),4229339u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4229342u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4229347u,4229345u);r4=p;pc=t;goto out;}
L4088e3:steps+=1;
ST(u32,4,(244u+r6),9998u,4229347u);
L4088ed:steps+=9;
r1=LD(u32,4,(80u+r4),4229357u);
ST(u32,4,(0u+X->fs),r1,4229361u);
{u32 x=LD(u32,4,r4,4229368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4229369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4229370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4229371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4229374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4229375u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4229392u:goto L408910;
case 4229446u:goto L408946;
case 4229479u:goto L408967;
case 4229511u:goto L408987;
case 4229540u:goto L4089a4;
case 4229547u:goto L4089ab;
case 4229557u:goto L4089b5;
case 4229560u:goto L4089b8;
case 4229587u:goto L4089d3;
case 4229597u:goto L4089dd;
case 4229600u:goto L4089e0;
case 4229612u:goto L4089ec;
case 4229623u:goto L4089f7;
case 4229637u:goto L408a05;
case 4229647u:goto L408a0f;
case 4229674u:goto L408a2a;
case 4229693u:goto L408a3d;
case 4229696u:goto L408a40;
case 4229706u:goto L408a4a;
case 4229721u:goto L408a59;
case 4229725u:goto L408a5d;
case 4229740u:goto L408a6c;
case 4229745u:goto L408a71;
case 4229758u:goto L408a7e;
case 4229766u:goto L408a86;
default:goto out_flags;}
L408910:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4229392u);r4=p;}
{u32 x=7085424u,p=r4-4;ST(u32,4,p,x,4229394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4229399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229405u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4229410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4229411u);r4=p;}
r0=LD(u32,4,(7721152u),4229412u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229419u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4229424u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(7893152u),4229434u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408a3d;
L408946:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4229446u);r4=p;}
r7=15u;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4229453u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r7,4229462u);
ST(u32,4,(72u+r4),r3,4229466u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4229470u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4229479u,4229474u);r4=p;pc=t;goto out;}
L408967:steps+=8;
ST(u32,4,(80u+r4),r3,4229479u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4229483u);r4=p;}
{u32 x=7303204u,p=r4-4;ST(u32,4,p,x,4229485u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r7,4229494u);
ST(u32,4,(44u+r4),r3,4229498u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4229502u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4229511u,4229506u);r4=p;pc=t;goto out;}
L408987:steps+=10;
ST(u8,1,(80u+r4),1u,4229511u);
r1=LD(u32,4,(236u+r6),4229516u);
r0=LD(u32,4,(0u+r1),4229522u);
r0=LD(u32,4,(120u+r0),4229524u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229527u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229532u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229537u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4229540u,4229538u);r4=p;pc=t;goto out;}
L4089a4:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4229540u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4089b8;
L4089ab:steps+=3;
r1=LD(u32,4,(20u+r4),4229547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229551u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4229557u,4229552u);r4=p;pc=t;goto out;}
L4089b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4089b8:steps+=6;
ST(u32,4,(80u+r4),4294967295u,4229560u);
{u32 x=LD(u32,4,(68u+r4),4229568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,4229573u);
ST(u32,4,(36u+r4),r3,4229577u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4229581u);
if(cf)goto L4089e0;
L4089d3:steps+=3;
r2=LD(u32,4,(48u+r4),4229587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229591u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4229597u,4229592u);r4=p;pc=t;goto out;}
L4089dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4089e0:steps+=3;
ST(u32,4,(68u+r4),r7,4229600u);
ST(u32,4,(64u+r4),r3,4229604u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4229608u);
L4089ec:steps+=2;
r0=(204u+r6);
{u32 t=4232816u,p=r4-4;ST(u32,4,p,4229623u,4229618u);r4=p;pc=t;goto out;}
L4089f7:steps+=5;
r2=LD(u32,4,(0u+r6),4229623u);
r0=LD(u32,4,(148u+r2),4229625u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4229631u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4229637u,4229635u);r4=p;pc=t;goto out;}
L408a05:steps+=5;
r2=LD(u32,4,(0u+r6),4229637u);
r0=LD(u32,4,(124u+r2),4229639u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229642u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4229647u,4229645u);r4=p;pc=t;goto out;}
L408a0f:steps+=4;
r7=LD(u32,4,(252u+r6),4229647u);
{u32 x=r7,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(244u+r6),9998u,4229659u);
{u32 t=5333168u,p=r4-4;ST(u32,4,p,4229674u,4229669u);r4=p;pc=t;goto out;}
L408a2a:steps+=8;
r1=LD(u32,4,(72u+r4),4229674u);
ST(u32,4,(0u+X->fs),r1,4229678u);
{u32 x=LD(u32,4,r4,4229685u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4229686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4229687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4229688u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4229692u);r4+=4;goto out;}
L408a3d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L408a40:steps+=3;
r1=LD(u32,4,(208u+r6),4229696u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4229612u;goto out_flags;}goto L4089ec;}
L408a4a:steps+=5;
r0=LD(u32,4,(212u+r6),4229706u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4229612u;goto out_flags;}goto L4089ec;}
L408a59:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408a6c;
L408a5d:steps+=5;
r0=LD(u32,4,(212u+r6),4229725u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408a71;
L408a6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4229745u,4229740u);r4=p;pc=t;goto out;}
L408a71:steps+=4;
r0=LD(u32,4,(208u+r6),4229745u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4229751u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408a86;
L408a7e:steps+=4;
r2=LD(u32,4,(0u+r1),4229758u);
r0=LD(u32,4,(0u+r2),4229760u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4229762u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4229766u,4229764u);r4=p;pc=t;goto out;}
L408a86:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4229696u;goto out_flags;}goto L408a40;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4229776u:goto L408a90;
case 4229796u:goto L408aa4;
case 4229828u:goto L408ac4;
case 4229829u:goto L408ac5;
default:goto out_flags;}
L408a90:steps+=4;
r0=LD(u32,4,(240u+r1),4229776u);
r2=LD(u32,4,(7893224u),4229782u);
{u32 x=r0,y=(LD(u32,4,(1156u+r2),4229788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L408ac5;
L408aa4:steps+=11;
r0=LD(u32,4,(40u+r1),4229796u);
r2=LD(u32,4,(12u+r4),4229799u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229803u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229804u);r4=p;}
r2=LD(u32,4,(12u+r4),4229805u);
ST(u32,4,(240u+r1),r0,4229809u);
r0=LD(u32,4,(16u+r4),4229815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229820u);r4=p;}
r3=r1;
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4229828u,4229823u);r4=p;pc=t;goto out;}
L408ac4:steps+=1;
{u32 x=LD(u32,4,r4,4229828u);r4+=4;r3=x;}
L408ac5:steps+=1;
{pc=LD(u32,4,r4,4229829u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4229840u:goto L408ad0;
case 4229872u:goto L408af0;
case 4229881u:goto L408af9;
case 4229904u:goto L408b10;
case 4229914u:goto L408b1a;
case 4229929u:goto L408b29;
case 4229933u:goto L408b2d;
case 4229948u:goto L408b3c;
case 4229953u:goto L408b41;
case 4229972u:goto L408b54;
case 4229977u:goto L408b59;
default:goto out_flags;}
L408ad0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4229840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4229848u);r4=p;}
r6=r1;
r0=LD(u32,4,(240u+r6),4229851u);
r1=LD(u32,4,(7893224u),4229857u);
{u32 x=r0,y=(LD(u32,4,(1156u+r1),4229863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4229869u);r4=p;}
if(!(sf^of))goto L408b59;
L408af0:steps+=2;
{u32 x=LD(u8,1,(249u+r6),4229872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408b59;
L408af9:steps+=5;
r2=LD(u32,4,(40u+r6),4229881u);
r3=LD(u32,4,(12u+r5),4229884u);
ST(u32,4,(240u+r6),r2,4229887u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L408b10;
L408b10:steps+=3;
r1=LD(u32,4,(208u+r6),4229904u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408b59;
L408b1a:steps+=5;
r0=LD(u32,4,(212u+r6),4229914u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408b59;
L408b29:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408b3c;
L408b2d:steps+=5;
r0=LD(u32,4,(212u+r6),4229933u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408b41;
L408b3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4229953u,4229948u);r4=p;pc=t;goto out;}
L408b41:steps+=5;
r2=LD(u32,4,(208u+r6),4229953u);
r1=LD(u32,4,(8u+r5),4229959u);
r2=LD(u32,4,(0u+r2+(r7<<2)),4229962u);
r0=r3;
{u32 t=4211440u,p=r4-4;ST(u32,4,p,4229972u,4229967u);r4=p;pc=t;goto out;}
L408b54:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4229904u;goto out_flags;}goto L408b10;}
L408b59:steps+=6;
{u32 x=LD(u32,4,r4,4229977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4229978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4229979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4229982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4229983u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230000u:goto L408b70;
case 4230064u:goto L408bb0;
case 4230071u:goto L408bb7;
case 4230083u:goto L408bc3;
case 4230087u:goto L408bc7;
case 4230099u:goto L408bd3;
case 4230104u:goto L408bd8;
case 4230121u:goto L408be9;
case 4230126u:goto L408bee;
case 4230132u:goto L408bf4;
case 4230144u:goto L408c00;
case 4230149u:goto L408c05;
case 4230159u:goto L408c0f;
case 4230176u:goto L408c20;
case 4230183u:goto L408c27;
case 4230195u:goto L408c33;
case 4230199u:goto L408c37;
case 4230211u:goto L408c43;
case 4230216u:goto L408c48;
case 4230233u:goto L408c59;
case 4230238u:goto L408c5e;
case 4230244u:goto L408c64;
case 4230256u:goto L408c70;
case 4230261u:goto L408c75;
case 4230271u:goto L408c7f;
case 4230278u:goto L408c86;
case 4230287u:goto L408c8f;
case 4230310u:goto L408ca6;
case 4230320u:goto L408cb0;
case 4230337u:goto L408cc1;
case 4230352u:goto L408cd0;
case 4230354u:goto L408cd2;
case 4230376u:goto L408ce8;
case 4230385u:goto L408cf1;
case 4230392u:goto L408cf8;
case 4230396u:goto L408cfc;
case 4230404u:goto L408d04;
case 4230408u:goto L408d08;
case 4230420u:goto L408d14;
case 4230433u:goto L408d21;
case 4230440u:goto L408d28;
case 4230445u:goto L408d2d;
case 4230461u:goto L408d3d;
case 4230468u:goto L408d44;
case 4230472u:goto L408d48;
case 4230480u:goto L408d50;
case 4230484u:goto L408d54;
case 4230496u:goto L408d60;
case 4230509u:goto L408d6d;
case 4230516u:goto L408d74;
case 4230521u:goto L408d79;
case 4230535u:goto L408d87;
case 4230540u:goto L408d8c;
case 4230555u:goto L408d9b;
case 4230569u:goto L408da9;
default:goto out_flags;}
L408b70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4230000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4230006u);r4=p;}
{u32 x=7208683u,p=r4-4;ST(u32,4,p,x,4230008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4230013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230019u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4230023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230025u);r4=p;}
r0=LD(u32,4,(7721152u),4230026u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230033u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4230038u);
ST(u32,4,(24u+r4),r1,4230044u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4230050u);
r7=(204u+r1);
r4=(0u+r4);
L408bb0:steps+=3;
r1=LD(u32,4,(4u+r7),4230064u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408c0f;
L408bb7:steps+=5;
r0=LD(u32,4,(8u+r7),4230071u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408c0f;
L408bc3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408bd3;
L408bc7:steps+=5;
r0=LD(u32,4,(8u+r7),4230087u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408bd8;
L408bd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4230104u,4230099u);r4=p;pc=t;goto out;}
L408bd8:steps+=5;
r0=LD(u32,4,(4u+r7),4230104u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4230107u);
r2=LD(u32,4,(8u+r5),4230110u);
{u32 x=LD(u32,4,(204u+r1),4230113u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408bee;
L408be9:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4230064u;goto out_flags;}goto L408bb0;}
L408bee:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408c00;
L408bf4:steps+=5;
r0=LD(u32,4,(8u+r7),4230132u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408c05;
L408c00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4230149u,4230144u);r4=p;pc=t;goto out;}
L408c05:steps+=3;
r0=LD(u32,4,(4u+r7),4230149u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4230152u);
ST(u32,4,(20u+r4),r1,4230155u);
L408c0f:steps+=4;
r6=LD(u32,4,(24u+r4),4230159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L408c20;
L408c20:steps+=3;
r1=LD(u32,4,(4u+r6),4230176u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408c7f;
L408c27:steps+=5;
r0=LD(u32,4,(8u+r6),4230183u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408c7f;
L408c33:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408c43;
L408c37:steps+=5;
r0=LD(u32,4,(8u+r6),4230199u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408c48;
L408c43:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4230216u,4230211u);r4=p;pc=t;goto out;}
L408c48:steps+=5;
r2=LD(u32,4,(4u+r6),4230216u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4230219u);
r1=LD(u32,4,(8u+r5),4230222u);
{u32 x=LD(u32,4,(204u+r0),4230225u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408c5e;
L408c59:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4230176u;goto out_flags;}goto L408c20;}
L408c5e:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408c70;
L408c64:steps+=5;
r0=LD(u32,4,(8u+r6),4230244u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408c75;
L408c70:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4230261u,4230256u);r4=p;pc=t;goto out;}
L408c75:steps+=3;
r2=LD(u32,4,(4u+r6),4230261u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4230264u);
ST(u32,4,(20u+r4),r0,4230267u);
L408c7f:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4230271u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408ca6;
L408c86:steps+=2;
{u32 x=LD(u8,1,(7893152u),4230278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408ca6;
L408c8f:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),4230289u);
ST(u32,4,(0u+X->fs),r1,4230293u);
{u32 x=LD(u32,4,r4,4230300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4230301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4230302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4230303u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4230306u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4230307u);r4+=12;goto out;}
L408ca6:steps+=2;
{u32 x=280u,p=r4-4;ST(u32,4,p,x,4230310u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4230320u,4230315u);r4=p;pc=t;goto out;}
L408cb0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4230323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,4230331u);
if(zf)goto L408cd2;
L408cc1:steps+=6;
r1=LD(u32,4,(8u+r5),4230337u);
r2=LD(u32,4,(24u+r4),4230340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230346u);r4=p;}
{u32 t=4203664u,p=r4-4;ST(u32,4,p,4230352u,4230347u);r4=p;pc=t;goto out;}
L408cd0:steps+=1;
r3=r0;
L408cd2:steps+=7;
ST(u32,4,(48u+r4),4294967295u,4230354u);
r0=LD(u32,4,(0u+r3),4230362u);
r2=LD(u32,4,(12u+r0),4230364u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4230367u);r4=p;}
r1=r3;
ST(u32,4,(24u+r4),r3,4230370u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4230376u,4230374u);r4=p;pc=t;goto out;}
L408ce8:steps+=2;
{u32 x=LD(u8,1,(7893152u),4230376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408d3d;
L408cf1:steps+=3;
r2=LD(u32,4,(4u+r7),4230385u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408cfc;
L408cf8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L408d04;
L408cfc:steps+=3;
r1=LD(u32,4,(8u+r7),4230396u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L408d04:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408d21;
L408d08:steps+=5;
r0=LD(u32,4,(12u+r7),4230408u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408d21;
L408d14:steps+=5;
r0=LD(u32,4,(8u+r7),4230420u);
ST(u32,4,(0u+r0),r3,4230423u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4230428u);
goto L408d8c;
L408d21:steps+=3;
r6=LD(u32,4,(8u+r7),4230433u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L408d2d;
L408d28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4230445u,4230440u);r4=p;pc=t;goto out;}
L408d2d:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230446u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230451u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230456u);r4=p;}
r0=r7;
goto L408d87;
L408d3d:steps+=3;
r2=LD(u32,4,(4u+r6),4230461u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408d48;
L408d44:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L408d50;
L408d48:steps+=3;
r1=LD(u32,4,(8u+r6),4230472u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L408d50:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408d6d;
L408d54:steps+=5;
r0=LD(u32,4,(12u+r6),4230484u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408d6d;
L408d60:steps+=5;
r0=LD(u32,4,(8u+r6),4230496u);
ST(u32,4,(0u+r0),r3,4230499u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4230504u);
goto L408d8c;
L408d6d:steps+=3;
r7=LD(u32,4,(8u+r6),4230509u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L408d79;
L408d74:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4230521u,4230516u);r4=p;pc=t;goto out;}
L408d79:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230522u);r4=p;}
r2=(28u+r4);
r0=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230532u);r4=p;}
r0=r6;
L408d87:steps+=1;
{u32 t=4234336u,p=r4-4;ST(u32,4,p,4230540u,4230535u);r4=p;pc=t;goto out;}
L408d8c:steps+=6;
r6=LD(u32,4,(24u+r4),4230540u);
r2=LD(u32,4,(0u+r6),4230544u);
r0=LD(u32,4,(124u+r2),4230546u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4230549u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4230555u,4230553u);r4=p;pc=t;goto out;}
L408d9b:steps+=5;
r2=LD(u32,4,(0u+r6),4230555u);
r0=LD(u32,4,(148u+r2),4230557u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4230563u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4230569u,4230567u);r4=p;pc=t;goto out;}
L408da9:steps+=10;
r0=r3;
r1=LD(u32,4,(40u+r4),4230571u);
ST(u32,4,(0u+X->fs),r1,4230575u);
{u32 x=LD(u32,4,r4,4230582u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4230583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4230584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4230585u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4230588u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4230589u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230592u:goto L408dc0;
case 4230636u:goto L408dec;
case 4230656u:goto L408e00;
case 4230820u:goto L408ea4;
default:goto out_flags;}
L408dc0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4230592u);r4=p;}
{u32 x=7204886u,p=r4-4;ST(u32,4,p,x,4230594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4230599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230607u);r4=p;}
r0=LD(u32,4,(7721152u),4230608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230615u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4230620u);
r6=LD(u32,4,(28u+r4),4230626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230630u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4230636u,4230631u);r4=p;pc=t;goto out;}
L408dec:steps+=4;
r7=(136u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230642u);r4=p;}
ST(u32,4,(24u+r4),0u,4230643u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,4230656u,4230651u);r4=p;pc=t;goto out;}
L408e00:steps+=19;
ST(u8,1,(20u+r4),1u,4230656u);
ST(u32,4,(180u+r6),7303852u,4230661u);
ST(u32,4,(184u+r6),7303872u,4230671u);
ST(u32,4,(188u+r6),7303896u,4230681u);
ST(u32,4,(192u+r6),7303880u,4230691u);
ST(u32,4,(176u+r6),7303904u,4230701u);
ST(u32,4,(180u+r6),7303944u,4230711u);
ST(u32,4,(184u+r6),7303964u,4230721u);
ST(u32,4,(188u+r6),7303972u,4230731u);
ST(u32,4,(192u+r6),7303980u,4230741u);
r0=r6;
ST(u32,4,(0u+r6),7304532u,4230753u);
ST(u32,4,(0u+r7),7304932u,4230759u);
ST(u32,4,(176u+r6),7304972u,4230765u);
ST(u32,4,(180u+r6),7305012u,4230775u);
ST(u32,4,(184u+r6),7305032u,4230785u);
ST(u32,4,(188u+r6),7305040u,4230795u);
ST(u32,4,(192u+r6),7305048u,4230805u);
{u32 t=4233136u,p=r4-4;ST(u32,4,p,4230820u,4230815u);r4=p;pc=t;goto out;}
L408ea4:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4230822u);
ST(u32,4,(0u+X->fs),r1,4230826u);
{u32 x=LD(u32,4,r4,4230833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4230834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4230835u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4230839u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
